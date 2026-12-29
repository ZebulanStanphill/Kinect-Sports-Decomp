#include "xdk/vectorintrinsics.h"

typedef struct Sounds_825C1138 {
    float timer;
    int active;
    float amount;
    float duration;
    char pad10[0x6c];
} Sounds_825C1138;

typedef struct Owner_825C1138 {
    char pad0[0xc];
    Sounds_825C1138 *sounds;
    char pad10[0x50];
    float elapsed;
} Owner_825C1138;

typedef struct Input_825C1138 {
    char pad0[0x10];
    int enabled;
    float depth;
    float amount;
    char pad1c[8];
    int active;
} Input_825C1138;

typedef struct Time_825C1138 {
    char pad0[0xb3c];
    float delta;
} Time_825C1138;

typedef struct Tuning_825C1138 {
    char pad0[0xd0];
    float threshold;
    char padD4[0x24];
    float lowMax, lowMin;
    float highMax, highMin;
} Tuning_825C1138;

extern Tuning_825C1138 lbl_831D4558;
extern Sounds_825C1138 *fn_82522DF8(unsigned int);
extern void fn_825C1660(Sounds_825C1138 *);
extern void fn_825C1380(Sounds_825C1138 *, __vector4, __vector4);
extern void fn_825C1570(Sounds_825C1138 *, __vector4, float, int);
extern void fn_825C1498(Sounds_825C1138 *, float, int);

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    mask = __vcmpeqfp(d, zero);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

void fn_825C1138(Owner_825C1138 *self, Input_825C1138 *input, Time_825C1138 *time, int stop,
                 __vector4 position, __vector4 velocity)
{
    float delta = time->delta;
    Sounds_825C1138 *sounds;
    int active;
    float depth;

    if (!input->enabled || delta <= 0.0f) {
        return;
    }
    sounds = self->sounds;
    active = input->active;
    if (!sounds) {
        if (!active) {
            self->elapsed += delta;
            return;
        }
        sounds = self->sounds = fn_82522DF8(sizeof(Sounds_825C1138));
        if (!sounds) {
            return;
        }
    }
    depth = input->depth;
    sounds->amount = input->amount;
    if (active) {
        sounds->timer = 1.0f;
    } else {
        sounds->timer = sounds->timer > delta ? sounds->timer - delta : 0.0f;
    }

    if (stop || depth < lbl_831D4558.threshold) {
        fn_825C1660(sounds);
    } else if (sounds->timer == 1.0f) {
        __vector4 length = Length3(velocity);
        float maxSpeed = depth < lbl_831D4558.threshold ? lbl_831D4558.lowMax : lbl_831D4558.highMax;
        float minSpeed = depth < lbl_831D4558.threshold ? lbl_831D4558.lowMin : lbl_831D4558.highMin;
        if (length.x <= maxSpeed && length.x < minSpeed) {
            fn_825C1660(sounds);
        }
    } else if (sounds->timer == 0.0f) {
        fn_825C1660(sounds);
    }

    if (!stop && depth < lbl_831D4558.threshold) {
        if (!active) {
            self->elapsed += delta;
            sounds->duration = 0.0f;
        } else {
            sounds->duration = self->elapsed * 20.0f;
            self->elapsed = 0.0f;
        }
    }
    fn_825C1380(sounds, position, velocity);
    fn_825C1570(sounds, position, delta, stop);
    fn_825C1498(sounds, delta, stop);
    sounds->active = active;
}
