typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Tuning_823C0C80 {
    char pad0[0x50];
    __vector4 sweepEnd; /* 0x50 */
    char pad60[0x40];
    float width;        /* 0xa0 */
    char pada4[4];
    float depth;        /* 0xa8 */
    char padac[0x1d4];
    float reach;        /* 0x280 */
    char pad284[0x638];
    float scale;        /* 0x8bc */
    char pad8c0[0x300];
    __vector4 sweepStart; /* 0xbc0 */
} Tuning_823C0C80;

typedef struct Body_823C0C80 {
    char pad0[4];
    __vector4 *position; /* 0x4 */
} Body_823C0C80;

typedef struct Self_823C0C80 {
    char pad0[0x1c];
    Body_823C0C80 *body; /* 0x1c */
    char pad20[0x264];
    void *volumes[1];    /* 0x284 */
    char pad288[0xac8];
    unsigned char inside;   /* 0xd50 */
    unsigned char leaving;  /* 0xd51 */
    unsigned char entered;  /* 0xd52 */
    char padd53[0x1d];
    __vector4 entryPoint;   /* 0xd70 */
    char padd80[0x90];
    Tuning_823C0C80 *tuning; /* 0xe10 */
} Self_823C0C80;

extern void fn_8255C890(void *volume, __vector4 *min, __vector4 *max);
extern int fn_823C2BC0(Self_823C0C80 *self, float radius, const __vector4 *position, __vector4 *hit,
                       int *found, __vector4 sweepStart, __vector4 sweepEnd);
extern int fn_8253A918(const void *point, const __vector4 *lo, const __vector4 *hi);

static __forceinline float HalfExtent(Tuning_823C0C80 *tuning)
{
    float depth = tuning->depth * tuning->scale;
    float width = tuning->width * tuning->scale;

    return width - depth >= 0.0f ? width : depth;
}

int fn_823C0C80(Self_823C0C80 *self, int index)
{
    __vector4 position;
    __vector4 hit;
    __vector4 min;
    __vector4 max;
    int found;
    Tuning_823C0C80 *tuning;
    float width;
    float depth;

    position = *self->body->position;
    fn_8255C890(self->volumes[index], &min, &max);
    tuning = self->tuning;
    width = tuning->width * tuning->scale;
    depth = tuning->depth * tuning->scale;
    if (min.vector4_f32[2] > position.vector4_f32[2]) {
        max.vector4_f32[2] = (width - depth >= 0.0f ? width : depth) * tuning->reach + 0.01f + min.vector4_f32[2];
    } else {
        min.vector4_f32[2] = max.vector4_f32[2] - ((width - depth >= 0.0f ? width : depth) * tuning->reach + 0.01f);
    }
    if (fn_823C2BC0(self, HalfExtent(tuning) * tuning->reach, &position, &hit, &found, tuning->sweepStart,
                    tuning->sweepEnd) != 0 &&
        found != 0 && fn_8253A918(&position, &min, &max) != 0) {
        self->leaving = 0;
        self->inside = 0;
        self->entered = 1;
        self->entryPoint = position;
        return 1;
    }
    return 0;
}
