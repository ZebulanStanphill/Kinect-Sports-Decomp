typedef int (*Compare8_82EA37F0)(const unsigned char *, int, const unsigned char *, int);
typedef int (*Compare16_82EA37F0)(const unsigned char *, int, const unsigned char *, int, int);

typedef struct Metrics_82EA37F0 {
    Compare8_82EA37F0 small;
    int pad[2];
    Compare16_82EA37F0 large;
} Metrics_82EA37F0;

typedef struct Context_82EA37F0 {
    char pad[0x564];
    int stride, halfStride;
    char pad56c[0x618 - 0x56c];
    int rounding;
    char pad61c[0x904 - 0x61c];
    int filter;
    char pad908[0x9b8 - 0x908];
    void (*interpolate)(const unsigned char *, int, unsigned char *, int, int, int, int, int, int);
    char pad9bc[0x6dc4 - 0x9bc];
    int planes;
} Context_82EA37F0;

// The code addresses the 7 by 7 lookup at +0x6b0 from the bit-cost table.
typedef struct Tables_82EA37F0 {
    int bits[256];
    char otherTables[0x2b0];
    int chroma[50];
} Tables_82EA37F0;

extern const Tables_82EA37F0 lbl_831898B8;
extern void fn_82F26F98(Context_82EA37F0 *, const unsigned char *, int, unsigned char *, int, int, int, int);

static __forceinline int magnitude(int v)
{
    return v < 0 ? -v : v;
}

static __forceinline int lumaCost(Context_82EA37F0 *ctx, Compare16_82EA37F0 large,
                                  const unsigned char *source, const unsigned char *ref, unsigned char *temp,
                                  const int *costs, const int *penalty, int x, int y, int dx, int dy)
{
    int index = lbl_831898B8.chroma[24 + y * 7 + x];
    int cost, ax, ay;
    ctx->interpolate(ref, ctx->stride, temp, 16, x, y, ctx->filter, ctx->rounding, 16);
    cost = large(source, 16, temp, 16, 16) + costs[index];
    ax = magnitude(dx + x);
    ay = magnitude(dy + y);
    if (ax <= 158 && ay <= 158)
        cost += penalty[lbl_831898B8.bits[ax]] + penalty[lbl_831898B8.bits[ay]];
    else
        cost += 2 * penalty[5];
    return cost;
}

void fn_82EA37F0(Context_82EA37F0 *ctx, const unsigned char *source, const unsigned char *sourceU,
                 const unsigned char *sourceV, const unsigned char *luma, const unsigned char *u,
                 const unsigned char *v, int minX, int minY, int best, int above, int below, int left,
                 int right, int p15, unsigned char *temp, int width, int height, int dx, int dy, int fracX,
                 int fracY, int center, const int *penalty, const Metrics_82EA37F0 *metrics, int *outX,
                 int *outY, int *outCost, int p29)
{
    Compare8_82EA37F0 small = metrics->small;
    int bestX = 0, bestY = 0;
    Compare16_82EA37F0 large = metrics->large;
    int x, y, x0, x1, y0, y1, cx0, cx1, cy0, cy1;
    int costs[25];
    if (above) {
        y0 = -3;
        cy0 = -2;
    } else {
        y0 = 0;
        cy0 = 0;
    }
    if (left) {
        x0 = -3;
        cx0 = -2;
    } else {
        x0 = 0;
        cx0 = 0;
    }
    if (below) {
        y1 = 3;
        cy1 = 2;
    } else {
        y1 = 0;
        cy1 = 0;
    }
    if (right) {
        x1 = 3;
        cx1 = 2;
    } else {
        x1 = 0;
        cx1 = 0;
    }
    // The center cost is already known. Fill the remaining chroma offsets in scan order.
    costs[12] = center;
    for (y = cy0; y < 0; ++y) {
        for (x = cx0; x < 0; ++x) {
            int cost = 0;
            if (ctx->planes & 1) {
                fn_82F26F98(ctx, u, ctx->halfStride, temp, 8, fracX + x, fracY + y, 0);
                cost = small(sourceU, 8, temp, 8);
            }
            if (ctx->planes & 2) {
                fn_82F26F98(ctx, v, ctx->halfStride, temp, 8, fracX + x, fracY + y, 0);
                cost += small(sourceV, 8, temp, 8);
            }
            costs[12 + y * 5 + x] = cost;
        }
        for (x = 0; x <= cx1; ++x) {
            int cost = 0;
            if (ctx->planes & 1) {
                fn_82F26F98(ctx, u, ctx->halfStride, temp, 8, fracX + x, fracY + y, 0);
                cost = small(sourceU, 8, temp, 8);
            }
            if (ctx->planes & 2) {
                fn_82F26F98(ctx, v, ctx->halfStride, temp, 8, fracX + x, fracY + y, 0);
                cost += small(sourceV, 8, temp, 8);
            }
            costs[12 + y * 5 + x] = cost;
        }
    }
    for (x = cx0; x < 0; ++x) {
        int cost = 0;
        if (ctx->planes & 1) {
            fn_82F26F98(ctx, u, ctx->halfStride, temp, 8, fracX + x, fracY, 0);
            cost = small(sourceU, 8, temp, 8);
        }
        if (ctx->planes & 2) {
            fn_82F26F98(ctx, v, ctx->halfStride, temp, 8, fracX + x, fracY, 0);
            cost += small(sourceV, 8, temp, 8);
        }
        costs[12 + x] = cost;
    }
    for (x = 1; x <= cx1; ++x) {
        int cost = 0;
        if (ctx->planes & 1) {
            fn_82F26F98(ctx, u, ctx->halfStride, temp, 8, fracX + x, fracY, 0);
            cost = small(sourceU, 8, temp, 8);
        }
        if (ctx->planes & 2) {
            fn_82F26F98(ctx, v, ctx->halfStride, temp, 8, fracX + x, fracY, 0);
            cost += small(sourceV, 8, temp, 8);
        }
        costs[12 + x] = cost;
    }
    for (y = 1; y <= cy1; ++y) {
        for (x = cx0; x < 0; ++x) {
            int cost = 0;
            if (ctx->planes & 1) {
                fn_82F26F98(ctx, u, ctx->halfStride, temp, 8, fracX + x, fracY + y, 0);
                cost = small(sourceU, 8, temp, 8);
            }
            if (ctx->planes & 2) {
                fn_82F26F98(ctx, v, ctx->halfStride, temp, 8, fracX + x, fracY + y, 0);
                cost += small(sourceV, 8, temp, 8);
            }
            costs[12 + y * 5 + x] = cost;
        }
        for (x = 0; x <= cx1; ++x) {
            int cost = 0;
            if (ctx->planes & 1) {
                fn_82F26F98(ctx, u, ctx->halfStride, temp, 8, fracX + x, fracY + y, 0);
                cost = small(sourceU, 8, temp, 8);
            }
            if (ctx->planes & 2) {
                fn_82F26F98(ctx, v, ctx->halfStride, temp, 8, fracX + x, fracY + y, 0);
                cost += small(sourceV, 8, temp, 8);
            }
            costs[12 + y * 5 + x] = cost;
        }
    }
    // Negative quarter-pixel offsets use the previous row or column as the interpolation origin.
    for (y = y0; y < 0; ++y) {
        {
            const unsigned char *ref = luma - ctx->stride - 1;
            for (x = x0; x < 0; ++x) {
                int cost = lumaCost(ctx, large, source, ref, temp, costs, penalty, x, y, dx, dy);
                if (cost < best) {
                    best = cost;
                    bestX = x;
                    bestY = y;
                }
            }
        }
        {
            const unsigned char *ref = luma - ctx->stride;
            for (x = 0; x <= x1; ++x) {
                int cost = lumaCost(ctx, large, source, ref, temp, costs, penalty, x, y, dx, dy);
                if (cost < best) {
                    best = cost;
                    bestX = x;
                    bestY = y;
                }
            }
        }
    }
    {
        const unsigned char *ref = luma - 1;
        for (x = x0; x < 0; ++x) {
            int cost = lumaCost(ctx, large, source, ref, temp, costs, penalty, x, 0, dx, dy);
            if (cost < best) {
                best = cost;
                bestX = x;
                bestY = 0;
            }
        }
    }
    {
        const unsigned char *ref = luma;
        for (x = 1; x <= x1; ++x) {
            int cost = lumaCost(ctx, large, source, ref, temp, costs, penalty, x, 0, dx, dy);
            if (cost < best) {
                best = cost;
                bestX = x;
                bestY = 0;
            }
        }
    }
    for (y = 1; y <= y1; ++y) {
        {
            const unsigned char *ref = luma - 1;
            for (x = x0; x < 0; ++x) {
                int cost = lumaCost(ctx, large, source, ref, temp, costs, penalty, x, y, dx, dy);
                if (cost < best) {
                    best = cost;
                    bestX = x;
                    bestY = y;
                }
            }
        }
        {
            const unsigned char *ref = luma;
            for (x = 0; x <= x1; ++x) {
                int cost = lumaCost(ctx, large, source, ref, temp, costs, penalty, x, y, dx, dy);
                if (cost < best) {
                    best = cost;
                    bestX = x;
                    bestY = y;
                }
            }
        }
    }
    *outX = bestX;
    *outY = bestY;
    *outCost = best;
}
