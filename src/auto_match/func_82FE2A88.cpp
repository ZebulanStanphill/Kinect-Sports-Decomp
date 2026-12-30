extern "C" const float unity_82FE2A88;
extern "C" const float lbl_82006848;
/* Allocates and initialises the band entries of a coder state, computes the per-band gain
   scale and the split tables, then initialises every band from them. Returns 1 on success,
   0x34 when the allocation fails, or the first failing band status. */

typedef struct Allocator_82FE2A88 Allocator_82FE2A88;

typedef struct AllocatorVtbl_82FE2A88 {
    void *slot0;
    void *(*alloc)(Allocator_82FE2A88 *self, unsigned int size);
} AllocatorVtbl_82FE2A88;

struct Allocator_82FE2A88 {
    const AllocatorVtbl_82FE2A88 *vtbl;
};

inline void *operator new(unsigned int, void *p)
{
    return p;
}

struct DelayLine_82FE2A88 {
    unsigned int size;
    void *buffer;
    unsigned int pos;

    DelayLine_82FE2A88() : size(0), buffer(0), pos(0)
    {
    }
};

struct Filter_82FE2A88 {
    float a;
    float b;
    float c;

    Filter_82FE2A88() : a(0.0f), b(0.0f), c(0.0f)
    {
    }
};

struct Band_82FE2A88 {
    DelayLine_82FE2A88 lines[4]; /* 0x00 */
    Filter_82FE2A88 filters[4];  /* 0x30 */
    DelayLine_82FE2A88 output;   /* 0x60 */
};

typedef struct Split_82FE2A88 {
    unsigned int v[4];
} Split_82FE2A88;

typedef struct Coder_82FE2A88 {
    char pad0[0xc0];
    float scale;        /* 0xc0 */
    unsigned int count; /* 0xc4 */
    unsigned int rate;  /* 0xc8 */
    char padcc[0x8];
    Band_82FE2A88 *bands; /* 0xd4 */
    char padd8[0xc];
    float e4; /* 0xe4 */
    float e8; /* 0xe8 */
    char padec[0x58];
    float f144; /* 0x144 */
    float f148; /* 0x148 */
    char pad14c[0x28];
    char params[0x2c]; /* 0x174 */
} Coder_82FE2A88;

extern "C" double sqrt(double x);
extern "C" void fn_82FDF728(float a, float b, unsigned int size, void *params, float *out);
extern "C" void fn_82FDFDC8(const float *in, unsigned int rate, unsigned int size, unsigned int *out);
extern "C" unsigned int fn_82FDF9E8(unsigned int count, void *params, float *out);
extern "C" int fn_82FE4D80(DelayLine_82FE2A88 *lines, Allocator_82FE2A88 *allocator, Split_82FE2A88 *split,
                           double a, double b, unsigned int rate);
extern "C" int fn_82FE41A0(DelayLine_82FE2A88 *line, Allocator_82FE2A88 *allocator, unsigned int value);

extern "C" int fn_82FE2A88(Coder_82FE2A88 *self, Allocator_82FE2A88 *allocator)
{
    unsigned int levels[16];
    float ratios[16];
    unsigned int split[64];
    float work[64];
    Split_82FE2A88 splits[16];
    unsigned int i;
    int status;

    self->bands = (Band_82FE2A88 *)allocator->vtbl->alloc(allocator, self->count * sizeof(Band_82FE2A88));
    if (self->bands == 0)
        return 0x34;

    for (i = 0; i < self->count; i++) {
        new (&self->bands[i]) Band_82FE2A88;
    }

    self->scale = unity_82FE2A88;
    if (self->count > 1)
        self->scale = self->scale / (float)sqrt((double)self->count);

    fn_82FDF728(self->f144, self->f148, self->count * 4, self->params, work);
    fn_82FDFDC8(work, self->rate, self->count * 4, split);

    for (i = 0; i < self->count; i++) {
        splits[i].v[0] = split[i];
        splits[i].v[1] = split[self->count + i];
        splits[i].v[2] = split[self->count * 2 + i];
        splits[i].v[3] = split[self->count * 3 + i];
    }

    /* The original ratio generator leaves its input count in r3 on every return. */
    unsigned int count = fn_82FDF9E8(self->count, self->params, ratios);
    i = 0;
    if (count)
        do {
            levels[i] = (unsigned int)(ratios[i] * (float)self->rate * lbl_82006848);
        } while (++i < self->count);
    i = 0;
    if (count)
        do {
            status = fn_82FE4D80(self->bands[i].lines, allocator, &splits[i], self->e4, self->e8, self->rate);
            if (status != 1)
                return status;
            status = fn_82FE41A0(&self->bands[i].output, allocator, levels[i]);
            if (status != 1)
                return status;
        } while (++i < self->count);
    return 1;
}
