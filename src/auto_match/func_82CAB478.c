extern int abs(int);
extern int fn_82CAB2D8(int, int, int, int, int, int, int, int, int);

#define NEAR(a, b) ((unsigned int)((a) - (b) + limit) <= (unsigned int)(2 * limit))

void fn_82CAB478(unsigned char *p, int stride, int quant)
{
    int limit = (quant + 10) >> 3;
    unsigned char *above5 = p - 5 * stride;
    unsigned char *above4 = p - 4 * stride;
    unsigned char *above3 = p - 3 * stride;
    unsigned char *above2 = p - 2 * stride;
    unsigned char *above = p - stride;
    unsigned char *below3 = p + 3 * stride;
    int i;
    for (i = 0; i < 8; ++i, ++p, ++above, ++above2, ++above3, ++above4, ++above5, ++below3) {
        unsigned char *below = p + stride;
        int a = *above4, b = *above3, c = *above2, d = *above;
        int e = p[0], f = *below, g = below[stride], h = *below3;
        int delta = d - e;
        int count = NEAR(a, b) + NEAR(b, c) + NEAR(c, d) + NEAR(d, e);
        if (count)
            count += NEAR(e, f) + NEAR(f, g) + NEAR(g, h) + NEAR(h, below3[stride]) + NEAR(*above5, a);
        if (count >= 6 && fn_82CAB2D8(a, b, c, d, e, f, g, h, 2 * quant)) {
            int outer = b + g;
            p[-2 * stride] = (3 * (b + c) + outer + 4) >> 3;
            *below = (3 * (g + f) + outer + 4) >> 3;
            *above = (3 * d + 2 * outer + b + 4) >> 3;
            p[0] = (3 * e + 2 * outer + g + 4) >> 3;
        } else {
            int mid = (2 * (c - f + 2) - 5 * delta) >> 3;
            if (abs(mid) < quant) {
                int left = abs((2 * (a - d + 2) + 5 * (c - b)) >> 3);
                int right = abs((2 * (e - h + 2) + 5 * (g - f)) >> 3);
                int diff = abs(mid) - (left < right ? left : right);
                if (diff > 0 && (mid ^ delta) < 0) {
                    int sign = delta >> 31;
                    int half = abs(delta) >> 1;
                    int amount = (diff * 5) >> 3;
                    if (amount > half)
                        amount = half;
                    amount = (amount ^ sign) - sign;
                    *above = d - amount;
                    p[0] = e + amount;
                }
            }
        }
    }
}
