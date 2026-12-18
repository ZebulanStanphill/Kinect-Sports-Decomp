#include <string.h>

typedef struct Allocator_82FC9A10 Allocator_82FC9A10;

typedef struct AllocatorVtable_82FC9A10 {
    void (*destroy)(Allocator_82FC9A10 *self);
    void *(*alloc)(Allocator_82FC9A10 *self, unsigned int size);
} AllocatorVtable_82FC9A10;

struct Allocator_82FC9A10 {
    AllocatorVtable_82FC9A10 *vtable;
};

typedef struct StereoSample_82FC9A10 {
    float left;
    float right;
} StereoSample_82FC9A10;

typedef struct Reverb_82FC9A10 {
    unsigned int sampleRate;                /* 0x00 */
    unsigned int minLength;                 /* 0x04 */
    float *combBuffer;                      /* 0x08 */
    unsigned int combSize;                  /* 0x0c */
    float *combStart[8];                    /* 0x10 */
    float *combEnd[8];                      /* 0x30 */
    float *combPos[8];                      /* 0x50 */
    unsigned int combLength[8];             /* 0x70 */
    float combState[16];                    /* 0x90 */
    unsigned int allpassLength[4];          /* 0xd0 */
    StereoSample_82FC9A10 *allpassBuffer;   /* 0xe0 */
    unsigned int allpassSize;               /* 0xe4 */
    StereoSample_82FC9A10 *allpassStart[4]; /* 0xe8 */
    StereoSample_82FC9A10 *allpassEnd[4];   /* 0xf8 */
    StereoSample_82FC9A10 *allpassPos[4];   /* 0x108 */
} Reverb_82FC9A10;

extern unsigned int fn_82FC9910(unsigned int value);

/* Data that precedes the delay tables in this file's .rdata (role unknown); keeping it in front
   of them makes the compiler address both tables from the allpass one, as the original does. */
static const float kTable_8216E004[7] = {0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f, 1.0f};
static const float kCombTimes[8] = {
    0.025306f, 0.026939f, 0.028957f, 0.030748f, 0.032245f, 0.03381f, 0.035306f, 0.036667f,
};
static const float kAllpassTimes[8] = {0.012608f, 0.01f, 0.0077324f, 0.005102f, 1.0f, 1.0f, 1.0f, 1.0f};

int fn_82FC9A10(Reverb_82FC9A10 *self, Allocator_82FC9A10 *allocator, unsigned int sampleRate,
                unsigned int minLength)
{
    unsigned int total;
    unsigned int i;

    self->sampleRate = sampleRate;
    self->minLength = minLength;
    total = 0;
    for (i = 0; i < 8; i++) {
        unsigned int length = fn_82FC9910((unsigned int)((float)self->sampleRate * kCombTimes[i]));
        if (length < self->minLength) {
            length = self->minLength;
        }
        self->combLength[i] = length;
        total += length;
    }
    self->combSize = total * sizeof(float);
    self->combBuffer = (float *)allocator->vtable->alloc(allocator, self->combSize);
    if (self->combBuffer == 0) {
        return 0x34;
    }
    memset(self->combBuffer, 0, self->combSize);
    {
        float *p = self->combBuffer;
        for (i = 0; i < 8; i++) {
            self->combStart[i] = p;
            self->combPos[i] = p;
            self->combEnd[i] = p + self->combLength[i];
            p = self->combEnd[i];
        }
    }
    total = 0;
    for (i = 0; i < 4; i++) {
        unsigned int length = fn_82FC9910((unsigned int)((float)self->sampleRate * kAllpassTimes[i]));
        self->allpassLength[i] = length;
        total += length;
    }
    self->allpassSize = total * sizeof(StereoSample_82FC9A10);
    self->allpassBuffer = (StereoSample_82FC9A10 *)allocator->vtable->alloc(allocator, self->allpassSize);
    if (self->allpassBuffer == 0) {
        return 0x34;
    }
    memset(self->allpassBuffer, 0, self->allpassSize);
    {
        StereoSample_82FC9A10 *p = self->allpassBuffer;
        for (i = 0; i < 4; i++) {
            self->allpassStart[i] = p;
            self->allpassPos[i] = p;
            self->allpassEnd[i] = p + self->allpassLength[i];
            p = self->allpassEnd[i];
        }
    }
    return 1;
}
