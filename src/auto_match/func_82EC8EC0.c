typedef struct Pred_82EC8EC0 {
    int valid;
    int unk04;
    int x0;
    int y0;
    int x1;
    int y1;
} Pred_82EC8EC0;

typedef struct Cost_82EC8EC0 {
    char pad00[0x6c];
    int lambda;
} Cost_82EC8EC0;

typedef struct Enc_82EC8EC0 {
    char pad0000[0x564];
    int stride;
    char pad0568[0x618 - 0x568];
    int m618;
    char pad061C[0x9b8 - 0x61c];
    void (*interpFn)(unsigned char *src, int srcStride, unsigned char *dst, int dstStride, int x, int y,
                     int flag, int m618, int size);
    char pad09BC[0xa2c - 0x9bc];
    int mvRangeX;
    int mvRangeY;
    unsigned int mvMaskX;
    unsigned int mvMaskY;
    char pad0A3C[0x6d74 - 0xa3c];
    int m6d74;
    char pad6D78[0x6d84 - 0x6d78];
    int m6d84;
    char pad6D88[0x6dd4 - 0x6d88];
    int m6dd4;
} Enc_82EC8EC0;

extern void fn_82EAE4B0(Enc_82EC8EC0 *enc, unsigned char *curBlock, unsigned char *refFrame, void *p4,
                        int mbX, int mbY, int p0x0, int p0y0, int p0x1, int p0y1, int p1x0, int p1y0,
                        int p1x1, int p1y1, int p10, int p11, int p12, int p13, int p0Valid, int p1Valid,
                        int m6dd4, int p14, int p15, int p16, int p17, int *mvX0, int *mvY0, int *cost0,
                        int *mvX1, int *mvY1, int *cost1);
extern void fn_82F261D8(Enc_82EC8EC0 *enc, int *x, int *y, int mbX, int mbY);
extern void fn_82E9AC18(Enc_82EC8EC0 *enc, unsigned char *curBlock, int curStride, unsigned char *predBlock,
                        int predStride, int w, int h, Cost_82EC8EC0 *cost, int *bitsOut, int *sadOut,
                        int *hybridOut, int mbX, int mbY);
extern int fn_82E9B140(Enc_82EC8EC0 *enc, int dx, int dy, int hybrid, int halfPel);

static __forceinline int WrapDiff_82EC8EC0(int range, unsigned int mask, int pred, int mv)
{
    return (int)(((unsigned int)(range - pred + mv)) & mask) - range;
}

static __forceinline int EvalCost_82EC8EC0(Enc_82EC8EC0 *enc, unsigned char *curBlock,
                                           unsigned char *refFrame, unsigned char *alignedBuf,
                                           Pred_82EC8EC0 *pred, Cost_82EC8EC0 *cost, int mbX, int mbY,
                                           int mvX, int mvY, int *x, int *y, int *bitsOut, int *sadOut,
                                           int *hybridOut)
{
    int valid;
    int px;
    int py;
    int hybrid;
    int bits;

    *x = mvX;
    *y = mvY;
    fn_82F261D8(enc, x, y, mbX, mbY);
    enc->interpFn(refFrame + (*y >> 2) * enc->stride + (*x >> 2), enc->stride, alignedBuf, 16, *x, *y, 1,
                  enc->m618, 16);
    fn_82E9AC18(enc, curBlock, 16, alignedBuf, 16, 16, 16, cost, bitsOut, sadOut, hybridOut, mbX, mbY);
    valid = pred->valid;
    hybrid = *hybridOut;
    py = pred->y0;
    px = pred->x0;
    if (valid != 0) {
        int rangeY = enc->mvRangeY;
        int rangeX = enc->mvRangeX;
        unsigned int maskY = enc->mvMaskY;
        unsigned int maskX = enc->mvMaskX;
        int y1 = pred->y1;
        int x1 = pred->x1;
        int r0 = fn_82E9B140(enc, WrapDiff_82EC8EC0(rangeX, maskX, px, mvX),
                             WrapDiff_82EC8EC0(rangeY, maskY, py, mvY), hybrid, 0);
        int r1 = fn_82E9B140(enc, WrapDiff_82EC8EC0(rangeX, maskX, x1, mvX),
                             WrapDiff_82EC8EC0(rangeY, maskY, y1, mvY), hybrid, 0);
        if (r0 >= r1) {
            px = x1;
            py = y1;
        }
    }
    bits = fn_82E9B140(enc, WrapDiff_82EC8EC0(enc->mvRangeX, enc->mvMaskX, px, mvX),
                       WrapDiff_82EC8EC0(enc->mvRangeY, enc->mvMaskY, py, mvY), hybrid, 0) +
           *bitsOut;
    if (valid != 0) {
        bits++;
    }
    return cost->lambda * bits + *sadOut;
}

void fn_82EC8EC0(Enc_82EC8EC0 *enc, unsigned char *curBlock, unsigned char *refFrame, void *p4,
                 Pred_82EC8EC0 *pred0, Pred_82EC8EC0 *pred1, Cost_82EC8EC0 *cost, int mbX, int mbY, int p10,
                 int p11, int p12, int p13, int p14, int p15, int p16, int p17, int *outMvX0, int *outMvY0,
                 int *outCost0, int *outMvX1, int *outMvY1, int *outCost1)
{
    int mvX0;
    int mvY0;
    int cost0;
    int mvX1;
    int mvY1;
    int cost1;
    int x0;
    int y0;
    int x1;
    int y1;
    int c0Final;
    int c1Final;

    fn_82EAE4B0(enc, curBlock, refFrame, p4, mbX, mbY, pred0->x0, pred0->y0, pred0->x1, pred0->y1, pred1->x0,
                pred1->y0, pred1->x1, pred1->y1, p10, p11, p12, p13, pred0->valid, pred1->valid, enc->m6dd4,
                p14, p15, p16, p17, &mvX0, &mvY0, &cost0, &mvX1, &mvY1, &cost1);

    x0 = mvX0;
    y0 = mvY0;
    x1 = mvX1;
    y1 = mvY1;
    if (enc->m6d74 != 0 && enc->m6d84 == 0) {
        unsigned char rawBuf[656];
        unsigned char *alignedBuf = (unsigned char *)(((unsigned int)rawBuf + 31) & ~31u);
        int x;
        int y;
        int bitsOut;
        int sadOut;
        int hybridOut;

        c0Final = EvalCost_82EC8EC0(enc, curBlock, refFrame, alignedBuf, pred0, cost, mbX, mbY, x0, y0, &x,
                                    &y, &bitsOut, &sadOut, &hybridOut);
        c1Final = EvalCost_82EC8EC0(enc, curBlock, refFrame, alignedBuf, pred1, cost, mbX, mbY, x1, y1, &x,
                                    &y, &bitsOut, &sadOut, &hybridOut);
    } else {
        c0Final = cost0;
        c1Final = cost1;
    }

    *outMvX0 = x0;
    *outMvY0 = y0;
    *outCost0 = c0Final;
    *outMvX1 = x1;
    *outMvY1 = y1;
    *outCost1 = c1Final;
}
