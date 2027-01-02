// Convex list collision processing switches between a hull test and per-child contacts.
#include "havok/hkMonitorStream.h"
#include "havok/hkBase.h"
#include "havok/hkpCollidable.h"
#include "havok/hkpGskCache.h"
#include "havok/hkpAgent1nTrack.h"
#include "havok/hkpContactMgr.h"
#include "havok/hkpGskManifold.h"
#include "havok/hkpAgent3ProcessInput.h"
#include "havok/hkpProcessCollisionInput.h"

extern "C" unsigned __int64 __mftb();

static HK_FORCE_INLINE void timer(const char *s, const char *next = 0)
{
    hkMonitorStream *t = &hkMonitorStream::getInstance();
    if (t->m_end < t->m_capacityMinus16) {
        hkMonitorStream::TimerBeginListCommand *p =
            reinterpret_cast<hkMonitorStream::TimerBeginListCommand *>(t->m_end);
        p->m_commandAndMonitor = s;
        if (next)
            p->m_nameOfFirstSplit = next;
        p->m_time0 = (hkUint32)__mftb();
        t->m_end = reinterpret_cast<char *>(p) + (next ? sizeof(hkMonitorStream::TimerBeginListCommand)
                                                       : sizeof(hkMonitorStream::TimerCommand));
    }
}

static HK_FORCE_INLINE void beginStreamTimer()
{
    timer("StStream");
}

extern "C" double __fsel(double, double, double);

struct hkMath {
    static HK_FORCE_INLINE hkReal min2(hkReal x, hkReal y)
    {
        return (hkReal)__fsel(x - y, y, x);
    }
};

struct hkpProcessCollisionOutput {
    char m_pad0[4];
    hkpConstraintOwner *m_constraintOwner; // +0x4
};

class hkpMapPointsToSubShapeContactMgr : public hkpContactMgr
{
  public:
    HK_FORCE_INLINE hkpMapPointsToSubShapeContactMgr(hkpContactMgr *mgr)
        : hkpContactMgr(TYPE_CONVEX_LIST_CONTACT_MGR)
    {
        m_contactMgr = mgr;
        m_invalidPointHit = false;
    }

    virtual hkUint16 addContactPoint(const hkpCdBody &a, const hkpCdBody &b,
                                     const hkpProcessCollisionInput &input, hkpProcessCollisionOutput &output,
                                     const hkpGskCache *contactCache,
                                     hkContactPoint &cp);                                // 82D5B9C0
    virtual hkResult reserveContactPoints(int numPoints);                                // 82D5B960
    virtual void removeContactPoint(hkUint16 cpId, hkpConstraintOwner &constraintOwner); // 82D5B978
    virtual void processContact(const hkpCollidable &a, const hkpCollidable &b,
                                const hkpProcessCollisionInput &input,
                                hkpProcessCollisionData &collisionData); // 82D5B990
    virtual ToiAccept addToi(const hkpCdBody &a, const hkpCdBody &b, const hkpProcessCollisionInput &input,
                             hkpProcessCollisionOutput &output, hkReal toi, hkContactPoint &cp,
                             const hkpGskCache *gskCache, hkReal &projectedVelocity,
                             hkpContactPointProperties &propertiesOut); // 82D5BB40
    virtual void removeToi(hkpConstraintOwner &constraintOwner,
                           hkpContactPointProperties &properties); // 82D5B9A8
    virtual void cleanup();                                        // 82D5B948
    hkpContactMgr *m_contactMgr;                                   // +0xc
    hkBool m_invalidPointHit;                                      // +0x10
};

inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

class hkpConvexListShape
{
  public:
    char m_pad0[0x14];
    char m_container[0x30];                  // +0x14 hkpShapeContainer
    hkArray<const hkpShape *> m_childShapes; // +0x44
};

struct __declspec(align(16)) hkpProcessCollisionOutputBackup {
    char m_data[0x1080];
};

struct GetClosestPointInput {
    const hkTransform *m_aTb;
    const hkTransform *m_transformA;
    const hkpShape *m_shapeA;
    const hkpShape *m_shapeB;
    hkReal m_collisionTolerance;
};

extern "C" {
void fn_82D5BDC0(hkpProcessCollisionOutputBackup *self, const hkpProcessCollisionOutput &output);
void fn_82D5BCE0(hkpProcessCollisionOutputBackup *self, const hkpCdBody *bodyA, const hkpCdBody *bodyB,
                 hkpProcessCollisionOutput &output, hkpContactMgr *mgr);
int fn_82DD6E28(const GetClosestPointInput &input, hkpGskCache *cache, hkVector4 *separatingNormal,
                hkVector4 &pointOnB);
void fn_82D70D40(hkpAgent1nTrack *track, hkpCollisionDispatcher *dispatcher, hkpContactMgr *mgr,
                 hkpConstraintOwner *owner);
void fn_82D71B20(hkpAgent1nTrack *track, const hkpAgent3ProcessInput &input, const void *container,
                 const hkUint32 *hitList, hkpProcessCollisionOutput &output);
}

#include "havok/hkpConvexListAgent.h"
#include "havok/hkMotionState.h"

extern "C" void fn_82DD77B0(hkpGskManifold *, hkpContactMgr *, hkpConstraintOwner *);

// Stream mode reuses the manifold storage for the track and its distance bound.
struct StreamData {
    hkpAgent1nTrack track;
    hkReal distance;
};

// The stream countdown occupies the last two bytes after the mode flags at +0x84 and +0x85.
struct Agent : hkpPredGskfAgent {
    hkpCollisionDispatcher *m_dispatcher;
    hkBool m_inGskMode;
    hkBool m_processFunctionCalled;
    hkInt16 countdown;
};

static HK_FORCE_INLINE const hkpCollidable *root(const hkpCdBody &body)
{
    const hkpCdBody *p = &body;
    while (p->m_parent)
        p = p->m_parent;
    return (const hkpCollidable *)p;
}

static HK_FORCE_INLINE StreamData *streamData(Agent *self)
{
    return (StreamData *)&self->m_manifold;
}

static HK_FORCE_INLINE void calcTim(const hkMotionState *a, const hkMotionState *b, hkReal dt, hkVector4 &tim)
{
    const hkSweptTransform &sa = a->m_sweptTransform;
    const hkSweptTransform &sb = b->m_sweptTransform;
    hkReal fB = sb.getInvDeltaTime() * dt;
    hkReal fA = sa.getInvDeltaTime() * dt;
    hkVector4 deltaA, deltaB;
    deltaA.setSub4(sa.m_centerOfMass0, sa.m_centerOfMass1);
    deltaB.setSub4(sb.m_centerOfMass1, sb.m_centerOfMass0);
    tim.m_quad =
        __vmaddfp(deltaB.m_quad, hkSimdReal(fB).m_real, __vmulfp(deltaA.m_quad, hkSimdReal(fA).m_real));
    hkReal first = b->m_objectRadius * b->m_deltaAngle(3) * fB;
    tim(3) = first + a->m_objectRadius * a->m_deltaAngle(3) * fA;
}

extern "C" void fn_82D5C7F8(Agent *self, const hkpCdBody &a, const hkpCdBody &b,
                            const hkpProcessCollisionInput &input, hkpProcessCollisionOutput &output)
{
    timer("LtCvxLst", "StTim");
    const hkpConvexListShape *cls = (const hkpConvexListShape *)b.m_shape;
    hkVector4 tim;
    calcTim(a.getMotionState(), b.getMotionState(), input.m_stepInfo.m_deltaTime, tim);
    hkpProcessCollisionOutputBackup backup;
    fn_82D5BDC0(&backup, output);
    if (self->m_inGskMode)
        goto gsk;
    for (;;) {
        beginStreamTimer();
        if (self->countdown-- < 0) {
            self->countdown = 25;
            hkTransform aTb;
            aTb.setMulInverseMul(a.getTransform(), b.getTransform());
            GetClosestPointInput in;
            in.m_shapeA = a.m_shape;
            in.m_shapeB = b.m_shape;
            in.m_aTb = &aTb;
            in.m_transformA = &a.getTransform();
            in.m_collisionTolerance = input.m_tolerance;
            hkVector4 point;
            if (fn_82DD6E28(in, &self->m_cache, &self->m_separatingNormal, point)) {
                fn_82D70D40(&streamData(self)->track, self->m_dispatcher, self->m_contactMgr,
                            output.m_constraintOwner);
                self->m_manifold.init();
                self->m_inGskMode = true;
                fn_82D5BCE0(&backup, &a, &b, output, self->m_contactMgr);
            } else {
                streamData(self)->distance = -self->m_separatingNormal(3);
                break;
            }
        } else
            break;
    gsk:
        if (self->m_separatingNormal(3) > input.m_tolerance) {
            self->m_separatingNormal(3) -= tim.dot4xyz1(self->m_separatingNormal);
            if (self->m_separatingNormal(3) > input.m_tolerance) {
                if (self->m_manifold.m_numContactPoints)
                    fn_82DD77B0(&self->m_manifold, self->m_contactMgr, output.m_constraintOwner);
                goto done;
            }
        }
        timer("StGsk");
        hkpMapPointsToSubShapeContactMgr mgr(self->m_contactMgr);
        self->m_contactMgr = &mgr;
        self->hkpPredGskfAgent::processCollision(a, b, input, output);
        self->m_contactMgr = mgr.m_contactMgr;
        if (!mgr.m_invalidPointHit) {
            if (!self->m_manifold.m_numContactPoints || self->m_processFunctionCalled)
                goto endGsk;
            hkReal penB = root(b)->getAllowedPenetrationDepth();
            hkReal penA = root(a)->getAllowedPenetrationDepth();
            if (self->m_separatingNormal(3) >= -(hkMath::min2(penA, penB) * 2.0f))
                goto endGsk;
        }
        fn_82D5BCE0(&backup, &a, &b, output, self->m_contactMgr);
        fn_82DD77B0(&self->m_manifold, self->m_contactMgr, output.m_constraintOwner);
        self->m_inGskMode = false;
        StreamData *stream = streamData(self);
        if (stream)
            new (stream) StreamData;
        fn_82D70F30(&streamData(self)->track);
        streamData(self)->distance = 0.0f;
        self->countdown = 25;
        continue;
    endGsk:
        // Leave the contact manager's scope before finishing the collision query.
        goto done;
    }
    {
        streamData(self)->distance -= tim.length3();
        hkpAgent3ProcessInput in;
        in.m_overrideBodyA = HK_NULL;
        in.m_bodyA = &a;
        in.m_bodyB = &b;
        in.m_input = &input;
        in.m_contactMgr = self->m_contactMgr;
        in.m_linearTimInfo = tim;
        in.m_aTb.setMulInverseMul(a.getTransform(), b.getTransform());
        int n = cls->m_childShapes.m_size;
        char **stack = (char **)hkMemoryRouter::getInstance().m_stack;
        hkUint32 *hits = (hkUint32 *)*stack;
        *stack = (char *)hits + ((n * 4 + 4 + 127) & ~127);
        for (int i = 0; i < n; i++)
            hits[i] = i;
        hits[n] = 0xffffffff;
        fn_82D71B20(&streamData(self)->track, in, cls->m_container, hits, output);
        *(char **)hkMemoryRouter::getInstance().m_stack = (char *)hits;
    }
done:
    self->m_processFunctionCalled = true;
    timer("lt");
}
