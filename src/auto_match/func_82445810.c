#include "xdk/vectorintrinsics.h"

typedef struct Float3_82445810 {
    float x, y, z;
} Float3_82445810;

extern const __vector4 lbl_82195FE0;
extern const __vector4 lbl_82195FF0;
extern const __vector4 lbl_82196000;
extern const __vector4 lbl_82196010;
extern const __vector4 lbl_82196020;
extern const __vector4 lbl_82196030;
extern const __vector4 lbl_82196070;
extern const __vector4 lbl_821AC410;
extern const unsigned int lbl_821AC420[];

extern unsigned int lbl_832975E4;
extern __vector4 lbl_832975F0;
extern __vector4 lbl_83297600;
extern __vector4 lbl_83297610;
extern __vector4 lbl_83297620;
extern __vector4 lbl_83297630;
extern __vector4 lbl_83297640;

static __forceinline __vector4 LoadFloat3W0(const Float3_82445810 *src)
{
    __vector4 vl, vr, v, zero, mask;

    vr = __lvrx(src, 12);
    vl = __lvlx(src, 0);
    vr = __vsldoi(vr, vr, 4);
    v = __vor(vl, vr);
    zero = __VMXGetReg(77);
    mask = __VMXGetReg(67);
    return __vsel(v, zero, mask);
}

static __forceinline __vector4 MakePerm4(const unsigned int *tbl, int a, int b, int c, int d)
{
    __vector4 r = __lvlx(&tbl[a], 0);
    __vector4 vb = __lvlx(&tbl[b], 0);
    __vector4 vc = __lvlx(&tbl[c], 0);
    __vector4 vd = __lvlx(&tbl[d], 0);

    r = __vrlimi(r, vb, 0x4, 3);
    r = __vrlimi(r, vc, 0x2, 2);
    r = __vrlimi(r, vd, 0x1, 1);
    return r;
}

static __forceinline void SinCosVec(__vector4 *outSin, __vector4 *outCos, __vector4 v)
{
    __vector4 zero = __vspltisw(0);
    __vector4 one = __vspltw(__vupkd3d(zero, 1), 3);
    __vector4 twoPi = __vspltw(lbl_82196070, 1);
    __vector4 invTwoPi = __vspltw(lbl_82196070, 3);
    __vector4 c1 = __vspltw(lbl_82196010, 1);
    __vector4 c2 = __vspltw(lbl_82196010, 2);
    __vector4 c3 = __vspltw(lbl_82196010, 3);
    __vector4 c4 = __vspltw(lbl_82196020, 0);
    __vector4 c5 = __vspltw(lbl_82196020, 1);
    __vector4 c6 = __vspltw(lbl_82196020, 2);
    __vector4 c7 = __vspltw(lbl_82196020, 3);
    __vector4 c8 = __vspltw(lbl_82196030, 0);
    __vector4 c9 = __vspltw(lbl_82196030, 1);
    __vector4 c10 = __vspltw(lbl_82196030, 2);
    __vector4 c11 = __vspltw(lbl_82196030, 3);
    __vector4 s1 = __vspltw(lbl_82195FE0, 1);
    __vector4 s2 = __vspltw(lbl_82195FE0, 2);
    __vector4 s3 = __vspltw(lbl_82195FE0, 3);
    __vector4 s4 = __vspltw(lbl_82195FF0, 0);
    __vector4 s5 = __vspltw(lbl_82195FF0, 1);
    __vector4 s6 = __vspltw(lbl_82195FF0, 2);
    __vector4 s7 = __vspltw(lbl_82195FF0, 3);
    __vector4 s8 = __vspltw(lbl_82196000, 0);
    __vector4 s9 = __vspltw(lbl_82196000, 1);
    __vector4 s10 = __vspltw(lbl_82196000, 2);
    __vector4 s11 = __vspltw(lbl_82196000, 3);
    __vector4 q, x, x2, x3, x4, x5, x6, x7, x8, x9, x10, x11, x12, x13, x14, x15, x16, x17, x18, x19, x20,
        x21, x22, x23;
    __vector4 sv, cv;

    q = __vrfin(__vmulfp(v, invTwoPi));
    x = __vnmsubfp(twoPi, q, v);
    x2 = __vmulfp(x, x);
    x3 = __vmulfp(x2, x);
    x4 = __vmulfp(x2, x2);
    cv = __vmaddfp(c1, x2, one);
    x5 = __vmulfp(x3, x2);
    sv = __vmaddfp(s1, x3, x);
    cv = __vmaddfp(c2, x4, cv);
    x7 = __vmulfp(x4, x3);
    x6 = __vmulfp(x3, x3);
    x8 = __vmulfp(x4, x4);
    x9 = __vmulfp(x5, x4);
    sv = __vmaddfp(s2, x5, sv);
    x10 = __vmulfp(x5, x5);
    x14 = __vmulfp(x7, x7);
    x12 = __vmulfp(x6, x6);
    x16 = __vmulfp(x8, x8);
    cv = __vmaddfp(c3, x6, cv);
    x11 = __vmulfp(x6, x5);
    sv = __vmaddfp(s3, x7, sv);
    x19 = __vmulfp(x10, x9);
    x17 = __vmulfp(x9, x8);
    x18 = __vmulfp(x9, x9);
    cv = __vmaddfp(c4, x8, cv);
    sv = __vmaddfp(s4, x9, sv);
    x13 = __vmulfp(x7, x6);
    x15 = __vmulfp(x8, x7);
    x21 = __vmulfp(x11, x10);
    x23 = __vmulfp(x12, x11);
    x22 = __vmulfp(x11, x11);
    x20 = __vmulfp(x10, x10);
    cv = __vmaddfp(c5, x10, cv);
    sv = __vmaddfp(s5, x11, sv);
    cv = __vmaddfp(c6, x12, cv);
    sv = __vmaddfp(s6, x13, sv);
    cv = __vmaddfp(c7, x14, cv);
    sv = __vmaddfp(s7, x15, sv);
    cv = __vmaddfp(c8, x16, cv);
    sv = __vmaddfp(s8, x17, sv);
    cv = __vmaddfp(c9, x18, cv);
    sv = __vmaddfp(s9, x19, sv);
    cv = __vmaddfp(c10, x20, cv);
    sv = __vmaddfp(s10, x21, sv);
    cv = __vmaddfp(c11, x22, cv);
    sv = __vmaddfp(s11, x23, sv);

    *outCos = cv;
    *outSin = sv;
}

static __forceinline __vector4 QuatNormalize(__vector4 q)
{
    __vector4 dot = __vmsum4fp(q, q);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 zero = __vspltisw(0);
    __vector4 rsqrt = __vrsqrtefp(dot);
    __vector4 isZero = __vcmpeqfp(dot, zero);
    __vector4 halfDot = __vmulfp(dot, half);
    __vector4 rsqrtSq = __vmulfp(rsqrt, rsqrt);
    __vector4 step = __vnmsubfp(halfDot, rsqrtSq, half);
    rsqrt = __vmaddfp(rsqrt, step, rsqrt);
    return __vsel(__vmulfp(q, rsqrt), dot, isZero);
}

static __forceinline __vector4 QuatFromEuler(const Float3_82445810 *angles)
{
    __vector4 c0, c1, c2, c3, c4, c5;
    __vector4 half, v, sinV, cosV;
    __vector4 p0, p1, p2, q0, q1, q2;

    if ((lbl_832975E4 & 1u) == 0) {
        lbl_832975E4 |= 1u;
        lbl_832975F0 = MakePerm4(lbl_821AC420, 0, 4, 4, 4);
    }
    c0 = lbl_832975F0;
    if ((lbl_832975E4 & 2u) == 0) {
        lbl_832975E4 |= 2u;
        lbl_83297600 = MakePerm4(lbl_821AC420, 5, 1, 5, 5);
    }
    c1 = lbl_83297600;
    if ((lbl_832975E4 & 4u) == 0) {
        lbl_832975E4 |= 4u;
        lbl_83297610 = MakePerm4(lbl_821AC420, 6, 6, 2, 6);
    }
    c2 = lbl_83297610;
    if ((lbl_832975E4 & 8u) == 0) {
        lbl_832975E4 |= 8u;
        lbl_83297620 = MakePerm4(lbl_821AC420, 4, 0, 0, 0);
    }
    c3 = lbl_83297620;
    if ((lbl_832975E4 & 0x10u) == 0) {
        lbl_832975E4 |= 0x10u;
        lbl_83297630 = MakePerm4(lbl_821AC420, 1, 5, 1, 1);
    }
    c4 = lbl_83297630;
    if ((lbl_832975E4 & 0x20u) == 0) {
        lbl_832975E4 |= 0x20u;
        lbl_83297640 = MakePerm4(lbl_821AC420, 2, 2, 6, 2);
    }
    c5 = lbl_83297640;

    v = LoadFloat3W0(angles);
    {
        float scale = 0.5f;
        half = __vspltw(__lvlx(&scale, 0), 0);
    }
    SinCosVec(&sinV, &cosV, __vmulfp(v, half));

    p0 = __vperm(sinV, cosV, c0);
    p1 = __vperm(sinV, cosV, c1);
    p2 = __vperm(sinV, cosV, c2);
    q0 = __vperm(sinV, cosV, c3);
    q1 = __vperm(sinV, cosV, c4);
    q2 = __vperm(sinV, cosV, c5);

    return QuatNormalize(
        __vmaddfp(p0, __vmulfp(p1, p2), __vmulfp(__vmulfp(lbl_821AC410, q0), __vmulfp(q1, q2))));
}

typedef struct Body_82445810 {
    char pad[0x2a];
    unsigned char mode;
} Body_82445810;

typedef struct Entity_82445810 {
    char pad[0x7c0];
    Body_82445810 *body;
} Entity_82445810;

typedef struct Motion_82445810 {
    __vector4 velocity, position;
    Float3_82445810 angles;
    char pad[0x10];
    float time;
} Motion_82445810;

typedef struct State_82445810 {
    char pad[4];
    Entity_82445810 **entity;
    char pad8[12];
    Motion_82445810 *motion;
} State_82445810;

extern void fn_822E83E0(Body_82445810 *, const __vector4 *);
extern void fn_8252A1B0(Entity_82445810 *, const Float3_82445810 *, int);
extern void fn_82D8BBE8(Body_82445810 *, const __vector4 *);
extern __vector4 fn_8255ACE0(const Float3_82445810 *, __vector4);
extern float fn_82539560(float, float, float, float, float);
extern void fn_8240DEC0(Body_82445810 *, const __vector4 *);

static __forceinline float Length3(const __vector4 *v)
{
    __vector4 dot = __vmsum3fp(*v, *v);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 zero = __vspltisw(0);
    __vector4 rsqrt = __vrsqrtefp(dot);
    __vector4 isZero = __vcmpeqfp(dot, zero);
    __vector4 step = __vnmsubfp(__vmulfp(dot, half), __vmulfp(rsqrt, rsqrt), half);
    rsqrt = __vmaddfp(rsqrt, step, rsqrt);
    {
        __vector4 length = __vsel(__vmulfp(dot, rsqrt), dot, isZero);
        return length.vector4_f32[0];
    }
}

void fn_82445810(State_82445810 *self, float dt)
{
    __vector4 position = self->motion->position;
    Body_82445810 *body;
    __vector4 rotation, direction, velocity;
    float speed;

    Motion_82445810 *motion;
    fn_822E83E0((*self->entity)->body, &position);
    motion = self->motion;
    motion->time += dt;
    fn_8252A1B0(*self->entity, &motion->angles, 0);
    body = (*self->entity)->body;
    rotation = QuatFromEuler(&self->motion->angles);
    fn_82D8BBE8(body, &rotation);
    direction = fn_8255ACE0(&self->motion->angles, __VMXGetReg(72));
    speed = fn_82539560(Length3(&self->motion->velocity), 0.0f, 30.0f, 0.0f, 100.0f);
    velocity = __vmulfp(direction, __vspltw(__lvlx(&speed, 0), 0));
    fn_8240DEC0(body, &velocity);
    body->mode = 6;
}
