typedef struct Vec4_82B90378 {
    float x, y, z, w;
} Vec4_82B90378;

typedef struct Accumulator_82B90378 {
    char pad0[0x10];
    int transformEnabled;
    char pad14[4];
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
    return -maximum < (value < maximum ? value : maximum) ? (value < maximum ? value : maximum) : -maximum;
}

extern "C" void fn_8292A808(Accumulator_82B90378 *self, unsigned int row, unsigned int slice,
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
        ((count - 1) * reverse * sizeof(unsigned int) + self->rowStride * row + self->sliceStride * slice);
    const float *dither = self->dither + ((row & 3) * 8 + (slice & 3));
    float carryX = 0.0f;
    float carryY = 0.0f;
    float carryZ = 0.0f;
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

    if (self->pending != 0)
        fn_82B90378(self, source);

    unsigned int i = 0;
    if (self->count > 0) {
        int destinationStep = direction * (int)sizeof(unsigned int);
        do {
            unsigned int current = first + direction * i;
            float bias = dither[i & 3];
            const Vec4_82B90378 *pixel = &source[current];
            float x = (pixel->x + carryX) * 511.0f;
            int qX = (int)(x + bias);
            float y = (pixel->y + carryY) * 511.0f;
            int qY = (int)(y + bias);
            float z = (pixel->z + carryZ) * 511.0f;
            int qZ = (int)(z + bias);
            float w = (source[current].w + carryW) * 3.0f;
            int qW = (int)(w + bias);

            // The pending row has one extra slot at either end.
            if (self->pending != 0) {
                float errorX = (x - (float)qX) * (1.0f / 511.0f);
                self->pending[current - direction + 1].x += errorX * 0.1875f;
                self->pending[current + 1].x += errorX * 0.3125f;
                self->pending[current + direction + 1].x += errorX * 0.0625f;
                carryX = (float)(errorX * 0.4375);
                float errorY = (y - (float)qY) * (1.0f / 511.0f);
                self->pending[current - direction + 1].y += errorY * 0.1875f;
                self->pending[current + 1].y += errorY * 0.3125f;
                self->pending[current + direction + 1].y += errorY * 0.0625f;
                carryY = (float)(errorY * 0.4375);
                float errorZ = (z - (float)qZ) * (1.0f / 511.0f);
                self->pending[current - direction + 1].z += errorZ * 0.1875f;
                self->pending[current + 1].z += errorZ * 0.3125f;
                self->pending[current + direction + 1].z += errorZ * 0.0625f;
                carryZ = (float)(errorZ * 0.4375);
                float errorW = (w - (float)qW) * (1.0f / 3.0f);
                self->pending[current - direction + 1].w += errorW * 0.1875f;
                self->pending[current + 1].w += errorW * 0.3125f;
                self->pending[current + direction + 1].w += errorW * 0.0625f;
                carryW = (float)(errorW * 0.4375);
            }

            qX = ClampChannel(qX, 511);
            qY = ClampChannel(qY, 511);
            qZ = ClampChannel(qZ, 511);
            qW = ClampChannel(qW, 3);

            *(unsigned int *)destination =
                (((((((unsigned int)qW << 10) | ((unsigned int)qZ & 1023u)) << 10) |
                   ((unsigned int)qY & 1023u))
                  << 10) |
                 ((unsigned int)qX & 1023u));
            destination += destinationStep;
            ++i;
        } while (i < self->count);
    }
}
