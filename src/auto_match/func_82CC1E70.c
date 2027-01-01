typedef unsigned char Byte;
extern const double lbl_82110F68, lbl_82110F70, lbl_82110F78;
extern double fn_82F65D50(double);
extern void *memcpy(void *, const void *, unsigned);
extern void fn_82CC1AA8(Byte *, const Byte *, const Byte *, const Byte *, const Byte *, int, double, int, int,
                        int, int, int);

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

/* Copy the two sides of a diagonal transition, then render its interior. */
void fn_82CC1E70(int w, int h, Byte *y, Byte *u, Byte *v, Byte *otherY, Byte *otherU, Byte *otherV,
                 Byte *outY, Byte *outU, Byte *outV, int size, int progress)
{
    const double scale = lbl_82110F70, pi = lbl_82110F68, root = lbl_82110F78;
    double radius = size;
    double cx = (w - 1) - progress * scale;
    double cy = (cx - (w - 1)) + (h - 1);
    int left = (int)((cy + cx) - radius * root);
    int right = (int)(radius * root + (cy + cx));
    int cw = w >> 1, ch = h >> 1;
    int row, x;
    for (row = 0; row < h; row++) {
        int n = MIN(left - row + 1, w);
        if (n > 0)
            memcpy(outY + row * w, y + row * w, n);
        n = MIN(w - (right - row), w);
        if (n > 0) {
            int off = row * w + w - n;
            memcpy(outY + off, otherY + off, n);
        }
    }
    for (row = 0; row < h; row += 2) {
        int n = MIN(((left - row) >> 1) + 1, cw);
        if (n > 0) {
            int off = (row >> 1) * cw;
            memcpy(outU + off, u + off, n);
            memcpy(outV + off, v + off, n);
        }
        n = MIN(cw - ((right - row) >> 1), cw);
        if (n > 0) {
            int off = ((row >> 1) + 1) * cw - n;
            memcpy(outU + off, otherU + off, n);
            memcpy(outV + off, otherV + off, n);
        }
    }
    for (x = MAX(0, left + 1); x < MIN(right, w); x++) {
        double delta = ((x - cx) - cy) * scale;
        double angle = fn_82F65D50(delta / radius);
        int a = (int)((angle * radius - delta) * scale + 0.5);
        int b = (int)(((pi - angle) * radius - delta) * scale + 0.5);
        fn_82CC1AA8(outY + x, y + (w + 1) * a + x, y + (w + 1) * b + x, y + x, otherY + x, w - 1, delta,
                    a - w + x + 1, h - a, b - w + x + 1, h - b, MIN(x + 1, h));
        if (!(x & 1)) {
            int c = x >> 1;
            int p, q;
            a >>= 1;
            b >>= 1;
            p = (cw + 1) * a + c;
            q = (cw + 1) * b + c;
            fn_82CC1AA8(outU + c, u + p, u + q, u + c, otherU + c, cw - 1, delta, a - cw + c + 1, ch - a,
                        b - cw + c + 1, ch - b, MIN(c + 1, ch));
            fn_82CC1AA8(outV + c, v + p, v + q, v + c, otherV + c, cw - 1, delta, a - cw + c + 1, ch - a,
                        b - cw + c + 1, ch - b, MIN(c + 1, ch));
        }
    }
    for (row = MAX(left - w + 2, 1); row < MIN(h, right - w + 2); row++) {
        int column = row + w - 1;
        double delta = ((column - cx) - cy) * scale;
        double angle = fn_82F65D50(delta / radius);
        int a = (int)((angle * radius - delta) * scale + 0.5);
        int b = (int)(((pi - angle) * radius - delta) * scale + 0.5);
        int off = row * w + w - 1;
        fn_82CC1AA8(outY + off, y + (w + 1) * a + off, y + (w + 1) * b + off, y + off, otherY + off, w - 1,
                    delta, a, h - row - a, b, h - row - b, MIN(w, h - row));
        if (!(column & 1)) {
            int r = (row + 1) >> 1;
            int c = (w - 2) >> 1;
            int p, q;
            off = r * cw + c;
            a >>= 1;
            b >>= 1;
            p = a * cw + off + a;
            q = b * cw + off + b;
            fn_82CC1AA8(outU + off, u + p, u + q, u + off, otherU + off, cw - 1, delta, a, ch - a - r, b,
                        ch - b - r, MIN(((w - 1) >> 1) + 1, ch - r));
            fn_82CC1AA8(outV + off, v + p, v + q, v + off, otherV + off, cw - 1, delta, a, ch - a - r, b,
                        ch - b - r, MIN(((w - 1) >> 1) + 1, ch - r));
        }
    }
}
