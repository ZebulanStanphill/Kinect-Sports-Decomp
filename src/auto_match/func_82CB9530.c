typedef struct {
    char pad[0x88];
    unsigned mode;
    char gap[0xd48 - 0x8c];
    int edge;
} Decoder_82CB9530;

static __forceinline int median(int a, int b, int c)
{
    int n = ((a - b) ^ (c - b));
    int m = ((c - a) ^ (c - b));
    m >>= 31;
    n >>= 31;
    return (a & ~(m | n)) | (m & c) | (n & b);
}

int fn_82CB9530(Decoder_82CB9530 *self, int x, int y, int mode, int width, int height, const short *vx,
                const short *vy, int *dx, int *dy, int firstRow)
{
    int baseX = x * 32, baseY = y * 32;
    int index = y * width + x - 1;
    int mx, my, px, py, min, maxX, maxY;
    if (!firstRow) {
        int ax, ay, bx, by, cx, cy, missing;
        if (x) {
            ax = vx[index];
            ay = vy[index];
        } else if (self->mode == 1 && mode > 0) {
            index = index - width + 1;
            mx = vx[index];
            my = vy[index];
            goto check;
        } else {
            ax = ay = 0;
        }
        index = index - width + 1;
        bx = vx[index];
        by = vy[index];
        switch (mode) {
        case 0:
            if (self->edge || x)
                index -= 2 * (!((x ^ y) & 1) || x >= width - 1);
            ++index;
            break;
        case 1:
            index += 3 * (x < width - 2) - 1;
            break;
        case 2:
            index += 2 * (x < width - 1) - 1;
            break;
        }
        cx = vx[index];
        cy = vy[index];
        missing = (ax == 0x4000) + (bx == 0x4000) + (cx == 0x4000);
        if (missing > 1)
            goto invalid;
        if (missing == 1) {
            if (bx == 0x4000)
                bx = by = 0;
            else if (cx == 0x4000)
                cx = cy = 0;
            else if (ax == 0x4000)
                ax = ay = 0;
        }
        mx = median(ax, bx, cx);
        my = median(ay, by, cy);
    } else if (x > 0) {
        mx = vx[index];
        my = vy[index];
    } else {
        mx = my = 0;
    }
check:
    if (mx == 0x4000) {
    invalid:
        *dx = *dy = 0;
        return 1;
    }
    px = baseX + mx;
    py = baseY + my;
    min = mode == 1 ? -60 : -28;
    maxX = width * 32 - 4;
    maxY = height * 32 - 4;
    if (px < min)
        mx += min - px;
    else if (px > maxX)
        mx += maxX - px;
    if (py < min)
        my += min - py;
    else if (py > maxY)
        my += maxY - py;
    *dx = mx;
    *dy = my;
    return 0;
}
