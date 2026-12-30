#include "havok/hkpMassProperties.h"
#include "havok/hkpRigidBody.h"
#include "havok/hkpRigidBodyCinfo.h"
#include "xdk/vectorintrinsics.h"

extern "C" {
extern unsigned int lbl_83265A28;
extern const float lbl_821CA45C[2];
extern const float lbl_8218E8E8;
extern unsigned char lbl_831D3448;
extern int lbl_832976F8;
extern char lbl_821B8568[];

const hkpShape *fn_824218B8(void *self);
void fn_82DEA460(const hkpShape *shape, hkReal mass, hkpMassProperties *result);
void fn_82DE54A0(const hkpMassProperties *mp, hkpRigidBodyCinfo *info);
void fn_82D8B6C8(hkpRigidBody *self, int motionType, int activation, int updateFilter);
void *fn_8265C9E0(unsigned int size);
void fn_825737F0(void *p);
}

struct Config_824215C0 {
    float pad00;        /* 0x00 */
    float height;       /* 0x04 */
    float pad08[2];     /* 0x08 */
    float mass;         /* 0x10 */
    int randomizeMass;  /* 0x14 */
    float massSpread;   /* 0x18 */
    float field1C;      /* 0x1c */
    float field20;      /* 0x20 */
    float inertiaXZ;    /* 0x24 */
    float inertiaY;     /* 0x28 */
    float pad2C;        /* 0x2c */
    float comOffset[3]; /* 0x30 */
    char pad3C[0x10];   /* 0x3c */
    float angDamping;   /* 0x4c */
    float linDamping;   /* 0x50 */
    float friction;     /* 0x54 */
    float restitution;  /* 0x58 */
};

struct Owner_824215C0 {
    char pad000[0x7c0];
    hkpRigidBody *body;    /* 0x7c0 */
    const hkpShape *shape; /* 0x7c4 */
};

struct Listener_824215C0 {
    void *vtbl;    /* 0x00 */
    float field04; /* 0x04 */
    float field08; /* 0x08 */
    float field0C; /* 0x0c */
    int field10;   /* 0x10 */
    int field14;   /* 0x14 */

    __forceinline Listener_824215C0(float a, float b)
    {
        vtbl = lbl_821B8568;
        field04 = 0.0f;
        field08 = a;
        field0C = b;
        field10 = 0;
        field14 = 0;
    }

    static __forceinline void *operator new(unsigned int size)
    {
        return fn_8265C9E0(size);
    }
};

struct Self_824215C0 {
    char pad00[0x10];
    Owner_824215C0 *owner; /* 0x10 */
    char pad14[0x20];
    float mass; /* 0x34 */
    char pad38[0x18];
    Listener_824215C0 *listener; /* 0x50 */
    Config_824215C0 *config;     /* 0x54 */
};

static __forceinline float Random_824215C0(unsigned int *seed)
{
    float one = lbl_821CA45C[1];

    union {
        unsigned int i;
        float f;
    } value;

    *seed = *seed * 0x19660d + 0x3c6ef35f;
    value.i = (*seed & 0x7fffff) | 0x3f800000;
    return value.f - one;
}

static __forceinline __vector4 LoadVec3_824215C0(const float *p)
{
    __vector4 mask = __VMXGetReg(67);
    __vector4 zero = __VMXGetReg(77);
    __vector4 lo = __lvlx(p, 0);
    __vector4 hi = __lvrx(p, 12);
    hi = __vsldoi(hi, hi, 4);
    return __vsel(__vor(lo, hi), zero, mask);
}

extern "C" void fn_824215C0(Self_824215C0 *self, __vector4 pos, __vector4 rot, int isStatic, __vector4 linVel,
                            __vector4 angVel)
{
    const hkpShape *shape = fn_824218B8(self);
    Config_824215C0 *cfg = self->config;
    hkpMassProperties mp;

    self->mass = cfg->mass;
    if (cfg->randomizeMass != 0) {
        float spread = cfg->massSpread;
        float lo = -spread;
        self->mass = (self->mass + (spread - lo) * Random_824215C0(&lbl_83265A28)) + lo;
    }

    fn_82DEA460(shape, self->mass, &mp);

    cfg = self->config;
    mp.m_centerOfMass.m_quad.vector4_f32[1] = cfg->height * lbl_8218E8E8;
    mp.m_centerOfMass.m_quad = __vaddfp(mp.m_centerOfMass.m_quad, LoadVec3_824215C0(cfg->comOffset));
    mp.m_inertiaTensor.m_col0.m_quad.vector4_f32[0] *= cfg->inertiaXZ;
    mp.m_inertiaTensor.m_col1.m_quad.vector4_f32[1] *= cfg->inertiaY;
    mp.m_inertiaTensor.m_col2.m_quad.vector4_f32[2] *= cfg->inertiaXZ;

    hkpRigidBodyCinfo info;
    info.m_position.m_quad = pos;
    info.m_rotation.m_vec.m_quad = rot;
    info.m_linearVelocity.m_quad = linVel;
    info.m_angularVelocity.m_quad = angVel;
    info.m_angularDamping = self->config->angDamping;
    info.m_linearDamping = self->config->linDamping;
    info.m_motionType = 1;
    info.m_collisionFilterInfo = 2;
    info.m_shape = shape;
    info.m_qualityType = (hkInt8)lbl_831D3448;
    info.m_friction = self->config->friction;
    info.m_restitution = self->config->restitution;
    info.m_enableDeactivation = 0;
    info.m_contactPointCallbackDelay = 0;
    if (lbl_832976F8 != 0) {
        info.m_responseModifierFlags = 5;
    }

    fn_82DE54A0(&mp, &info);

    hkpRigidBody *body = new hkpRigidBody(info);
    if (isStatic != 0) {
        fn_82D8B6C8(body, 4, 1, 0);
    }
    self->owner->shape = shape;
    self->owner->body = body;
    body->m_userData = (hkUlong)self->owner;
    ((hkReferencedObject *)shape)->removeReference();

    Listener_824215C0 *listener = new Listener_824215C0(self->config->field20, self->config->field1C);
    self->listener = listener;
    body->addContactListener((hkpContactListener *)listener);
    fn_825737F0((char *)body + 0x200);
}
