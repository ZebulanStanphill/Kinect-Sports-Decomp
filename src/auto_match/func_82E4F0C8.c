typedef struct Image_82E4F0C8 {
    char pad0[0x388c];
    int width; /* 0x388c */
    char pad3890[4];
    int chromaWidth; /* 0x3894 */
    char pad3898[0xc];
    int yOffset;      /* 0x38a4 */
    int uOffset;      /* 0x38a8 */
    int vOffset;      /* 0x38ac */
    int chromaRows;   /* 0x38b0 */
    int chromaStride; /* 0x38b4 */
    char pad38b8[4];
    int pitch;        /* 0x38bc */
    int rowPairPitch; /* 0x38c0 */
    int srcOffset;    /* 0x38c4 */
    char pad38c8[0x5c];
    int stride; /* 0x3924 */
    char pad3928[0x30];
    int chromaMode;  /* 0x3958 */
    int resample;    /* 0x395c */
    int interpolate; /* 0x3960 */
} Image_82E4F0C8;

extern void fn_82EDF558(unsigned char *, unsigned char *, int, int, int, int, int, int);
extern void fn_82EDF600(unsigned char *, unsigned char *, unsigned char *, unsigned char *, int, int, int,
                        int, int, int, int, int);
extern void fn_82EDDA58(unsigned char *, unsigned char *, unsigned char *, unsigned char *, int, int, int,
                        int, int, int, int, int, unsigned char);

void fn_82E4F0C8(unsigned char *src, unsigned char *y, unsigned char *u, unsigned char *v, int start, int end,
                 Image_82E4F0C8 *image)
{
    int stride = image->stride;
    int yStart = stride * start;
    int uvStart = yStart / 4;
    int rows = end - start;
    int chromaStride = stride / 2;
    int yPairStride = stride * 2;
    int row;

    src += image->pitch * start + image->srcOffset;
    y += image->yOffset + yStart;
    u += image->uOffset + uvStart;
    v += image->vOffset + uvStart;
    if (image->resample) {
        fn_82EDF558(src, y, image->pitch, image->stride, 2, 1, image->width, rows);
        if (image->interpolate) {
            fn_82EDDA58(src + 1, src + 3, u, v, image->pitch, image->chromaMode, 4, 1, start, end,
                        image->chromaRows, image->chromaStride, 0);
        } else {
            fn_82EDF600(src + 1, src + 3, u, v, image->pitch, image->chromaMode, 4, 1, image->chromaWidth,
                        rows, 1, 1);
        }
    } else {
        for (row = 0; row < rows; row += 2) {
            unsigned char *secondSrc = src + image->pitch;
            unsigned char *secondY = y + image->stride;
            int i;

            for (i = 0; i < image->chromaWidth; ++i) {
                u[i] = src[i * 4 + 1];
                v[i] = src[i * 4 + 3];
            }
            for (i = 0; i < image->width; i += 2) {
                y[i] = src[i * 2];
                y[i + 1] = src[i * 2 + 2];
                *secondY++ = secondSrc[0];
                *secondY++ = secondSrc[2];
                secondSrc += 4;
            }
            y += yPairStride;
            u += chromaStride;
            src += image->rowPairPitch;
            v += chromaStride;
        }
    }
}
