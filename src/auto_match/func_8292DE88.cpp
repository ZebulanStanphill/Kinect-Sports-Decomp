static const float scale = 1.0f / 65535.0f;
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
    char pad6c[8];
    unsigned int rowBytes;
} Accumulator_82B90378;

typedef struct Pixel_8292DE88 {
    unsigned short c[3];
} Pixel_8292DE88;

extern "C" void fn_82B8FD40(Accumulator_82B90378 *self, Vec4_82B90378 *pixels);
extern "C" void fn_82925600(Accumulator_82B90378 *self, Vec4_82B90378 *pixels);

extern "C" void fn_8292DE88(Accumulator_82B90378 *self, unsigned int row, unsigned int slice,
                            Vec4_82B90378 *out)
{
    unsigned int start = self->rowStride * row + self->sliceStride * slice + (unsigned int)self->destination;
    unsigned int end = self->rowBytes + start;
    for (Pixel_8292DE88 *source = (Pixel_8292DE88 *)start; source < (Pixel_8292DE88 *)end; ++source, ++out) {
        out->x = (float)source->c[2] * scale;
        out->y = (float)source->c[1] * scale;
        out->z = (float)source->c[0] * scale;
        out->w = alpha;
    }

    if (self->colorKeyEnabled != 0)
        fn_82B8FD40(self, out - self->count);
    if (self->transformEnabled != 0)
        fn_82925600(self, out - self->count);
}
