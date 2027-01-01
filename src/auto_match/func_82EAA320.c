typedef struct {
    char pad[0x314];
    int even;
} Decoder_82EAA320;

extern const int lbl_8215F864[];
extern int fn_82E9A930(int, int, int, int);

static __forceinline int median(int a, int b, int c)
{
    if (c > a) {
        if (a > b)
            return a;
        if (c > b)
            return b;
        return c;
    }
    if (c > b)
        return c;
    if (a > b)
        return b;
    return a;
}

void fn_82EAA320(Decoder_82EAA320 *self, const int *vx, const int *vy, int *dx, int *dy, int single)
{
    int x, y;
    if (single) {
        if (vx[0] == 0x4000) {
            x = y = 0x4000;
            goto output;
        }
        x = vx[0];
        y = vy[0];
    } else {
        int a = vx[0], b = vx[1], c = vx[2], d = vx[3];
        int p = vy[0], q = vy[1], r = vy[2], s = vy[3];
        int missing = (a == 0x4000) + (b == 0x4000) + (c == 0x4000) + (d == 0x4000);
        if (missing > 2) {
            x = y = 0x4000;
            goto output;
        }
        if (missing == 1) {
            if (a == 0x4000) {
                x = median(b, c, d);
                y = median(q, r, s);
            } else if (b == 0x4000) {
                x = median(a, c, d);
                y = median(p, r, s);
            } else if (c == 0x4000) {
                x = median(b, a, d);
                y = median(q, p, s);
            } else if (d == 0x4000) {
                x = median(b, c, a);
                y = median(q, r, p);
            }
        } else if (missing == 2) {
            x = y = 0;
            if (a != 0x4000) {
                x += a;
                y += p;
            }
            if (b != 0x4000) {
                x += b;
                y += q;
            }
            if (c != 0x4000) {
                x += c;
                y += r;
            }
            if (d != 0x4000) {
                x += d;
                y += s;
            }
            x /= 2;
            y /= 2;
        } else {
            x = fn_82E9A930(a, b, c, d);
            y = fn_82E9A930(p, q, r, s);
        }
    }
    if (x != 0x4000) {
        x = (x + lbl_8215F864[x & 3]) >> 1;
        y = (y + lbl_8215F864[y & 3]) >> 1;
        if (self->even) {
            if (x & 1) {
                if (x > 0)
                    --x;
                else
                    ++x;
            }
            if (y & 1) {
                if (y > 0)
                    --y;
                else
                    ++y;
            }
        }
    }
output:
    *dx = x;
    *dy = y;
}
