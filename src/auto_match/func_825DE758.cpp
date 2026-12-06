#include "xdk/vectorintrinsics.h"

struct Orbit_825DE758 {
    char pad0[0x20];
    __vector4 origin; /* 0x20 */
    float range;      /* 0x30 */
    float angle;      /* 0x34 */
    float distance;   /* 0x38 */
    char pad3C[0x50 - 0x3c];
};

struct Camera_825DE758 {
    char pad0[0x40];
    Orbit_825DE758 orbit; /* 0x40 */
    char pad90[0xf20 - 0x90];
    int blending; /* 0xf20 */
    char padF24[0xf28 - 0xf24];
    int locked; /* 0xf28 */
    int mode;   /* 0xf2c */
};

struct Anchor_825DE758 {
    char pad0[0xd0];
    __vector4 velocity; /* 0xd0 */
};

struct Shot_825DE758 {
    char pad0[0x1ac];
    Anchor_825DE758 *anchor; /* 0x1ac */
    char pad1B0[0x220 - 0x1b0];
    int view; /* 0x220 */
    char pad224[0x310 - 0x224];
    int flags; /* 0x310 */
    char pad314[0x3f0 - 0x314];
    __vector4 target;   /* 0x3f0 */
    __vector4 velocity; /* 0x400 */
    __vector4 up;       /* 0x410 */
    __vector4 forward;  /* 0x420 */
};

extern "C" {
__vector4 fn_8255A1C8(__vector4 pos, float pitch, float yaw, float distance);
void *XMemCpy(void *dst, const void *src, unsigned int size);
}

inline const __vector4 &ZeroVector_825DE758()
{
    static __vector4 zero = __VMXGetReg(77);

    return zero;
}

static __forceinline int IsOverhead_825DE758(const Shot_825DE758 *shot, int overhead)
{
    return overhead != 0 ? 1 : shot->view == 2;
}

static __forceinline __vector4 Eye_825DE758(const Orbit_825DE758 *orbit)
{
    float distance = orbit->distance;
    float range = orbit->range;

    return fn_8255A1C8(orbit->origin, range, orbit->angle, distance);
}

extern "C" void fn_825DE758(Shot_825DE758 *self, Camera_825DE758 *camera, const __vector4 *target,
                            const __vector4 *forward, const __vector4 *up, Orbit_825DE758 *orbit, float time)
{
    int overhead;
    int mode;
    __vector4 velocity;
    __vector4 scale;
    float rate;

    self->target = *target;
    overhead = self->flags & 0x100;
    self->forward = *forward;
    self->up = *up;
    mode = IsOverhead_825DE758(self, overhead);
    if (camera->locked == 0 && camera->blending == 0 && camera->mode == mode) {
        if (IsOverhead_825DE758(self, overhead) && self->anchor != 0) {
            velocity = self->anchor->velocity;
        } else {
            velocity = __vsubfp(*target, Eye_825DE758(&camera->orbit));
            rate = 1.0f / time;
            scale = __vspltw(__lvlx(&rate, 0), 0);
            velocity = __vmulfp(velocity, scale);
        }
    } else {
        velocity = ZeroVector_825DE758();
    }
    self->velocity = velocity;
    XMemCpy(&camera->orbit, orbit, sizeof(Orbit_825DE758));
}
