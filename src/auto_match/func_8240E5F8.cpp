// Game code: creates a ball's rigid body. Builds an hkpSphereShape (the only C++ symbol,
// ??0hkpSphereShape@@QAA@M@Z), its sphere mass properties, an hkpRigidBodyCinfo
// (fn_82D8B168) and an hkpRigidBody (fn_82D8C258), then registers a game entity
// listener (vtable lbl_821B8228) through hkpEntity::addEntityListener (fn_82D8A058).
// Built with /O1 /QVMXReserve (low VMX registers; no flag file since it is not matched).
// The vector parameters come in v1-v4; filterInfo must be declared after them for the
// prologue's copy order. The game's 0.0f (lbl_821CC160) stays in f31 until the listener is
// built; holding it in an hkPadSpu (an aggregate, like a literal) keeps both mass-property
// float stores ahead of the vector stores, but then the two argument loads of fn_82DE5138
// come out mass first (99.86%); a plain local gives the opposite trade (98.4%).
#include "havok/hkBase.h"

typedef __declspec(passinreg) __declspec(align(16)) union __vector4 {
    float vector4_f32[4];
    unsigned int vector4_u32[4];
} __vector4;
typedef __vector4 hkQuadReal;
extern "C" __vector4 __vxor(__vector4 a, __vector4 b);

extern "C" {
extern float lbl_821CC160;       // the game's 0.0f
__declspec(selectany) extern const float lbl_821CA45C[2] = {1.0f, 1.0f};
extern unsigned char lbl_831D342D;
extern void *lbl_821B8228[];
void *fn_8265C9E0(unsigned int size);
}

class hkVector4 {
public:
    HK_FORCE_INLINE void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    HK_FORCE_INLINE void setZero4() { m_quad = __vxor(m_quad, m_quad); }
    hkQuadReal m_quad;
};

class hkMatrix3 {
public:
    HK_FORCE_INLINE void setZero()
    {
        hkVector4 zero;
        zero.setZero4();
        m_col0 = zero;
        m_col1 = zero;
        m_col2 = zero;
    }
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
};

// Havok's hkPadSpu<T> (a plain wrapper off SPU).
template <typename T>
struct hkPadSpu {
    HK_FORCE_INLINE hkPadSpu(T e) : m_storage(e) {}
    HK_FORCE_INLINE operator T() const { return m_storage; }
    T m_storage;
};
struct hkpMassProperties {
    HK_FORCE_INLINE hkpMassProperties(hkReal zero) : m_volume(zero), m_mass(zero)
    {
        m_centerOfMass.setZero4();
        m_inertiaTensor.setZero();
    }
    hkReal m_volume;
    hkReal m_mass;
    hkVector4 m_centerOfMass;
    hkMatrix3 m_inertiaTensor;
};

class hkpSphereShape : public hkReferencedObject {
public:
    hkpSphereShape(hkReal radius);
    hkUlong m_userData;
    hkUint32 m_type;
    hkReal m_radius;
    hkUint32 m_pad16[3];
};

class hkpRigidBodyCinfo {
public:
    HK_FORCE_INLINE void setMassProperties(const hkpMassProperties &mp)
    {
        m_inertiaTensor = mp.m_inertiaTensor;
        m_centerOfMass = mp.m_centerOfMass;
        m_mass = mp.m_mass;
    }
    hkUint32 m_collisionFilterInfo;          // +0x00
    const hkReferencedObject *m_shape;       // +0x04
    void *m_localFrame;                      // +0x08
    hkInt8 m_collisionResponse;              // +0x0c
    hkUint16 m_contactPointCallbackDelay;    // +0x0e
    hkVector4 m_position;                    // +0x10
    hkVector4 m_rotation;                    // +0x20
    hkVector4 m_linearVelocity;              // +0x30
    hkVector4 m_angularVelocity;             // +0x40
    hkMatrix3 m_inertiaTensor;               // +0x50
    hkVector4 m_centerOfMass;                // +0x80
    hkReal m_mass;                           // +0x90
    hkReal m_linearDamping;                  // +0x94
    hkReal m_angularDamping;                 // +0x98
    hkReal m_gravityFactor;                  // +0x9c
    hkReal m_friction;                       // +0xa0
    hkReal m_restitution;                    // +0xa4
    hkReal m_maxLinearVelocity;              // +0xa8
    hkReal m_maxAngularVelocity;             // +0xac
    hkReal m_allowedPenetrationDepth;        // +0xb0
    hkInt8 m_motionType;                     // +0xb4
    hkBool m_enableDeactivation;             // +0xb5
    hkInt8 m_solverDeactivation;             // +0xb6
    hkInt8 m_qualityType;                    // +0xb7
    hkInt8 m_autoRemoveLevel;                // +0xb8
    hkUint8 m_responseModifierFlags;         // +0xb9
    hkInt8 m_numShapeKeysInContactPointProperties;  // +0xba
    hkBool m_forceCollideOntoPpu;            // +0xbb
};

class hkpRigidBody : public hkReferencedObject {
public:
    void *m_world;                // +0x08
    hkUlong m_userData;           // +0x0c
    char m_pad10[0x1f0];
    char m_entityListeners[0x8];  // +0x200
    char m_pad208[0x18];
};

struct BallListener {
    static void *operator new(unsigned int size) { return fn_8265C9E0(size); }
    HK_FORCE_INLINE BallListener(float zero, float a, float b)
    {
        vtbl = lbl_821B8228;
        m_04 = zero;
        m_08 = a;
        m_0c = b;
        m_10 = 0;
        m_14 = 0;
        m_18 = 0;
        m_1c = 0;
        m_20 = 0;
        m_24 = lbl_821CA45C[1];
    }
    void **vtbl;
    float m_04;
    float m_08;
    float m_0c;
    int m_10;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    float m_24;
};

struct BallConfig {
    char pad0[0x3c];
    float m_mass;        // +0x3c
    char pad40[0x4];
    float m_44;          // +0x44
    char pad48[0x14];
    float m_angularDamping;  // +0x5c
    float m_linearDamping;   // +0x60
    float m_friction;        // +0x64
    float m_restitution;     // +0x68
};

struct BallWorld {
    char pad0[0x2a8];
    float m_radius;      // +0x2a8
    char pad2ac[0x928 - 0x2ac];
    int m_928;           // +0x928
};

struct BallOwner {
    char pad0[0x7c0];
    hkpRigidBody *m_body;     // +0x7c0
    hkReferencedObject *m_shape;  // +0x7c4
};

struct Ball {
    char pad0[0x28];
    BallOwner *m_owner;       // +0x28
    char pad2c[0x270 - 0x2c];
    BallListener *m_listener; // +0x270
    BallConfig *m_config;     // +0x274
};

extern "C" {
int fn_82DE5138(hkReal radius, hkReal mass, hkpMassProperties &result);
void fn_82D8B168(hkpRigidBodyCinfo *self);
hkpRigidBody *fn_82D8C258(hkpRigidBody *self, const hkpRigidBodyCinfo *info);
void fn_82D8A058(hkpRigidBody *self, BallListener *listener);
void fn_825737F0(void *listeners);
}

extern "C" void fn_8240E5F8(Ball *self, BallWorld **world, __vector4 position,
                            __vector4 rotation, __vector4 linearVelocity, __vector4 angularVelocity, hkUint32 filterInfo)
{
    hkpSphereShape *sphere = new hkpSphereShape((*world)->m_radius);

    hkPadSpu<hkReal> zero(lbl_821CC160);
    hkpMassProperties mp(zero);
    fn_82DE5138((*world)->m_radius, self->m_config->m_mass, mp);

    hkpRigidBodyCinfo info;
    fn_82D8B168(&info);
    info.m_position.m_quad = position;
    info.m_rotation.m_quad = rotation;
    info.m_linearVelocity.m_quad = linearVelocity;
    info.m_angularVelocity.m_quad = angularVelocity;
    info.setMassProperties(mp);
    BallConfig *cfg = self->m_config;
    info.m_angularDamping = cfg->m_angularDamping;
    info.m_linearDamping = cfg->m_linearDamping;
    info.m_motionType = 1;
    info.m_qualityType = lbl_831D342D;
    info.m_shape = sphere;
    info.m_collisionFilterInfo = filterInfo;
    info.m_friction = cfg->m_friction;
    info.m_restitution = cfg->m_restitution;
    info.m_responseModifierFlags = 5;
    info.m_contactPointCallbackDelay = 0;
    if ((*world)->m_928) info.m_enableDeactivation = false;

    void *mem = hkpRigidBody::operator new(sizeof(hkpRigidBody));
    hkpRigidBody *body = fn_82D8C258((hkpRigidBody *)mem, &info);
    body->m_userData = (hkUlong)self->m_owner;
    self->m_owner->m_shape = sphere;
    self->m_owner->m_body = body;
    sphere->removeReference();

    self->m_listener = new BallListener(zero, self->m_config->m_44, self->m_config->m_friction);
    fn_82D8A058(body, self->m_listener);
    fn_825737F0(body->m_entityListeners);
}
