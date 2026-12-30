typedef struct Ctx_82E9E258 {
    char pad000[0x564];
    int refStride;
    char pad568[0x618 - 0x568];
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
    char padA34[0xb1c - 0xa34];
    void (*avg)(void *a, int aStride, void *b, int bStride, void *dst, int dstStride, int w, int h);
} Ctx_82E9E258;

typedef struct Metrics_82E9E258 {
    int pad[3];
    int (*sad)(void *src, int srcStride, void *dst, int dstStride, int size);
} Metrics_82E9E258;

extern int fn_82E9AB00(Ctx_82E9E258 *ctx, int dx, int dy, const int *costTab);
extern int lbl_831898B8[];

static __forceinline int AbsInt(int v)
{
    return v < 0 ? -v : v;
}

void fn_82E9E258(Ctx_82E9E258 *ctx, void *src, unsigned char *ref, void *pred, const int *offsets, int baseX,
                 int baseY, int bestCost, int predX, int predY, void *tmpBuf, int subpelMode,
                 const int *costTab, Metrics_82E9E258 *metrics, int *outX, int *outY, int *outCost)
{
    int (*sad)(void *, int, void *, int, int) = metrics->sad;
    int bestDx = 0;
    int bestDy = 0;
    const int *p = offsets;
    int i;

    for (i = 0; i < 4; i++) {
        int x = p[0] + baseX;
        int y = p[1] + baseY;

        if (x < ctx->maxX && x >= -ctx->maxX && y < ctx->maxY && y >= -ctx->maxY) {
            unsigned char *refPtr = ref + (y >> 2) * ctx->refStride + (x >> 2);
            int sadCost;
            int mvCost;

            if (subpelMode == 1) {
                ctx->mc1(refPtr, ctx->refStride, tmpBuf, 16, x & 3, y & 3, 1, ctx->mcParam, 16);
            } else {
                ctx->mc2(refPtr, ctx->refStride, tmpBuf, 16, x & 3, y & 3, subpelMode, ctx->mcParam, 16);
            }
            ctx->avg(tmpBuf, 16, pred, 16, tmpBuf, 16, 16, 16);
            sadCost = sad(src, 16, tmpBuf, 16, 16);
            sadCost += fn_82E9AB00(ctx, x - predX, y - predY, costTab);
            if (sadCost < bestCost) {
                bestDx = p[0];
                bestDy = p[1];
                bestCost = sadCost;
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
            unsigned char *refPtr = ref + (y >> 2) * ctx->refStride + (x >> 2);
            int sadCost;
            int mvCost;
            int ax;
            int ay;

            if (subpelMode == 1) {
                ctx->mc1(refPtr, ctx->refStride, tmpBuf, 16, x & 3, y & 3, 1, ctx->mcParam, 16);
            } else {
                ctx->mc2(refPtr, ctx->refStride, tmpBuf, 16, x & 3, y & 3, subpelMode, ctx->mcParam, 16);
            }
            ctx->avg(tmpBuf, 16, pred, 16, tmpBuf, 16, 16, 16);
            sadCost = sad(src, 16, tmpBuf, 16, 16);
            ax = AbsInt(x - predX);
            ay = AbsInt(y - predY);
            if (ax <= 0x9e && ay <= 0x9e) {
                mvCost = costTab[lbl_831898B8[ay]] + costTab[lbl_831898B8[ax]];
            } else {
                mvCost = costTab[5] << 1;
            }
            if (mvCost + sadCost < bestCost) {
                bestDx = p[0];
                bestDy = p[1];
                bestCost = mvCost + sadCost;
            }
        }
        p += 2;
    }

    *outX = bestDx + baseX;
    *outY = bestDy + baseY;
    *outCost = bestCost;
}
