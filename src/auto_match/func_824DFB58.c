#include "xdk/vectorintrinsics.h"

double fabs(double);
#pragma intrinsic(fabs)
__vector4 __VMXGetReg(int n);

typedef struct Pair_824DFB58 {
    float a;
    float b;
} Pair_824DFB58;

typedef struct Window_824DFB58 {
    Pair_824DFB58 *begin; /* 0x00 */
    Pair_824DFB58 *end;   /* 0x04 */
    char pad08[0x10];     /* 0x08 */
    float val;            /* 0x18 */
    float time;           /* 0x1c */
    char pad20[0x18];     /* 0x20..0x37 (0x38 bytes) */
} Window_824DFB58;

typedef struct Input_824DFB58 {
    char pad0[0x30];
    __vector4 v30;    /* 0x30 */
    __vector4 v40;    /* 0x40 */
    char pad50[0x04]; /* 0x50 */
    float f54;        /* 0x54 */
    char pad58[0x08]; /* 0x58 */
    float f60;        /* 0x60 */
    float f64;        /* 0x64 */
    float f68;        /* 0x68 */
    char pad6c[0x24]; /* 0x6c */
    float f90;        /* 0x90 */
    char pad94[0x20]; /* 0x94 */
    float fb4;        /* 0xb4 */
    char padb8[0x08]; /* 0xb8 */
    float fc0;        /* 0xc0 */
    float fc4;        /* 0xc4 */
    int fc8;          /* 0xc8 */
} Input_824DFB58;

typedef struct Sub_824DFB58 Sub_824DFB58;

typedef struct SubVt_824DFB58 {
    void *f0;
    void (*update)(Sub_824DFB58 *self, Input_824DFB58 *input, float dt);
} SubVt_824DFB58;

struct Sub_824DFB58 {
    SubVt_824DFB58 *vt;
    char pad04[0x3c]; /* 0x40 bytes */
};

typedef struct Cfg_824DFB58 {
    int enabled;      /* 0x00 */
    float f04;        /* 0x04 */
    float f08;        /* 0x08 */
    float f0c;        /* 0x0c */
    float f10;        /* 0x10 */
    float f14;        /* 0x14 */
    float f18;        /* 0x18 */
    char pad1c[0x10]; /* 0x1c */
    float f2c;        /* 0x2c */
} Cfg_824DFB58;

typedef struct Self_824DFB58 {
    Cfg_824DFB58 *cfg;     /* 0x00 */
    int side;              /* 0x04 */
    int triggered;         /* 0x08 */
    int pad0c;             /* 0x0c */
    Window_824DFB58 buf10; /* 0x10..0x47 */
    Window_824DFB58 buf48; /* 0x48..0x7f */
    Window_824DFB58 buf80; /* 0x80..0xb7 */
    Window_824DFB58 bufB8; /* 0xb8..0xef */
    Sub_824DFB58 subF0;    /* 0xf0..0x12f */
    Sub_824DFB58 sub130;   /* 0x130..0x16f */
} Self_824DFB58;

extern void fn_824DF3E0(Window_824DFB58 *w);
extern void fn_824DF2E8(Window_824DFB58 *w, double val);
extern void fn_824DF378(Window_824DFB58 *w);
extern float fn_828095F8(float x);

static __forceinline int WindowHasData(Window_824DFB58 *w)
{
    return (unsigned int)(w->end - w->begin) > 0;
}

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

void fn_824DFB58(Self_824DFB58 *self, float dt, Input_824DFB58 *input)
{
    Cfg_824DFB58 *cfg;
    float threshHigh;
    float threshLow;
    float diffZ;
    int c1, c2, c3, c4, c5, c6, c7, c8;
    float scale;
    __vector4 dir;
    __vector4 dot;
    float angle;
    int ok;

    if (self->cfg->enabled == 0) {
        return;
    }

    self->subF0.vt->update(&self->subF0, input, dt);
    self->sub130.vt->update(&self->sub130, input, dt);

    cfg = self->cfg;
    threshHigh = cfg->f18 * input->f54;
    threshLow = cfg->f0c * input->f54;
    self->buf10.time = dt + self->buf10.time;
    fn_824DF3E0(&self->buf10);
    {
        double ax = fabs(input->v30.vector4_f32[0]);
        fn_824DF2E8(&self->buf10, ax);
    }

    if (input->fc8 == 0) {
        self->buf48.time += dt;
        fn_824DF3E0(&self->buf48);
        fn_824DF2E8(&self->buf48, input->v30.vector4_f32[1]);
    } else {
        fn_824DF378(&self->buf48);
    }

    self->buf80.time = dt + self->buf80.time;
    fn_824DF3E0(&self->buf80);
    fn_824DF2E8(&self->buf80, input->fb4);

    {
        float dz = input->f68 - input->v30.vector4_f32[2];
        self->bufB8.time += dt;
        diffZ = (float)fabs(dz);
        fn_824DF3E0(&self->bufB8);
        fn_824DF2E8(&self->bufB8, diffZ);
    }

    if (self->side == 1) {
        c1 = (input->v30.vector4_f32[0] > input->f60 && input->v30.vector4_f32[0] < input->f90) ? 1 : 0;
    } else {
        c1 = (input->v30.vector4_f32[0] < input->f60 && input->v30.vector4_f32[0] > input->f90) ? 1 : 0;
    }

    cfg = self->cfg;
    scale = input->fc0;
    c2 = (diffZ > cfg->f04 * scale) ? 1 : 0;
    c3 = (diffZ < cfg->f08 * scale) ? 1 : 0;
    c4 = (input->v30.vector4_f32[1] > threshHigh) ? 1 : 0;
    c5 = (WindowHasData(&self->buf48) && self->buf48.val < threshLow) ? 1 : 0;
    c6 = (self->buf80.val > cfg->f14) ? 1 : 0;
    c7 = (self->buf10.val < cfg->f10 * scale) ? 1 : 0;

    dir = Normalize3(__vsubfp(input->v30, input->v40));
    dot = __vmsum3fp(__VMXGetReg(72), dir);
    angle = fn_828095F8(dot.vector4_f32[0]);
    c8 = (angle < self->cfg->f2c) ? 1 : 0;

    ok = (c1 && c2 && c3 && c4 && c5 && c6 && c7 && c8) ? 1 : 0;
    self->triggered = ok;
    if (ok != 0) {
        fn_824DF378(&self->buf10);
        fn_824DF378(&self->buf48);
        fn_824DF378(&self->buf80);
    }
}
