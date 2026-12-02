static const float gScale = 1.0f / 63.0f;
#pragma section(".rdata$rbScale", read)
__declspec(allocate(".rdata$rbScale")) static const float rbScale = 1.0f / 31.0f;
#pragma section(".rdata$alpha", read)
__declspec(allocate(".rdata$alpha")) static const float alpha = 1.0f;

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

extern "C" void fn_82B96480(Accumulator_82B90378 *self, unsigned int row, unsigned int slice,
                            Vec4_82B90378 *out)
{
    unsigned int start = self->rowStride * row + self->sliceStride * slice + (unsigned int)self->destination;
    unsigned int end = self->count * sizeof(unsigned short) + start;
    for (unsigned short *source = (unsigned short *)start; source < (unsigned short *)end; ++source, ++out) {
        out->x = (float)(*source >> 11) * rbScale;
        out->y = (float)((*source >> 5) & 0x3f) * gScale;
        out->z = (float)(*source & 0x1f) * rbScale;
        out->w = alpha;
    }

    if (self->colorKeyEnabled != 0)
        fn_82B8FD40(self, out - self->count);
    if (self->transformEnabled != 0)
        fn_82B90110(self, out - self->count);
}
