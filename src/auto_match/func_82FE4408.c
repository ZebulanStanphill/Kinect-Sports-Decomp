extern float __fsel(float, float, float);
extern double fn_82F655D8(double base, double exponent);

static __forceinline float lower(float a, float b)
{
    float ret;
    ret = __fsel(a - b, b, a);
    return ret;
}

static __forceinline float higher(float a, float b)
{
    return __fsel(a - b, a, b);
}
typedef struct Allocator_82FE4408 Allocator_82FE4408;

typedef struct VTable_82FE4408 {
    void *reserved;
    void *(*alloc)(Allocator_82FE4408 *, unsigned int);
} VTable_82FE4408;

struct Allocator_82FE4408 {
    VTable_82FE4408 *vt;
};

typedef struct Tap_82FE4408 {
    float time, gain;
} Tap_82FE4408;

typedef struct Filter_82FE4408 {
    unsigned int length;
    float *buffer;
    unsigned int cursor;
    float gain[2][64];
    unsigned short offset[2][64], peak[2], count[2];
} Filter_82FE4408;

int fn_82FE4408(Filter_82FE4408 *self, Allocator_82FE4408 *allocator, float rate, const Tap_82FE4408 *left,
                const Tap_82FE4408 *right, unsigned int leftCount, unsigned int rightCount,
                unsigned int frequency)
{
    float scale, start, end;
    unsigned int length;
    int previous;
    unsigned short i, count, peak;
    if (!leftCount || leftCount > 64 || !rightCount || rightCount > 64)
        return 2;
    scale = (float)fn_82F655D8(2.0, rate * 0.01f);
    start = lower(left[0].time, right[0].time) * scale;
    end = higher(left[leftCount - 1].time, right[rightCount - 1].time) * scale;
    length = (unsigned int)((end - start) * frequency * 0.001f);
    if (length < 4)
        length = 4;
    else if (length > 65535)
        return 2;
    self->length = length & 0xfffc;
    self->buffer = (float *)allocator->vt->alloc(allocator, self->length * sizeof(float));
    if (!self->buffer)
        return 52;

    count = 0;
    peak = 0;
    previous = -1;
    self->peak[0] = 0;
    for (i = 0; i < leftCount; ++i) {
        unsigned int pos = (unsigned int)((left[i].time * scale - start) * frequency * 0.001f) & ~3u;
        if (pos >= self->length)
            pos = self->length - 4;
        if (pos != previous) {
            self->offset[0][count] = (unsigned short)(self->length - pos);
            if (!pos)
                self->offset[0][count] = 0;
            self->gain[0][count] = left[i].gain;
            if (self->offset[0][count] > peak) {
                peak = self->offset[0][count];
                self->peak[0] = count;
            }
            ++count;
        }
        previous = pos;
    }
    self->count[0] = count;
    count = 0;
    peak = 0;
    previous = -1;
    self->peak[1] = 0;
    for (i = 0; i < rightCount; ++i) {
        unsigned int pos = (unsigned int)((right[i].time * scale - start) * frequency * 0.001f) & ~3u;
        if (pos >= self->length)
            pos = self->length - 4;
        if (pos != previous) {
            self->offset[1][count] = (unsigned short)(self->length - pos);
            if (!pos)
                self->offset[1][count] = 0;
            self->gain[1][count] = right[i].gain;
            if (self->offset[1][count] > peak) {
                peak = self->offset[1][count];
                self->peak[1] = count;
            }
            ++count;
        }
        previous = pos;
    }
    self->count[1] = count;
    self->cursor = 0;
    return 1;
}
