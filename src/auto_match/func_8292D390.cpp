static const float scale = 1.0f / 127.0f;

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

extern "C" void fn_82B8FD40(Accumulator_82B90378 *self, Vec4_82B90378 *pixels);
extern "C" void fn_82925600(Accumulator_82B90378 *self, Vec4_82B90378 *pixels);

extern "C" void fn_8292D390(Accumulator_82B90378 *self, unsigned int row, unsigned int slice,
                            Vec4_82B90378 *out)
{
    unsigned int start = self->rowStride * row + self->sliceStride * slice + (unsigned int)self->destination;
    unsigned int end = self->count * sizeof(unsigned int) + start;
    for (unsigned int *source = (unsigned int *)start; source < (unsigned int *)end; ++source, ++out) {
        unsigned int v = *source;
        signed char x = (signed char)v;
        signed char y = (signed char)(v >> 8);
        signed char z = (signed char)(v >> 16);
        signed char w = (signed char)(v >> 24);
        out->x = (float)(signed char)((x == -128) + x) * scale;
        out->y = (float)(signed char)((y == -128) + y) * scale;
        out->z = (float)(signed char)((z == -128) + z) * scale;
        out->w = (float)(signed char)((w == -128) + w) * scale;
    }

    if (self->colorKeyEnabled != 0)
        fn_82B8FD40(self, out - self->count);
    if (self->transformEnabled != 0)
        fn_82925600(self, out - self->count);
}
