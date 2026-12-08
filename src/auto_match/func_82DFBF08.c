typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
void __stvewx(__vector4 v, void *base, int offset);

typedef struct Motion_82DFBF08 Motion_82DFBF08;

typedef struct MotionVtbl_82DFBF08 {
    void *slots[17];
    void (*setVelocity)(Motion_82DFBF08 *self, const __vector4 *velocity); /* 0x44 */
} MotionVtbl_82DFBF08;

struct Motion_82DFBF08 {
    const MotionVtbl_82DFBF08 *vt;
};

typedef struct Body_82DFBF08 {
    char pad000[0xe0];
    Motion_82DFBF08 motion; /* 0x0e0 */
    char pad0e4[0x1c0 - 0xe4];
    __vector4 velocity; /* 0x1c0 */
} Body_82DFBF08;

typedef struct Info_82DFBF08 {
    char pad00[0x18];
    Body_82DFBF08 *body; /* 0x18 */
} Info_82DFBF08;

typedef struct Action_82DFBF08 {
    char pad00[8];
    float slowDamping; /* 0x08 */
    float fastDamping; /* 0x0c */
    float speedLimit;  /* 0x10 */
} Action_82DFBF08;

void fn_82D89BD8(Body_82DFBF08 *body);

static __forceinline float GetX(__vector4 v)
{
    float x;

    __stvewx(v, &x, 0);
    return x;
}

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v;

    v = __lvlx(&value, 0);
    return __vspltw(v, 0);
}

void fn_82DFBF08(Action_82DFBF08 *self, float timeStep, Info_82DFBF08 *info)
{
    Body_82DFBF08 *body;
    __vector4 velocity;
    __vector4 damped;
    float damping;
    float factor;

    body = info->body;
    velocity = body->velocity;
    if (GetX(__vmsum3fp(velocity, velocity)) > self->speedLimit * self->speedLimit) {
        factor = 1.0f - self->fastDamping * timeStep;
    } else {
        factor = 1.0f - self->slowDamping * timeStep;
    }
    factor = -factor >= 0.0f ? 0.0f : factor;
    damped = __vmulfp(velocity, Replicate(factor));
    fn_82D89BD8(body);
    body->motion.vt->setVelocity(&body->motion, &damped);
}
