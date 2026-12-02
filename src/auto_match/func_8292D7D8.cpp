static const float scale = 1.0f / 32767.0f;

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

extern "C" void fn_8292D7D8(Accumulator_82B90378 *self, unsigned int row, unsigned int slice,
                            Vec4_82B90378 *out)
{
    unsigned int start = self->rowStride * row + self->sliceStride * slice + (unsigned int)self->destination;
    unsigned int end = self->count * sizeof(unsigned __int64) + start;
    for (unsigned __int64 *source = (unsigned __int64 *)start; source < (unsigned __int64 *)end;
         ++source, ++out) {
        short x = (short)*source;
        short y = (short)(*source >> 16);
        short z = (short)(*source >> 32);
        short w = (short)(*source >> 48);
        out->x = (float)(short)((x == -32768) + x) * scale;
        out->y = (float)(short)((y == -32768) + y) * scale;
        out->z = (float)(short)((z == -32768) + z) * scale;
        out->w = (float)(short)((w == -32768) + w) * scale;
    }

    if (self->colorKeyEnabled != 0)
        fn_82B8FD40(self, out - self->count);
    if (self->transformEnabled != 0)
        fn_82925600(self, out - self->count);
}
