typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vaddfp(__vector4 a, __vector4 b);

typedef struct Owner_8261A518 {
    char pad000[0xa0];
    __vector4 position; /* 0x0a0 */
    char pad0b0[0x190 - 0xb0];
    int sparking; /* 0x190 */
} Owner_8261A518;

typedef struct Target_8261A518 {
    int unk0;
    Owner_8261A518 *owner; /* 0x04 */
} Target_8261A518;

typedef struct SoundDef_8261A518 {
    char pad00[0x1c];
    char cue[1]; /* 0x1c */
} SoundDef_8261A518;

typedef struct World_8261A518 {
    char pad000[0xb8];
    SoundDef_8261A518 *soundDef; /* 0x0b8 */
    char pad0bc[0x84c - 0xbc];
    char sounds[1]; /* 0x84c */
} World_8261A518;

typedef struct Sparks_8261A518 {
    int unk00;
    Owner_8261A518 *owner; /* 0x04 */
    char pad08[0x14 - 0x08];
    int intermittent;        /* 0x14 */
    World_8261A518 *world;   /* 0x18 */
    unsigned char active;    /* 0x1c */
    Target_8261A518 *target; /* 0x20 */
    float phase;             /* 0x24 */
    float intensity;         /* 0x28 */
    float offsetsA[8];       /* 0x2c */
    float offsetsB[8];       /* 0x4c */
    float burstTime;         /* 0x6c */
    float pauseTime;         /* 0x70 */
    float burstAge;          /* 0x74 */
    float cycle;             /* 0x78 */
    char sound[1];           /* 0x7c */
} Sparks_8261A518;

extern unsigned int lbl_83265A28;

extern int fn_825529B0(void *sound);
extern void fn_82552B50(void *sound, int fade);
extern int fn_82552720(void *sounds, void *sound, void *cue, void *a, int b, void *position, void *c);

static __forceinline unsigned int NextRandom(void)
{
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    return lbl_83265A28;
}

static __forceinline float RandomUnit(void)
{
    union {
        unsigned int bits;
        float value;
    } random;

    random.bits = (NextRandom() & 0x7fffff) | 0x3f800000;
    return random.value - 1.0f;
}

static __forceinline float RandomRange(float lo, float hi)
{
    return lo + RandomUnit() * (hi - lo);
}

static __forceinline __vector4 Replicate(float s)
{
    return __vspltw(__lvlx(&s, 0), 0);
}

static __forceinline float Min(float a, float b)
{
    return b - a >= 0.0f ? a : b;
}

static __forceinline float ClampOne(float v)
{
    return v - 1.0f >= 0.0f ? 1.0f : v;
}

unsigned char fn_8261A518(Sparks_8261A518 *self, float dt)
{
    unsigned char active;
    char *sounds;
    char *cue;
    __vector4 position;
    float intensity;
    float cycle;
    float pause;
    int i;

    if (self->target != 0) {
        if (self->intermittent == 0 || self->burstTime > 0.0f) {
            self->phase = RandomUnit();
            intensity = RandomRange(0.3f, 0.7f);
            self->intensity = intensity;
            if (self->intermittent != 0) {
                self->burstAge = self->burstAge + dt;
                self->intensity = ClampOne(Min(self->burstTime, self->burstAge) * 6.0f) * intensity;
            }
            for (i = 0; i < 8; i++) {
                self->offsetsA[i] = RandomRange(-1.0f, 1.0f);
                self->offsetsB[i] = RandomRange(-1.0f, 1.0f);
            }
            cycle = dt * 1.5f + self->cycle;
            self->cycle = cycle;
            if (cycle >= 1.0f) {
                self->cycle = cycle - 1.0f;
            }
            active = 1;
            self->owner->sparking = 1;
            self->burstTime = self->burstTime - dt;
        } else {
            if (!(self->pauseTime > dt)) {
                self->burstTime = RandomRange(0.6f, 2.0f);
                pause = RandomRange(1.0f, 5.0f);
                sounds = self->world->sounds;
                self->burstAge = 0.0f;
                self->pauseTime = pause;
                if (sounds != 0) {
                    if (fn_825529B0(self->sound) == 0) {
                        cue = self->world->soundDef->cue;
                        position = __vmulfp(__vaddfp(self->owner->position, self->target->owner->position),
                                            Replicate(0.5f));
                        fn_82552720(sounds, self->sound, cue, 0, 0, &position, 0);
                    }
                }
            } else {
                self->pauseTime = self->pauseTime - dt;
                if (fn_825529B0(self->sound) != 0) {
                    fn_82552B50(self->sound, 1);
                }
            }
            active = 0;
        }
        self->active = active;
    }
    return self->active;
}
