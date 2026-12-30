#include "xdk/vectorintrinsics.h"

extern double fabs(double);
#pragma intrinsic(fabs)

static __forceinline float fabsf_in(float x)
{
    return (float)fabs((double)x);
}

typedef struct SubObj824DF020 SubObj824DF020;

typedef struct SubObj824DF020Vtable {
    void *fn0;
    void (*update)(SubObj824DF020 *self, void *ctx, float dt);
} SubObj824DF020Vtable;

struct SubObj824DF020 {
    const SubObj824DF020Vtable *vtable;
    unsigned char pad[0x1c];
};

typedef struct HistPair824DF020 {
    unsigned int a;
    unsigned int b;
} HistPair824DF020;

typedef struct Hist824DF020 {
    HistPair824DF020 *begin;
    HistPair824DF020 *end;
} Hist824DF020;

typedef struct Cfg824DF020 {
    int enabled;
    float f04;
    float f08;
    float f0c;
    float f10;
} Cfg824DF020;

typedef struct Obj824DF020 {
    int mode;
    unsigned int pad04;
    Hist824DF020 hist;
    unsigned char pad10[0x10];
    float f20;
    float timer;
    unsigned char pad28[0x18];
    int flag40;
    Cfg824DF020 *cfg;
    unsigned int state;
    SubObj824DF020 sub1;
    SubObj824DF020 sub2;
} Obj824DF020;

typedef struct Ctx824DF020 {
    unsigned int pad00;
    float f04;
    unsigned char pad08[0x28];
    float f30;
    unsigned int pad34;
    float f38;
    unsigned char pad3c[0x14];
    float f50;
    unsigned char pad54[0x0c];
    __vector4 vec60;
    unsigned char pad70[0x20];
    __vector4 vec90;
    unsigned char pada0[0x20];
    float fc0;
} Ctx824DF020;

extern void fn_824DF2E8(Hist824DF020 *, float);
extern void fn_824DF378(Hist824DF020 *);
extern void fn_824DF3E0(Hist824DF020 *);

static __forceinline float Vec3Length(__vector4 v)
{
    __vector4 zero = __vspltisw(0);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 dot = __vmsum3fp(v, v);
    __vector4 rsq = __vrsqrtefp(dot);
    __vector4 isZero = __vcmpeqfp(dot, zero);
    __vector4 halfDot = __vmulfp(dot, half);
    __vector4 rsqSq = __vmulfp(rsq, rsq);
    __vector4 refine = __vnmsubfp(halfDot, rsqSq, half);
    __vector4 rsq1 = __vmaddfp(rsq, refine, rsq);
    __vector4 len = __vmulfp(dot, rsq1);
    __vector4 res = __vsel(len, dot, isZero);
    return res.x;
}

static __forceinline void SubUpdate(SubObj824DF020 *s, Ctx824DF020 *ctx, float dt)
{
    s->vtable->update(s, ctx, dt);
}

void fn_824DF020(Obj824DF020 *self, float dt, Ctx824DF020 *ctx)
{
    SubUpdate(&self->sub1, ctx, dt);
    SubUpdate(&self->sub2, ctx, dt);

    switch (self->state) {
    case 0:
        if (self->cfg->enabled != 0) {
            Hist824DF020 *hist = &self->hist;
            float base;
            float thresh;
            int cond1;
            int cond2;
            int cond3;

            self->timer += dt;
            fn_824DF3E0(hist);

            base = ctx->f50;
            thresh = self->cfg->f10 * Vec3Length(__vsubfp(ctx->vec60, ctx->vec90));

            if (self->mode == 1) {
                if (ctx->f30 < base) {
                    fn_824DF2E8(hist, fabsf_in(ctx->f30));
                }
                cond1 = ctx->f30 > base + thresh;
            } else {
                if (ctx->f30 > base) {
                    fn_824DF2E8(hist, fabsf_in(ctx->f30));
                }
                cond1 = ctx->f30 < base - thresh;
            }

            if (ctx->f04 < self->cfg->f0c * ctx->fc0) {
                fn_824DF378(hist);
            }

            cond2 = ((unsigned int)(hist->end - hist->begin) > 0) && self->f20 > self->cfg->f08 * ctx->fc0;
            cond3 = fabsf_in(ctx->vec60.z - ctx->f38) > self->cfg->f04 * ctx->fc0;
            self->flag40 = cond1 && cond2 && cond3;
        }
        break;
    case 1:
        self->flag40 = 0;
        if (ctx->f04 < self->cfg->f0c * ctx->fc0) {
            self->state = 0;
        }
        break;
    }
}
