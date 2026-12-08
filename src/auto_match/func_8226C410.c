typedef struct Particle_8226C410 {
    char pad0[0xc0];
    float angle;      /* 0xc0 */
    float size;       /* 0xc4 */
    float brightness; /* 0xc8 */
    char padCC[0x14];
    unsigned char active; /* 0xe0 */
    char padE1[0x3];
    unsigned int mask; /* 0xe4 */
    float target;      /* 0xe8 */
    char padEC[0x4];
} Particle_8226C410;

typedef struct Emitter_8226C410 {
    char pad0[0x40];
    Particle_8226C410 *particles; /* 0x40 */
    int count;                    /* 0x44 */
} Emitter_8226C410;

typedef struct Burst_8226C410 {
    char pad0[0xc];
    float sizeScale;     /* 0x0c */
    float minBrightness; /* 0x10 */
    float angleOffset;   /* 0x14 */
    unsigned int mask;   /* 0x18 */
} Burst_8226C410;

extern const float lbl_821CA45C[2];
extern unsigned int lbl_83265A28;
extern float fn_8280A580(float value);

static __forceinline float Random(float one)
{
    union {
        unsigned int bits;
        float value;
    } u;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    u.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return u.value - one;
}

static __forceinline float RandomScaled(float one, float scale)
{
    return Random(one) * scale;
}

static __forceinline float RandomRange(float one, float low, float high)
{
    return (high - low) * Random(one) + low;
}

void fn_8226C410(Emitter_8226C410 *self, Burst_8226C410 *burst)
{
    int i = 0;

    if (0 < self->count) {
        float one = lbl_821CA45C[1];
        do {
            if (self->particles[i].mask & burst->mask) {
                float *size;
                self->particles[i].angle = fn_8280A580(self->particles[i].angle);
                self->particles[i].target = self->particles[i].angle + burst->angleOffset;
                self->particles[i].size = RandomScaled(one, burst->sizeScale);
                size = &self->particles[i].size;
                *size = *size * *size;
                self->particles[i].brightness = RandomRange(one, burst->minBrightness, one);
                self->particles[i].active = 0;
            }
            i++;
        } while (i < self->count);
    }
}
