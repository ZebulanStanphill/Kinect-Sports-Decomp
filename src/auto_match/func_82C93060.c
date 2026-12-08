typedef struct Bits_82C93060 {
    unsigned __int64 acc; /* 0x00 */
    int nbits;            /* 0x08 */
    unsigned char pad0C[0xc];
    int mode; /* 0x18 */
} Bits_82C93060;

typedef struct SliceField_82C93060 {
    unsigned int *dst;   /* 0x00 */
    unsigned int base;   /* 0x04 */
    unsigned int mbMul;  /* 0x08 */
    unsigned int rowMul; /* 0x0c */
    unsigned int mbDiv;  /* 0x10 */
} SliceField_82C93060;

typedef void (*BlockCopy_82C93060)(unsigned char *y, unsigned char *u, unsigned char *v, unsigned char *y2,
                                   unsigned char *u2, unsigned char *v2, int lumaPitch, int chromaPitch);

typedef struct Decoder_82C93060 {
    unsigned char pad00[0x50];
    Bits_82C93060 *bits; /* 0x50 */
    unsigned char pad54[0x88 - 0x54];
    int columns;        /* 0x88 */
    unsigned int rows;  /* 0x8c */
    unsigned char pad90[0xcc - 0x90];
    int lumaPitch;      /* 0xcc */
    int chromaPitch;    /* 0xd0 */
    unsigned char padD4[0xdc - 0xd4];
    int lumaOffset;     /* 0xdc */
    int chromaOffset;   /* 0xe0 */
    int lumaRowStep;    /* 0xe4 */
    int chromaRowStep;  /* 0xe8 */
    unsigned char padEC[0x120 - 0xec];
    int pictureType; /* 0x120 */
    unsigned char pad124[0xbbc - 0x124];
    int frameFlags; /* 0xbbc */
    unsigned char padBC0[0xc54 - 0xbc0];
    BlockCopy_82C93060 copyBlock; /* 0xc54 */
    unsigned char padC58[0xd68 - 0xc58];
    int skipCopy; /* 0xd68 */
    unsigned char padD6C[0xe30 - 0xd6c];
    __int64 replicate; /* 0xe30 */
    unsigned char padE38[0xec0 - 0xe38];
    unsigned char *curY; /* 0xec0 */
    unsigned char *curU; /* 0xec4 */
    unsigned char *curV; /* 0xec8 */
    unsigned char padECC[4];
    unsigned char *refU; /* 0xed0 */
    unsigned char *refV; /* 0xed4 */
    unsigned char padED8[0xee4 - 0xed8];
    unsigned char *refY; /* 0xee4 */
    unsigned char padEE8[0x3cb0 - 0xee8];
    int profile; /* 0x3cb0 */
    unsigned char pad3CB4[0x50d0 - 0x3cb4];
    int fieldLine; /* 0x50d0 */
    unsigned char pad50D4[0x54c8 - 0x50d4];
    int bottomField; /* 0x54c8 */
    unsigned char pad54CC[0x55b4 - 0x54cc];
    int slicesPresent; /* 0x55b4 */
    unsigned char pad55B8[4];
    unsigned int sliceCount; /* 0x55bc */
    unsigned char pad55C0[4];
    unsigned int *sliceSizes; /* 0x55c4 */
    unsigned int sliceData;   /* 0x55c8 */
    unsigned char pad55CC[0x55d0 - 0x55cc];
    int *sliceStart; /* 0x55d0 */
    unsigned char pad55D4[4];
    unsigned int sliceIndex; /* 0x55d8 */
    unsigned char pad55DC[0x5604 - 0x55dc];
    unsigned int sliceBase; /* 0x5604 */
    unsigned char pad5608[0x567c - 0x5608];
    int fieldMode; /* 0x567c */
} Decoder_82C93060;

extern void fn_82C4E1D0(Bits_82C93060 *bits, unsigned char *p, int n, int mode, int advanced);

int fn_82C93060(Decoder_82C93060 *d, int mode, int skipFlag, unsigned int startX, unsigned int *row,
                int *yPos, unsigned int *mbIndex, SliceField_82C93060 *fields)
{
    unsigned int first = 1;
    int intra;
    int fieldLine;
    unsigned char *baseY;
    unsigned char *baseU;
    unsigned char *baseV;
    unsigned char *baseY2;
    unsigned char *baseU2;
    unsigned char *baseV2;

    intra = d->pictureType == 0 || d->pictureType == 4;
    if (d->fieldMode == 1) {
        fieldLine = d->fieldLine;
    } else {
        fieldLine = 0;
    }
    baseY = d->curY + d->lumaOffset + (d->lumaPitch >> 1) * fieldLine;
    baseU = d->curU + d->chromaOffset + (d->chromaPitch >> 1) * fieldLine;
    baseV = d->curV + d->chromaOffset + (d->chromaPitch >> 1) * fieldLine;
    baseY2 = d->refY + (d->lumaPitch >> 1) * fieldLine;
    baseU2 = d->refU + d->chromaOffset + (d->chromaPitch >> 1) * fieldLine;
    baseV2 = d->refV + d->chromaOffset + (d->chromaPitch >> 1) * fieldLine;

    if (mode != 1) {
        return 1;
    }
    if (row == 0) {
        return 1;
    }

    for (; *row < d->rows; (*row)++) {
        unsigned int r = *row;
        unsigned int x = first * startX;
        int lumaOff = r * d->lumaRowStep + x * 16;
        int chromaOff = r * d->chromaRowStep + x * 8;
        unsigned char *y = baseY + lumaOff;
        unsigned char *u = baseU + chromaOff;
        unsigned char *v = baseV + chromaOff;
        unsigned char *y2 = baseY2 + lumaOff;
        unsigned char *u2 = baseU2 + chromaOff;
        unsigned char *v2 = baseV2 + chromaOff;

        if (d->slicesPresent != 0 && d->sliceStart[r] != 0 && (first == 0 || skipFlag > 0)) {
            unsigned int pos = d->sliceData + d->sliceBase;
            unsigned int len = 0;
            unsigned int i;
            unsigned int n;
            unsigned int mbIdx;
            unsigned int rowIdx;

            for (i = 1; i <= d->sliceIndex + (skipFlag > 0 ? -1 : 0); i++) {
                pos += d->sliceSizes[i];
            }
            for (; i < d->sliceCount; i++) {
                len += d->sliceSizes[i];
            }
            if (pos == d->sliceBase) {
                return 1;
            }
            fn_82C4E1D0(d->bits, (unsigned char *)(pos - 1), len + 1, d->bits->mode, d->profile == 7);
            for (n = 0; n < 8; n++) {
                Bits_82C93060 *bits = d->bits;
                if ((unsigned int)(bits->acc >> 63) != 0) {
                    break;
                }
                bits->acc <<= 1;
                bits->nbits--;
            }
            if (n >= 8) {
                return 1;
            }
            (*row)--;
            if (yPos != 0) {
                *yPos -= 16;
            }
            rowIdx = *row + 1;
            mbIdx = d->columns * rowIdx;
            if (skipFlag < 0) {
                rowIdx = *row;
            }
            if (mbIndex != 0) {
                *mbIndex = mbIdx;
            }
            for (; fields->dst != 0; fields++) {
                if (fields->mbDiv != 0) {
                    *fields->dst =
                        (mbIdx % fields->mbDiv) * fields->mbMul + fields->rowMul * rowIdx + fields->base;
                } else {
                    *fields->dst = fields->rowMul * rowIdx + fields->mbMul * mbIdx + fields->base;
                }
            }
            break;
        }

        if (d->pictureType != 2 || d->skipCopy != 0) {
            if (intra && d->replicate == 1) {
                int step = (d->fieldMode == 1) + 1;
                int back;
                int line;

                if (d->fieldMode == 1 && d->bottomField != 0) {
                    back = 1;
                } else {
                    back = step;
                }
                if (d->fieldMode == 1) {
                    line = d->fieldLine;
                } else {
                    line = 0;
                }
                for (; line < 8; line += step) {
                    unsigned int *dstY = (unsigned int *)(y + (line << 1) * d->lumaPitch);
                    unsigned int *dstU = (unsigned int *)(u + d->chromaPitch * line);
                    unsigned int *dstV = (unsigned int *)(v + d->chromaPitch * line);
                    unsigned int *dstY2 = dstY + (d->lumaPitch >> 2) * step;
                    unsigned int *srcY = dstY - (d->lumaPitch >> 2) * back;
                    unsigned int *srcU = dstU - (d->chromaPitch >> 2) * back;
                    unsigned int *srcV = dstV - (d->chromaPitch >> 2) * back;
                    int col;

                    if (*row != 0) {
                        for (col = x; col < d->columns; col++) {
                            unsigned int t;
                            t = *srcY++;
                            *dstY++ = t;
                            *dstY2++ = t;
                            t = *srcY++;
                            *dstY++ = t;
                            *dstY2++ = t;
                            t = *srcY++;
                            *dstY++ = t;
                            *dstY2++ = t;
                            t = *srcY++;
                            *dstY++ = t;
                            *dstY2++ = t;
                            *dstU++ = *srcU++;
                            *dstU++ = *srcU++;
                            *dstV++ = *srcV++;
                            *dstV++ = *srcV++;
                        }
                    }
                }
            } else {
                for (startX = x; startX < (unsigned int)d->columns; startX++) {
                    int lo = (startX - x) * 16;
                    int co = (startX - x) * 8;
                    d->copyBlock(y + lo, u + co, v + co, y2 + lo, u2 + co, v2 + co, d->lumaPitch,
                                 d->chromaPitch);
                }
            }
        }
        first = 0;
        if (yPos != 0) {
            *yPos += 16;
        }
    }
    d->frameFlags = 0;
    return 0;
}
