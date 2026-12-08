typedef struct Picture_82F004D8 {
    char pad0[0x31C];
    int width;               /* 0x31C */
    int height;              /* 0x320 */
    char pad324[0x1798];
    unsigned char *planeY;   /* 0x1ABC */
    unsigned char *planeU;   /* 0x1AC0 */
    unsigned char *planeV;   /* 0x1AC4 */
    char pad1ac8[0x5D58];
    int lumaScale;           /* 0x7820 */
    int chromaScale;         /* 0x7824 */
} Picture_82F004D8;

/* Rescales the picture's samples around 128 from the stored luma and chroma scales to new ones. */
void fn_82F004D8(Picture_82F004D8 *picture, int lumaScale, int chromaScale)
{
    int size = picture->height * picture->width;
    int chromaSize = size >> 2;
    int divisor;
    int half;
    int i;
    int value;
    int scaled;

    if (picture->lumaScale != lumaScale) {
        divisor = picture->lumaScale + 8;
        lumaScale += 8;
        half = divisor >> 1;
        for (i = 0; i < size; i++) {
            value = (picture->planeY[i] - 0x80) * lumaScale;
            scaled = (value + half) / divisor;
            if (value < 0) {
                picture->planeY[i] = scaled + 0x7F;
            } else {
                picture->planeY[i] = scaled + 0x80;
            }
        }
    }
    if (picture->chromaScale != chromaScale) {
        divisor = picture->chromaScale + 8;
        chromaScale += 8;
        half = divisor >> 1;
        for (i = 0; i < chromaSize; i++) {
            value = (picture->planeU[i] - 0x80) * chromaScale;
            scaled = (value + half) / divisor;
            if (value < 0) {
                picture->planeU[i] = scaled + 0x7F;
            } else {
                picture->planeU[i] = scaled + 0x80;
            }
        }
        for (i = 0; i < chromaSize; i++) {
            value = (picture->planeV[i] - 0x80) * chromaScale;
            scaled = (value + half) / divisor;
            if (value < 0) {
                picture->planeV[i] = scaled + 0x7F;
            } else {
                picture->planeV[i] = scaled + 0x80;
            }
        }
    }
}
