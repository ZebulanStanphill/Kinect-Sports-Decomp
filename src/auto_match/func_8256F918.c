#include "xdk/vectorintrinsics.h"

typedef struct Node_8256F918 {
    char pad00[0x80];
    __vector4 v80; /* 0x80 */
    char pad90[0x20];
    unsigned char fb0; /* 0xb0 */
} Node_8256F918;

typedef struct NodeVec_8256F918 {
    Node_8256F918 **begin; /* 0x00 */
    Node_8256F918 **end;   /* 0x04 */
} NodeVec_8256F918;

typedef struct Self_8256F918 {
    NodeVec_8256F918 *list; /* 0x00 */
    char pad04[0x4];
    float f08; /* 0x08 */
    char pad0C[0x4];
    __vector4 v10; /* 0x10 */
    float f20;     /* 0x20 */
    char pad24[0xc];
    __vector4 v30;     /* 0x30 */
    __vector4 v40;     /* 0x40 */
    unsigned char f50; /* 0x50 */
    unsigned char f51; /* 0x51 */
    unsigned char f52; /* 0x52 */
    char pad53[0x2d];
    __vector4 v80;    /* 0x80 (w at 0x8c) */
    unsigned int f90; /* 0x90 */
    unsigned int f94; /* 0x94 */
    unsigned int f98; /* 0x98 */
    float f9c;        /* 0x9c */
    char padA0[0x10];
    float fb0;         /* 0xb0 */
    int fb4;           /* 0xb4 */
    unsigned char fb8; /* 0xb8 */
    unsigned char fb9; /* 0xb9 */
} Self_8256F918;

typedef struct Cfg_8256F918 {
    float f00;         /* 0x00 */
    int f04;           /* 0x04 */
    unsigned int f08;  /* 0x08 */
    unsigned char f0c; /* 0x0c */
    char pad0D[0x7];
    float f14; /* 0x14 */
    float f18; /* 0x18 */
    char pad1C[0x4];
    float f20; /* 0x20 */
    char pad24[0x8];
    float v0[3];       /* 0x2c */
    float v1[3];       /* 0x38 */
    float v2[3];       /* 0x44 */
    float v3[3];       /* 0x50 */
    float f5c;         /* 0x5c */
    float f60;         /* 0x60 */
    unsigned char f64; /* 0x64 */
    unsigned char f65; /* 0x65 */
    unsigned char f66; /* 0x66 */
    unsigned char f67; /* 0x67 */
} Cfg_8256F918;

extern Cfg_8256F918 lbl_8326B558;
extern const float ltcg_pool_0_0f;
extern const float lbl_821917A8[];

extern void fn_8256E270(Self_8256F918 *self, Node_8256F918 *node, __vector4 *v0, __vector4 *v1, __vector4 *v2,
                        __vector4 *v3, float f5c, float f60, float zero);
extern void fn_8256ED70(Self_8256F918 *self, Node_8256F918 *node, float dt);
extern void fn_8256F4B0(Node_8256F918 *node);
extern void fn_8256F020(Self_8256F918 *self, Node_8256F918 *node);
extern void fn_8256F148(Self_8256F918 *self, Node_8256F918 *node);
extern void fn_8256F1D8(Self_8256F918 *self, Node_8256F918 *node);
extern float fn_8256F6F8(Self_8256F918 *self);

static __forceinline __vector4 MakeVec3Zero(const float *p)
{
    __vector4 vx = __lvlx(&p[0], 0);
    __vector4 vy = __lvlx(&p[1], 0);
    __vector4 vz = __lvlx(&p[2], 0);
    __vector4 vw = __lvlx(&ltcg_pool_0_0f, 0);
    __vector4 xy = __vrlimi(vx, vy, 0x4, 3);
    __vector4 zw = __vrlimi(vz, vw, 0x4, 3);
    return __vrlimi(xy, zw, 0x3, 2);
}

static __forceinline float Vec3Dot(__vector4 a, __vector4 b)
{
    __vector4 d = __vmsum3fp(a, b);
    return d.x;
}

static __forceinline float Vec3Length(__vector4 v)
{
    __vector4 dot = __vmsum3fp(v, v);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 zero = __vspltisw(0);
    __vector4 rsqrt = __vrsqrtefp(dot);
    __vector4 isZero = __vcmpeqfp(dot, zero);
    __vector4 halfDot = __vmulfp(dot, half);
    __vector4 rsqrtSq = __vmulfp(rsqrt, rsqrt);
    __vector4 step = __vnmsubfp(halfDot, rsqrtSq, half);
    __vector4 res;
    rsqrt = __vmaddfp(rsqrt, step, rsqrt);
    res = __vsel(__vmulfp(dot, rsqrt), dot, isZero);
    return res.x;
}

static __forceinline __vector4 Vec3Normalize(__vector4 v)
{
    __vector4 dot = __vmsum3fp(v, v);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 zero = __vspltisw(0);
    __vector4 rsqrt = __vrsqrtefp(dot);
    __vector4 isZero = __vcmpeqfp(dot, zero);
    __vector4 halfDot = __vmulfp(dot, half);
    __vector4 rsqrtSq = __vmulfp(rsqrt, rsqrt);
    __vector4 step = __vnmsubfp(halfDot, rsqrtSq, half);
    rsqrt = __vmaddfp(rsqrt, step, rsqrt);
    return __vsel(__vmulfp(v, rsqrt), dot, isZero);
}

static __forceinline __vector4 SplatFloat(const float *p)
{
    return __vspltw(__lvlx(p, 0), 0);
}

void fn_8256F918(Self_8256F918 *self, float dt)
{
    float damp = 1.0f;
    float invDt;
    float prevSpeed;
    __vector4 newVel;
    int i;

    self->f52 = 0;

    if (lbl_8326B558.f66 != 0) {
        self->f20 = lbl_8326B558.f14;
        if (lbl_8326B558.f67 != 0) {
            unsigned int idx = lbl_8326B558.f08;
            if (idx < (unsigned int)(self->list->end - self->list->begin)) {
                __vector4 v0 = MakeVec3Zero(lbl_8326B558.v0);
                __vector4 v1 = MakeVec3Zero(lbl_8326B558.v1);
                __vector4 v2 = MakeVec3Zero(lbl_8326B558.v2);
                __vector4 v3 = MakeVec3Zero(lbl_8326B558.v3);

                fn_8256E270(self, self->list->begin[idx], &v0, &v1, &v2, &v3, lbl_8326B558.f5c,
                            lbl_8326B558.f60, 0.0f);
                lbl_8326B558.f67 = 0;
                self->list->begin[lbl_8326B558.f08]->fb0 = lbl_8326B558.f0c;
            }
        }
        self->fb0 = lbl_8326B558.f20;
        self->f9c = lbl_8326B558.f00;
        {
            unsigned char b65 = lbl_8326B558.f65;
            unsigned char b64 = lbl_8326B558.f64;
            int n04 = lbl_8326B558.f04;
            lbl_8326B558.f66 = 0;
            self->fb9 = b65;
            self->fb8 = b64;
            self->fb4 = n04;
        }
    }

    fn_8256ED70(self, self->list->begin[self->f98], dt);
    fn_8256ED70(self, self->list->begin[self->f90], dt);
    fn_8256ED70(self, self->list->begin[self->f94], dt);

    for (i = 0; i < self->fb4; i++) {
        float h;
        fn_8256F4B0(self->list->begin[self->f98]);
        fn_8256F4B0(self->list->begin[self->f90]);
        fn_8256F4B0(self->list->begin[self->f94]);

        h = (self->v80.w + Vec3Dot(self->v10, self->v80)) - self->f20 - 1.5f;
        if (h <= 0.0f) {
            __vector4 delta = __vsubfp(self->v10, self->v30);
            if (self->f50 != 0) {
                float speed = Vec3Length(delta);
                if (speed > lbl_8326B558.f18 * dt) {
                    Node_8256F918 *n;
                    if (self->f08 > 0.0f) {
                        n = self->list->begin[self->f98];
                        if (Vec3Dot(delta, n->v80) < 0.0f) {
                            fn_8256F020(self, n);
                        } else {
                            fn_8256F148(self, n);
                        }
                    }
                    n = self->list->begin[self->f90];
                    if (Vec3Dot(delta, __vmulfp(n->v80, SplatFloat(&lbl_8326B558.f00))) < 0.0f) {
                        fn_8256F020(self, n);
                    } else {
                        fn_8256F148(self, n);
                    }
                    n = self->list->begin[self->f94];
                    if (Vec3Dot(delta, __vmulfp(n->v80, SplatFloat(&lbl_8326B558.f00))) < 0.0f) {
                        fn_8256F020(self, n);
                    } else {
                        fn_8256F148(self, n);
                    }
                } else {
                    if (self->f08 > 0.0f) {
                        fn_8256F1D8(self, self->list->begin[self->f98]);
                    }
                    fn_8256F1D8(self, self->list->begin[self->f90]);
                    fn_8256F1D8(self, self->list->begin[self->f94]);
                }
                if (self->f51 != 0) {
                    damp = fn_8256F6F8(self) * damp;
                }
            }
        }
    }

    invDt = 1.0f / dt;
    prevSpeed = Vec3Length(self->v40);
    newVel = __vmulfp(__vsubfp(self->v10, self->v30), SplatFloat(&invDt));
    self->v40 = newVel;
    if (Vec3Length(newVel) > prevSpeed) {
        self->v40 = __vmulfp(Vec3Normalize(newVel), SplatFloat(&prevSpeed));
    }
    self->v40 = __vmulfp(self->v40, SplatFloat(&damp));
}
