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

extern "C" void fn_82929038(Accumulator_82B90378 *self, unsigned int row, unsigned int slice,
                            Vec4_82B90378 *source)
{
    if (self->conversion != 0)
        source = fn_82924628(self, source);
    if (self->transformEnabled != 0)
        source = fn_829252C0(self, source);

    unsigned int count = self->count;
    unsigned int reverse = row & 1;
    // Keep the byte address integral when stepping past the last pixel.
    unsigned int destination = (unsigned int)self->destination +
                               ((count - 1) * reverse + self->rowStride * row + self->sliceStride * slice);
    const float *dither = self->dither + ((row & 3) * 8 + (slice & 3));
    float carryX = 0.0f;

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
        float v = source[j].z * 0.0721f;
        v += source[j].x * 0.2125f;
        v += source[j].y * 0.7154f;
        source[j].x = v;
    }

    if (self->pending != 0)
        fn_82B90378(self, source);

    unsigned int i = 0;
    if (self->count > 0) {
        int current = first;
        do {
            float bias = dither[i & 3];
            float x = (source[current].x + carryX) * 255.0f;
            int qX = (int)(bias + x);

            // The pending row has one extra slot at either end.
            if (self->pending != 0) {
                float errorX = (x - (float)qX) * (1.0f / 255.0f);
                self->pending[current - direction + 1].x += errorX * 0.1875f;
                self->pending[current + 1].x += errorX * 0.3125f;
                self->pending[current + direction + 1].x += errorX * 0.0625f;
                carryX = (float)(errorX * 0.4375);
            }

            qX = ClampChannel(qX, 255);

            *(unsigned char *)destination = (unsigned char)qX;
            current += direction;
            destination += direction;
            ++i;
        } while (i < self->count);
    }
}
