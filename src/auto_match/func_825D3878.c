#include "xdk/vectorintrinsics.h"

typedef struct Anchor_825D3878 {
    char pad0[0x50];
    __vector4 position; /* 0x50 */
} Anchor_825D3878;

typedef struct Sample_825D3878 {
    __vector4 position; /* 0x00 */
    __vector4 velocity; /* 0x10 */
    float age;          /* 0x20 */
    float energy;       /* 0x24 */
    unsigned int color; /* 0x28 */
    char pad2c[0x4];
} Sample_825D3878;

typedef struct Particle_825D3878 {
    char pad0[0x18];
    float width;        /* 0x18 */
    float height;       /* 0x1c */
    __vector4 position; /* 0x20 */
    char pad30[0x20];
    __vector4 velocity;         /* 0x50 */
    Sample_825D3878 samples[2]; /* 0x60 */
    unsigned int flags;         /* 0xc0 */
    char padc4[0x8];
    unsigned int color; /* 0xcc */
    char padd0[0x4];
    float gravity; /* 0xd4 */
    char padd8[0x4];
    float lifetime;   /* 0xdc */
    float fadeStart;  /* 0xe0 */
    float age;        /* 0xe4 */
    float energy;     /* 0xe8 */
    float decay;      /* 0xec */
    float decayScale; /* 0xf0 */
    char padf4[0x8];
    Anchor_825D3878 *anchor; /* 0xfc */
    int alpha;               /* 0x100 */
} Particle_825D3878;

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

static __forceinline float Select(float test, float a, float b)
{
    return test >= 0.0f ? a : b;
}

int fn_825D3878(Particle_825D3878 *self, float dt, int slot)
{
    float age;
    float energy;
    float faded;
    float elapsed;
    float range;
    __vector4 anchor;
    Sample_825D3878 *sample;

    age = self->age + dt;
    self->age = age;
    if (!(age < self->lifetime)) {
        return 1;
    }
    energy = self->decayScale * self->decay * dt + self->energy;
    self->energy = energy;
    if (!(energy > 0.0f)) {
        return 1;
    }
    if (self->anchor != 0) {
        anchor = self->anchor->position;
        self->position.vector4_f32[0] = anchor.vector4_f32[0];
        self->position.vector4_f32[2] = anchor.vector4_f32[2];
    } else {
        self->velocity.vector4_f32[1] = self->gravity * dt + self->velocity.vector4_f32[1];
        self->position = __vmaddfp(self->velocity, Replicate(dt), self->position);
    }
    if ((self->flags & 2) == 0) {
        self->height = energy * 1200.0f;
        self->width = energy * 0.75f;
    }
    elapsed = age - self->fadeStart;
    range = self->lifetime - self->fadeStart;
    faded = Select(elapsed, elapsed, 0.0f) / range;
    self->color = (self->color & 0x00ffffff) |
                  ((unsigned int)(unsigned char)((1.0f - faded) * (float)self->alpha) << 24);
    self->samples[slot].position = self->position;
    self->samples[slot].velocity = self->velocity;
    self->samples[slot].energy = self->energy;
    self->samples[slot].age = self->age;
    self->samples[slot].color = self->color;
    return 0;
}
