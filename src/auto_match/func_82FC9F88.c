typedef struct Allocator_82FC9F88 Allocator_82FC9F88;

typedef struct AllocatorVtbl_82FC9F88 {
    void (*Release)(Allocator_82FC9F88 *self);
    void *(*Alloc)(Allocator_82FC9F88 *self, unsigned int size);
} AllocatorVtbl_82FC9F88;

struct Allocator_82FC9F88 {
    const AllocatorVtbl_82FC9F88 *vtbl;
};

typedef struct Sample2_82FC9F88 {
    float left;
    float right;
} Sample2_82FC9F88;

typedef struct Reverb_82FC9F88 {
    unsigned int sampleRate;
    unsigned int minCombLength;
    float *combBuffer;
    unsigned int combBufferSize;
    float *combStart[16];
    float *combEnd[16];
    float *combPos[16];
    unsigned int combLength[16];
    unsigned int m110[32];
    unsigned int allpassLength[8];
    Sample2_82FC9F88 *allpassBuffer;
    unsigned int allpassBufferSize;
    Sample2_82FC9F88 *allpassStart[8];
    Sample2_82FC9F88 *allpassEnd[8];
    Sample2_82FC9F88 *allpassPos[8];
} Reverb_82FC9F88;

static const float kT0[8] = {0.012608f, 0.01f, 0.0077324f, 0.005102f, 1.0f, 1.0f, 1.0f, 1.0f};
static const float kCombTimes[16] = {
    0.025306f,     0.026939f,     0.028957f,     0.030748f,     0.032245f,     0.03381f,
    0.035306f,     0.036667f,     0.0258275419f, 0.0274605416f, 0.0294785406f, 0.0312695429f,
    0.0327665433f, 0.0343315415f, 0.0358275399f, 0.0371885411f,
};
static const float kAllpassTimes[8] = {
    0.012608f, 0.01f, 0.0077324f, 0.005102f, 0.0131295417f, 0.0105215423f, 0.00825394224f, 0.00562354177f,
};

extern unsigned int fn_82FC9E88(unsigned int length);
extern void *memset(void *dst, int value, unsigned int size);

int fn_82FC9F88(Reverb_82FC9F88 *self, Allocator_82FC9F88 *allocator, unsigned int sampleRate,
                unsigned int minCombLength)
{
    unsigned int total;
    unsigned int i;

    self->sampleRate = sampleRate;
    self->minCombLength = minCombLength;

    total = 0;
    for (i = 0; i < 16; i++) {
        unsigned int length = fn_82FC9E88((unsigned int)((float)self->sampleRate * kCombTimes[i]));
        if (length < self->minCombLength) {
            length = self->minCombLength;
        }
        self->combLength[i] = length;
        total += length;
    }
    self->combBufferSize = total * sizeof(float);
    self->combBuffer = (float *)allocator->vtbl->Alloc(allocator, self->combBufferSize);
    if (self->combBuffer == 0) {
        return 0x34;
    }
    memset(self->combBuffer, 0, self->combBufferSize);
    {
        float *p = self->combBuffer;
        for (i = 0; i < 16; i++) {
            self->combStart[i] = p;
            self->combPos[i] = p;
            self->combEnd[i] = p + self->combLength[i];
            p = self->combEnd[i];
        }
    }

    total = 0;
    for (i = 0; i < 8; i++) {
        unsigned int length = fn_82FC9E88((unsigned int)((float)self->sampleRate * kAllpassTimes[i]));
        self->allpassLength[i] = length;
        total += length;
    }
    self->allpassBufferSize = total * sizeof(Sample2_82FC9F88);
    self->allpassBuffer = (Sample2_82FC9F88 *)allocator->vtbl->Alloc(allocator, self->allpassBufferSize);
    if (self->allpassBuffer == 0) {
        return 0x34;
    }
    memset(self->allpassBuffer, 0, self->allpassBufferSize);
    {
        Sample2_82FC9F88 *p = self->allpassBuffer;
        for (i = 0; i < 8; i++) {
            self->allpassStart[i] = p;
            self->allpassPos[i] = p;
            self->allpassEnd[i] = p + self->allpassLength[i];
            p = self->allpassEnd[i];
        }
    }
    return 1;
}
