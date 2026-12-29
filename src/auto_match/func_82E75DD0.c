typedef struct Source_82E75DD0 Source_82E75DD0;

typedef struct SourceVtbl_82E75DD0 {
    void *slots[45];
    int (*GetSize)(Source_82E75DD0 *, unsigned int *);
} SourceVtbl_82E75DD0;

struct Source_82E75DD0 {
    SourceVtbl_82E75DD0 *vt;
};

typedef struct Sample_82E75DD0 Sample_82E75DD0;

typedef struct SampleVtbl_82E75DD0 {
    void (*Destroy)(Sample_82E75DD0 *, int);
    void *slots[2];
    int (*Append)(Sample_82E75DD0 *, Source_82E75DD0 *, int, unsigned int *);
} SampleVtbl_82E75DD0;

struct Sample_82E75DD0 {
    SampleVtbl_82E75DD0 *vt;
    char pad4[12];
    unsigned __int64 time;
    char pad18[0x14];
    unsigned int size;
};

typedef struct Format_82E75DD0 {
    char pad0[8];
    unsigned int byteRate;
    unsigned short blockAlign;
} Format_82E75DD0;

typedef struct Stream_82E75DD0 Stream_82E75DD0;

typedef struct StreamVtbl_82E75DD0 {
    void *slots[4];
    unsigned __int64 (*Duration)(Stream_82E75DD0 *, Source_82E75DD0 *);
} StreamVtbl_82E75DD0;

struct Stream_82E75DD0 {
    StreamVtbl_82E75DD0 *vt;
    char pad4[4];
    __int64 startTime;
    char pad10[4];
    unsigned short number;
    char pad16[0x1a];
    unsigned __int64 firstOffset;
    char pad38[8];
    unsigned __int64 duration, count, totalSize;
    unsigned int maxSize;
    char pad5c[4];
    int useDuration;
    char pad64[4];
    int split;
    unsigned int sampleSize;
    Format_82E75DD0 *format;
    char pad74[4];
    Sample_82E75DD0 *pending;
};

extern int fn_82E75BB8(Stream_82E75DD0 *, Source_82E75DD0 *, __int64, Sample_82E75DD0 **, unsigned int *);
extern int fn_82E74F58(Stream_82E75DD0 *, Source_82E75DD0 *, __int64, __int64 *);
extern int fn_82E5EE48(Format_82E75DD0 *);
extern unsigned int fn_82E75338(Stream_82E75DD0 *, Source_82E75DD0 *);
extern int fn_82E74E58(Stream_82E75DD0 *, __int64, unsigned int, unsigned __int64 *);
extern void *fn_82E50BE8(unsigned int, int, int, int, int);
extern Sample_82E75DD0 *fn_82E74420(void *, Source_82E75DD0 *, unsigned int, unsigned int, __int64,
                                    unsigned __int64, unsigned short, unsigned char, int, int *);

int fn_82E75DD0(Stream_82E75DD0 *self, Source_82E75DD0 *source, __int64 offset, Sample_82E75DD0 **samples,
                unsigned int *count)
{
    unsigned int size, pos, i;
    int hr;
    __int64 base;
    if (!samples || !count)
        return 0x80004003;
    if (!self->split)
        return fn_82E75BB8(self, source, offset, samples, count);
    *samples = 0;
    *count = 0;
    size = 0;
    hr = 0;
    {
        __int64 duration = 0;
        hr = source->vt->GetSize(source, &size);
        if (hr < 0)
            goto fail;
        hr = fn_82E74F58(self, source, offset, &duration);
        if (hr < 0)
            goto fail;
        base = self->startTime * 10000 + duration;
    }
    if (!fn_82E5EE48(self->format) && self->format->blockAlign && size % self->format->blockAlign) {
        hr = 0x80070057;
        goto fail;
    }
    pos = 0;
    while (pos < size) {
        if (!self->pending) {
            unsigned int flags = fn_82E75338(self, source);
            __int64 time = base / 10000;
            void *memory;
            if (self->useDuration)
                time += self->vt->Duration(self, source) * pos / size;
            else
                time += pos * 1000 / self->format->byteRate;
            {
                Sample_82E75DD0 **pending = &self->pending;
                unsigned __int64 position = 0;
                hr = fn_82E74E58(self, time * 10000, self->sampleSize, &position);
                self->duration = self->vt->Duration(self, source);
                if (hr < 0)
                    goto fail;

                memory = fn_82E50BE8(0x130, 0, 0, 0, 0);
                *pending = memory ? fn_82E74420(memory, source, pos, self->sampleSize, time, position,
                                                self->number, (unsigned char)flags, 0, &hr)
                                  : 0;
            }
            if (!self->pending) {
                hr = 0x8007000e;
                break;
            }
            if (hr < 0)
                goto fail;
            if (size - pos <= self->sampleSize)
                pos = size;
            else
                pos += self->sampleSize;
        } else {
            unsigned int consumed = 0;
            hr = self->pending->vt->Append(self->pending, source, 0, &consumed);
            if (hr < 0)
                goto fail;
            pos += consumed;
        }
        if (self->pending->size >= self->sampleSize) {
            samples[*count] = self->pending;
            ++*count;
            if (!self->count)
                self->firstOffset = (self->pending->time - self->startTime) / 10000 / 10000;
            ++self->count;
            self->totalSize += size;
            if (size > self->maxSize)
                self->maxSize = size;
            self->pending = 0;
        }
    }
fail:
    if (hr < 0) {
        for (i = 0; i < *count; ++i) {
            if (samples[i])
                samples[i]->vt->Destroy(samples[i], 1);
            samples[i] = 0;
        }
        *count = 0;
    }
    return hr;
}
