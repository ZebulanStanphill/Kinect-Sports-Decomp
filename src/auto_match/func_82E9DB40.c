/* Search the neighbours of a 16 by 16 reference block. The centre already has a cost. */
extern const int lbl_831898B8[];
extern int abs(int);
typedef void (*Predict_82E9DB40)(const unsigned char *, int, unsigned char *, int, int, int, int, int, int);
typedef int (*Compare_82E9DB40)(const unsigned char *, int, const unsigned char *, int, int);

typedef struct Context_82E9DB40 {
    char pad0[0x564];
    int stride;
    char pad568[0x618 - 0x568];
    int options;
    char pad61c[0x9b8 - 0x61c];
    Predict_82E9DB40 predict;
    void *other;
    Predict_82E9DB40 predictMode;
} Context_82E9DB40;

typedef struct Metrics_82E9DB40 {
    void *slots[3];
    Compare_82E9DB40 compare;
} Metrics_82E9DB40;

static __forceinline int Measure_82E9DB40(Context_82E9DB40 *ctx, const unsigned char *block,
                                          const unsigned char *ref, unsigned char *temp, int x, int y,
                                          int mode, Compare_82E9DB40 compare, const int *cost, int dx, int dy)
{
    int ax, ay, penalty, dist;
    if (mode == 1)
        ctx->predict(ref, ctx->stride, temp, 16, x, y, 1, ctx->options, 16);
    else
        ctx->predictMode(ref, ctx->stride, temp, 16, x, y, mode, ctx->options, 16);
    dist = compare(block, 16, temp, 16, 16);
    ax = abs((x >> 1) + dx);
    ay = abs((y >> 1) + dy);
    if (ax <= 158 && ay <= 158)
        penalty = cost[lbl_831898B8[ax]] + cost[lbl_831898B8[ay]];
    else
        penalty = cost[5] * 2;
    return dist + penalty;
}

void fn_82E9DB40(Context_82E9DB40 *ctx, const unsigned char *block, const unsigned char *ref, int unused4,
                 int unused5, int best, int above, int below, int left, int right, int unused11,
                 unsigned char *temp, int unused13, int unused14, int mode, const int *cost,
                 const Metrics_82E9DB40 *metrics, int dx, int dy, int *outX, int *outY, int *outCost)
{
    Compare_82E9DB40 compare = metrics->compare;
    int top = above ? -2 : 0, first = left ? -2 : 0, bottom = below ? 2 : 0, last;
    int bestX = 0, bestY = 0;
    int x, y, value;
    const unsigned char *base;
    if (right)
        last = 2;
    else
        last = 0;
    for (y = top; y < 0; y += 2) {
        base = ref - ctx->stride - 1;
        for (x = first; x < 0; x += 2) {
            value = Measure_82E9DB40(ctx, block, base, temp, x, y, mode, compare, cost, dx, dy);
            if (value < best) {
                best = value;
                bestX = x;
                bestY = y;
            }
        }
        base = ref - ctx->stride;
        for (x = 0; x <= last; x += 2) {
            value = Measure_82E9DB40(ctx, block, base, temp, x, y, mode, compare, cost, dx, dy);
            if (value < best) {
                best = value;
                bestX = x;
                bestY = y;
            }
        }
    }
    base = ref - 1;
    for (x = first; x < 0; x += 2) {
        value = Measure_82E9DB40(ctx, block, base, temp, x, 0, mode, compare, cost, dx, dy);
        if (value < best) {
            best = value;
            bestX = x;
            bestY = 0;
        }
    }
    for (x = 2; x <= last; x += 2) {
        value = Measure_82E9DB40(ctx, block, ref, temp, x, 0, mode, compare, cost, dx, dy);
        if (value < best) {
            best = value;
            bestX = x;
            bestY = 0;
        }
    }
    for (y = 2; y <= bottom; y += 2) {
        for (x = first; x < 0; x += 2) {
            value = Measure_82E9DB40(ctx, block, base, temp, x, y, mode, compare, cost, dx, dy);
            if (value < best) {
                best = value;
                bestX = x;
                bestY = y;
            }
        }
        for (x = 0; x <= last; x += 2) {
            value = Measure_82E9DB40(ctx, block, ref, temp, x, y, mode, compare, cost, dx, dy);
            if (value < best) {
                best = value;
                bestX = x;
                bestY = y;
            }
        }
    }
    *outX = bestX;
    *outY = bestY;
    *outCost = best;
}
