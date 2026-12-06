#include "xdk/vectorintrinsics.h"

typedef struct Emitter_825B9428 {
    int next;                          /* 0x00 */
    struct Emitter_825B9428 *previous; /* 0x04 */
    float nearDistance;                /* 0x08 */
    float farDistance;                 /* 0x0c */
    __vector4 position;                /* 0x10 */
    float minimum;                     /* 0x20 */
    char pad24[0x34 - 0x24];
    float volume; /* 0x34 */
    float scale;  /* 0x38 */
    char pad3c[0x84 - 0x3c];
    unsigned char mode;       /* 0x84 */
    unsigned char type;       /* 0x85 */
    unsigned char positional; /* 0x86 */
    unsigned char flags;      /* 0x87 */
    char pad88[0x90 - 0x88];
} Emitter_825B9428;

typedef struct EmitterList_825B9428 {
    int next;                   /* 0x00 */
    Emitter_825B9428 *previous; /* 0x04 */
    int paused;                 /* 0x08 */
} EmitterList_825B9428;

double __fsel(double a, double b, double c);
extern EmitterList_825B9428 lbl_83270090;
extern float fn_82539560(float value, float low, float high, float lowResult, float highResult);
extern void fn_825B97F0(unsigned char type, const __vector4 *listener, void *context, float volume);

static __forceinline __vector4 Length3(__vector4 v)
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
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

void fn_825B9428(const __vector4 *listener, void *context)
{
    Emitter_825B9428 *emitter;
    __vector4 origin;
    __vector4 offset;
    __vector4 length;
    float falloff;

    if (lbl_83270090.paused != 0) {
        return;
    }
    origin = *listener;
    if (lbl_83270090.previous == 0) {
        return;
    }
    emitter = lbl_83270090.previous;
    do {
        if (emitter->positional != 0) {
            offset = __vsubfp(origin, emitter->position);
            length = Length3(offset);
            falloff = fn_82539560(length.x, emitter->nearDistance, emitter->farDistance, 1.0f, 0.0f);
            falloff = (float)__fsel(falloff - emitter->minimum, falloff, emitter->minimum);
            if (falloff == 0.0f) {
                continue;
            }
        } else {
            falloff = 1.0f;
        }
        switch (emitter->mode) {
        case 0:
            break;
        case 1:
        case 2:
            fn_825B97F0(emitter->type, listener, context, emitter->volume * falloff);
            break;
        case 3:
        case 4:
            fn_825B97F0(emitter->type, listener, context, emitter->scale * emitter->volume * falloff);
            break;
        }
    } while ((emitter = emitter->previous) != 0);
}
