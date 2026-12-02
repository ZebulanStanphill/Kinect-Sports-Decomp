static const float one = 1.0f;

typedef struct Vec4_82B90378 {
    float x, y, z, w;
} Vec4_82B90378;

typedef struct Vec2_8292DC40 {
    float x, y;
} Vec2_8292DC40;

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

extern "C" void fn_82B8FD40(Accumulator_82B90378 *self, Vec4_82B90378 *pixels);
extern "C" void fn_82925600(Accumulator_82B90378 *self, Vec4_82B90378 *pixels);

extern "C" void fn_8292DC40(Accumulator_82B90378 *self, unsigned int row, unsigned int slice,
                            Vec4_82B90378 *out)
{
    unsigned int start = self->rowStride * row + self->sliceStride * slice + (unsigned int)self->destination;
    unsigned int end = self->count * sizeof(Vec2_8292DC40) + start;
    for (Vec2_8292DC40 *source = (Vec2_8292DC40 *)start; source < (Vec2_8292DC40 *)end; ++source, ++out) {
        out->x = source->x;
        out->y = source->y;
        out->w = one;
        out->z = one;
    }

    if (self->colorKeyEnabled != 0)
        fn_82B8FD40(self, out - self->count);
    if (self->transformEnabled != 0)
        fn_82925600(self, out - self->count);
}
