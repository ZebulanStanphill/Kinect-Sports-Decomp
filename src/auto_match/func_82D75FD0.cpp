// fn_82D75FD0: hkpIterativeLinearCastAgent::linearCast (Physics/Collide/Agent/Deprecated/...): finds the
// closest point between the bodies (tolerance grown by the cached path length), reports it to the start
// collector, then advances bodyA along the path by conservative advancement until the distance is within the
// agent config's early-out distance, and reports the hit to the collector. Havok code: "/O2 /QVMXReserve".
// Not matched (94.1%); notes for a later attempt:
// - HK_REAL_MAX (lbl_82134508, 0x7f7fffee) is a literal pool constant in the original (__real@7f7fffee): the
//   original loads it once straight into f29. As a load of the lbl_ the compiler puts the first block's uses in
//   f0 and copies to f29 (fmr), because the function also contains __stvewx/__lvlx (any use of them causes it).
//   With the literal 3.40282e+38f instead, everything but the two relocation names matches except the items
//   below; lbl_82134508 cannot be renamed (48 Matching units reference it).
// - With the literal: the first event copy must store the normal before the position, and in the loop the
//   original schedules addi r6 / mtctr r27 after the vspltw (ours: before).
// - The hkMotionState copy constructor must be the implicit one (generated here, called out of line): the
//   compiler then knows it only writes the copy and keeps input.m_config in r31 across it.
#include "havok/hkpShape.h"

class hkpCollisionAgent;
class hkpContactMgr;
class hkpCollisionFilter;
typedef int hkBool32;

extern "C" const float lbl_82134508;   // HK_REAL_MAX
#define HK_INVALID_SHAPE_KEY 0xffffffff

typedef __declspec(passinreg) __declspec(align(16)) union __vector4 {
    float vector4_f32[4];
    unsigned int vector4_u32[4];
} __vector4;
typedef __vector4 hkQuadReal;
extern "C" {
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vspltw(__vector4 a, unsigned int i);
__vector4 __lvlx(const void *base, int offset);
void __stvewx(__vector4 v, void *base, int offset);
}

class hkSimdReal {
public:
    HK_FORCE_INLINE hkSimdReal(const hkQuadReal &q) : m_real(q) {}
    HK_FORCE_INLINE hkSimdReal(const hkReal &r) { m_real = __vspltw(__lvlx(&r, 0), 0); }
    HK_FORCE_INLINE operator hkReal() const
    {
        hkReal s;
        __stvewx(m_real, &s, 0);
        return s;
    }
    hkQuadReal m_real;
};

class hkVector4 {
public:
    HK_FORCE_INLINE void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    HK_FORCE_INLINE void setAddMul4(const hkVector4 &a, const hkVector4 &b, const hkSimdReal &r)
    {
        m_quad = __vmaddfp(b.m_quad, r.m_real, a.m_quad);
    }
    HK_FORCE_INLINE hkSimdReal dot3(const hkVector4 &a) const { return __vmsum3fp(m_quad, a.m_quad); }
    HK_FORCE_INLINE hkReal &operator()(int i) { return m_quad.vector4_f32[i]; }
    HK_FORCE_INLINE const hkReal &operator()(int i) const { return m_quad.vector4_f32[i]; }

    hkQuadReal m_quad;
};

class hkTransform {
public:
    HK_FORCE_INLINE hkTransform(const hkTransform &t)
    {
        m_rotation[0] = t.m_rotation[0];
        m_rotation[1] = t.m_rotation[1];
        m_rotation[2] = t.m_rotation[2];
        m_translation = t.m_translation;
    }
    HK_FORCE_INLINE hkVector4 &getTranslation() { return m_translation; }
    HK_FORCE_INLINE const hkVector4 &getTranslation() const { return m_translation; }

    hkVector4 m_rotation[3];   // +0x0 (hkRotation)
    hkVector4 m_translation;   // +0x30
};

struct hkSweptTransform {
    hkVector4 m_centerOfMass0;
    hkVector4 m_centerOfMass1;
    hkVector4 m_rotation0;
    hkVector4 m_rotation1;
    hkVector4 m_centerOfMassLocal;
};

// hkMotionState (0xB0): its implicit copy constructor is not inlined (a call to ??0hkMotionState).
class hkMotionState {
public:
    hkTransform &getTransform() { return m_transform; }
    const hkTransform &getTransform() const { return m_transform; }

    hkTransform m_transform;              // +0x0
    hkSweptTransform m_sweptTransform;    // +0x40
    hkVector4 m_deltaAngle;               // +0x90
    hkReal m_objectRadius;                // +0xA0
    hkReal m_linearDamping;               // +0xA4
    hkReal m_angularDamping;              // +0xA8
    hkUint8 m_maxLinearVelocity;          // +0xAC
    hkUint8 m_maxAngularVelocity;         // +0xAD
    hkUint8 m_deactivationClass;          // +0xAE
};

class hkpCdBody {
public:
    HK_FORCE_INLINE hkpCdBody(const hkpCdBody *parent, const hkMotionState *ms)
    {
        m_parent = parent;
        m_motion = ms;
    }
    const hkpShape *getShape() const { return m_shape; }
    const hkMotionState *getMotionState() const { return static_cast<const hkMotionState *>(m_motion); }
    const hkTransform &getTransform() const { return *static_cast<const hkTransform *>(m_motion); }
    HK_FORCE_INLINE void setShape(const hkpShape *shape, hkpShapeKey key)
    {
        m_shape = shape;
        m_shapeKey = key;
    }

    const hkpShape *m_shape;     // +0x0
    hkpShapeKey m_shapeKey;      // +0x4
    const void *m_motion;        // +0x8
    const hkpCdBody *m_parent;   // +0xC
};

class hkContactPoint {
public:
    HK_FORCE_INLINE const hkVector4 &getNormal() const { return m_separatingNormal; }
    HK_FORCE_INLINE hkReal getDistance() const { return m_separatingNormal(3); }
    HK_FORCE_INLINE void setDistance(hkReal d) { m_separatingNormal(3) = d; }
    HK_FORCE_INLINE void operator=(const hkContactPoint &p)
    {
        m_position = p.m_position;
        m_separatingNormal = p.m_separatingNormal;
    }

    hkVector4 m_position;           // +0x0
    hkVector4 m_separatingNormal;   // +0x10 (w: distance)
};

class hkpCdPoint {
public:
    HK_FORCE_INLINE hkpCdPoint(const hkpCdBody &a, const hkpCdBody &b) : m_cdBodyA(a), m_cdBodyB(b) {}

    hkContactPoint m_contact;    // +0x0
    const hkpCdBody &m_cdBodyA;  // +0x20
    const hkpCdBody &m_cdBodyB;  // +0x24
};

struct hkpCollisionAgentConfig {
    hkReal m_iterativeLinearCastEarlyOutDistance;   // +0x0
    int m_iterativeLinearCastMaxIterations;         // +0x4
};

class hkpCollisionDispatcher;
struct hkpCollisionInput {
    hkpCollisionDispatcher *m_dispatcher;   // +0x0
    hkUint32 m_weldClosestPoints;           // +0x4
    hkReal m_tolerance;                     // +0x8
    hkUint8 m_members[0x34];                // +0xC
    hkVector4 m_aabb32Info;                 // +0x40
};

struct hkpLinearCastCollisionInput : public hkpCollisionInput {
    hkVector4 m_path;                                 // +0x50
    hkReal m_maxExtraPenetration;                     // +0x60
    hkReal m_cachedPathLength;                        // +0x64
    const hkpCollisionAgentConfig *m_config;          // +0x68
};

class hkpCdPointCollector {
public:
    HK_DECLARE_NONVIRTUAL_CLASS_ALLOCATOR(HK_MEMORY_CLASS_COLLIDE, hkpCdPointCollector);
    hkpCdPointCollector() { reset(); }
    HK_FORCE_INLINE hkpCdPointCollector(hkReal maxReal) { reset(maxReal); }
    virtual ~hkpCdPointCollector() {}
    virtual void addCdPoint(const hkpCdPoint &point) = 0;
    virtual void reset() { m_earlyOutDistance = lbl_82134508; }
    HK_FORCE_INLINE void reset(hkReal maxReal) { m_earlyOutDistance = maxReal; }
    HK_FORCE_INLINE hkReal getEarlyOutDistance() const { return m_earlyOutDistance; }

    hkReal m_earlyOutDistance;   // +0x4
};

class hkpSimpleClosestContactCollector : public hkpCdPointCollector {
public:
    HK_FORCE_INLINE hkpSimpleClosestContactCollector(hkReal maxReal) : hkpCdPointCollector(maxReal) { reset(maxReal); }
    virtual void addCdPoint(const hkpCdPoint &point);
    HK_FORCE_INLINE void reset(hkReal maxReal)
    {
        m_hasHit = false;
        m_hitPoint.setDistance(maxReal);
        hkpCdPointCollector::reset(maxReal);
    }
    HK_FORCE_INLINE hkBool hasHit() const { return m_hasHit; }
    HK_FORCE_INLINE const hkContactPoint &getHitContact() const { return m_hitPoint; }

    hkBool m_hasHit;             // +0x8
    hkContactPoint m_hitPoint;   // +0x10
};

class hkpCollisionDispatcher : public hkReferencedObject {
public:
    enum { HK_MAX_SHAPE_TYPE = 32 };
    typedef void(HK_CALL *GetClosestPointsFunc)(const hkpCdBody &bodyA, const hkpCdBody &bodyB,
                                                const hkpCollisionInput &input, hkpCdPointCollector &output);
    struct AgentFuncs {
        void *m_createFunc;
        void *m_getPenetrationsFunc;
        GetClosestPointsFunc m_getClosestPointFunc;
        void *m_linearCastFunc;
        hkBool m_isFlipped;
        hkBool m_isPredictive;
    };

    HK_FORCE_INLINE GetClosestPointsFunc getGetClosestPointsFunc(int typeA, int typeB) const
    {
        int agentType = m_agent2Types[typeA][typeB];
        return m_agent2Func[agentType].m_getClosestPointFunc;
    }

    hkUint8 m_members[0x198];                                          // +0x8
    hkUint8 m_agent2Types[HK_MAX_SHAPE_TYPE][HK_MAX_SHAPE_TYPE];       // +0x1A0
    hkUint8 m_agent2TypesPred[HK_MAX_SHAPE_TYPE][HK_MAX_SHAPE_TYPE];   // +0x5A0
    AgentFuncs m_agent2Func[32];                                       // +0x9A0
};

extern "C" void fn_82D75FD0(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpLinearCastCollisionInput &input,
                            hkpCdPointCollector &collector, hkpCdPointCollector *startCollector)
{
    const hkReal maxReal = lbl_82134508;
    hkpSimpleClosestContactCollector closestCollector(maxReal);
    hkpCollisionInput in2 = input;
    in2.m_tolerance = in2.m_tolerance + input.m_cachedPathLength;
    int typeA = bodyA.getShape()->m_type;
    int typeB = bodyB.getShape()->m_type;
    hkpCollisionDispatcher::GetClosestPointsFunc getClosestPoints = input.m_dispatcher->getGetClosestPointsFunc(typeA, typeB);
    getClosestPoints(bodyA, bodyB, in2, closestCollector);
    if (!closestCollector.hasHit())
        return;

    hkpCdPoint event(bodyA, bodyB);
    event.m_contact = closestCollector.getHitContact();

    if (closestCollector.getHitContact().getDistance() < input.m_tolerance && startCollector)
        startCollector->addCdPoint(event);
    const hkReal startDistance = closestCollector.getHitContact().getDistance();

    const hkReal pathProjected = closestCollector.getHitContact().getNormal().dot3(input.m_path);
    const hkReal endDistance = startDistance + pathProjected;
    if (endDistance > 0.0f)
        return;
    if (input.m_maxExtraPenetration + pathProjected >= 0.0f)
        return;

    if (startDistance <= input.m_config->m_iterativeLinearCastEarlyOutDistance) {
        if (startDistance > 0.0f && startDistance > (startDistance - endDistance) * collector.getEarlyOutDistance())
            return;
        event.m_contact.setDistance(0.0f);
        collector.addCdPoint(event);
        return;
    }

    hkReal currentFraction = startDistance / (startDistance - endDistance);
    {
        hkpSimpleClosestContactCollector checkCollector(maxReal);
        hkMotionState ms = *bodyA.getMotionState();
        hkpCdBody bodyACopy(&bodyA, &ms);
        bodyACopy.setShape(bodyA.getShape(), HK_INVALID_SHAPE_KEY);

        for (int i = input.m_config->m_iterativeLinearCastMaxIterations - 1; i >= 0; i--) {
            checkCollector.reset(maxReal);
            ms.getTransform().getTranslation().setAddMul4(bodyA.getTransform().getTranslation(), input.m_path, currentFraction);
            getClosestPoints(bodyACopy, bodyB, in2, checkCollector);
            if (!checkCollector.hasHit())
                return;
            event.m_contact = checkCollector.getHitContact();
            event.m_contact.setDistance(currentFraction);

            const hkReal pathProj = checkCollector.getHitContact().getNormal().dot3(input.m_path);
            if (pathProj >= 0.0f)
                return;
            const hkReal pathLength = -pathProj;
            const hkReal dist = checkCollector.getHitContact().getDistance();
            if (pathLength * currentFraction + dist > pathLength)
                return;
            if (dist <= input.m_config->m_iterativeLinearCastEarlyOutDistance)
                break;
            currentFraction += dist / pathLength;
            if (currentFraction > collector.getEarlyOutDistance())
                return;
        }
    }
    collector.addCdPoint(event);
}
