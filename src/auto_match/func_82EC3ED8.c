typedef struct Ctx_82EC3ED8 {
    char pad000[0x564];
    int refStride;
    int chromaStride;
    char pad56c[0x618 - 0x56c];
    int mcParam;
    char pad61c[0x9b8 - 0x61c];
    void (*mc1)(unsigned char *ref, int refStride, void *dst, int dstStride, int dx, int dy, int mode,
                int param, int size);
    int pad9bc;
    void (*mc2)(unsigned char *ref, int refStride, void *dst, int dstStride, int dx, int dy, int mode,
                int param, int size);
    char pad9c4[0xa2c - 0x9c4];
    int maxX;
    int maxY;
    char padA34[0x6dc4 - 0xa34];
    int chromaFlags;
} Ctx_82EC3ED8;

typedef struct Metrics_82EC3ED8 {
    int (*sad8)(void *src, int srcStride, void *dst, int dstStride);
    int pad[2];
    int (*sad16)(void *src, int srcStride, void *dst, int dstStride, int size);
} Metrics_82EC3ED8;

extern int fn_82E9AB00(Ctx_82EC3ED8 *ctx, int dx, int dy, const int *costTab);
extern void fn_82EAA320(Ctx_82EC3ED8 *ctx, int *mvX, int *mvY, int *outChromaX, int *outChromaY, int count);
extern void fn_82F26F98(Ctx_82EC3ED8 *ctx, void *ref, int refStride, void *dst, int dstStride, int dx, int dy,
                        int flags);
extern int lbl_831898B8[];

static __forceinline int AbsInt(int v)
{
    return v < 0 ? -v : v;
}

void fn_82EC3ED8(Ctx_82EC3ED8 *ctx, void *srcY, void *srcU, void *srcV, unsigned char *refY, void *refU,
                 void *refV, int noNegY, int noPosY, int noNegX, int noPosX, const int *offsets, int baseX,
                 int baseY, int bestCost, int predX, int predY, void *tmpBuf, int subpelMode, int shift,
                 const int *costTab, Metrics_82EC3ED8 *metrics, int *outX, int *outY, int *outCost)
{
    int (*sad16)(void *, int, void *, int, int) = metrics->sad16;
    int (*sad8)(void *, int, void *, int) = metrics->sad8;
    int bestDx = 0;
    int bestDy = 0;
    const int *p = offsets;
    int i;
    int mvX[4];
    int mvY[4];
    int chromaY;
    int chromaX;

    for (i = 0; i < 4; i++) {
        int dx = p[0];
        int dy = p[1];
        int x = dx + baseX;
        int y = dy + baseY;

        if (x < ctx->maxX && x >= -ctx->maxX && y < ctx->maxY && y >= -ctx->maxY && (!noNegY || dy >= 0) &&
            (!noPosY || dy <= 0) && (!noNegX || dx >= 0) && (!noPosX || dx <= 0)) {
            unsigned char *refPtr = refY + (y >> 2) * ctx->refStride + (x >> 2);
            int cost;
            int mvCost;

            int cx;
            int cy;

            if (subpelMode == 1) {
                ctx->mc1(refPtr, ctx->refStride, tmpBuf, 16, x & 3, y & 3, 1, ctx->mcParam, 16);
            } else {
                ctx->mc2(refPtr, ctx->refStride, tmpBuf, 16, x & 3, y & 3, subpelMode, ctx->mcParam, 16);
            }
            cost = sad16(srcY, 16, tmpBuf, 16, 16);
            mvX[0] = x;
            mvY[0] = y;
            fn_82EAA320(ctx, mvX, mvY, &chromaX, &chromaY, 1);
            cy = chromaY;
            cx = chromaX;
            if (ctx->chromaFlags & 1) {
                fn_82F26F98(ctx, refU, ctx->chromaStride, tmpBuf, 8, cx, cy, 0);
                cost += sad8(srcU, 8, tmpBuf, 8);
            }
            if (ctx->chromaFlags & 2) {
                fn_82F26F98(ctx, refV, ctx->chromaStride, tmpBuf, 8, cx, cy, 0);
                cost += sad8(srcV, 8, tmpBuf, 8);
            }
            mvCost = fn_82E9AB00(ctx, (x - predX) >> shift, (y - predY) >> shift, costTab);
            if (mvCost + cost < bestCost) {
                bestDx = p[0];
                bestDy = p[1];
                bestCost = mvCost + cost;
            }
        }
        p += 2;
    }

    baseX += bestDx;
    baseY += bestDy;
    bestDy = 0;
    bestDx = 0;
    p = offsets + 8;

    for (i = 0; i < 4; i++) {
        int x = p[0] + baseX;
        int y = p[1] + baseY;

        if (x < ctx->maxX && x >= -ctx->maxX && y < ctx->maxY && y >= -ctx->maxY) {
            unsigned char *refPtr = refY + (y >> 2) * ctx->refStride + (x >> 2);
            int cost;
            int mvCost;
            int ax;
            int ay;

            int cx;
            int cy;

            if (subpelMode == 1) {
                ctx->mc1(refPtr, ctx->refStride, tmpBuf, 16, x & 3, y & 3, 1, ctx->mcParam, 16);
            } else {
                ctx->mc2(refPtr, ctx->refStride, tmpBuf, 16, x & 3, y & 3, subpelMode, ctx->mcParam, 16);
            }
            cost = sad16(srcY, 16, tmpBuf, 16, 16);
            mvX[0] = x;
            mvY[0] = y;
            fn_82EAA320(ctx, mvX, mvY, &chromaX, &chromaY, 1);
            cy = chromaY;
            cx = chromaX;
            if (ctx->chromaFlags & 1) {
                fn_82F26F98(ctx, refU, ctx->chromaStride, tmpBuf, 8, cx, cy, 0);
                cost += sad8(srcU, 8, tmpBuf, 8);
            }
            if (ctx->chromaFlags & 2) {
                fn_82F26F98(ctx, refV, ctx->chromaStride, tmpBuf, 8, cx, cy, 0);
                cost += sad8(srcV, 8, tmpBuf, 8);
            }
            ax = AbsInt((x - predX) >> shift);
            ay = AbsInt((y - predY) >> shift);
            if (ax <= 0x9e && ay <= 0x9e) {
                mvCost = costTab[lbl_831898B8[ax]] + costTab[lbl_831898B8[ay]];
            } else {
                mvCost = costTab[5] << 1;
            }
            if (mvCost + cost < bestCost) {
                bestDx = p[0];
                bestDy = p[1];
                bestCost = mvCost + cost;
            }
        }
        p += 2;
    }

    *outX = bestDx + baseX;
    *outY = bestDy + baseY;
    *outCost = bestCost;
}
