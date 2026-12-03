/* Havok hkMath: r converted to int, rounded toward zero, with integer operations on the float's bits. */
int fn_82CECDD8(float r)
{
    union {
        float f;
        int i;
    } u;

    int exponent;
    int shiftUp;
    int notBig;
    int shiftDown;
    int bits;
    int intMask;
    int integer;
    int sign;
    int value;

    u.f = r;
    exponent = (int)(((unsigned int)u.i >> 23) & 0xff) - 127;
    shiftUp = exponent - 23;
    notBig = (shiftUp - 1) >> 31;
    shiftDown = notBig & (23 - exponent);
    bits = u.i & ~(((u.i & 0x7fffffff) - 1) >> 31);
    intMask = ((int)0xff800000 >> ((notBig & 23) - shiftDown)) | ~notBig;
    integer = ((bits & 0x7fffff) | 0x800000) & intMask;
    sign = bits >> 31;
    /* the integer part with the sign of r: (2n - 1 | sign) - n + 1 is n, or -n when sign is -1 */
    value =
        ((((integer << 1) - 1) | sign) - (((bits & 0x7fffff) | 0x800000) & intMask) + 1) & ~(exponent >> 31);
    return (value >> shiftDown) << (~notBig & shiftUp);
}
