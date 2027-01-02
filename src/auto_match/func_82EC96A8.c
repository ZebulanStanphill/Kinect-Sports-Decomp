typedef struct MvPred_82EC96A8 {
    int hybrid; /* 0x00 */
    int pad04;  /* 0x04 */
    int predX0; /* 0x08 */
    int predY0; /* 0x0c */
    int predX1; /* 0x10 */
    int predY1; /* 0x14 */
} MvPred_82EC96A8;

typedef struct MeParams_82EC96A8 {
    char pad00[0x6c];
    int lambda; /* 0x6c */
} MeParams_82EC96A8;

typedef void (*McFn_82EC96A8)(const unsigned char *ref, int refStride, unsigned char *dst, int dstStride,
                              int mvX, int mvY, int mode, int rounding, int size);

typedef struct Encoder_82EC96A8 {
    char pad0000[0x564];
    int lumaStride;   /* 0x564 */
    int chromaStride; /* 0x568 */
    char pad056c[0x618 - 0x56c];
    int rounding; /* 0x618 */
    char pad061c[0x9b8 - 0x61c];
    McFn_82EC96A8 mc1; /* 0x9b8 */
    int pad09bc;
    McFn_82EC96A8 mc0; /* 0x9c0 */
    char pad09c4[0xa2c - 0x9c4];
    int mvRangeX; /* 0xa2c */
    int mvRangeY; /* 0xa30 */
    int mvMaskX;  /* 0xa34 */
    int mvMaskY;  /* 0xa38 */
    char pad0a3c[0x6d74 - 0xa3c];
    int useRdo; /* 0x6d74 */
    char pad6d78[0x6d84 - 0x6d78];
    int skipRdo; /* 0x6d84 */
    char pad6d88[0x6dc4 - 0x6d88];
    int chromaFlags; /* 0x6dc4 */
    char pad6dc8[0x6dd4 - 0x6dc8];
    int field6DD4; /* 0x6dd4 */
} Encoder_82EC96A8;

extern void fn_82EBF358(Encoder_82EC96A8 *enc, unsigned char *curY, unsigned char *curU, unsigned char *curV,
                        const unsigned char *refY, const unsigned char *refU, const unsigned char *refV,
                        int arg7, int mbX, int mbY, int predX0, int predY0, int predX1, int predY1, int arg12,
                        int arg13, int arg14, int arg15, int hybrid, int field6DD4, int arg16, int mode,
                        int arg19, int arg20, int arg21, int *mvX, int *mvY, int *cost);

extern void fn_82EB71E8(Encoder_82EC96A8 *enc, unsigned char *curY, unsigned char *curU, unsigned char *curV,
                        const unsigned char *refY, const unsigned char *refU, const unsigned char *refV,
                        int arg7, int mbX, int mbY, int predX0, int predY0, int predX1, int predY1, int arg12,
                        int arg13, int arg14, int arg15, int hybrid, int field6DD4, int arg16, int arg19,
                        int arg20, int arg21, int *mvX, int *mvY, int *cost);

extern int fn_82F261D8(Encoder_82EC96A8 *enc, int *x, int *y, int blockX, int blockY);
extern void fn_82E9AC18(Encoder_82EC96A8 *enc, unsigned char *cur, int curStride, unsigned char *pred,
                        int predStride, int width, int height, MeParams_82EC96A8 *meParams, int *bits,
                        int *dist, int *cbp, int mbX, int mbY);
extern void fn_82EAA320(Encoder_82EC96A8 *enc, const int *vx, const int *vy, int *dx, int *dy, int single);
extern void fn_82F26F98(Encoder_82EC96A8 *enc, const unsigned char *ref, int refStride, unsigned char *dst,
                        int dstStride, int mvX, int mvY, int mode);
extern int fn_82E9B140(Encoder_82EC96A8 *enc, int dx, int dy, int hybrid, int halfPel);

void fn_82EC96A8(Encoder_82EC96A8 *enc, unsigned char *curY, unsigned char *curU, unsigned char *curV,
                 const unsigned char *refY, const unsigned char *refU, const unsigned char *refV, int arg7,
                 MvPred_82EC96A8 *pred, MeParams_82EC96A8 *meParams, int mbX, int mbY, int arg12, int arg13,
                 int arg14, int arg15, int arg16, int halfPel, int mode, int arg19, int arg20, int arg21,
                 int *outMvX, int *outMvY, int *outCost)
{
    struct {
        int x;
        int y;
    } mv;

    int cost;
    int clipY, lumaDist, clipX, tmpBits, cbpY;
    int vy[4], vx[4];
    unsigned char rawBuf[672];
    int x, y;
    int finalCost;

    if (halfPel != 0) {
        fn_82EBF358(enc, curY, curU, curV, refY, refU, refV, arg7, mbX, mbY, pred->predX0, pred->predY0,
                    pred->predX1, pred->predY1, arg12, arg13, arg14, arg15, pred->hybrid, enc->field6DD4,
                    arg16, mode, arg19, arg20, arg21, &mv.x, &mv.y, &cost);
    } else {
        fn_82EB71E8(enc, curY, curU, curV, refY, refU, refV, arg7, mbX, mbY, pred->predX0, pred->predY0,
                    pred->predX1, pred->predY1, arg12, arg13, arg14, arg15, pred->hybrid, enc->field6DD4,
                    arg16, arg19, arg20, arg21, &mv.x, &mv.y, &cost);
    }

    y = mv.y;
    x = mv.x;
    if (enc->useRdo != 0 && enc->skipRdo == 0) {
        unsigned char *predBuf = (unsigned char *)(((unsigned int)rawBuf + 31) & ~31u);
        int cx, cy;
        int totalBits, totalDist, totalCbp;
        int hybrid, px, py;
        int hasU;

        clipX = x;
        clipY = y;
        fn_82F261D8(enc, &clipX, &clipY, mbX, mbY);
        if (mode == 1) {
            enc->mc1(refY + (clipY >> 2) * enc->lumaStride + (clipX >> 2), enc->lumaStride, predBuf, 16,
                     clipX, clipY, 1, enc->rounding, 16);
        } else {
            enc->mc0(refY + (clipY >> 2) * enc->lumaStride + (clipX >> 2), enc->lumaStride, predBuf, 16,
                     clipX, clipY, mode, enc->rounding, 16);
        }

        fn_82E9AC18(enc, curY, 16, predBuf, 16, 16, 16, meParams, &cost, &lumaDist, &cbpY, mbX, mbY);

        vx[0] = clipX;
        vy[0] = clipY;
        fn_82EAA320(enc, vx, vy, &mv.x, &mv.y, 1);

        hasU = enc->chromaFlags & 1;
        cy = mv.y;
        cx = mv.x;
        if (hasU != 0) {
            fn_82F26F98(enc, refU, enc->chromaStride, predBuf, 8, cx, cy, 0);
            fn_82E9AC18(enc, curU, 8, predBuf, 8, 8, 8, meParams, &tmpBits, &mv.x, &mv.y, mbX, mbY);
            totalBits = tmpBits + cost;
            totalDist = mv.x + lumaDist;
            totalCbp = mv.y | cbpY;
        } else {
            totalBits = cost;
            totalDist = lumaDist;
            totalCbp = cbpY;
        }

        if (enc->chromaFlags & 2) {
            fn_82F26F98(enc, refV, enc->chromaStride, predBuf, 8, cx, cy, 0);
            fn_82E9AC18(enc, curV, 8, predBuf, 8, 8, 8, meParams, &tmpBits, &mv.x, &mv.y, mbX, mbY);
            totalBits += tmpBits;
            totalDist += mv.x;
            totalCbp |= mv.y;
        }

        hybrid = pred->hybrid;
        px = pred->predX0;
        py = pred->predY0;
        if (hybrid != 0) {
            int rangeY = enc->mvRangeY;
            int rangeX = enc->mvRangeX;
            int maskY = enc->mvMaskY;
            int maskX = enc->mvMaskX;
            int py1 = pred->predY1;
            int px1 = pred->predX1;
            int cost0 = fn_82E9B140(enc, ((rangeX - px + x) & maskX) - rangeX,
                                    ((rangeY - py + y) & maskY) - rangeY, totalCbp, 0);
            int cost1 = fn_82E9B140(enc, ((rangeX - px1 + x) & maskX) - rangeX,
                                    ((rangeY - py1 + y) & maskY) - rangeY, totalCbp, 0);
            if (cost0 >= cost1) {
                px = px1;
                py = py1;
            }
        }

        {
            int bits =
                fn_82E9B140(enc, ((enc->mvRangeX - px + x) & enc->mvMaskX) - enc->mvRangeX,
                            ((enc->mvRangeY - py + y) & enc->mvMaskY) - enc->mvRangeY, totalCbp, halfPel) +
                totalBits;
            if (hybrid != 0) {
                bits += 1;
            }
            finalCost = meParams->lambda * bits + totalDist;
        }
    } else {
        finalCost = cost;
    }

    *outMvX = x;
    *outMvY = y;
    *outCost = finalCost;
}
