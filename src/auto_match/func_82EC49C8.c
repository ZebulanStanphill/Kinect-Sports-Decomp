typedef struct SadFuncs_82EC49C8 {
    int (*sad8)(unsigned char *, int, unsigned char *, int);
    void *f4;
    void *f8;
    int (*sad16)(unsigned char *, int, unsigned char *, int, int);
} SadFuncs_82EC49C8;

typedef struct Ctx_82EC49C8 {
    char pad0[0x564];
    int strideY;  /* 0x564 */
    int strideUV; /* 0x568 */
    char pad56C[0x618 - 0x56c];
    int f618; /* 0x618 */
    char pad61C[0x9b8 - 0x61c];
    void (*mc1)(unsigned char *, int, unsigned char *, int, int, int, int, int, int); /* 0x9b8 */
    void *pad9BC;
    void (*mc2)(unsigned char *, int, unsigned char *, int, int, int, int, int, int); /* 0x9c0 */
    char pad9C4[0xa2c - 0x9c4];
    int maxX; /* 0xa2c */
    int maxY; /* 0xa30 */
    char padA34[0xb1c - 0xa34];
    void (*avg)(unsigned char *, int, unsigned char *, int, unsigned char *, int, int, int); /* 0xb1c */
    char padB20[0x6dc4 - 0xb20];
    int chromaFlags; /* 0x6dc4 */
} Ctx_82EC49C8;

extern int fn_82E9AB00(Ctx_82EC49C8 *, int, int, int *);
extern void fn_82EAA320(Ctx_82EC49C8 *, int *, int *, int *, int *, int);
extern void fn_82F26F98(Ctx_82EC49C8 *, unsigned char *, int, unsigned char *, int, int, int, int);
extern int lbl_831898B8[];

static __forceinline int mv_cost_inline(int dx, int dy, int *costTable)
{
    int ax = dx < 0 ? -dx : dx;
    int ay = dy < 0 ? -dy : dy;
    if (ax <= 0x9e && ay <= 0x9e) {
        return costTable[lbl_831898B8[ax]] + costTable[lbl_831898B8[ay]];
    }
    return costTable[5] * 2;
}

extern void fn_82EC4410(Ctx_82EC49C8 *ctx, unsigned char *pCurY, unsigned char *pCurU, unsigned char *pCurV,
                        unsigned char *pRefY, unsigned char *pRefU, unsigned char *pRefV,
                        unsigned char *pPredY, unsigned char *pPredU, unsigned char *pPredV, int *offsets,
                        int startX, int startY, int bestCost, int predX, int predY, unsigned char *tmpBuf,
                        int interpMode, int *mvCostTable, SadFuncs_82EC49C8 *sadFuncs, int *outX, int *outY,
                        int *outCost, void *extra);

void fn_82EC49C8(Ctx_82EC49C8 *ctx, unsigned char *pCurY, unsigned char *pCurU, unsigned char *pCurV,
                 unsigned char *pRefY, unsigned char *pRefU, unsigned char *pRefV, unsigned char *pOtherY,
                 unsigned char *pOtherU, unsigned char *pOtherV, int *offsets, int startX, int startY,
                 int otherX, int otherY, int bestCost, int predX, int predY, int otherPredX, int otherPredY,
                 unsigned char *pPredY, unsigned char *pPredU, unsigned char *pPredV, unsigned char *tmpBuf,
                 int interpMode, int *mvCostTable, SadFuncs_82EC49C8 *sadFuncs, int *outX, int *outY,
                 int *outOtherX, int *outOtherY, int *outCost, void *extra)
{
    int mvX[4];
    int mvY[4];
    int cost;
    int chromaY;
    int chromaX;
    int bestDx1 = 0;
    int bestDy1 = 0;
    int bestDx2;
    int bestDy2;

    int *pOff = offsets;
    int i;

    for (i = 0; i < 4; i++) {
        int mx = pOff[0] + startX;
        int my = pOff[1] + startY;
        if (mx < ctx->maxX && mx >= -ctx->maxX && my < ctx->maxY && my >= -ctx->maxY) {
            int cx, cy;
            int mvCost;
            unsigned char *ref = pRefY + (my >> 2) * ctx->strideY + (mx >> 2);
            if (interpMode == 1) {
                ctx->mc1(ref, ctx->strideY, pPredY, 16, mx & 3, my & 3, 1, ctx->f618, 16);
            } else {
                ctx->mc2(ref, ctx->strideY, pPredY, 16, mx & 3, my & 3, interpMode, ctx->f618, 16);
            }
            mvX[0] = mx;
            mvY[0] = my;
            fn_82EAA320(ctx, mvX, mvY, &chromaX, &chromaY, 1);
            cy = chromaY;
            cx = chromaX;
            if ((ctx->chromaFlags & 1) != 0) {
                fn_82F26F98(ctx, pRefU, ctx->strideUV, pPredU, 8, cx, cy, 0);
            }
            if ((ctx->chromaFlags & 2) != 0) {
                fn_82F26F98(ctx, pRefV, ctx->strideUV, pPredV, 8, cx, cy, 0);
            }
            fn_82EC4410(ctx, pCurY, pCurU, pCurV, pOtherY, pOtherU, pOtherV, pPredY, pPredU, pPredV, offsets,
                        otherX, otherY, bestCost, otherPredX, otherPredY, tmpBuf, interpMode, mvCostTable,
                        sadFuncs, &otherX, &otherY, &cost, extra);
            mvCost = fn_82E9AB00(ctx, mx - predX, my - predY, mvCostTable);
            cost += mvCost;
            if (cost < bestCost) {
                bestDx1 = pOff[0];
                bestDy1 = pOff[1];
                bestCost = cost;
            }
        }
        pOff += 2;
    }

    startX += bestDx1;
    startY += bestDy1;
    pOff = offsets + 8;
    bestDy2 = 0;
    bestDx2 = 0;

    for (i = 0; i < 4; i++) {
        int mx = pOff[0] + startX;
        int my = pOff[1] + startY;
        if (mx < ctx->maxX && mx >= -ctx->maxX && my < ctx->maxY && my >= -ctx->maxY) {
            int cx, cy;
            int mvCost;
            unsigned char *ref = pRefY + (my >> 2) * ctx->strideY + (mx >> 2);
            if (interpMode == 1) {
                ctx->mc1(ref, ctx->strideY, pPredY, 16, mx & 3, my & 3, 1, ctx->f618, 16);
            } else {
                ctx->mc2(ref, ctx->strideY, pPredY, 16, mx & 3, my & 3, interpMode, ctx->f618, 16);
            }
            mvX[0] = mx;
            mvY[0] = my;
            fn_82EAA320(ctx, mvX, mvY, &chromaX, &chromaY, 1);
            cy = chromaY;
            cx = chromaX;
            if ((ctx->chromaFlags & 1) != 0) {
                fn_82F26F98(ctx, pRefU, ctx->strideUV, pPredU, 8, cx, cy, 0);
            }
            if ((ctx->chromaFlags & 2) != 0) {
                fn_82F26F98(ctx, pRefV, ctx->strideUV, pPredV, 8, cx, cy, 0);
            }
            fn_82EC4410(ctx, pCurY, pCurU, pCurV, pOtherY, pOtherU, pOtherV, pPredY, pPredU, pPredV, offsets,
                        otherX, otherY, bestCost, otherPredX, otherPredY, tmpBuf, interpMode, mvCostTable,
                        sadFuncs, &otherX, &otherY, &cost, extra);
            mvCost = mv_cost_inline(mx - predX, my - predY, mvCostTable);
            cost += mvCost;
            if (cost < bestCost) {
                bestDx2 = pOff[0];
                bestDy2 = pOff[1];
                bestCost = cost;
            }
        }
        pOff += 2;
    }

    *outX = startX + bestDx2;
    *outY = startY + bestDy2;
    *outOtherX = otherX;
    *outOtherY = otherY;
    *outCost = bestCost;
}
