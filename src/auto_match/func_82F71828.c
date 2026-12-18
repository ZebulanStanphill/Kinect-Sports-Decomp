static __forceinline double SetExponent_82F71828(double x, int exponent)
{
    double result = x;
    *(unsigned short *)&result =
        (unsigned short)((*(unsigned short *)&x & 0x800f) | ((exponent + 0x3fe) << 4));
    return result;
}

/* Scales x by 2^delta by rewriting its exponent field (bits 4..14 of the high halfword). */
double fn_82F71828(double x, int delta)
{
    int exponent = (short)((*(unsigned short *)&x & 0x7ff0) >> 4) - 0x3fe;
    return SetExponent_82F71828(x, exponent + delta);
}
