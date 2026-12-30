#include "xdk/vectorintrinsics.h"

extern double fabs(double);
#pragma intrinsic(fabs)
extern double __fsel(double, double, double);
#pragma intrinsic(__fsel)

typedef struct RawSkel_82F56090 {
    unsigned char pad000[0xb0];
    __vector4 v0b0;
    unsigned char pad0c0[0x170 - 0xc0];
    __vector4 v170;
    __vector4 v180;
    __vector4 v190;
    __vector4 v1a0;
    __vector4 v1b0;
    __vector4 v1c0;
    __vector4 v1d0;
    __vector4 v1e0;
    unsigned char pad1f0[0x2d0 - 0x1f0];
    int tracked;
} RawSkel_82F56090;

typedef struct Input_82F56090 {
    RawSkel_82F56090 *skel;
    unsigned int f04;
    unsigned char *f08;
} Input_82F56090;

typedef struct OutSkel_82F56090 {
    unsigned char pad000[0xe0];
    __vector4 v0e0;
    __vector4 v0f0;
    __vector4 v100;
    __vector4 v110;
    __vector4 v120;
    __vector4 v130;
    __vector4 v140;
    __vector4 v150;
} OutSkel_82F56090;

typedef struct Self_82F56090 {
    unsigned int f00;
    unsigned int f04;
    unsigned int mode; /* 0x08 */
    int state;         /* 0x0c */
    __vector4 dA0;     /* 0x10 */
    __vector4 dA1;     /* 0x20 */
    __vector4 dA2;     /* 0x30 */
    int hasA;          /* 0x40 */
    float distA;       /* 0x44 */
    int flagA1;        /* 0x48 */
    int flagA2;        /* 0x4c */
    int flagA3;        /* 0x50 */
    float wA;          /* 0x54 */
    float tA;          /* 0x58 */
    unsigned int pad5c;
    __vector4 dB0; /* 0x60 */
    __vector4 dB1; /* 0x70 */
    __vector4 dB2; /* 0x80 */
    int hasB;      /* 0x90 */
    float distB;   /* 0x94 */
    int flagB1;    /* 0x98 */
    int flagB2;    /* 0x9c */
    int flagB3;    /* 0xa0 */
    float wB;      /* 0xa4 */
    float tB;      /* 0xa8 */
    unsigned int padac;
    float timer; /* 0xb0 */
    float diffX; /* 0xb4 */
    void *plane; /* 0xb8 */
} Self_82F56090;

extern const float lbl_82165D14;
extern const float lbl_82165D20;
extern const float lbl_82165D2C;
extern float fn_82F55DD0(Self_82F56090 *self, __vector4 pt);
extern void fn_82F557E0(Self_82F56090 *self, Input_82F56090 *in);
extern void fn_82F55F08(Self_82F56090 *self, Input_82F56090 *in, OutSkel_82F56090 *src);

static __forceinline __vector4 lerpVec_82F56090(__vector4 a, __vector4 b, const float *t)
{
    __vector4 s = __vspltw(__lvlx(t, 0), 0);
    return __vmaddfp(__vsubfp(b, a), s, a);
}

static __forceinline float clamp01_82F56090(float x)
{
    if (x > 1.0f) {
        return 1.0f;
    }
    return (float)__fsel(x, x, 0.0f);
}

int fn_82F56090(Self_82F56090 *self, Input_82F56090 *in, OutSkel_82F56090 *src, OutSkel_82F56090 *dst,
                float dt)
{
    float dA;
    float dB;
    int state;
    float tA;
    float tB;
    float wA;
    int ret;

    if (in->skel->tracked == 0) {
        return 0;
    }
    self->plane = in->f08 + 0x10;
    dA = fn_82F55DD0(self, in->skel->v1a0);
    self->distA = dA;
    dB = fn_82F55DD0(self, in->skel->v1e0);
    self->distB = dB;
    {
        int fA1 = (dA < lbl_82165D14) ? 1 : 0;
        float t1 = *(const volatile float *)&lbl_82165D14; /* volatile: force reload before stw */
        self->flagA1 = fA1;
        {
            int fB1 = (dB < t1) ? 1 : 0;
            float t2 = lbl_82165D14;
            self->flagB1 = fB1;
            {
                int fA2 = (dA < t2) ? 1 : 0;
                float t3 = lbl_82165D14;
                self->flagA2 = fA2;
                self->flagB2 = (dB < t3) ? 1 : 0;
                ret = 0;
            }
        }
    }
    self->flagA3 = (in->skel->v1a0.x > in->skel->v0b0.x) ? 1 : 0;
    self->flagB3 = (in->skel->v1e0.x < in->skel->v0b0.x) ? 1 : 0;
    self->diffX = (float)fabs(in->skel->v1a0.x - in->skel->v1e0.x);

    switch (self->mode) {
    case 0:
        fn_82F557E0(self, in);
        break;
    case 1:
        fn_82F55F08(self, in, src);
        break;
    }

    if (self->state != 0) {
        self->timer += dt;
        if (self->timer > lbl_82165D20) {
            self->state = 0;
            self->timer = 0.0f;
        }
    } else {
        {
            float *pTimer = &self->timer;
            *pTimer = 0.0f;
        }
    }

    if (self->state == 1) {
        self->tA = 0.0f;
    } else {
        self->tA = dt + self->tA;
    }
    if (self->state == 2) {
        self->tB = 0.0f;
    } else {
        self->tB = self->tB + dt;
    }
    state = self->state;

    tA = self->tA;
    self->wA = 1.0f - tA;
    wA = clamp01_82F56090(self->wA);
    self->wA = wA;

    tB = self->tB;
    self->wB = 1.0f - tB;
    self->wB = clamp01_82F56090(self->wB);

    if (state != 1 && tA > lbl_82165D2C) {
        self->dA0 = __vsubfp(in->skel->v180, in->skel->v170);
        self->dA1 = __vsubfp(in->skel->v190, in->skel->v180);
        self->dA2 = __vsubfp(in->skel->v1a0, in->skel->v190);
        self->hasA = 1;
    }
    if (state != 2 && tB > lbl_82165D2C) {
        self->dB0 = __vsubfp(in->skel->v1c0, in->skel->v1b0);
        self->dB1 = __vsubfp(in->skel->v1d0, in->skel->v1c0);
        self->dB2 = __vsubfp(in->skel->v1e0, in->skel->v1d0);
        self->hasB = 1;
    }

    if (self->hasA != 0 && wA != 0.0f) {
        __vector4 p1 = __vaddfp(src->v0e0, self->dA0);
        __vector4 p2 = __vaddfp(p1, self->dA1);
        __vector4 p3 = __vaddfp(p2, self->dA2);
        ret = 1;
        dst->v0f0 = lerpVec_82F56090(src->v0f0, p1, &self->wA);
        dst->v100 = lerpVec_82F56090(src->v100, p2, &self->wA);
        dst->v110 = lerpVec_82F56090(src->v110, p3, &self->wA);
    }
    if (self->hasB != 0 && self->wB != 0.0f) {
        __vector4 p1 = __vaddfp(src->v120, self->dB0);
        __vector4 p2 = __vaddfp(p1, self->dB1);
        __vector4 p3 = __vaddfp(p2, self->dB2);
        ret = 1;
        dst->v130 = lerpVec_82F56090(src->v130, p1, &self->wB);
        dst->v140 = lerpVec_82F56090(src->v140, p2, &self->wB);
        dst->v150 = lerpVec_82F56090(src->v150, p3, &self->wB);
    }
    return ret;
}
