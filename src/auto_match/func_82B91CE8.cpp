typedef struct Vec4_82B90378 {
    float x, y, z, w;
} Vec4_82B90378;

typedef struct Accumulator_82B90378 {
    char pad0[8];
    unsigned int channelMode;
    char padc[4];
    int transformEnabled;
    int squareOnly;
    int colorKeyEnabled;
    char pad1c[4];
    unsigned char *destination;
    Vec4_82B90378 colorKey;
    const float *dither;
    char pad38[0x1c];
    unsigned int conversion;
    char pad58[4];
    Vec4_82B90378 *pending;
    unsigned int rowStride;
    unsigned int sliceStride;
    unsigned int count;
} Accumulator_82B90378;

extern "C" Vec4_82B90378 *fn_82924628(Accumulator_82B90378 *self, Vec4_82B90378 *source);
extern "C" Vec4_82B90378 *fn_82B8FDD0(Accumulator_82B90378 *self, Vec4_82B90378 *source);
extern "C" void fn_82B90378(Accumulator_82B90378 *self, Vec4_82B90378 *out);

static __forceinline int ClampChannel(int value, int maximum)
{
    return 0 < (value < maximum ? value : maximum) ? (value < maximum ? value : maximum) : 0;
}

extern "C" void fn_82B91CE8(Accumulator_82B90378 *self, unsigned int row, unsigned int slice,
                            Vec4_82B90378 *source)
{
    Accumulator_82B90378 *selfCopy = self;
    if (selfCopy->conversion != 0)
        source = fn_82924628(selfCopy, source);
    if (selfCopy->transformEnabled != 0)
        source = fn_82B8FDD0(selfCopy, source);

    unsigned int count = selfCopy->count;
    unsigned int reverse = row & 1;
    // Keep the byte address integral when stepping past the last pixel.
    unsigned int destination =
        (unsigned int)selfCopy->destination +
        ((count - 1) * reverse + selfCopy->rowStride * row + selfCopy->sliceStride * slice);
    const float *dither = selfCopy->dither + ((row & 3) * 8 + (slice & 3));
    float carryW = 0.0f;

    int first;
    int direction;
    if (reverse == 0) {
        first = 0;
        direction = 1;
    } else {
        first = count - 1;
        direction = -1;
    }

    if (selfCopy->pending != 0)
        fn_82B90378(selfCopy, source);

    unsigned int i = 0;
    if (selfCopy->count > 0) {
        do {
            unsigned int current = first + direction * i;
            float bias = dither[i & 3];
            float w = (source[current].w + carryW) * 255.0f;
            int qW = (int)(bias + w);

            // The pending row has one extra slot at either end.
            if (selfCopy->pending != 0) {
                float errorW = (w - (float)qW) * (1.0f / 255.0f);
                selfCopy->pending[current - direction + 1].w += errorW * 0.1875f;
                selfCopy->pending[current + 1].w += errorW * 0.3125f;
                selfCopy->pending[current + direction + 1].w += errorW * 0.0625f;
                carryW = (float)(errorW * 0.4375);
            }

            qW = ClampChannel(qW, 255);

            *(unsigned char *)destination = (unsigned char)qW;
            destination += direction;
            ++i;
        } while (i < selfCopy->count);
    }
}
