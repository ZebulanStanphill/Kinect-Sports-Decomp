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
extern "C" Vec4_82B90378 *fn_829252C0(Accumulator_82B90378 *self, Vec4_82B90378 *source);
extern "C" void fn_82B90378(Accumulator_82B90378 *self, Vec4_82B90378 *out);

static __forceinline int ClampChannel(int value, int maximum)
{
    return 0 < (value < maximum ? value : maximum) ? (value < maximum ? value : maximum) : 0;
}

extern "C" void fn_829292B8(Accumulator_82B90378 *self, unsigned int row, unsigned int slice,
                            Vec4_82B90378 *source)
{
    if (self->conversion != 0)
        source = fn_82924628(self, source);
    if (self->transformEnabled != 0)
        source = fn_829252C0(self, source);

    unsigned int count = self->count;
    unsigned int reverse = row & 1;
    // Keep the byte address integral when stepping past the last pixel.
    unsigned int destination =
        (unsigned int)self->destination +
        ((count - 1) * reverse * sizeof(unsigned short) + self->rowStride * row + self->sliceStride * slice);
    const float *dither = self->dither + ((row & 3) * 8 + (slice & 3));
    float carryX = 0.0f;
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

    for (unsigned int j = 0; j < self->count; ++j) {
        source[j].x = (source[j].y * 0.7154f + source[j].z * 0.0721f) + source[j].x * 0.2125f;
    }

    if (self->pending != 0)
        fn_82B90378(self, source);

    unsigned int i = 0;
    if (self->count > 0) {
        int destinationStep = direction * (int)sizeof(unsigned short);
        int step = direction;
        do {
            unsigned int current = first + direction * i;
            float bias = dither[i & 3];
            float x = source[current].x;
            x += carryX;
            x *= 255.0f;
            int qX = (int)(x + bias);
            float w = (source[current].w + carryW) * 255.0f;
            int qW = (int)(w + bias);

            // The pending row has one extra slot at either end.
            if (self->pending != 0) {
                float errorX = (x - (float)qX) * (1.0f / 255.0f);
                self->pending[current - step + 1].x += errorX * 0.1875f;
                self->pending[(first + step * i) + 1].x += errorX * 0.3125f;
                self->pending[current + step + 1].x += errorX * 0.0625f;
                carryX = (float)(errorX * 0.4375);
                float errorW = (w - (float)qW) * (1.0f / 255.0f);
                self->pending[current - step + 1].w += errorW * 0.1875f;
                self->pending[(first + step * i) + 1].w += errorW * 0.3125f;
                self->pending[current + step + 1].w += errorW * 0.0625f;
                carryW = (float)(errorW * 0.4375);
            }

            qX = ClampChannel(qX, 255);
            qW = ClampChannel(qW, 255);

            *(unsigned short *)destination = (unsigned short)(((unsigned int)qW << 8) | (unsigned int)qX);
            destination += destinationStep;
            ++i;
        } while (i < self->count);
    }
}
