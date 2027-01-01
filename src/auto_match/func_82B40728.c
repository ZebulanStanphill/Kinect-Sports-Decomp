extern double fn_82F655D8(double base, double exponent);

typedef struct {
    double scale[4];
    int width[4];
    int offset[3];
    int shift[3];
    int bits[3];
    int adjust[3];
    unsigned mask[4];
    unsigned __int64 high;
    int fraction;
    int remaining;
} Layout;

#define MASK(k, n)                                                                                           \
    do {                                                                                                     \
        p->mask[k] = 0;                                                                                      \
        for (i = 0; i < (n); i++)                                                                            \
            p->mask[k] = (p->mask[k] << 1) | 1;                                                              \
    } while (0)

void fn_82B40728(Layout *p, int mode, int n, int step, int a, int b, int c)
{
    int i;
    p->offset[0] = a;
    p->offset[1] = b;
    p->offset[2] = c;
    p->high = 1;
    if (mode == 6 || mode == 10 || mode == 14) {
        for (i = 0; i < 38 - n; i++)
            p->high <<= 1;
        p->high = ~(p->high - 1);
    } else {
        for (i = 0; i < 40 - n; i++)
            p->high <<= 1;
        p->high = ~(p->high - 1) | 0xffffffffffff0000ui64;
    }
    switch (mode) {
    case 13:
    case 14:
    case 15:
    case 16:
    case 20:
    case 21:
        p->shift[0] = 23 - n - a;
        p->shift[1] = step - n - b + 25;
        p->shift[2] = 2 * step - n - c + 27;
        p->bits[0] = n - 2 * step + b - 2;
        p->bits[1] = 2 * b - step - c + n;
        p->bits[2] = n - 3 * step + c - 4;
        p->adjust[0] = 2 * (n + a - 20) - step;
        p->adjust[1] = 2 * (n - step + b - 21);
        p->adjust[2] = 2 * (n + c - 22) - 3 * step;
        p->scale[3] = fn_82F655D8(2.0, n - 3 * step + c - 2);
        p->scale[2] = fn_82F655D8(2.0, n - 2 * step + b - 2);
        p->scale[1] = fn_82F655D8(2.0, n - step + a - 2);
        p->scale[0] = fn_82F655D8(2.0, n - 2);
        MASK(3, n - 3 * step + c - 4);
        MASK(2, n - 2 * step + b - 2);
        MASK(1, n - step + a);
        MASK(0, n - 1);
        p->width[0] = n;
        p->width[1] = n - step + a;
        p->width[2] = n - 2 * step + b - 2;
        p->width[3] = n - 3 * step + c - 4;
        p->fraction = 0;
        for (i = 0; i < step; i++)
            p->fraction = (p->fraction | 0x800000) >> 1;
        p->remaining = 23 - step;
        break;
    case 9:
    case 10:
    case 11:
    case 12:
    case 19:
        p->shift[0] = 23 - n - a;
        p->shift[1] = step - n - b + 24;
        p->shift[2] = 2 * step - n - c + 25;
        p->bits[0] = n - 2 * step + b - 1;
        p->bits[1] = 2 * b - step - c + n;
        p->bits[2] = n - 3 * step + c - 2;
        p->adjust[0] = 2 * (n + a - 20) - step;
        p->adjust[1] = 2 * (n - step + b) - 41;
        p->adjust[2] = 2 * (n + c - 21) - 3 * step;
        p->scale[3] = fn_82F655D8(2.0, n - 3 * step + c + 2);
        p->scale[2] = fn_82F655D8(2.0, n - 2 * step + b + 1);
        p->scale[1] = fn_82F655D8(2.0, n - step + a);
        p->scale[0] = fn_82F655D8(2.0, n - 1);
        MASK(3, n - 3 * step + c - 2);
        MASK(2, n - 2 * step + b - 1);
        MASK(1, n - step + a);
        MASK(0, n - 1);
        p->width[0] = n;
        p->width[1] = n - step + a;
        p->width[2] = n - 2 * step + b - 1;
        p->width[3] = n - 3 * step + c - 2;
        p->fraction = 0;
        for (i = 0; i < step; i++)
            p->fraction = (p->fraction | 0x800000) >> 1;
        p->remaining = 23 - step;
        break;
    case 5:
    case 6:
    case 7:
    case 8:
    case 18:
        p->shift[0] = 23 - n - a;
        p->shift[1] = step - n - b + 23;
        p->shift[2] = 2 * step - n - c + 23;
        p->bits[0] = n - 2 * step + b;
        p->bits[1] = 2 * b - step - c + n;
        p->bits[2] = n - 3 * step + c;
        p->adjust[1] = 2 * (n - step + b - 20);
        p->adjust[0] = 2 * (n + a - 20) - step;
        p->adjust[2] = 2 * (n + c - 20) - 3 * step;
        p->scale[2] = fn_82F655D8(2.0, n - 2 * step + b);
        p->scale[3] = fn_82F655D8(2.0, n - 3 * step + b);
        p->scale[1] = fn_82F655D8(2.0, n - step + a);
        p->scale[0] = fn_82F655D8(2.0, n);
        MASK(3, n - 3 * step + c);
        MASK(2, n - 2 * step + b);
        MASK(1, n - step + a);
        MASK(0, n - 1);
        p->width[0] = n;
        p->width[1] = n - step + a;
        p->width[2] = n - 2 * step + b;
        p->width[3] = n - 3 * step + c;
        p->fraction = 0;
        for (i = 0; i < step; i++)
            p->fraction = (p->fraction | 0x800000) >> 1;
        p->remaining = 23 - step;
        break;
    case 22:
        p->shift[0] = 24 - n - a;
        p->shift[1] = step - n - b + 25;
        p->shift[2] = 2 * step - n - c + 25;
        p->bits[0] = n - 2 * step + b - 1;
        p->bits[1] = 2 * b - step - c + n - 1;
        p->bits[2] = n - 3 * step + c - 1;
        p->adjust[0] = 2 * (n + a - 20) - step;
        p->adjust[1] = 2 * (n - step + b) - 41;
        p->adjust[2] = 2 * (n + c) - 41 - 3 * step;
        p->scale[3] = fn_82F655D8(2.0, n - 3 * step + c + 5);
        p->scale[2] = fn_82F655D8(2.0, n - 2 * step + b + 3);
        p->scale[1] = fn_82F655D8(2.0, n - step + a + 1);
        p->scale[0] = fn_82F655D8(2.0, n - 1);
        MASK(3, n - 3 * step + c - 1);
        MASK(2, n - 2 * step + b - 1);
        MASK(1, n - step + a);
        MASK(0, n - 1);
        p->width[0] = n;
        p->width[1] = n - step + a;
        p->width[2] = n - 2 * step + b - 1;
        p->width[3] = n - 3 * step + c - 1;
        p->fraction = 0;
        for (i = 0; i < step; i++)
            p->fraction = (p->fraction | 0x1000000) >> 1;
        p->remaining = 24 - step;
        break;
    case 23:
    case 24:
        p->shift[0] = 25 - n - a;
        p->shift[1] = step - n - b + 25;
        p->shift[2] = 2 * step - n - c + 27;
        p->bits[0] = n - 2 * step + b - 1;
        p->bits[1] = 2 * b - step - c + n + 1;
        p->bits[2] = n - 3 * step + c - 3;
        p->adjust[0] = 2 * (n + a) - 41 - step;
        p->adjust[1] = 2 * (n - step + b) - 41;
        p->adjust[2] = 2 * (n + c) - 43 - 3 * step;
        p->scale[3] = fn_82F655D8(2.0, n - 3 * step + c - 1);
        p->scale[2] = fn_82F655D8(2.0, n - 2 * step + b - 1);
        p->scale[1] = fn_82F655D8(2.0, n - step + a - 1);
        p->scale[0] = fn_82F655D8(2.0, n - 1);
        MASK(3, n - 3 * step + c - 3);
        MASK(2, n - 2 * step + b - 1);
        MASK(1, n - step + a - 1);
        MASK(0, n);
        p->width[0] = n;
        p->width[1] = n - step + a - 1;
        p->width[2] = n - 2 * step + b - 1;
        p->width[3] = n - 3 * step + c - 3;
        p->fraction = 0;
        for (i = 0; i < step + 1; i++)
            p->fraction = (p->fraction | 0x2000000) >> 1;
        p->remaining = 24 - step;
        break;
    default:
        p->shift[0] = 24 - n - a;
        p->shift[1] = step - n - b + 23;
        p->shift[2] = 2 * step - n - c + 22;
        p->bits[0] = n - 2 * step + b + 1;
        p->bits[1] = 2 * b - step - c + n;
        p->bits[2] = n - 3 * step + c + 2;
        p->adjust[0] = 2 * (n + a - 20) - step;
        p->adjust[1] = 2 * (n - step + b) - 39;
        p->adjust[2] = 2 * (n + c - 19) - 3 * step;
        p->scale[3] = fn_82F655D8(2.0, 3 * (2 - step) + n + c);
        p->scale[2] = fn_82F655D8(2.0, 2 * (2 - step) + n + b);
        p->scale[1] = fn_82F655D8(2.0, n - step + a + 2);
        p->scale[0] = fn_82F655D8(2.0, n);
        MASK(3, n - 3 * step + c + 2);
        MASK(2, n - 2 * step + b + 1);
        MASK(1, n - step + a);
        MASK(0, n - 1);
        p->width[0] = n;
        p->width[1] = n - step + a;
        p->width[2] = n - 2 * step + b + 1;
        p->width[3] = n - 3 * step + c + 2;
        p->fraction = 0;
        for (i = 0; i < step; i++)
            p->fraction = (p->fraction | 0x1000000) >> 1;
        p->remaining = 24 - step;
        break;
    }
}
