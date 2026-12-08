typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int n);

typedef struct Owner_825DB710 {
    char pad00[0x5c];
    int dirty;   /* 0x5C */
    int pending; /* 0x60 */
} Owner_825DB710;

typedef struct Body_825DB710 {
    char pad000[0x1c0];
    int locked;             /* 0x1C0 */
    char pad1C4[0x5c];
    int mode;               /* 0x220 */
    char pad224[0x4];
    int tracking;           /* 0x228 */
    char pad22C[0x14];
    char state[0x50];       /* 0x240 */
    __vector4 restOffset;   /* 0x290 */
    __vector4 restTarget;   /* 0x2A0 */
    char pad2B0[0x60];
    unsigned int flags;     /* 0x310 */
    char pad314[0x1c];
    int attached;           /* 0x330 */
    char pad334[0xbc];
    __vector4 position;     /* 0x3F0 */
    __vector4 velocity;     /* 0x400 */
    __vector4 target;       /* 0x410 */
    __vector4 goal;         /* 0x420 */
    __vector4 force;        /* 0x430 */
    char pad440[0x8];
    float pitch;            /* 0x448 */
    float yaw;              /* 0x44C */
    char pad450[0x10];
    char motion[0x10];      /* 0x460 */
} Body_825DB710;

extern char lbl_831BF528[];
extern void fn_8261E600(Body_825DB710 *body, void *desc);
extern void fn_8255CFD0(void *input, void *state);
extern float fn_8261FD18(void *source);
extern void fn_825DBA60(Owner_825DB710 *owner, Body_825DB710 *body, void *source, float dt, void *input,
                        void *motion, __vector4 *position, __vector4 *goal, void *context, int *outA,
                        int *outB);
extern void fn_82620218(void *motion, __vector4 *position, __vector4 *velocity, void *input, void *context,
                        float dt, int a, int b);
extern __vector4 fn_8261DCB8(__vector4 from, __vector4 to);
extern void fn_8261E158(Body_825DB710 *body, float *yaw, float *pitch, unsigned int fast, void *source,
                        float dt, float range, float speed, float limit);

static __forceinline int IsFree(Body_825DB710 *body)
{
    return (body->flags & 0x100) ? 1 : body->mode == 2;
}

void fn_825DB710(Owner_825DB710 *owner, Body_825DB710 *body, void *source, float dt, void *input,
                 void *context)
{
    int outA;
    int outB;
    unsigned int flags;

    fn_8261E600(body, lbl_831BF528);
    fn_8255CFD0(context, body->state);
    if (source != 0 && fn_8261FD18(source) != 0.0f && owner->pending != 0) {
        owner->pending = 0;
        owner->dirty = 1;
    }
    fn_825DBA60(owner, body, source, dt, input, body->motion, &body->position, &body->goal, context, &outB,
                &outA);
    if (body->locked == 0 && (!IsFree(body) || body->tracking == 0)) {
        __vector4 velocity = __VMXGetReg(77);

        fn_82620218(body->motion, &body->position, &velocity, input, context, dt, 0, 1);
    } else {
        __vector4 zero = __VMXGetReg(77);

        body->velocity = zero;
        body->force = __VMXGetReg(77);
        body->target = fn_8261DCB8(body->position, body->goal);
    }
    flags = body->flags;
    if (IsFree(body) && body->attached != 0 && (flags & 0x40) == 0) {
        body->position = body->restOffset;
        fn_8261E158(body, &body->yaw, &body->pitch, flags & 0x20, source, dt, (flags & 0x20) ? 75.0f : 0.0f,
                    60.0f, 160.0f);
        body->target = body->restTarget;
    }
}
