typedef struct Tap_829EAE90 {
    unsigned int offset; /* 0x0 */
    int channelCount;    /* 0x4 */
    float *gains;        /* 0x8 */
} Tap_829EAE90;

typedef struct TapVector_829EAE90 {
    int allocator;       /* 0x0 */
    Tap_829EAE90 *first; /* 0x4 */
    Tap_829EAE90 *last;  /* 0x8 */
    Tap_829EAE90 *end;   /* 0xc */
} TapVector_829EAE90;

typedef struct TapSet_829EAE90 {
    unsigned int stride;     /* 0x0 */
    TapVector_829EAE90 taps; /* 0x4 */
    float *buffer;           /* 0x14 */
} TapSet_829EAE90;

typedef struct Frame_829EAE90 {
    char pad0[0x18];
    float *weights; /* 0x18 */
    int count;      /* 0x1c */
    int pad20;      /* 0x20 */
} Frame_829EAE90;

typedef struct FrameVector_829EAE90 {
    int allocator;         /* 0x0 */
    Frame_829EAE90 *first; /* 0x4 */
    Frame_829EAE90 *last;  /* 0x8 */
    Frame_829EAE90 *end;   /* 0xc */
} FrameVector_829EAE90;

typedef struct FrameList_829EAE90 {
    int pad0;
    FrameVector_829EAE90 vec; /* 0x4 */
    int stride;               /* 0x14 */
    int pad18;                /* 0x18 */
    int *offsets;             /* 0x1c */
} FrameList_829EAE90;

typedef struct Resampler_829EAE90 {
    int mode; /* 0x0 */
    char pad4[0x8];
    FrameList_829EAE90 frames; /* 0xc */
    char pad2c[0x8];
    TapSet_829EAE90 head;   /* 0x34 */
    int position;           /* 0x4c */
    unsigned int index;     /* 0x50 */
    TapSet_829EAE90 middle; /* 0x54 */
    TapSet_829EAE90 tail;   /* 0x6c */
} Resampler_829EAE90;

extern int fn_829E98F0(int coord, int low, int high, int mode, float *weight);
extern int fn_829EAB30(TapSet_829EAE90 *set, unsigned int tapCount, int gainCount);
extern Frame_829EAE90 *fn_829EE260(FrameList_829EAE90 *list, unsigned int index);
extern int fn_829EE270(FrameList_829EAE90 *list, unsigned int index);
extern void *memcpy(void *dst, const void *src, unsigned int n);

static __forceinline unsigned int FrameCount(const FrameVector_829EAE90 *vec)
{
    return vec->last - vec->first;
}

int fn_829EAE90(void *unused, Resampler_829EAE90 *self, int low, int high, int start, int count, int scale,
                int fixedCount)
{
    FrameList_829EAE90 *frames = &self->frames;
    int hr = 0;
    int lastHead = -1;
    int tailStart = count;
    unsigned int index = 0;
    int position = start;
    int headCount;
    int tailCount;
    int middleEnd;
    int middleCount;
    int headLength;
    int tailLength;
    int length;
    int i;

    for (i = 0; i < count; i++) {
        int coord = fn_829EE270(frames, index) + position;

        length = fixedCount != 0 ? fixedCount : fn_829EE260(frames, index)->count;
        if (coord < low || coord + length - 1 >= high) {
            if (i >= count / 2) {
                tailStart = i;
                break;
            }
            lastHead = i;
        }
        index++;
        if (index >= FrameCount(&frames->vec)) {
            index = 0;
            position += frames->stride;
        }
    }
    tailCount = count - tailStart;
    headCount = lastHead + 1;
    middleEnd = count - tailCount;
    middleCount = middleEnd - headCount;
    headLength = 0;
    index = 0;
    position = start;
    for (i = 0; i < headCount; i++) {
        length = fixedCount != 0 ? fixedCount : fn_829EE260(frames, index)->count;
        headLength += length;
        index++;
        if (index >= FrameCount(&frames->vec)) {
            index = 0;
            position += frames->stride;
        }
    }
    self->position = position;
    self->index = index;
    for (; i < tailStart; i++) {
        index = index + 1 < FrameCount(&frames->vec) ? index + 1 : 0;
    }
    tailLength = 0;
    for (; i < count; i++) {
        length = fixedCount != 0 ? fixedCount : fn_829EE260(frames, index)->count;
        tailLength += length;
        index = index + 1 < FrameCount(&frames->vec) ? index + 1 : 0;
    }
    if (middleCount != 0) {
        int total;
        float *buffer;
        Tap_829EAE90 *tap;

        if (fixedCount != 0) {
            total = FrameCount(&frames->vec) * fixedCount;
        } else {
            total = 0;
            for (index = 0; index < FrameCount(&frames->vec); index++) {
                total += fn_829EE260(frames, index)->count;
            }
        }
        hr = fn_829EAB30(&self->middle, FrameCount(&frames->vec), total);
        if (hr < 0) {
            goto done;
        }
        buffer = self->middle.buffer;
        self->middle.stride = frames->stride;
        for (index = 0; index < FrameCount(&frames->vec); index++) {
            Frame_829EAE90 *frame;

            tap = &self->middle.taps.first[index];
            frame = fn_829EE260(frames, index);
            tap->offset = fn_829EE270(frames, index) * scale;
            tap->channelCount = fixedCount != 0 ? fixedCount : frame->count;
            tap->gains = buffer;
            memcpy(buffer, frame->weights, frame->count * sizeof(float));
            buffer += tap->channelCount;
        }
    }
    if (headCount != 0) {
        hr = fn_829EAB30(&self->head, headCount, headLength);
        if (hr < 0) {
            goto done;
        }
    }
    if (tailCount != 0) {
        hr = fn_829EAB30(&self->tail, tailCount, tailLength);
        if (hr < 0) {
            goto done;
        }
    }
    if (headCount != 0 || tailCount != 0) {
        float *buffer = self->head.buffer;
        Tap_829EAE90 *tap = self->head.taps.first;

        index = 0;
        for (i = 0; i < count; i++) {
            if (i < headCount || i >= middleEnd) {
                Frame_829EAE90 *frame;
                int frameCount;
                int coord;
                int a;
                int b;
                int lo;
                int hi;
                int span;
                int first;
                int k;

                if (i == middleEnd) {
                    buffer = self->tail.buffer;
                    tap = self->tail.taps.first;
                }
                frame = fn_829EE260(frames, index);
                frameCount = frame->count;
                length = fixedCount != 0 ? fixedCount : frameCount;
                coord = fn_829EE270(frames, index) + start;
                a = fn_829E98F0(coord, low, high, self->mode, 0);
                b = fn_829E98F0(coord + length - 1, low, high, self->mode, 0);
                lo = a < b ? a : b;
                hi = a > b ? a : b;
                span = fixedCount != 0 ? fixedCount : hi - lo + 1;
                first = hi - span + 1;
                if (first < low) {
                    first = lo;
                }
                tap->channelCount = span;
                tap->gains = buffer;
                tap->offset = first * scale;
                tap++;
                for (k = 0; k < frameCount; k++) {
                    float weight = frame->weights[k];
                    int c = fn_829E98F0(coord + k, low, high, self->mode, &weight);

                    buffer[c - first] += weight;
                }
                buffer += span;
            }
            index++;
            if (index >= FrameCount(&frames->vec)) {
                index = 0;
                start += frames->stride;
            }
        }
    }
done:
    return hr;
}
