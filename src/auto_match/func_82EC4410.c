typedef struct SadFuncs_82EC4410 {
    int (*sad8)(unsigned char *, int, unsigned char *, int);
    void *f4;
    void *f8;
    int (*sad16)(unsigned char *, int, unsigned char *, int, int);
} SadFuncs_82EC4410;

typedef struct Ctx_82EC4410 {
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
} Ctx_82EC4410;

extern int fn_82E9AB00(Ctx_82EC4410 *, int, int, int *);
extern void fn_82EAA320(Ctx_82EC4410 *, int *, int *, int *, int *, int);
extern void fn_82F26F98(Ctx_82EC4410 *, unsigned char *, int, unsigned char *, int, int, int, int);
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

void fn_82EC4410(Ctx_82EC4410 *ctx, unsigned char *pCurY, unsigned char *pCurU, unsigned char *pCurV,
                 unsigned char *pRefY, unsigned char *pRefU, unsigned char *pRefV, unsigned char *pPredY,
                 unsigned char *pPredU, unsigned char *pPredV, int *offsets, int startX, int startY,
                 int bestCost, int predX, int predY, unsigned char *tmpBuf, int interpMode, int *mvCostTable,
                 SadFuncs_82EC4410 *sadFuncs, int *outX, int *outY, int *outCost)
{
    int mvX[4];
    int mvY[4];
    int chromaY;
    int chromaX;
    int (*sad16)(unsigned char *, int, unsigned char *, int, int) = sadFuncs->sad16;
    int (*sad8)(unsigned char *, int, unsigned char *, int) = sadFuncs->sad8;
    int bestDx1 = 0;
    int bestDy1 = 0;
    int bestDx2;
    int bestDy2;
    int best = bestCost;
    int *pOff = offsets;
    int i;

    for (i = 0; i < 4; i++) {
        int mx = pOff[0] + startX;
        int my = pOff[1] + startY;
        if (mx < ctx->maxX && mx >= -ctx->maxX && my < ctx->maxY && my >= -ctx->maxY) {
            int cost;
            int mvCost;
            unsigned char *ref = pRefY + (my >> 2) * ctx->strideY + (mx >> 2);
            if (interpMode == 1) {
                ctx->mc1(ref, ctx->strideY, tmpBuf, 16, mx & 3, my & 3, 1, ctx->f618, 16);
            } else {
                ctx->mc2(ref, ctx->strideY, tmpBuf, 16, mx & 3, my & 3, interpMode, ctx->f618, 16);
            }
            ctx->avg(tmpBuf, 16, pPredY, 16, tmpBuf, 16, 16, 16);
            cost = sad16(pCurY, 16, tmpBuf, 16, 16);
            mvX[0] = mx;
            mvY[0] = my;
            fn_82EAA320(ctx, mvX, mvY, &chromaX, &chromaY, 1);
            if ((ctx->chromaFlags & 1) != 0) {
                fn_82F26F98(ctx, pRefU, ctx->strideUV, tmpBuf, 8, chromaX, chromaY, 0);
                ctx->avg(tmpBuf, 8, pPredU, 8, tmpBuf, 8, 8, 8);
                cost += sad8(pCurU, 8, tmpBuf, 8);
            }
            if ((ctx->chromaFlags & 2) != 0) {
                fn_82F26F98(ctx, pRefV, ctx->strideUV, tmpBuf, 8, chromaX, chromaY, 0);
                ctx->avg(tmpBuf, 8, pPredV, 8, tmpBuf, 8, 8, 8);
                cost += sad8(pCurV, 8, tmpBuf, 8);
            }
            mvCost = fn_82E9AB00(ctx, mx - predX, my - predY, mvCostTable);
            if (cost + mvCost < best) {
                bestDx1 = pOff[0];
                bestDy1 = pOff[1];
                best = cost + mvCost;
            }
        }
        pOff += 2;
    }

    startX += bestDx1;
    startY += bestDy1;
    pOff = offsets + 8;
    bestDx2 = 0;
    bestDy2 = 0;

    for (i = 0; i < 4; i++) {
        int mx = pOff[0] + startX;
        int my = pOff[1] + startY;
        if (mx < ctx->maxX && mx >= -ctx->maxX && my < ctx->maxY && my >= -ctx->maxY) {
            int cost;
            int mvCost;
            unsigned char *ref = pRefY + (my >> 2) * ctx->strideY + (mx >> 2);
            if (interpMode == 1) {
                ctx->mc1(ref, ctx->strideY, tmpBuf, 16, mx & 3, my & 3, 1, ctx->f618, 16);
            } else {
                ctx->mc2(ref, ctx->strideY, tmpBuf, 16, mx & 3, my & 3, interpMode, ctx->f618, 16);
            }
            ctx->avg(tmpBuf, 16, pPredY, 16, tmpBuf, 16, 16, 16);
            cost = sad16(pCurY, 16, tmpBuf, 16, 16);
            mvX[0] = mx;
            mvY[0] = my;
            fn_82EAA320(ctx, mvX, mvY, &chromaX, &chromaY, 1);
            if ((ctx->chromaFlags & 1) != 0) {
                fn_82F26F98(ctx, pRefU, ctx->strideUV, tmpBuf, 8, chromaX, chromaY, 0);
                ctx->avg(tmpBuf, 8, pPredU, 8, tmpBuf, 8, 8, 8);
                cost += sad8(pCurU, 8, tmpBuf, 8);
            }
            if ((ctx->chromaFlags & 2) != 0) {
                fn_82F26F98(ctx, pRefV, ctx->strideUV, tmpBuf, 8, chromaX, chromaY, 0);
                ctx->avg(tmpBuf, 8, pPredV, 8, tmpBuf, 8, 8, 8);
                cost += sad8(pCurV, 8, tmpBuf, 8);
            }
            mvCost = mv_cost_inline(mx - predX, my - predY, mvCostTable);
            if (cost + mvCost < best) {
                bestDx2 = pOff[0];
                bestDy2 = pOff[1];
                best = cost + mvCost;
            }
        }
        pOff += 2;
    }

    *outX = startX + bestDx2;
    *outY = startY + bestDy2;
    *outCost = best;
}
