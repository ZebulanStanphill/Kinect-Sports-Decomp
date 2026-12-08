extern void *memcpy(void *dst, const void *src, unsigned int size);

typedef void (*Fill_82F28150)(unsigned char *line, int length);
typedef void (*Filter_82F28150)(unsigned char *above, unsigned char *below, int length, unsigned __int64 *out,
                                int stride, int top, int bottom, int flags);

typedef struct Decoder_82F28150 {
    unsigned char pad000[0x2d0];
    int mbWidth; /* 0x2d0 */
    unsigned char pad2d4[0x290];
    int strideY; /* 0x564 */
    int strideC; /* 0x568 */
    unsigned char pad56c[0x3c0];
    unsigned char *frameY[3]; /* 0x92c */
    unsigned char *frameU[2]; /* 0x938 */
    unsigned char *frameV[2]; /* 0x940 */
    unsigned char *fieldY[4]; /* 0x948 */
    unsigned char *fieldU[3]; /* 0x958 */
    unsigned char *fieldV[3]; /* 0x964 */
    Fill_82F28150 fill;       /* 0x970 */
    Filter_82F28150 filter;   /* 0x974 */
    unsigned char pad978[0x78];
    unsigned short *flagsY; /* 0x9f0 */
    unsigned char pad9f4[4];
    unsigned short *flagsC; /* 0x9f8 */
} Decoder_82F28150;

void fn_82F28150(Decoder_82F28150 *dec, int row, unsigned __int64 *outY, unsigned __int64 *outU,
                 unsigned __int64 *outV, int noTop, int noBottom, int copyField, int field)
{
    int width = dec->mbWidth;
    int blocks = width * 2;
    unsigned short *flagsC;
    unsigned short *flagsY;
    unsigned char **lineY = dec->frameY;
    unsigned char **lineU = dec->frameU;
    unsigned char **lineV = dec->frameV;
    int lengthC = width * 8;
    int lengthY = width * 16;
    int i;
    unsigned char *swap;

    row += noBottom != 0;
    flagsY = dec->flagsY + blocks * row * 2;
    flagsC = dec->flagsC + width * row;
    if (field) {
        lineY = dec->fieldY;
        lineU = dec->fieldU;
        lineV = dec->fieldV;
    }

    if (!noBottom) {
        for (i = 0; i < blocks; i++) {
            if (i != 0) {
                if (flagsY[i] == 0x4000 && flagsY[i - 1] == 0x4000) {
                    dec->fill(lineY[0] + i * 16, lengthY);
                }
                if (flagsY[blocks + i] == 0x4000 && flagsY[blocks + i - 1] == 0x4000) {
                    dec->fill(lineY[2] + i * 16, lengthY);
                }
            }
        }
        for (i = 0; i < dec->mbWidth; i++) {
            if (i != 0 && flagsC[i] == 0x4000 && flagsC[i - 1] == 0x4000) {
                dec->fill(lineU[0] + i * 16, lengthC);
                dec->fill(lineV[0] + i * 16, lengthC);
            }
        }
    }

    for (i = 0; i < blocks; i++) {
        int top = !noTop && flagsY[i - blocks] == 0x4000;
        int bottom = !noBottom;
        int middle = 0;

        if (bottom) {
            middle = flagsY[i] == 0x4000;
            bottom = flagsY[blocks + i] == 0x4000;
        }
        if (top || middle) {
            dec->filter(lineY[1] + i * 16, lineY[0] + i * 16, lengthY, outY + i, dec->strideY, top, middle,
                        0);
        }
        if (middle || bottom) {
            dec->filter(lineY[0] + i * 16, lineY[2] + i * 16, lengthY, outY + dec->strideY + i, dec->strideY,
                        middle, bottom, 0);
        }
    }

    for (i = 0; i < dec->mbWidth; i++) {
        int top = !noTop && flagsC[i - dec->mbWidth] == 0x4000;
        int middle = !noBottom && flagsC[i] == 0x4000;

        if (top || middle) {
            dec->filter(lineU[1] + i * 16, lineU[0] + i * 16, width * 8, outU + i, dec->strideC, top, middle,
                        0);
            dec->filter(lineV[1] + i * 16, lineV[0] + i * 16, lengthC, outV + i, dec->strideC, top, middle,
                        0);
        }
    }

    if (!field) {
        swap = dec->frameY[1];
        dec->frameY[1] = dec->frameY[2];
        dec->frameY[2] = swap;
        swap = dec->frameU[0];
        dec->frameU[0] = dec->frameU[1];
        dec->frameU[1] = swap;
        swap = dec->frameV[0];
        dec->frameV[0] = dec->frameV[1];
        dec->frameV[1] = swap;
    } else {
        if (copyField) {
            swap = dec->fieldY[3];
            dec->fieldY[3] = dec->fieldY[0];
            dec->fieldY[0] = swap;
            memcpy(dec->fieldU[2], dec->fieldU[0], dec->mbWidth << 6);
            memcpy(dec->fieldV[2], dec->fieldV[0], dec->mbWidth << 6);
        }
        swap = dec->fieldY[1];
        dec->fieldY[1] = dec->fieldY[2];
        dec->fieldY[2] = swap;
        swap = dec->fieldU[0];
        dec->fieldU[0] = dec->fieldU[1];
        dec->fieldU[1] = swap;
        swap = dec->fieldV[0];
        dec->fieldV[0] = dec->fieldV[1];
        dec->fieldV[1] = swap;
    }
}
