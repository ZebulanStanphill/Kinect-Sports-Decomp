typedef struct Sample_82C05278 Sample_82C05278;

typedef struct SampleVtbl_82C05278 {
    void *slots06[6];
    void (*setOwner)(Sample_82C05278 *self, void *owner); /* 0x18 */
    void *slots07[2];
    int (*setBuffer)(Sample_82C05278 *self, unsigned char *data, unsigned int size); /* 0x24 */
} SampleVtbl_82C05278;

struct Sample_82C05278 {
    SampleVtbl_82C05278 *vtable;
};

typedef struct Pool_82C05278 Pool_82C05278;

typedef struct PoolVtbl_82C05278 {
    void *slots00[12];
    void (*reset)(Pool_82C05278 *self); /* 0x30 */
    void *slots0d[17];
    int (*start)(Pool_82C05278 *self); /* 0x78 */
} PoolVtbl_82C05278;

struct Pool_82C05278 {
    PoolVtbl_82C05278 *vtable; /* 0x00 */
    char pad04[0x30 - 0x04];
    int unk30; /* 0x30 */
    char pad34[0x40 - 0x34];
    unsigned __int64 maxBytes; /* 0x40 */
    char pad48[0x68 - 0x48];
    unsigned int sampleSize; /* 0x68 */
    int sampleCount;         /* 0x6c */
    char pad70[0x74 - 0x70];
    unsigned int alignment; /* 0x74 */
    char pad78[0x7c - 0x78];
    unsigned char *storage; /* 0x7c */
    char pad80[0x84 - 0x80];
    char owner[1]; /* 0x84 */
};

extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void *fn_82C10278(unsigned int size);
extern Sample_82C05278 *fn_82C10320(void *memory);

int fn_82C05278(Pool_82C05278 *self, unsigned char *data, unsigned int sampleSize, unsigned int count,
                unsigned int alignment)
{
    int hr;
    unsigned int i;
    void *memory;
    unsigned char *buffer;
    unsigned char *current;
    Sample_82C05278 *sample;

    hr = 0;
    if ((unsigned __int64)count * sampleSize > self->maxBytes) {
        count = (unsigned int)((self->maxBytes + sampleSize - 1) / sampleSize);
    }
    self->unk30 = 0;
    self->sampleSize = sampleSize;
    if (alignment == 0) {
        alignment = 1;
    }
    self->alignment = alignment;
    if (data != 0) {
        buffer = data;
        i = 0;
    } else {
        buffer = fn_8265C940(sampleSize * count, 0x208c800a);
        self->storage = buffer;
        if (buffer == 0) {
            hr = 0x8007000e;
        }
        i = 0;
    }
    if (hr >= 0) {
        current = buffer;
        if (i < count) {
            do {
                memory = fn_82C10278(0x60);
                if (memory == 0) {
                    goto oom;
                }
                sample = fn_82C10320(memory);
                if (sample == 0) {
                    goto oom;
                }
                sample->vtable->setOwner(sample, self->owner);
                self->sampleCount++;
                hr = sample->vtable->setBuffer(sample, current, self->sampleSize);
                if (hr < 0) {
                    goto fail;
                }
                current += self->sampleSize;
            } while (++i < count);
        }
    }
    if (hr >= 0) {
        hr = self->vtable->start(self);
    }
    if (hr < 0) {
    fail:
        self->vtable->reset(self);
    }
    return hr;
oom:
    hr = 0x8007000e;
    goto fail;
}
