typedef void (*InterpFn_82EA31D0)(unsigned char *ref, int stride, void *tmpBuf, int blkW, int dx, int dy,
                                  int f904, int f618, int blkH);
typedef int (*SadFn_82EA31D0)(void *curBlk, int curStride, void *tmpBuf, int tmpStride, int size);

typedef struct EncCtx_82EA31D0 {
    char pad000[0x564];
    int stride; /* 0x564 */
    char pad568[0xb0];
    int f618; /* 0x618 */
    char pad61c[0x2e8];
    int f904; /* 0x904 */
    char pad908[0xb0];
    InterpFn_82EA31D0 interpFn; /* 0x9b8 */
} EncCtx_82EA31D0;

typedef struct SadCtx_82EA31D0 {
    char pad00[0xc];
    SadFn_82EA31D0 sadFn; /* 0x0c */
} SadCtx_82EA31D0;

extern int lbl_831898B8[];

extern int abs(int x);
#define Abs_82EA31D0 abs

static __forceinline void EvalSubpel_82EA31D0(EncCtx_82EA31D0 *ctx, SadFn_82EA31D0 sadFn, void *curBlk,
                                              unsigned char *ref, void *tmpBuf, int dx, int dy, int baseMvX,
                                              int baseMvY, int *mvCostTable, int *bestCost, int *bestX,
                                              int *bestY)
{
    int sad;
    int absX;
    int absY;
    int mvCost;

    ctx->interpFn(ref, ctx->stride, tmpBuf, 16, dx, dy, ctx->f904, ctx->f618, 16);
    sad = sadFn(curBlk, 16, tmpBuf, 16, 16);
    absX = Abs_82EA31D0(dx + baseMvX);
    absY = Abs_82EA31D0(dy + baseMvY);
    if (absX <= 0x9e && absY <= 0x9e) {
        mvCost = mvCostTable[lbl_831898B8[absX]] + mvCostTable[lbl_831898B8[absY]];
    } else {
        mvCost = mvCostTable[5] * 2;
    }
    if (mvCost + sad < *bestCost) {
        *bestCost = mvCost + sad;
        *bestX = dx;
        *bestY = dy;
    }
}

void fn_82EA31D0(EncCtx_82EA31D0 *ctx, void *curBlk, unsigned char *refPtr, int p4, int p5, int bestCost,
                 int canUp, int canDown, int canLeft, int canRight, int p11, void *tmpBuf, int p13, int p14,
                 int baseMvX, int baseMvY, int *mvCostTable, SadCtx_82EA31D0 *sadCtx, int *outDx, int *outDy,
                 int *outCost)
{
    int minY = canUp ? -3 : 0;
    int maxY = canDown ? 3 : 0;
    int minX = canLeft ? -3 : 0;
    int maxX = canRight ? 3 : 0;
    SadFn_82EA31D0 sadFn = sadCtx->sadFn;
    int bestX = 0;
    int bestY = 0;
    int dy;
    int dx;

    for (dy = minY; dy < 0; dy++) {
        unsigned char *ref = refPtr - ctx->stride - 1;
        for (dx = minX; dx < 0; dx++) {
            EvalSubpel_82EA31D0(ctx, sadFn, curBlk, ref, tmpBuf, dx, dy, baseMvX, baseMvY, mvCostTable,
                                &bestCost, &bestX, &bestY);
        }
        ref = refPtr - ctx->stride;
        for (dx = 0; dx <= maxX; dx++) {
            EvalSubpel_82EA31D0(ctx, sadFn, curBlk, ref, tmpBuf, dx, dy, baseMvX, baseMvY, mvCostTable,
                                &bestCost, &bestX, &bestY);
        }
    }

    {
        unsigned char *ref = refPtr - 1;
        for (dx = minX; dx < 0; dx++) {
            EvalSubpel_82EA31D0(ctx, sadFn, curBlk, ref, tmpBuf, dx, 0, baseMvX, baseMvY, mvCostTable,
                                &bestCost, &bestX, &bestY);
        }
        for (dx = 1; dx <= maxX; dx++) {
            EvalSubpel_82EA31D0(ctx, sadFn, curBlk, refPtr, tmpBuf, dx, 0, baseMvX, baseMvY, mvCostTable,
                                &bestCost, &bestX, &bestY);
        }
    }

    for (dy = 1; dy <= maxY; dy++) {
        unsigned char *ref = refPtr - 1;
        for (dx = minX; dx < 0; dx++) {
            EvalSubpel_82EA31D0(ctx, sadFn, curBlk, ref, tmpBuf, dx, dy, baseMvX, baseMvY, mvCostTable,
                                &bestCost, &bestX, &bestY);
        }
        for (dx = 0; dx <= maxX; dx++) {
            EvalSubpel_82EA31D0(ctx, sadFn, curBlk, refPtr, tmpBuf, dx, dy, baseMvX, baseMvY, mvCostTable,
                                &bestCost, &bestX, &bestY);
        }
    }

    *outDx = bestX;
    *outDy = bestY;
    *outCost = bestCost;
}
