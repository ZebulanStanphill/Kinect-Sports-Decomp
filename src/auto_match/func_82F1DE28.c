typedef struct PredBlock_82F1DE28 {
    short row[8];
    short column[8];
} PredBlock_82F1DE28;

extern void *memset(void *, int, unsigned int);
typedef void (*Transform_82F1DE28)(short *src, int stride, short *dst, int flags);

typedef struct Band_82F1DE28 {
    char pad00[0x30];
    float scale;
} Band_82F1DE28;

typedef struct MbInfo_82F1DE28 {
    int f00;
    int cbp[6];
    char pad1c[0x2e];
    unsigned char isIntra;
    char pad4b[0xd];
    unsigned char isSkipped;
    char pad59[0x7];
    int qp;
    char pad64[0x38];
    int f9c[6];
    char padb4[0x60];
} MbInfo_82F1DE28;

typedef struct Encoder_82F1DE28 {
    char pad0000[0x2d0];
    int mbWidth;
    char pad02d4[0x634];
    PredBlock_82F1DE28 *predY;
    PredBlock_82F1DE28 *predU;
    PredBlock_82F1DE28 *predV;
    char pad0914[0xf8];
    int fa0c;
    char pad0a10[0xe0];
    int picType;
    char pad0af4[0x10b4];
    int f1ba8;
    char pad1bac[0x3dc];
    Transform_82F1DE28 forward;
    char pad1f8c[0x5bac];
    int f7b38;
} Encoder_82F1DE28;

extern int fn_82F1A430(Encoder_82F1DE28 *enc, short *levels, short *coefficients, int count,
                       Band_82F1DE28 *band, int *table, short *weights);
extern int lbl_82162850[4];

void fn_82F1DE28(Encoder_82F1DE28 *enc, MbInfo_82F1DE28 *mb, int mbX, int mbY, int isFirstRow, short *srcY,
                 short *srcU, short *srcV, int unused9, short *dstBlocks, int unused11, Band_82F1DE28 *band)
{
    short dcVals[12];
    int tmpCbp[6];
    short coeffsRaw[272];
    short *coeffs = (short *)(((unsigned int)coeffsRaw + 31) & ~31);
    int *cbp;
    short *dst;
    int i;
    int widthY;
    int widthUV;

    memset(mb->f9c, 0, sizeof(mb->f9c));

    cbp = mb->cbp;
    if (enc->picType == 1 || enc->picType == 2) {
        cbp = tmpCbp;
    }
    dst = dstBlocks;
    if ((enc->picType == 0 || enc->picType == 4) && enc->fa0c == 0) {
        dst += 64;
    }

    for (i = 0; i < 4; i++) {
        short ac;
        int level;
        enc->forward(srcY, 16, coeffs, 0);
        if (band->scale * (double)coeffs[0] * 0.0625 > 0.0) {
            level = (int)(band->scale * (double)coeffs[0] * 0.0625 + 0.5);
        } else {
            level = (int)(band->scale * (double)coeffs[0] * 0.0625 - 0.5);
        }
        dst[i * 128] = (short)level;
        ac = (short)fn_82F1A430(enc, dst + i * 128, coeffs, 64, band, 0, 0);
        cbp[i] = ac;
        dcVals[i] = ac;
        srcY += lbl_82162850[i];
    }

    enc->forward(srcU, 8, coeffs, 0);
    {
        int level;
        short dcCoeff = coeffs[0];
        if (band->scale * (double)dcCoeff * 0.0625 > 0.0) {
            level = (int)(band->scale * (double)dcCoeff * 0.0625 + 0.5);
        } else {
            level = (int)(band->scale * (double)dcCoeff * 0.0625 - 0.5);
        }
        dst[512] = (short)level;
    }
    cbp[4] = (short)fn_82F1A430(enc, dst + 512, coeffs, 64, band, 0, 0);

    enc->forward(srcV, 8, coeffs, 0);
    {
        int level;
        if (band->scale * (double)coeffs[0] * 0.0625 > 0.0) {
            level = (int)(band->scale * (double)coeffs[0] * 0.0625 + 0.5);
        } else {
            level = (int)(band->scale * (double)coeffs[0] * 0.0625 - 0.5);
        }
        dst[640] = (short)level;
    }
    cbp[5] = (short)fn_82F1A430(enc, dst + 640, coeffs, 64, band, 0, 0);

    if (enc->f1ba8 != 0 && enc->f7b38 == 0 && mb->qp > 1 && mb->qp < 18 && dcVals[0] == 0 && dcVals[1] == 0 &&
        dcVals[2] == 0 && dcVals[3] == 0) {
        int hasTopRight = 0;
        int hasTopLeft = 0;
        int hasLeft = 0;
        int hasTop = 0;
        int qp = mb->qp;

        if (enc->picType == 0) {
            if (isFirstRow == 0) {
                hasTop = (qp == mb[-enc->mbWidth].qp);
            }
            if (mbX != 0) {
                hasLeft = (qp == mb[-1].qp);
            }
            if (isFirstRow == 0) {
                if (mbX != 0) {
                    hasTopLeft = (qp == mb[-enc->mbWidth - 1].qp);
                }
                if (mbX != enc->mbWidth - 1) {
                    hasTopRight = (qp == mb[-enc->mbWidth + 1].qp);
                }
            }
        } else {
            if (isFirstRow == 0) {
                MbInfo_82F1DE28 *topMb = mb - enc->mbWidth;
                hasTop = (topMb->isSkipped == 0 && topMb->isIntra != 0 && qp == topMb->qp);
            }
            if (mbX != 0) {
                hasLeft = (mb[-1].isSkipped == 0 && mb[-1].isIntra != 0 && qp == mb[-1].qp);
            }
            if (isFirstRow == 0) {
                if (mbX != 0) {
                    MbInfo_82F1DE28 *tlMb = mb - (enc->mbWidth + 1);
                    hasTopLeft = (tlMb->isSkipped == 0 && tlMb->isIntra != 0 && qp == tlMb->qp);
                }
                if (mbX != enc->mbWidth - 1) {
                    MbInfo_82F1DE28 *trMb = mb - enc->mbWidth + 1;
                    hasTopRight = (trMb->isSkipped == 0 && trMb->isIntra != 0 && qp == trMb->qp);
                }
            }
        }

        if (hasTop || hasLeft || hasTopLeft || hasTopRight) {
            int count = 4;
            int minDc;
            int maxDc;

            dcVals[0] = dst[0];
            dcVals[1] = dst[128];
            dcVals[2] = dst[256];
            dcVals[3] = dst[384];

            if (hasTop) {
                PredBlock_82F1DE28 *predY = enc->predY;
                dcVals[count++] = predY[(mbY * 4 - 2) * enc->mbWidth + mbX * 2].row[0];
                dcVals[count++] = predY[(mbY * 4 - 2) * enc->mbWidth + mbX * 2 + 1].row[0];
            }
            if (hasLeft) {
                dcVals[count++] = enc->predY[(mbY * 2) * (enc->mbWidth * 2) + mbX * 2 - 1].row[0];
                dcVals[count++] = enc->predY[(mbY * 4 + 2) * enc->mbWidth + mbX * 2 - 1].row[0];
            }
            if (hasTopLeft) {
                dcVals[count++] = enc->predY[(mbY * 4 - 2) * enc->mbWidth + mbX * 2 - 1].row[0];
            }
            if (hasTopRight) {
                dcVals[count++] = enc->predY[(mbY * 4 - 2) * enc->mbWidth + (mbX + 1) * 2].row[0];
            }

            minDc = dcVals[0];
            maxDc = dcVals[0];
            for (i = 1; i < count; i++) {
                if (dcVals[i] < minDc) {
                    minDc = dcVals[i];
                }
                if (dcVals[i] > maxDc) {
                    maxDc = dcVals[i];
                }
            }
            if (maxDc - minDc == 1) {
                int minCnt = 0;
                int maxCnt = 0;
                short best;
                for (i = 0; i < count; i++) {
                    if (dcVals[i] == minDc) {
                        minCnt++;
                    } else {
                        maxCnt++;
                    }
                }
                if (minCnt < maxCnt) {
                    best = (short)maxDc;
                } else {
                    best = (short)minDc;
                }
                dst[0] = best;
                dst[128] = best;
                dst[256] = best;
                dst[384] = best;
            }
        }
    }

    widthY = enc->mbWidth * 2;
    widthUV = widthY >> 1;
    for (i = 0; i < 6; i++) {
        PredBlock_82F1DE28 *base;
        PredBlock_82F1DE28 *pred;
        int index;
        int k;
        if (i >= 4) {
            if (i == 4) {
                base = enc->predU;
            } else {
                base = enc->predV;
            }
            index = widthUV * mbY + mbX;
        } else {
            base = enc->predY;
            index = ((i >> 1) + mbY * 2) * widthY + (i & 1) + mbX * 2;
        }
        pred = &base[index];
        for (k = 0; k < 8; k++) {
            pred->row[k] = dst[i * 128 + k];
            pred->column[k] = dst[i * 128 + k * 8];
        }
    }
}
