typedef union DoubleBits_82F6A7A0 {
    double value;
    unsigned __int64 bits;
    unsigned int words[2];
    unsigned short halfwords[4];
} DoubleBits_82F6A7A0;

#define DOUBLE_BITS(value) (*(const DoubleBits_82F6A7A0 *)&(value))

extern const double lbl_831BB920;
int _CountLeadingZeros64(unsigned __int64);

double fn_82F6A7A0(double dividend, double divisor)
{
    DoubleBits_82F6A7A0 result;
    unsigned __int64 xMantissa;
    unsigned __int64 yMantissa;
    unsigned __int64 halfDivisor;
    __int64 xExponent;
    __int64 yExponent;
    int shift;

    if ((DOUBLE_BITS(dividend).halfwords[0] & 0x7ff0) == 0x7ff0)
        return lbl_831BB920;
    if ((DOUBLE_BITS(divisor).halfwords[0] & 0x7ff0) == 0x7ff0) {
        if ((DOUBLE_BITS(divisor).words[0] == 0x7ff00000 && DOUBLE_BITS(divisor).words[1] == 0) ||
            (DOUBLE_BITS(divisor).words[0] == 0xfff00000 && DOUBLE_BITS(divisor).words[1] == 0))
            return dividend;
        return lbl_831BB920;
    }

    if ((DOUBLE_BITS(dividend).bits & 0x7fffffffffffffffULL) <
        (DOUBLE_BITS(divisor).bits & 0x7fffffffffffffffULL))
        return dividend;
    yExponent = (DOUBLE_BITS(divisor).bits >> 52) & 0x7ff;
    result.bits = DOUBLE_BITS(dividend).bits & 0x8000000000000000ULL;
    xExponent = (DOUBLE_BITS(dividend).bits >> 52) & 0x7ff;
    yMantissa = (DOUBLE_BITS(divisor).bits & 0xfffffffffffffULL) << 11;
    if (yExponent == 0) {
        if (yMantissa == 0)
            return lbl_831BB920;
        shift = _CountLeadingZeros64(yMantissa);
        yMantissa <<= shift;
        yExponent = 1 - (__int64)shift;
    } else {
        yMantissa |= 0x8000000000000000ULL;
    }

    xMantissa = (DOUBLE_BITS(dividend).bits & 0xfffffffffffffULL) << 11;
    if (xExponent == 0) {
        if (xMantissa == 0)
            return dividend;
        shift = _CountLeadingZeros64(xMantissa);
        xMantissa <<= shift;
        xExponent = 1 - (__int64)shift;
    } else {
        xMantissa |= 0x8000000000000000ULL;
    }

    halfDivisor = yMantissa >> 1;
    /* The Xbox 360 compiler emits sld, which yields zero for a count of 64. */
    while (xExponent > yExponent) {
        xMantissa -= xMantissa >= yMantissa ? yMantissa : halfDivisor;
        shift = _CountLeadingZeros64(xMantissa);
        xExponent -= shift;
        xMantissa <<= shift;
    }
    if (xExponent == yExponent && xMantissa >= yMantissa) {
        xMantissa -= yMantissa;
        shift = _CountLeadingZeros64(xMantissa);
        xMantissa <<= shift;
        xExponent -= shift;
    }
    if (xMantissa != 0) {
        if (xExponent <= 0) {
            xMantissa >>= 1 - xExponent;
            xExponent = 0;
        }
        result.bits += ((xMantissa >> 11) & 0xfffffffffffffULL) + ((unsigned __int64)xExponent << 52);
    }
    return result.value;
}
