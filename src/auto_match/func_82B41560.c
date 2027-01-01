extern int abs(int);

typedef struct {
    int pad[8], bits, reserved[9];
    int square, square2, cross, linear, shift1, shift2;
    __int64 unused[2], mask;
} Scale_82B41560;

static __int64 roundOdd(__int64 x, int shift)
{
    x >>= shift - 1;
    return (x >> 1) | (x & 1);
}

__int64 fn_82B41560(unsigned a, unsigned b, unsigned c, unsigned d, unsigned x, unsigned y, unsigned z,
                    Scale_82B41560 *s, int mode)
{
    int first, second, third, shift, diff;
    __int64 linear, square, cross;
    if ((mode < 9) | (mode == 17) | (mode == 18) | (mode == 25)) {
        first = -1;
        third = -1;
        second = 1;
    } else if ((mode < 13) | (mode == 19) | (mode == 22)) {
        first = 1;
        second = -1;
        third = 1;
    } else if (mode == 23) {
        first = 1;
        second = -1;
        third = -1;
    } else if (mode == 24) {
        first = -1;
        second = -1;
        third = 1;
    } else {
        first = 1;
        second = 1;
        third = 1;
    }
    linear = (__int64)b * x;
    shift = s->linear;
    if (shift < 0)
        linear <<= abs(shift);
    else
        linear >>= shift;
    if ((mode > 14) | (mode == 3) | (mode == 4) | (mode == 7) | (mode == 8) | (mode == 11) | (mode == 12)) {
        square = roundOdd((__int64)y * y, s->square);
        square *= (__int64)second * c;
        if (mode > 16) {
            cross = roundOdd((__int64)y * y, s->square2);
            cross *= roundOdd((__int64)third * d * z, s->cross);
            diff = s->shift2 - s->shift1;
            if (diff < 0)
                cross <<= abs(diff);
            else
                square <<= abs(s->shift1 - s->shift2);
            square = (square + cross) >> (diff < 0 ? s->shift1 : s->shift2);
            return ((__int64)a << (40 - s->bits)) + first * (linear & s->mask) + (square & s->mask);
        }
        return ((__int64)a << (40 - s->bits)) + first * (linear & s->mask) + (square & s->mask);
    }
    return ((__int64)a << (40 - s->bits)) + first * (linear & s->mask);
}
