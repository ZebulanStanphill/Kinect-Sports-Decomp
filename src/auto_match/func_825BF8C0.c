#include "xdk/vectorintrinsics.h"

typedef struct Effect_825BF8C0 {
    char data[0xc];
} Effect_825BF8C0;

typedef struct Emitter_825BF8C0 {
    void *handle;
    char data[8];
} Emitter_825BF8C0;

typedef struct Sound_825BF8C0 {
    Effect_825BF8C0 loop; /* 0x0 */
    int looping;          /* 0xc */
    char pad10[4];
    float value; /* 0x14 */

    union {
        float f;
        unsigned int bits;
    } fade; /* 0x18 */

    int playing;              /* 0x1c */
    Emitter_825BF8C0 emitter; /* 0x20 */
    float volume;             /* 0x2c */
} Sound_825BF8C0;

typedef struct Clock_825BF8C0 {
    char pad0[0xb3c];
    float step; /* 0xb3c */
} Clock_825BF8C0;

extern const float lbl_821917A8[];

extern void fn_82552B50(void *effect, int stop);
extern int fn_825529B0(Emitter_825BF8C0 *emitter);
extern void fn_82535F50(void *handle, __vector4 *position);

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

void fn_825BF8C0(Sound_825BF8C0 *self, Clock_825BF8C0 *clock, __vector4 *position, __vector4 *velocity,
                 float value)
{
    __vector4 speed = Length3(*velocity);

    if (speed.x < lbl_821917A8[11] && self->looping != 0) {
        fn_82552B50(&self->loop, 1);
        self->looping = 0;
    }
    if (self->fade.bits != 0) {
        float left = self->fade.f - clock->step;

        self->fade.f = -left >= 0.0f ? 0.0f : left;
    }
    if (self->playing != 0) {
        Emitter_825BF8C0 *emitter = &self->emitter;

        if (fn_825529B0(emitter) != 0) {
            fn_82535F50(emitter->handle, position);
        } else {
            fn_82552B50(emitter, 1);
            self->volume = 0.0f;
            self->playing = 0;
        }
    }
    self->value = value;
}
