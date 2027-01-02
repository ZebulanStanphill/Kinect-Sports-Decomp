/* Filter each interior sample along the direction with the smallest absolute second difference. */
extern void (*lbl_8325F86C)(short *block, const short *filtered);

static __forceinline int median(int a, int b, int c)
{
    if (a > b) {
        a ^= b;
        b ^= a;
        a ^= b;
    }
    if (b > c)
        b = c;
    if (a > b)
        b = a;
    return b;
}

void fn_82F25920(short *block)
{
    short filtered[256], *p, *q;
    short (*out)[16] = (short (*)[16])filtered;
    short (*in)[16] = (short (*)[16])block;
    int x, y;
    for (x = 1; x < 15; ++x) {
        for (y = 1; y < 15; ++y) {
            int h = 2 * in[y][x] - in[y][x - 1] - in[y][x + 1];
            int v = 2 * in[y][x] - in[y + 1][x] - in[y - 1][x];
            int d = 2 * in[y][x] - in[y + 1][x + 1] - in[y - 1][x - 1];
            int e = 2 * in[y][x] - in[y + 1][x - 1] - in[y - 1][x + 1];
            int direction;
            if (h < 0)
                h = -h;
            if (v < 0)
                v = -v;
            if (d < 0)
                d = -d;
            if (e < 0)
                e = -e;
            if (h > v) {
                if (v > d)
                    direction = d > e ? 4 : 3;
                else
                    direction = v > e ? 4 : 2;
            } else {
                if (h > d)
                    direction = d > e ? 4 : 3;
                else
                    direction = h > e ? 4 : 1;
            }
            switch (direction) {
            case 1:
                out[y][x] = median(in[y][x - 1], in[y][x], in[y][x + 1]);
                break;
            case 2:
                out[y][x] = median(in[y - 1][x], in[y][x], in[y + 1][x]);
                break;
            case 3:
                out[y][x] = median(in[y - 1][x - 1], in[y][x], in[y + 1][x + 1]);
                break;
            case 4:
                out[y][x] = median(in[y - 1][x + 1], in[y][x], in[y + 1][x - 1]);
                break;
            }
        }
    }
    for (x = 0, q = filtered + 16, p = block; x < 2; ++x, q = filtered + 31, p = block + 15)
        for (y = 1; y < 15; ++y, p += 16, q += 16)
            *q = p[16];
    for (y = 0, q = filtered + 1, p = block + 1; y < 2; ++y, q = filtered + 241, p = block + 241)
        for (x = 1; x < 15; ++x, ++p, ++q)
            *q = median(p[0], p[-1], p[1]);
    out[0][0] = median(block[0], block[1], block[16]);
    out[0][15] = median(block[15], block[14], block[31]);
    out[15][0] = median(block[240], block[224], block[241]);
    out[15][15] = median(block[255], block[254], block[239]);
    lbl_8325F86C(block, filtered);
}
