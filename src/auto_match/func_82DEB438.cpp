// hkpBreakOffPartsUtil::contactImpulseLimitBreachedCallback_forToi (called from fn_82DEB7C0).
// Matches 100.0% under LTCG with Matching callee func_82DEACE8.c; extern const floats prevent
// LTCG from pooling 1.0f and -1.0f into one adjacent base when only two TUs are linked.
#include "havok/hkBase.h"
#include "havok/hkArrayUtil.h"
#include "havok/hkCriticalSection.h"
#include "havok/hkpPhysicsSystem.h"

class hkpEntity;

struct hkContactPoint {
    float m_position[4];
    float m_separatingNormal[4];
};

struct hkpSimpleContactConstraintAtom {
    char pad0[6];
    hkUint16 m_numContactPoints; // +6
    char pad8[2];
    hkUint8 m_contactPointPropertiesStriding; // +0xa
    char padb[0x30 - 0xb];
    hkContactPoint m_contactPoints[1]; // +0x30
};

struct hkpContactPointProperties {
    char pad[0xe];
    hkUint8 m_index;
};

struct hkpMotion {
    char pad[8];
    hkUint8 m_type;
};

class hkpEntity
{
  public:
    char pad[0xe0];
    hkpMotion m_motion;
};

struct hkpConstraintInstance {
    char pad[0x14];
    hkpEntity *m_entities[2];
};

struct hkpSimpleConstraintContactMgr {
    char pad[0x3c];
    hkpSimpleContactConstraintAtom *m_atom;
    char pad40[4];
    hkpConstraintInstance m_constraint;
};

struct Event {
    hkUint16 m_type;
    hkpConstraintInstance *m_constraint;     // +4
    hkpContactPointProperties *m_properties; // +8
    hkContactPoint *m_contactPoint;          // +c

    HK_FORCE_INLINE hkpSimpleConstraintContactMgr *getMgr() const
    {
        return m_type == 0 ? (hkpSimpleConstraintContactMgr *)((char *)m_constraint - 0x44)
                           : (hkpSimpleConstraintContactMgr *)((char *)m_constraint - 0x44);
    }

    HK_FORCE_INLINE hkContactPoint *getContactPoint() const
    {
        if (m_type == 0) {
            hkpSimpleContactConstraintAtom *atom = getMgr()->m_atom;
            int idx = ((char *)m_properties - (char *)&atom->m_contactPoints[atom->m_numContactPoints]) /
                      atom->m_contactPointPropertiesStriding;
            return &atom->m_contactPoints[idx];
        }
        return m_contactPoint;
    }

    HK_FORCE_INLINE hkContactPoint *getContactPoint2() const
    {
        if (m_type != 0)
            return m_contactPoint;
        hkpSimpleContactConstraintAtom *atom = getMgr()->m_atom;
        int idx = ((char *)m_properties - (char *)&atom->m_contactPoints[atom->m_numContactPoints]) /
                  atom->m_contactPointPropertiesStriding;
        return &atom->m_contactPoints[idx];
    }

    HK_FORCE_INLINE hkpSimpleConstraintContactMgr *getMgrPlain() const
    {
        return (hkpSimpleConstraintContactMgr *)((char *)m_constraint - 0x44);
    }

    HK_FORCE_INLINE hkpContactPointProperties *getProperties() const
    {
        return m_type == 0 ? m_properties : m_properties;
    }
};

template <typename T, unsigned N> class InplaceArray : public hkArray<T>
{
  public:
    HK_FORCE_INLINE InplaceArray() : hkArray<T>(m_storage, 0, N)
    {
    }

    HK_FORCE_INLINE ~InplaceArray()
    {
    }

    T m_storage[N];
};

struct Out {
    char m_flag;
    char m_out;
    char pad[2];
    int m_id;
};

struct Elem {
    HK_FORCE_INLINE void set(hkpEntity *o, int i)
    {
        m_other = o;
        m_id = i;
    }

    hkpEntity *m_other;                 // 0
    int m_id;                           // 4
    hkBool m_flag;                      // 8
    float m_d;                          // c
    float m_e;                          // 10
    hkContactPoint *m_cp;               // 14
    hkpContactPointProperties *m_props; // 18
    int m_pad;                          // 1c
};

extern "C" void fn_825BF828(void *self);

struct Info {
    HK_FORCE_INLINE Info(hkpEntity *body) : m_data(m_storage), m_size(0), m_capacityAndFlags(0x80000004)
    {
        m_body = body;
    }

    HK_FORCE_INLINE ~Info()
    {
        fn_825BF828(this);
    }

    HK_FORCE_INLINE Elem &expandOne()
    {
        hkMemoryAllocator &alloc = hkMemoryRouter::getInstance().heap();
        if (m_size == (m_capacityAndFlags & 0x3fffffff))
            hkArrayUtil::_reserveMore(alloc, &m_data, sizeof(Elem));
        return m_data[m_size++];
    }

    hkpEntity *m_body;
    Elem *m_data;
    int m_size;
    int m_capacityAndFlags;
    Elem m_storage[4];
};

class Listener
{
  public:
    virtual void v0();
    virtual int process(Info *info, hkArray<int> *out, hkpPhysicsSystem *sys);
};

struct Result {
    char pad[0x10];
    hkpEntity *m_body;
    hkUint8 m_14;
    char pad15[0x1c - 0x15];
    char m_1c[4];
};
class hkpWorld;

struct Self {
    char pad[0x18];
    hkpWorld *m_world;
    hkCriticalSection *m_criticalSection;
    Listener *m_listener;
};

extern "C" {
Result *fn_82DEACE8(hkpSimpleConstraintContactMgr *mgr, hkpContactPointProperties *props, char *flag, int *id,
                    char *out);
void fn_82CEAAA0(void *array, int value);
void fn_82D89248(hkpWorld *world, hkpPhysicsSystem *sys);
void fn_82CE3F80(void);
void fn_82CE3FE8(void);
void fn_82D94918(hkpPhysicsSystem *sys, hkpEntity *body);
void fn_82D81000(hkpWorld *world, hkpRigidBody **bodies, int n, int mode);
extern float lbl_82131F88[];
extern const float c_one_82DEB438;
extern const float c_negOne_82DEB438;
}

extern "C" void fn_82DEB438(Self *self, const Event *event)
{
    hkpPhysicsSystem sys;
    bool hasAny = false;
    hkpEntity *body;
    hkpEntity *other;
    {
        hkCriticalSectionLock lock(self->m_criticalSection);
        char flag = 0;
        int id;
        char out;
        Result *res = fn_82DEACE8(event->getMgrPlain(), event->getProperties(), &flag, &id, &out);
        if (res == 0)
            return;
        InplaceArray<int, 256> removed;
        body = res->m_body;
        hkpConstraintInstance *c = event->m_constraint;
        other = (hkpEntity *)((hkUlong)c->m_entities[1] ^ (hkUlong)c->m_entities[0] ^ (hkUlong)body);
        Info info(body);
        Elem &e = info.expandOne();
        e.set(other, id);
        e.m_cp = event->getContactPoint2();
        e.m_props = event->getProperties();
        e.m_d = lbl_82131F88[e.m_props->m_index];
        e.m_e = (body == event->m_constraint->m_entities[0]) ? c_one_82DEB438 : c_negOne_82DEB438;
        e.m_flag = true;
        if (self->m_listener->process(&info, &removed, &sys) == 1)
            return;
        if (removed.getSize() != 0)
            hasAny = true;
        for (int i = 0; i < removed.getSize(); i++)
            fn_82CEAAA0(res->m_1c, removed[i]);
        if (flag)
            res->m_14 = 0xff;
    }
    hkpEntity *toAdd = body;
    if (body->m_motion.m_type == 5)
        toAdd = other;
    fn_82D89248(self->m_world, &sys);
    if (hasAny) {
        fn_82CE3F80();
        fn_82D94918(&sys, toAdd);
        fn_82CE3FE8();
    }
    if (sys.m_rigidBodies.getSize() != 0) {
        fn_82D81000(self->m_world, sys.m_rigidBodies.begin(), sys.m_rigidBodies.getSize(), 4);
        fn_82CE3F80();
        sys.removeAll();
        fn_82CE3FE8();
    }
}
