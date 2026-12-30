/* Loop filter for one picture (or one field of it): horizontal then vertical
   edges of the luma plane, then the same for both chroma planes. */

typedef void (*EdgeFilter_830EF208)(unsigned char *p, int stride, int strength, int len);

typedef struct MbInfo_830EF208 {
    unsigned char flags; /* 0x80: coded as a whole, 0x7f: partial edge */
    signed char top;
    signed char left;
    signed char right;
    signed char cb;
    signed char cr;
} MbInfo_830EF208;

typedef struct Decoder_830EF208 {
    char pad0[0x88];
    unsigned int mbWidth;  /* 0x0088 */
    unsigned int mbHeight; /* 0x008C */
    char pad90[0xcc - 0x90];
    unsigned int strideY;  /* 0x00CC */
    unsigned int strideUV; /* 0x00D0 */
    char padD4[0xe4 - 0xd4];
    unsigned int rowStrideY;  /* 0x00E4 */
    unsigned int rowStrideUV; /* 0x00E8 */
    char padEC[0xf8 - 0xec];
    int strength; /* 0x00F8 */
    char padFC[0xf88 - 0xfc];
    MbInfo_830EF208 *mbInfo; /* 0x0F88 */
    char padF8C[0x3e38 - 0xf8c];
    EdgeFilter_830EF208 filterH; /* 0x3E38 */
    EdgeFilter_830EF208 filterV; /* 0x3E3C */
    char pad3E40[0x55b4 - 0x3e40];
    int multiSlice; /* 0x55B4 */
    char pad55B8[0x55d4 - 0x55b8];
    int *sliceStart; /* 0x55D4 */
} Decoder_830EF208;

void fn_830EF208(Decoder_830EF208 *dec, unsigned char *pY, unsigned char *pU, unsigned char *pV,
                 unsigned int field)
{
    unsigned char *p;
    unsigned int pitchUV;
    unsigned int offUV;
    unsigned int edgeMode;
    unsigned int row;
    unsigned char *rowY;
    unsigned int nextRow;
    unsigned int mbWidth;
    unsigned int stride12UV;
    unsigned int stride12Y;
    unsigned int mbHeight;
    unsigned int stride8UV;
    MbInfo_830EF208 *info;
    unsigned int pitchY;
    unsigned int stride8Y;
    unsigned int stride16Y;
    unsigned int stride20Y;
    unsigned int offY;
    unsigned int col;
    int lastRow;
    int lastRow2;
    unsigned int flags;
    unsigned int partial;
    unsigned int below;
    int belowIntra;
    unsigned int top;
    unsigned int left;
    unsigned int right;
    unsigned char *rowU;
    unsigned char *rowV;
    unsigned char *qU;
    unsigned char *qV;

    mbWidth = dec->mbWidth;
    info = dec->mbInfo;
    nextRow = mbWidth * 6;
    pitchY = dec->strideY * 2;
    pitchUV = dec->strideUV * 2;
    stride8Y = dec->strideY * 8;
    stride8UV = dec->strideUV * 8;
    stride12Y = dec->strideY * 12;
    stride12UV = dec->strideUV * 12;
    stride16Y = dec->strideY * 16;
    stride20Y = dec->strideY * 20;

    if (field != 0) {
        offUV = dec->strideUV;
        offY = dec->strideY;
        edgeMode = 0x11;
    } else {
        offY = 0;
        offUV = 0;
        edgeMode = 1;
    }

    mbHeight = dec->mbHeight;
    rowY = pY;
    for (row = 0; row < mbHeight; row++) {
        if (dec->multiSlice != 0) {
            if (row < dec->mbHeight - 1 && dec->sliceStart[row + 1] == 0) {
                lastRow = 0;
            } else {
                lastRow = 1;
            }
        } else {
            lastRow = row >= dec->mbHeight - 1;
        }
        p = rowY;
        for (col = 0; col < mbWidth; col++) {
            flags = info->flags;
            top = info->top;
            left = info->left;
            right = info->right;
            partial = ((unsigned char *)info)[field] & 0x7f;
            below = ((unsigned char *)info)[nextRow] & 0x7f;
            belowIntra = ((unsigned char *)info)[nextRow] & 0x80;
            if ((flags & 0x80) == 0) {
                dec->filterH(p + offY + stride8Y, pitchY, dec->strength, 16);
                if (!lastRow) {
                    if (top != 0) {
                        dec->filterH((top >> 4) * 8 + p + offY + stride12Y, pitchY, dec->strength,
                                     (top & 0xf) * 8);
                    }
                    dec->filterH(p + offY + stride16Y, pitchY, dec->strength, 16);
                    if (belowIntra == 0 && below != 0) {
                        dec->filterH((below >> 4) * 8 + p + offY + stride20Y, pitchY, dec->strength,
                                     (below & 0xf) * 8);
                    }
                }
                if (col != 0) {
                    dec->filterV(p + offY - 5, pitchY, dec->strength, 8);
                }
                if (left != 0) {
                    dec->filterV((left >> 4) * stride8Y + p + offY - 1, pitchY, dec->strength,
                                 (left & 0xf) * 4);
                }
                dec->filterV(p + offY + 3, pitchY, dec->strength, 8);
                if (right != 0) {
                    dec->filterV((right >> 4) * stride8Y + p + offY + 7, pitchY, dec->strength,
                                 (right & 0xf) * 4);
                }
            } else {
                if (partial != 0) {
                    dec->filterH((partial >> 4) * 8 + p + offY + stride8Y, pitchY, dec->strength,
                                 (partial & 0xf) * 8);
                }
                if (!lastRow) {
                    dec->filterH(p + offY + stride16Y, pitchY, dec->strength, 16);
                    if (belowIntra == 0 && below != 0) {
                        dec->filterH((below >> 4) * 8 + p + offY + stride20Y, pitchY, dec->strength,
                                     (below & 0xf) * 8);
                    }
                }
                if (col != 0) {
                    dec->filterV(p + offY - 5, pitchY, dec->strength, 8);
                }
                if (left == edgeMode || left == 2) {
                    dec->filterV(p + offY - 1, pitchY, dec->strength, 8);
                }
                dec->filterV(p + offY + 3, pitchY, dec->strength, 8);
                if (right == edgeMode || right == 2) {
                    dec->filterV(p + offY + 7, pitchY, dec->strength, 8);
                }
            }
            info++;
            p += 16;
        }
        rowY += dec->rowStrideY;
    }

    mbHeight = dec->mbHeight;
    rowU = pU;
    info = dec->mbInfo;
    rowV = pV;
    mbWidth = dec->mbWidth;
    for (row = 0; row < mbHeight; row++) {
        if (dec->multiSlice != 0) {
            if (row < dec->mbHeight - 1 && dec->sliceStart[row + 1] == 0) {
                lastRow = 0;
            } else {
                lastRow = 1;
            }
            if (lastRow == 0 && row < dec->mbHeight - 2 && dec->sliceStart[row + 2] == 0) {
                lastRow2 = 0;
            } else {
                lastRow2 = 1;
            }
        } else {
            lastRow = row >= dec->mbHeight - 1;
            lastRow2 = row >= dec->mbHeight - 2;
        }
        qU = rowU;
        qV = rowV;
        for (col = 0; col < mbWidth; col++) {
            if (!lastRow) {
                dec->filterH(qU + offUV + stride8UV, pitchUV, dec->strength, 8);
                dec->filterH(qV + offUV + stride8UV, pitchUV, dec->strength, 8);
            }
            if (!lastRow2) {
                if ((signed char)(((MbInfo_830EF208 *)((unsigned char *)info + nextRow))->cb & ~0xf) != 0) {
                    dec->filterH(qU + offUV + stride12UV, pitchUV, dec->strength, 8);
                }
                if ((signed char)(((MbInfo_830EF208 *)((unsigned char *)info + nextRow))->cr & ~0xf) != 0) {
                    dec->filterH(qV + offUV + stride12UV, pitchUV, dec->strength, 8);
                }
            }
            if (col != 0) {
                dec->filterV(qU + offUV - 5, pitchUV, dec->strength, 4);
                dec->filterV(qV + offUV - 5, pitchUV, dec->strength, 4);
            }
            if ((info->cb & 0xf) != 0) {
                dec->filterV(qU + offUV - 1, pitchUV, dec->strength, 4);
            }
            if ((info->cr & 0xf) != 0) {
                dec->filterV(qV + offUV - 1, pitchUV, dec->strength, 4);
            }
            info++;
            qU += 8;
            qV += 8;
        }
        rowU += dec->rowStrideUV;
        rowV += dec->rowStrideUV;
    }
}
