typedef struct Encoder_82EA8268 {
    char pad0[0x564];
    int stride; /* 0x564 */
    char pad568[0xb0];
    int rounding; /* 0x618 */
    char pad61c[0x440];
    void (*interpFn)(unsigned char *ref, int stride, unsigned char *dst, int dstStride, int fracX, int fracY,
                     int rounding); /* 0xa5c */
} Encoder_82EA8268;

typedef int (*SadFn_82EA8268)(unsigned char *src, int srcStride, unsigned char *pred, int predStride);

extern int lbl_831898B8[];

static __forceinline int absVal(int x)
{
    return x < 0 ? -x : x;
}

static __forceinline int mvCost(int x, int y, int mvBaseX, int mvBaseY, const int *costTable)
{
    int ax = absVal(x + mvBaseX);
    int ay = absVal(y + mvBaseY);
    if (ax <= 158 && ay <= 158) {
        return costTable[lbl_831898B8[ay]] + costTable[lbl_831898B8[ax]];
    }
    return costTable[5] * 2;
}

void fn_82EA8268(Encoder_82EA8268 *enc, unsigned char *src, unsigned char *ref, int unused4, int unused5,
                 int bestCost, int canGoUp, int canGoDown, int canGoLeft, int canGoRight, int unused11,
                 unsigned char *tmpBuf, int unused13, int unused14, int mvBaseX, int mvBaseY,
                 const int *costTable, SadFn_82EA8268 *sadFnPtr, int *outX, int *outY, int *outBestCost)
{
    SadFn_82EA8268 sadFn = *sadFnPtr;
    int bestX = 0;
    int bestY = 0;
    int minY = canGoUp ? -3 : 0;
    int minX = canGoLeft ? -3 : 0;
    int maxY = canGoDown ? 3 : 0;
    int maxX = canGoRight ? 3 : 0;
    int x;
    int y;

    y = minY;
    if (minY < 0)
        for (; y < 0; y++) {
            unsigned char *refPtr = ref - enc->stride - 1;
            for (x = minX; x < 0; x++) {
                int sad;
                int cost;
                enc->interpFn(refPtr, enc->stride, tmpBuf, 16, x & 3, y & 3, enc->rounding);
                sad = sadFn(src, 16, tmpBuf, 16);
                cost = mvCost(x, y, mvBaseX, mvBaseY, costTable) + sad;
                if (cost < bestCost) {
                    bestCost = cost;
                    bestX = x;
                    bestY = y;
                }
            }
            refPtr = ref - enc->stride;
            for (x = 0; x <= maxX; x++) {
                int sad;
                int cost;
                enc->interpFn(refPtr, enc->stride, tmpBuf, 16, x & 3, y & 3, enc->rounding);
                sad = sadFn(src, 16, tmpBuf, 16);
                cost = mvCost(x, y, mvBaseX, mvBaseY, costTable) + sad;
                if (cost < bestCost) {
                    bestCost = cost;
                    bestX = x;
                    bestY = y;
                }
            }
        }

    {
        unsigned char *refLeft = ref - 1;
        for (x = minX; x < 0; x++) {
            int sad;
            int cost;
            enc->interpFn(refLeft, enc->stride, tmpBuf, 16, x & 3, 0, enc->rounding);
            sad = sadFn(src, 16, tmpBuf, 16);
            cost = mvCost(x, 0, mvBaseX, mvBaseY, costTable) + sad;
            if (cost < bestCost) {
                bestCost = cost;
                bestX = x;
                bestY = 0;
            }
        }
        for (x = 1; x <= maxX; x++) {
            int sad;
            int cost;
            enc->interpFn(ref, enc->stride, tmpBuf, 16, x & 3, 0, enc->rounding);
            sad = sadFn(src, 16, tmpBuf, 16);
            cost = mvCost(x, 0, mvBaseX, mvBaseY, costTable) + sad;
            if (cost < bestCost) {
                bestCost = cost;
                bestX = x;
                bestY = 0;
            }
        }

        for (y = 1; y <= maxY; y++) {
            for (x = minX; x < 0; x++) {
                int sad;
                int cost;
                enc->interpFn(refLeft, enc->stride, tmpBuf, 16, x & 3, y & 3, enc->rounding);
                sad = sadFn(src, 16, tmpBuf, 16);
                cost = mvCost(x, y, mvBaseX, mvBaseY, costTable) + sad;
                if (cost < bestCost) {
                    bestCost = cost;
                    bestX = x;
                    bestY = y;
                }
            }
            for (x = 0; x <= maxX; x++) {
                int sad;
                int cost;
                enc->interpFn(ref, enc->stride, tmpBuf, 16, x & 3, y & 3, enc->rounding);
                sad = sadFn(src, 16, tmpBuf, 16);
                cost = mvCost(x, y, mvBaseX, mvBaseY, costTable) + sad;
                if (cost < bestCost) {
                    bestCost = cost;
                    bestX = x;
                    bestY = y;
                }
            }
        }
    }

    *outX = bestX;
    *outY = bestY;
    *outBestCost = bestCost;
}
