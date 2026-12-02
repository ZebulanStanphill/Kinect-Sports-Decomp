typedef struct Decoder_82CA1EF8 {
    unsigned char pad00[0x88];
    int mbWidth;  /* 0x88 */
    int mbHeight; /* 0x8c */
    unsigned char pad90[0xcc - 0x90];
    int lumaStride;   /* 0xcc */
    int chromaStride; /* 0xd0 */
    unsigned char padD4[0x50c8 - 0xd4];
    int field_50c8; /* 0x50c8 */
    int field_50cc; /* 0x50cc */
    unsigned char pad50D0[0x54c8 - 0x50d0];
    int field_54c8; /* 0x54c8 */
    unsigned char pad54CC[0x55b4 - 0x54cc];
    int useSlices; /* 0x55b4 */
    unsigned char pad55B8[0x55d0 - 0x55b8];
    int *slices;     /* 0x55d0 */
    int *slicesBase; /* 0x55d4 */
} Decoder_82CA1EF8;

extern void fn_82C9F760(Decoder_82CA1EF8 *d, unsigned char *h8Y, unsigned char *h8U, unsigned char *h8V,
                        unsigned char *h4Y, unsigned char *h4U, unsigned char *h4V, unsigned char *mbInfo,
                        unsigned int startRow, unsigned int endRow, int isTop);
extern void fn_82CA00E8(Decoder_82CA1EF8 *d, unsigned char *v8Y, unsigned char *v8U, unsigned char *v8V,
                        unsigned char *v4Y, unsigned char *v4U, unsigned char *v4V, unsigned char *mbInfo,
                        unsigned int count);
extern void fn_82CA1B48(Decoder_82CA1EF8 *d, unsigned char *y, unsigned char *u, unsigned char *v, int rows,
                        unsigned char *codesY, unsigned char *codesU, unsigned char *codesV);
extern void fn_82CA1D38(Decoder_82CA1EF8 *d, unsigned char *y, unsigned char *u, unsigned char *v, int rows,
                        int width, unsigned char *codesY, unsigned char *codesU, unsigned char *codesV);

void fn_82CA1EF8(Decoder_82CA1EF8 *d, unsigned char *y, unsigned char *u, unsigned char *v,
                 unsigned char *h8Y, unsigned char *h8U, unsigned char *h8V, unsigned char *h4Y,
                 unsigned char *h4U, unsigned char *h4V, unsigned char *v8Y, unsigned char *v8U,
                 unsigned char *v8V, unsigned char *v4Y, unsigned char *v4U, unsigned char *v4V,
                 unsigned char *mbInfo, unsigned int startRow, unsigned int endRow)
{
    int yOff = 0;
    int uvOff = 0;

    if (d->useSlices != 0) {
        int yHalf = d->lumaStride * 4;
        int uvHalf = d->chromaStride * 4;
        unsigned int curStart = startRow;
        unsigned int curEnd = startRow;
        unsigned int count;

        if (d->field_50c8 != 0 && d->field_50cc != 0 && d->field_54c8 == 1) {
            d->slices = d->slicesBase + d->mbHeight;
        } else {
            d->slices = d->slicesBase;
        }

        if (curEnd < endRow) {
            curEnd++;
            while (curEnd < endRow && d->slices[curEnd] == 0) {
                curEnd++;
            }
        }
        count = curEnd - curStart;
        while (count != 0) {
            if (curStart == 0 || d->slices[curStart] != 0) {
                yOff = d->lumaStride * 8;
                uvOff = d->chromaStride * 8;
            } else {
                yOff = 0;
                uvOff = 0;
            }

            fn_82C9F760(d, h8Y, h8U, h8V, h4Y, h4U, h4V, mbInfo, 0, count,
                        (curStart == 0 || d->slices[curStart] != 0) ? 1 : 0);
            fn_82CA00E8(d, v8Y, v8U, v8V, v4Y, v4U, v4V, mbInfo, count);
            fn_82CA1B48(d, y + yOff, u + uvOff, v + uvOff,
                        count * 2 - ((curStart == 0 || d->slices[curStart] != 0) ? 1 : 0), h8Y, h8U, h8V);
            fn_82CA1B48(d, y + yHalf, u + uvHalf, v + uvHalf, count * 2, h4Y, h4U, h4V);
            fn_82CA1D38(d, y + 8, u + 8, v + 8, d->mbWidth * 2 - 1, count * 16, v8Y, v8U, v8V);
            fn_82CA1D38(d, y + 4, u + 4, v + 4, d->mbWidth * 2, count * 16, v4Y, v4U, v4V);

            curStart = curEnd;
            y += d->lumaStride * count * 16;
            u += d->chromaStride * count * 8;
            v += d->chromaStride * count * 8;
            mbInfo += d->mbWidth * count * 6;

            if (curEnd < endRow) {
                curEnd++;
                while (curEnd < endRow && d->slices[curEnd] == 0) {
                    curEnd++;
                }
            }
            count = curEnd - curStart;
        }
    } else {
        int isTop;
        unsigned int count;

        if (startRow == 0) {
            yOff = d->lumaStride * 8;
            uvOff = d->chromaStride * 8;
        }
        isTop = (startRow == 0);
        fn_82C9F760(d, h8Y, h8U, h8V, h4Y, h4U, h4V, mbInfo, startRow, endRow, isTop);
        count = endRow - startRow;
        fn_82CA00E8(d, v8Y, v8U, v8V, v4Y, v4U, v4V, mbInfo, count);
        fn_82CA1B48(d, y + yOff, u + uvOff, v + uvOff, count * 2 - isTop, h8Y, h8U, h8V);
        fn_82CA1B48(d, y + d->lumaStride * 4, u + d->chromaStride * 4, v + d->chromaStride * 4, count * 2,
                    h4Y, h4U, h4V);
        fn_82CA1D38(d, y + 8, u + 8, v + 8, d->mbWidth * 2 - 1, count * 16, v8Y, v8U, v8V);
        fn_82CA1D38(d, y + 4, u + 4, v + 4, d->mbWidth * 2, count * 16, v4Y, v4U, v4V);
    }
}
