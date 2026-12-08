// Body update by state: while slow and in state 1 it integrates the velocity, eases the position
// towards the target and keeps part of the old height; in state 0 it runs the free update; in
// state 1 it moves the position towards the target (y scaled) and derives the velocity from the
// step. Finally the position is copied to the output.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);

typedef struct Motion_825DEA20 {
    __vector4 velocity;     // 0x00
    char pad10[0x10];
    __vector4 position;     // 0x20
} Motion_825DEA20;

typedef struct State_825DEA20 {
    char pad0[0x28];
    unsigned char state;    // 0x28
} State_825DEA20;

typedef struct Ref_825DEA20 {
    char pad0[0x20];
    __vector4 position;     // 0x20
} Ref_825DEA20;

typedef struct Params_825DEA20 {
    char pad0[0x54];
    float speed;            // 0x54
    char pad58[0x2a4];
    float yScale;           // 0x2fc
} Params_825DEA20;

typedef struct Flags_825DEA20 {
    char pad0[0x84];
    int mode;               // 0x84
} Flags_825DEA20;

typedef struct Output_825DEA20 {
    char pad0[0x30];
    __vector4 position;     // 0x30
} Output_825DEA20;

typedef struct Body_825DEA20 {
    __vector4 *target;      // 0x00
    Motion_825DEA20 *motion; // 0x04
    char pad08[0x18];
    State_825DEA20 *state;  // 0x20
    char pad24[8];
    Ref_825DEA20 *ref;      // 0x2c
    Params_825DEA20 *params; // 0x30
    char pad34[0xc];
    Flags_825DEA20 *flags;  // 0x40
    char pad44[4];
    Output_825DEA20 *output; // 0x48
} Body_825DEA20;

extern const float lbl_82191100[];
extern const float lbl_821CA45C[];

float fn_825395B8(float speed);
void fn_825DE8C0(Body_825DEA20 *body, float dt);
void fn_825DEC18(Body_825DEA20 *body, void *context, float dt);
void fn_825E05A0(void *owner, Body_825DEA20 *body);

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx, vy, vz, vw;

    vx = __lvlx(&x, 0);
    vy = __lvlx(&y, 0);
    vz = __lvlx(&z, 0);
    vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

void fn_825DEA20(void *owner, Body_825DEA20 *body, void *context, float dt)
{
    float speed = body->params->speed;
    unsigned char state = body->state->state;

    if (speed < lbl_82191100[6] && state == 1) {
        float k = fn_825395B8(speed);
        __vector4 *p = &body->ref->position;
        float y;
        *p = __vmaddfp(body->motion->velocity, __vspltw(__lvlx(&dt, 0), 0), *p);
        fn_825DE8C0(body, dt);
        y = body->motion->position.vector4_f32[1];
        body->motion->position = __vmaddfp(__vsubfp(*body->target, body->ref->position),
                                           __vspltw(__lvlx(&k, 0), 0), body->ref->position);
        body->motion->position.vector4_f32[1] =
            (body->motion->position.vector4_f32[1] - y) * body->params->yScale + y;
        body->flags->mode = -1;
        fn_825E05A0(owner, body);
    } else if (state == 0) {
        fn_825DEC18(body, context, dt);
        fn_825E05A0(owner, body);
        body->flags->mode = 0;
    } else if (state == 1) {
        __vector4 scale, delta, inv;
        float r;
        float one;
        Params_825DEA20 *params = body->params;
        fn_825DE8C0(body, dt);
        scale = VectorSet(lbl_821CA45C[1], params->yScale, lbl_821CA45C[1], 0.0f);
        r = lbl_821CA45C[1] / dt;
        inv = __vspltw(__lvlx(&r, 0), 0);
        delta = __vsubfp(*body->target, body->motion->position);
        body->motion->position = __vmaddfp(delta, scale, body->motion->position);
        body->motion->velocity = __vmulfp(delta, inv);
        fn_825E05A0(owner, body);
        body->flags->mode = 1;
    }
    body->output->position = body->motion->position;
}
