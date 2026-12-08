typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vaddfp(__vector4 a, __vector4 b);

typedef struct Body_82DF1108 Body_82DF1108;
typedef struct Motion_82DF1108 Motion_82DF1108;

typedef struct MotionVtbl_82DF1108 {
    void *slots[16];
    void (*applyLinearImpulse)(Motion_82DF1108 *self, const __vector4 *impulse); /* 0x40 */
    void *slots44[2];
    void (*applyImpulse)(Motion_82DF1108 *self, const __vector4 *impulse); /* 0x4c */
} MotionVtbl_82DF1108;

struct Motion_82DF1108 {
    const MotionVtbl_82DF1108 *vt;
};

struct Body_82DF1108 {
    char pad000[0x2a];
    unsigned char state; /* 0x02a */
    char pad02b[0xb5];
    Motion_82DF1108 motion; /* 0x0e0 */
    char pad0e4[0xcc];
    __vector4 velocity; /* 0x1b0 */
};

typedef struct Action_82DF1108 {
    char pad00[0x24];
    int count; /* 0x24 */
    char pad28[0x10];
    float strength; /* 0x38 */
    float launchStrength; /* 0x3c */
} Action_82DF1108;

Body_82DF1108 *fn_82DF0C68(Action_82DF1108 *self, const __vector4 *dir, Body_82DF1108 *source);
Body_82DF1108 *fn_82DF1050(Action_82DF1108 *self, int index);
void fn_82D89BD8(Body_82DF1108 *body);

static __forceinline __vector4 Replicate(const float *value)
{
    return __vspltw(__lvlx(value, 0), 0);
}

void fn_82DF1108(Action_82DF1108 *self, const __vector4 *dir, Body_82DF1108 *source)
{
    Body_82DF1108 *body;
    __vector4 launch;
    __vector4 impulse;

    if (self->count != 0) {
        body = fn_82DF1050(self, 0);
        launch = __vmulfp(*dir, Replicate(&self->launchStrength));
        launch.vector4_f32[1] += 0.5f;
        launch = __vaddfp(launch, source->velocity);
        fn_82D89BD8(body);
        body->motion.vt->applyLinearImpulse(&body->motion, &launch);
        body->state = 6;
    } else {
        body = fn_82DF0C68(self, dir, source);
        if (body != 0) {
            impulse = __vmulfp(*dir, Replicate(&self->strength));
            fn_82D89BD8(body);
            body->motion.vt->applyImpulse(&body->motion, &impulse);
        }
    }
}
