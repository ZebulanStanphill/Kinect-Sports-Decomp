static const float scale = 1.0f / 65535.0f;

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
extern "C" void fn_82B90110(Accumulator_82B90378 *self, Vec4_82B90378 *pixels);

extern "C" void fn_82B96EA8(Accumulator_82B90378 *self, unsigned int row, unsigned int slice,
                            Vec4_82B90378 *out)
{
    unsigned int start = self->rowStride * row + self->sliceStride * slice + (unsigned int)self->destination;
    unsigned int end = self->count * sizeof(unsigned __int64) + start;
    for (unsigned __int64 *source = (unsigned __int64 *)start; source < (unsigned __int64 *)end;
         ++source, ++out) {
        out->x = (float)(unsigned short)*source * scale;
        out->y = (float)(unsigned short)(*source >> 16) * scale;
        out->z = (float)(unsigned short)(*source >> 32) * scale;
        out->w = (float)(unsigned short)(*source >> 48) * scale;
    }

    if (self->colorKeyEnabled != 0)
        fn_82B8FD40(self, out - self->count);
    if (self->transformEnabled != 0)
        fn_82B90110(self, out - self->count);
}
