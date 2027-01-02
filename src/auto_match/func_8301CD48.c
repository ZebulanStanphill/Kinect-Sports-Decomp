#include "xdk/vectorintrinsics.h"

typedef unsigned char Bool;

typedef struct {
    char pad[0x160];
    float gains[2];
} Voice;

typedef struct {
    char pad[0x24];
    unsigned format;
} Sound;
typedef struct Context Context;

typedef struct {
    void *pad[9];
    void (*getGains)(Context *, float *);
} VTable;

struct Context {
    VTable *vt;
    char pad[0x68];
    Sound *sound;
    char pad70[0x6a];
    Bool flags;
};

typedef struct {
    int mode, count;
    char rest[40];
} Params;

typedef struct {
    char pad[0x2e];
    unsigned short flags;
} Bus;

typedef struct {
    __vector4 volumes[4];
} Gains;

extern __vector4 lbl_8217C380;
extern float lbl_831BC804, lbl_831BC808;
extern void fn_82FF1DC0(Context *, Params *);
extern void *fn_82FEF800(unsigned *, Context *);
extern Bool fn_83025288(void *);
extern void fn_8301F370(Context *, float *, Params *, unsigned, Gains *, Gains *, float *, Bool);
extern Bus *fn_82FEFD50(Context *);
extern void fn_83027BC0(Bus *, Context *, Gains *);

#define CHECK_SILENCE(group)                                                                                 \
    do {                                                                                                     \
        Gains *g = (group);                                                                                  \
        unsigned a, b;                                                                                       \
        __vector4 limit = __vspltw(__lvlx(&lbl_831BC804, 0), 0);                                             \
        __vector4 v = g->volumes[1];                                                                         \
        __vcmpgtfpR(g->volumes[0], limit, &a);                                                               \
        __vcmpgtfpR(__vperm(v, v, lbl_8217C380), limit, &b);                                                 \
        result = (a & b & 32) != 0;                                                                          \
    } while (0)

Bool fn_8301CD48(Voice *self, Context *ctx)
{
    Params params;
    Gains main[2], aux[2];
    unsigned key, mask, channels, i, n;
    float level;
    Bool hasAux, result, multi;
    Sound *sound;
    params.count = 0;
    fn_82FF1DC0(ctx, &params);
    ctx->vt->getGains(ctx, self->gains);
    sound = ctx->sound;
    if (params.mode == 1) {
        return !(self->gains[0] > lbl_831BC808 ||
                 ((sound->format & 0x20000) && self->gains[1] > lbl_831BC808));
    }
    channels = sound->format >> 14;
    mask = 0;
    if (channels & 0x3fff7u)
        mask = 4;
    mask |= channels & 8;
    hasAux = fn_83025288(fn_82FEF800(&key, ctx));
    fn_8301F370(ctx, self->gains, &params, mask, aux, main, &level, hasAux);
    if (ctx->flags & 2) {
        Bus *bus = fn_82FEFD50(ctx);
        fn_83027BC0(bus, ctx, main);
        return (bus->flags >> 9) & 1;
    }
    CHECK_SILENCE(main);
    if (result) {
        i = mask;
        n = 0;
        for (; i; i = (i - 1) & i)
            n++;
        multi = n > 1;
        if (multi)
            CHECK_SILENCE(main + 1);
        if (result && hasAux) {
            CHECK_SILENCE(aux);
            if (result && multi)
                CHECK_SILENCE(aux + 1);
        }
    }
    return result;
}
