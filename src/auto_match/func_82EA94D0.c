typedef struct MvPred_82EA94D0 {
    int pad00[2];
    int predX; /* 0x08 */
    int predY; /* 0x0c */
} MvPred_82EA94D0;

typedef struct MvPair_82EA94D0 {
    short x;
    short y;
} MvPair_82EA94D0;

typedef void (*McFn_82EA94D0)(const unsigned char *ref, int refStride, unsigned char *dst, int dstStride,
                              int mvX, int mvY, int mode, int rounding, int size);

typedef void (*AvgFn_82EA94D0)(unsigned char *a, int strideA, unsigned char *b, int strideB,
                               unsigned char *dst, int dstStride, int width, int height);

typedef int (*SadFn_82EA94D0)(const unsigned char *cur, int curStride, const unsigned char *pred,
                              int predStride, int param);

typedef struct SadCtx_82EA94D0 {
    int pad00[2];
    SadFn_82EA94D0 sadFn; /* 0x08 */
} SadCtx_82EA94D0;

typedef struct Encoder_82EA94D0 {
    char pad0000[0x564];
    int lumaStride; /* 0x564 */
    char pad0568[0x618 - 0x568];
    int rounding; /* 0x618 */
    char pad061c[0x9b8 - 0x61c];
    McFn_82EA94D0 mc1; /* 0x9b8 */
    int pad09bc;
    McFn_82EA94D0 mc0; /* 0x9c0 */
    char pad09c4[0xa2c - 0x9c4];
    int mvRangeX; /* 0xa2c */
    int mvRangeY; /* 0xa30 */
    int mvMaskX;  /* 0xa34 */
    int mvMaskY;  /* 0xa38 */
    char pad0a3c[0xb1c - 0xa3c];
    AvgFn_82EA94D0 avgFn; /* 0xb1c */
    char pad0b20[0x6d74 - 0xb20];
    int useRdo; /* 0x6d74 */
} Encoder_82EA94D0;

extern int lbl_831898B8[];
extern int fn_82F26110(Encoder_82EA94D0 *enc, int *x, int *y, int mbX, int mbY);
extern void fn_82E9E5A8(Encoder_82EA94D0 *enc, const unsigned char *curY, const unsigned char *refFwd,
                        const unsigned char *refBwd, const int *table, int fwdX, int fwdY, int bwdX, int bwdY,
                        int bestCost, int predFwdX, int predFwdY, int predBwdX, int predBwdY,
                        unsigned char *bufFwd, unsigned char *bufBwd, int mode, const int *mvCostTbl,
                        SadCtx_82EA94D0 *sad, int *outFwdX, int *outFwdY, int *outBwdX, int *outBwdY,
                        int *outCost, int arg5);
extern void fn_82EA8EA0(Encoder_82EA94D0 *enc, const unsigned char *curY, const unsigned char *refFwd,
                        const unsigned char *refBwd, unsigned char *bufFwd, int arg5, int mbX, int mbY,
                        int halfPel, int mode, MvPred_82EA94D0 *predFwd, MvPred_82EA94D0 *predBwd,
                        int initCost, const int *mvCostTbl, SadCtx_82EA94D0 *sad, int *mvs, int *bestCost);

static __forceinline int AbsInt_82EA94D0(int v)
{
    int mask = v >> 31;
    return (v ^ mask) - mask;
}

static __forceinline int MvCost_82EA94D0(int dx, int dy, const int *mvCostTbl)
{
    int ax = AbsInt_82EA94D0(dx);
    int ay = AbsInt_82EA94D0(dy);
    if (ax > 158 || ay > 158) {
        return mvCostTbl[5] << 1;
    }
    return mvCostTbl[lbl_831898B8[ax]] + mvCostTbl[lbl_831898B8[ay]];
}

void fn_82EA94D0(Encoder_82EA94D0 *enc, const unsigned char *curY, const unsigned char *refFwd,
                 const unsigned char *refBwd, unsigned char *bufFwd, int arg5, int mbX, int mbY, int halfPel,
                 int mode, MvPred_82EA94D0 *predFwd, MvPred_82EA94D0 *predBwd, int sadParam, int numFwd,
                 int numBwd, const MvPair_82EA94D0 *listFwd, const MvPair_82EA94D0 *listBwd,
                 const int *initMv, const int *mvCostTbl, SadCtx_82EA94D0 *sadCtx, int *outFwdX, int *outFwdY,
                 int *outBwdX, int *outBwdY, int *outCost)
{
    int bestCost = 0x0FFFFFFF;
    int bestFwdX = 0;
    int bestFwdY = 0;
    int bestBwdX = 0;
    int bestBwdY = 0;
    int fwdX, fwdY, bwdX, bwdY;
    unsigned char *bufBwd = bufFwd + 256;
    int predFwdX = predFwd->predX;
    int predFwdY = predFwd->predY;
    int predBwdX = predBwd->predX;
    int predBwdY = predBwd->predY;
    SadFn_82EA94D0 sadFn = sadCtx->sadFn;
    int i, j;
    int cost;

    if (numFwd > 0) {
        int minCost = bestCost;
        int minFwdX = bestFwdX;
        for (i = 0; i < numFwd; i++) {
            fwdX = listFwd[i].x << 2;
            fwdY = listFwd[i].y << 2;
            fn_82F26110(enc, &fwdX, &fwdY, mbX, mbY);
            if (mode == 1) {
                enc->mc1(refFwd + (fwdY >> 2) * enc->lumaStride + (fwdX >> 2), enc->lumaStride, bufFwd, 16,
                         fwdX, fwdY, 1, enc->rounding, 16);
            } else {
                enc->mc0(refFwd + (fwdY >> 2) * enc->lumaStride + (fwdX >> 2), enc->lumaStride, bufFwd, 16,
                         fwdX, fwdY, 0, enc->rounding, 16);
            }

            for (j = 0; j < numBwd; j++) {
                int dxF, dyF, dxB, dyB;
                int cF, cB;

                bwdX = listBwd[j].x << 2;
                bwdY = listBwd[j].y << 2;
                fn_82F26110(enc, &bwdX, &bwdY, mbX, mbY);
                if (mode == 1) {
                    enc->mc1(refBwd + (bwdY >> 2) * enc->lumaStride + (bwdX >> 2), enc->lumaStride, bufBwd,
                             16, bwdX, bwdY, 1, enc->rounding, 16);
                } else {
                    enc->mc0(refBwd + (bwdY >> 2) * enc->lumaStride + (bwdX >> 2), enc->lumaStride, bufBwd,
                             16, bwdX, bwdY, 0, enc->rounding, 16);
                }

                enc->avgFn(bufFwd, 16, bufBwd, 16, bufBwd, 16, 16, 16);

                dxF = ((enc->mvRangeX - predFwdX + fwdX) & enc->mvMaskX) - enc->mvRangeX;
                dyF = ((enc->mvRangeY - predFwdY + fwdY) & enc->mvMaskY) - enc->mvRangeY;
                dxB = ((enc->mvRangeX - predBwdX + bwdX) & enc->mvMaskX) - enc->mvRangeX;
                dyB = ((enc->mvRangeY - predBwdY + bwdY) & enc->mvMaskY) - enc->mvRangeY;
                cF = MvCost_82EA94D0(dxF, dyF, mvCostTbl);
                cB = MvCost_82EA94D0(dxB, dyB, mvCostTbl);
                cost = sadFn(curY, 16, bufBwd, 16, sadParam) + cB + cF;
                if (cost < minCost) {
                    minCost = cost;
                    minFwdX = fwdX;
                    bestFwdY = fwdY;
                    bestBwdX = bwdX;
                    bestBwdY = bwdY;
                }
            }
        }
        bestCost = minCost;
        bestFwdX = minFwdX;
    }

    fn_82E9E5A8(enc, curY, refFwd, refBwd, lbl_831898B8 - 356, bestFwdX, bestFwdY, bestBwdX, bestBwdY,
                bestCost, predFwdX, predFwdY, predBwdX, predBwdY, bufFwd, bufBwd, mode, mvCostTbl, sadCtx,
                &bestFwdX, &bestFwdY, &bestBwdX, &bestBwdY, &bestCost, arg5);

    if (halfPel == 0) {
        fn_82E9E5A8(enc, curY, refFwd, refBwd, lbl_831898B8 - 340, bestFwdX, bestFwdY, bestBwdX, bestBwdY,
                    bestCost, predFwdX, predFwdY, predBwdX, predBwdY, bufFwd, bufBwd, 1, mvCostTbl, sadCtx,
                    &bestFwdX, &bestFwdY, &bestBwdX, &bestBwdY, &bestCost, arg5);
    }

    fwdX = initMv[0];
    fwdY = initMv[1];
    fn_82F26110(enc, &fwdX, &fwdY, mbX, mbY);
    if (mode == 1) {
        enc->mc1(refFwd + (fwdY >> 2) * enc->lumaStride + (fwdX >> 2), enc->lumaStride, bufFwd, 16, fwdX,
                 fwdY, 1, enc->rounding, 16);
    } else {
        enc->mc0(refFwd + (fwdY >> 2) * enc->lumaStride + (fwdX >> 2), enc->lumaStride, bufFwd, 16, fwdX,
                 fwdY, 0, enc->rounding, 16);
    }

    bwdX = initMv[2];
    bwdY = initMv[3];
    fn_82F26110(enc, &bwdX, &bwdY, mbX, mbY);
    if (mode == 1) {
        enc->mc1(refBwd + (bwdY >> 2) * enc->lumaStride + (bwdX >> 2), enc->lumaStride, bufBwd, 16, bwdX,
                 bwdY, 1, enc->rounding, 16);
    } else {
        enc->mc0(refBwd + (bwdY >> 2) * enc->lumaStride + (bwdX >> 2), enc->lumaStride, bufBwd, 16, bwdX,
                 bwdY, 0, enc->rounding, 16);
    }

    enc->avgFn(bufFwd, 16, bufBwd, 16, bufBwd, 16, 16, 16);

    {
        int dxF = ((enc->mvRangeX - predFwdX + fwdX) & enc->mvMaskX) - enc->mvRangeX;
        int dyF = ((enc->mvRangeY - predFwdY + fwdY) & enc->mvMaskY) - enc->mvRangeY;
        int dxB = ((enc->mvRangeX - predBwdX + bwdX) & enc->mvMaskX) - enc->mvRangeX;
        int dyB = ((enc->mvRangeY - predBwdY + bwdY) & enc->mvMaskY) - enc->mvRangeY;
        int cF = MvCost_82EA94D0(dxF, dyF, mvCostTbl);
        int cB = MvCost_82EA94D0(dxB, dyB, mvCostTbl);
        int finalFwdX, finalFwdY, finalBwdX, finalBwdY;

        cost = sadFn(curY, 16, bufBwd, 16, sadParam) + cB + cF;
        if (cost < bestCost) {
            finalFwdX = fwdX;
            finalFwdY = fwdY;
            finalBwdX = bwdX;
            finalBwdY = bwdY;
            bestCost = cost;
        } else {
            finalFwdX = bestFwdX;
            finalFwdY = bestFwdY;
            finalBwdX = bestBwdX;
            finalBwdY = bestBwdY;
        }

        if (enc->useRdo != 0) {
            int mvs[4];
            mvs[0] = finalFwdX;
            mvs[1] = finalFwdY;
            mvs[2] = finalBwdX;
            mvs[3] = finalBwdY;
            fn_82EA8EA0(enc, curY, refFwd, refBwd, bufFwd, arg5, mbX, mbY, halfPel, mode, predFwd, predBwd,
                        cost, mvCostTbl, sadCtx, mvs, &bestCost);
        }

        *outCost = bestCost;
        *outFwdX = finalFwdX;
        *outFwdY = finalFwdY;
        *outBwdX = finalBwdX;
        *outBwdY = finalBwdY;
    }
}
