extern "C" const float lbl_8202EA28[];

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

extern "C" void fn_82925600(Accumulator_82B90378 *self, Vec4_82B90378 *pixels)
{
    Vec4_82B90378 *end = pixels + self->count;

    if (self->squareOnly != 0) {
        if (self->channelMode == 1 || self->channelMode == 4) {
            for (Vec4_82B90378 *p = pixels; p < end; ++p) {
                p->x *= p->x;
                p->y *= p->y;
                p->z *= p->z;
            }
        } else {
            for (Vec4_82B90378 *p = pixels; p < end; ++p) {
                p->w *= p->w;
            }
        }
    } else {
        if (self->channelMode == 1 || self->channelMode == 4) {
            for (Vec4_82B90378 *p = pixels; p < end; ++p) {
                float z = p->z * p->z * 254.0f;
                float y = p->y * p->y * 254.0f;
                float x = p->x * p->x * 254.0f;
                unsigned int iz = (int)z;
                unsigned int iy = (int)y;
                unsigned int ix = (int)x;
                p->x = (lbl_8202EA28[ix + 1] - lbl_8202EA28[ix]) * (x - (float)ix) + lbl_8202EA28[ix];
                p->y = (lbl_8202EA28[iy + 1] - lbl_8202EA28[iy]) * (y - (float)iy) + lbl_8202EA28[iy];
                p->z = (lbl_8202EA28[iz + 1] - lbl_8202EA28[iz]) * (z - (float)iz) + lbl_8202EA28[iz];
            }
        } else {
            for (Vec4_82B90378 *p = pixels; p < end; ++p) {
                float w = p->w * p->w * 254.0f;
                unsigned int iw = (int)w;
                p->w = (lbl_8202EA28[iw + 1] - lbl_8202EA28[iw]) * (w - (float)iw) + lbl_8202EA28[iw];
            }
        }
    }
}
