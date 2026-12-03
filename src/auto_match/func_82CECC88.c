/* Havok hkMath::floor: floor(r) with integer operations on the float's bits. */
float fn_82CECC88(float r)
{
    union {
        float f;
        int i;
    } u;

    int exponent;
    int notBig;
    int bits;
    int shift;
    int intMask;
    int sign;
    int fraction;
    int negSmall;
    int mantissaBits;

    u.f = r;
    exponent = (int)(((unsigned int)u.i >> 23) & 0xff) - 127;
    mantissaBits = 23 - exponent;
    notBig = ~(mantissaBits >> 31);
    bits = u.i & ~(((u.i & 0x7fffffff) - 1) >> 31);
    shift = (notBig & 23) - (notBig & mantissaBits);
    intMask = ((int)0xff800000 >> shift) | ~notBig;
    sign = bits >> 31;
    fraction = bits & ~intMask;
    negSmall = (exponent & bits) >> 31;
    u.i = ((((0x800000 >> exponent) & ~(fraction - 1) & sign) + bits) & ~(exponent >> 31) & intMask) |
          (negSmall & 0xbf800000);
    return u.f;
}
