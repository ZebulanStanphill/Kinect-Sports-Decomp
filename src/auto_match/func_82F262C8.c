typedef struct {
    char pad[0x2d0];
    unsigned int mode;
    char pad2d4[0x87c - 0x2d4];
    int alternate;
} Context_82F262C8;

static __forceinline int median(int a, int b, int c)
{
    if (a > b)
        return b > c ? b : a > c ? c : a;
    return a > c ? a : b > c ? c : b;
}

int fn_82F262C8(Context_82F262C8 *ctx, int x, int y, int type, int width, int height, const short *xs,
                const short *ys, int *dx, int *dy, int firstRow)
{
    int pos = y * width + x;
    int baseX = x * 32, baseY = y * 32;
    int px, py, lo, hiX, hiY;
    pos--;
    if (!firstRow) {
        int ax, ay, bx, by, cx, cy, missing;
        if (x) {
            cx = xs[pos];
            cy = ys[pos];
        } else if (ctx->mode == 1 && type > 0) {
            pos = pos - width + 1;
            *dx = xs[pos];
            *dy = ys[pos];
            goto check;
        } else
            cx = cy = 0;
        pos = pos - width + 1;
        ax = xs[pos];
        ay = ys[pos];
        switch (type) {
        case 0:
            if (ctx->alternate || x)
                pos -= 2 * (!((x ^ y) & 1) || x >= width - 1);
            pos++;
            break;
        case 1:
            pos += 3 * (x < width - 2) - 1;
            break;
        case 2:
            pos += 2 * (x < width - 1) - 1;
            break;
        }
        bx = xs[pos];
        by = ys[pos];
        /* A horizontal component of 0x4000 marks a missing predictor. */
        missing = (ax == 0x4000) + (bx == 0x4000) + (cx == 0x4000);
        if (missing > 1) {
            *dx = 0x4000;
            goto check;
        }
        if (missing == 1) {
            if (ax == 0x4000)
                ax = ay = 0;
            else if (bx == 0x4000)
                bx = by = 0;
            else if (cx == 0x4000)
                cx = cy = 0;
        }
        *dx = median(ax, bx, cx);
        *dy = median(ay, by, cy);
    } else if (x > 0) {
        *dx = xs[pos];
        *dy = ys[pos];
    } else {
        *dx = *dy = 0;
    }
check:
    if (*dx == 0x4000) {
        *dx = *dy = 0;
        return 1;
    }
    px = *dx + baseX;
    py = *dy + baseY;
    lo = type == 1 ? -60 : -28;
    hiX = width * 32 - 4;
    hiY = height * 32 - 4;
    if (px < lo)
        *dx += lo - px;
    else if (px > hiX)
        *dx += hiX - px;
    if (py < lo)
        *dy += lo - py;
    else if (py > hiY)
        *dy += hiY - py;
    return 0;
}
