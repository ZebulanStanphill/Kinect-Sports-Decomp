typedef struct Vec3_825D6CB0 {
    float x;
    float y;
    float z;
} Vec3_825D6CB0;

typedef struct Particle_825D6CB0 {
    Vec3_825D6CB0 position;
    float size;
    char track[0x10];
    float birth;
    float death;
} Particle_825D6CB0;

typedef struct Emitter_825D6CB0 {
    char pad0[0x28];
    unsigned int capacity;
    unsigned int next;
    char pad30[0x1c];
    float lastDeath;
    char pad50[0xe8];
    Particle_825D6CB0 *particles;
    char pad13C[0x84];
    unsigned char paused;
} Emitter_825D6CB0;

extern const float lbl_82192730[7];
extern unsigned int lbl_83265A28;

extern void fn_828F10B0(void *track, const float *keys, int count);

static __forceinline float RandomUnit_825D6CB0(void)
{
    union {
        unsigned int bits;
        float value;
    } u;

    lbl_83265A28 = lbl_83265A28 * 1664525 + 1013904223;
    u.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return u.value - 1.0f;
}

int fn_825D6CB0(Emitter_825D6CB0 *self, const Vec3_825D6CB0 *position, const Vec3_825D6CB0 *startColor,
                const Vec3_825D6CB0 *endColor, float minSize, float maxSize, float minLife, float maxLife,
                float startAlpha, float endAlpha, float now, float spacing)
{
    float keys[8];
    float x;
    float y;
    float z;
    unsigned int index;

    if (spacing != lbl_82192730[1] && now - spacing <= self->particles[self->next].death) {
        return -1;
    }
    if (self->paused) {
        return -1;
    }
    index = self->next;
    keys[0] = startColor->x;
    keys[1] = startColor->y;
    keys[2] = startColor->z;
    keys[3] = startAlpha;
    keys[4] = endColor->x;
    keys[5] = endColor->y;
    keys[6] = endColor->z;
    keys[7] = endAlpha;
    fn_828F10B0(self->particles[index].track, keys, 8);
    z = position->z;
    y = position->y;
    x = position->x;
    self->particles[index].position.x = x;
    self->particles[index].position.y = y;
    self->particles[index].position.z = z;
    self->particles[index].size = (maxSize - minSize) * RandomUnit_825D6CB0() + minSize;
    self->particles[index].birth = now;
    self->particles[index].death = (maxLife - minLife) * RandomUnit_825D6CB0() + minLife + now;
    if (self->particles[index].death > self->lastDeath) {
        self->lastDeath = self->particles[index].death;
    }
    self->next++;
    if (self->next == self->capacity) {
        self->next = 0;
    }
    return index;
}
