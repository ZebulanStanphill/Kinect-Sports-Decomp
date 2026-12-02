static const float zValue = 1.0f;
#pragma section(".rdata$uvScale", read)
__declspec(allocate(".rdata$uvScale")) static const float uvScale = 1.0f / 15.0f;
#pragma section(".rdata$wScale", read)
__declspec(allocate(".rdata$wScale")) static const float wScale = 1.0f / 63.0f;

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

extern "C" void fn_8292D0E8(Accumulator_82B90378 *self, unsigned int row, unsigned int slice,
                            Vec4_82B90378 *out)
{
    unsigned int start = self->rowStride * row + self->sliceStride * slice + (unsigned int)self->destination;
    unsigned int end = self->count * sizeof(unsigned short) + start;
    for (unsigned short *source = (unsigned short *)start; source < (unsigned short *)end; ++source, ++out) {
        signed char x = (signed char)((short)*source << 3) >> 3;
        signed char y = (signed char)(((*source >> 5) & 0x1f) << 3) >> 3;
        out->x = (float)(signed char)((x == -16) + x) * uvScale;
        out->y = (float)(signed char)((y == -16) + y) * uvScale;
        out->z = zValue;
        out->w = (float)(*source >> 10) * wScale;
    }

    if (self->colorKeyEnabled != 0)
        fn_82B8FD40(self, out - self->count);
    if (self->transformEnabled != 0)
        fn_82925600(self, out - self->count);
}
