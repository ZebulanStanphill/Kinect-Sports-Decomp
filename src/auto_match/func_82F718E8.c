extern const double lbl_82005710;   // 0.0

#define WORD16(d) (*(unsigned short *)&(d))
#define HIGH32(d) (((unsigned int *)&(d))[0])
#define LOW32(d) (((unsigned int *)&(d))[1])

static __forceinline void WithHalfExponent(double *result, double x)
{
    *result = x;
    WORD16(*result) = (unsigned short)((WORD16(x) & 0x800f) | 0x3fe0);
}

double fn_82F718E8(double x, int *exponent)
{
    double mantissa;
    int e;

    if (x == lbl_82005710) {
        mantissa = lbl_82005710;
        e = 0;
    } else if ((e = WORD16(x) & 0x7ff0) == 0 && ((HIGH32(x) & 0xfffff) != 0 || LOW32(x) != 0)) {
        int negative;

        e = -0x3fd;
        negative = x < lbl_82005710;
        while ((WORD16(x) & 0x10) == 0) {
            HIGH32(x) <<= 1;
            if (LOW32(x) & 0x80000000) {
                HIGH32(x) |= 1;
            }
            LOW32(x) <<= 1;
            e--;
        }
        WORD16(x) &= 0xffef;
        if (negative) {
            WORD16(x) |= 0x8000;
        }
        WithHalfExponent(&mantissa, x);
    } else {
        WithHalfExponent(&mantissa, x);
        e = ((unsigned short)e >> 4) - 0x3fe;
    }
    *exponent = e;
    return mantissa;
}
