#include "xdk/vectorintrinsics.h"

typedef struct LastHit_826260F0 {
    int pad0;
    unsigned char material; /* 0x4 */
    int flags;              /* 0x8 */
    int padC;
    __vector4 normal; /* 0x10 */
} LastHit_826260F0;

typedef struct Particle_826260F0 {
    char pad0[0x40];
    __vector4 velocity; /* 0x40 */
    float spin[3];      /* 0x50 */
    char pad5C[0x74 - 0x5c];
    float damping;     /* 0x74 */
    float spinDamping; /* 0x78 */
    char pad7C[0x90 - 0x7c];
    unsigned int flags; /* 0x90 */
} Particle_826260F0;

extern LastHit_826260F0 lbl_83274B10;
extern unsigned int lbl_83265A28;
extern const float lbl_8218E8E8;

static __forceinline float RandomRange_826260F0(float low, float high)
{
    union {
        unsigned int u;
        float f;
    } value;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    value.u = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return (high - low) * (value.f - 1.0f) + low;
}

void fn_826260F0(Particle_826260F0 *self)
{
    __vector4 velocity;
    __vector4 normal;
    __vector4 dot;
    LastHit_826260F0 *hit = &lbl_83274B10;

    if (hit->flags & 8) {
        self->velocity = __vmulfp(self->velocity, __vspltw(__lvlx(&self->damping, 0), 0));
    }
    if (self->flags & 4) {
        float spin;
        float speed = (self->spin[2] + self->spin[1]) + self->spin[0];
        speed *= lbl_8218E8E8;

        self->spin[0] = RandomRange_826260F0(-speed, speed);
        self->spin[1] = RandomRange_826260F0(-speed, speed);
        spin = RandomRange_826260F0(-speed, speed);
        self->flags |= 0x40;
        self->spin[2] = spin;
    } else {
        float spinDamping = self->spinDamping;

        self->spin[0] = self->spinDamping * self->spin[0];
        self->spin[1] = spinDamping * self->spin[1];
        self->spin[2] = self->spin[2] * spinDamping;
    }
    velocity = self->velocity;
    normal = hit->normal;
    dot = __vmsum3fp(velocity, normal);
    dot = __vaddfp(dot, dot);
    self->velocity = __vnmsubfp(dot, normal, velocity);
}
