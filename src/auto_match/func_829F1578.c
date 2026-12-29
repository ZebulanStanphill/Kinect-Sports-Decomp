#include "xdk/vectorintrinsics.h"

typedef struct Object_829F1578 {
    __vector4 position, previous, contact;
    char pad30[0x20];
    __vector4 motion[2];
    char pad70[8];
    float distance[2];
    int mode[2];
    float progress[2];
    char pad90[8];
    unsigned int grabFast, grabSlow, releaseFast, releaseSlow;
} Object_829F1578;

typedef struct Target_829F1578 {
    char pad00[0x40];
    __vector4 position;
    int pad50;
    Object_829F1578 *object;
    float distance;
    Object_829F1578 *held;
    __vector4 motion;
    float progress;
    int index, mode;
    unsigned int resetTime;
    int pad80;
    float threshold, limit;
    int pad8c;
    unsigned int cooldown;
    int active;
    char pad98[8];
} Target_829F1578;

typedef struct State_829F1578 {
    Target_829F1578 targets[2];
    char pad140[0x418 - 0x140];
    int disabled;
} State_829F1578;

extern void fn_829F4C80(float *, float, float);
extern int fn_829F1358(Object_829F1578 *, State_829F1578 *, Target_829F1578 *, int);
extern int fn_829F0FF0(Object_829F1578 *, Target_829F1578 *, unsigned int);
extern int fn_829F1508(Object_829F1578 *);

static __forceinline __vector4 normalize(__vector4 v)
{
    __vector4 d = __vmsum3fp(v, v);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 inv = __vrsqrtefp(d);
    __vector4 error = __vnmsubfp(__vmulfp(d, half), __vmulfp(inv, inv), half);
    inv = __vmaddfp(inv, error, inv);
    return __vsel(__vmulfp(v, inv), d, __vcmpeqfp(d, __vspltisw(0)));
}

int fn_829F1578(State_829F1578 *state, unsigned int elapsed)
{
    unsigned int i;
    if (!state)
        return 0x80070057;
    for (i = 0; i < 2; i++) {
        int time = state->targets[i].cooldown - elapsed;
        state->targets[i].cooldown = time > 0 ? time : 0;
    }
    if (!state->disabled) {
        for (i = 0; i < 2; i++) {
            Target_829F1578 *t = &state->targets[i];
            Object_829F1578 *o = t->object;
            if (o && !t->held && !t->cooldown && t->active) {
                if (o->distance[i] < t->threshold) {
                    if (o->mode[i] == 0)
                        fn_829F4C80(&o->progress[i], 1.0f, (float)elapsed / o->grabSlow);
                    else if (o->mode[i] == 1)
                        fn_829F4C80(&o->progress[i], 1.0f, (float)elapsed / o->grabFast);
                    else
                        goto reset;
                } else {
                reset:
                    fn_829F4C80(&o->progress[i], 0.0f, (float)elapsed / t->resetTime);
                }
                if (o->distance[t->index] < t->limit && o->progress[i] >= 1.0f) {
                    __vector4 dir = normalize(t->position);
                    __vector4 dot = __vmsum3fp(dir, o->previous);
                    float scale = o->previous.w / dot.x;
                    o->contact = __vmulfp(dir, __vspltw(__lvlx(&scale, 0), 0));
                    fn_829F1358(o, state, t, 2);
                }
            }
        }
        for (i = 0; i < 2; i++) {
            Target_829F1578 *t = &state->targets[i];
            Object_829F1578 *o = t->held;
            if (o) {
                fn_829F0FF0(o, t, elapsed);
                if (o->distance[i] > t->threshold || o->mode[i] == 4)
                    fn_829F4C80(&o->progress[i], 1.0f, (float)elapsed / o->releaseSlow);
                else if (o->mode[i] == 3)
                    fn_829F4C80(&o->progress[i], 1.0f, (float)elapsed / o->releaseFast);
                else
                    fn_829F4C80(&o->progress[i], 0.0f, (float)elapsed / t->resetTime);
                if (o->progress[i] >= 1.0f)
                    fn_829F1358(o, state, t, 1);
            }
        }
        for (i = 0; i < 2; i++) {
            Target_829F1578 *t = &state->targets[i];
            Object_829F1578 *o = t->held;
            if (!o)
                o = t->object;
            if (o) {
                t->mode = o->mode[t->index];
                t->motion = o->motion[t->index];
                t->progress = o->progress[i];
            } else {
                t->mode = 4;
                t->motion = __vspltisw(0);
                t->progress = 0.0f;
            }
        }
    } else {
        fn_829F1508(state->targets[0].held);
        fn_829F1508(state->targets[1].held);
    }
    return 0;
}
