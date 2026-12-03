/* Havok hkMath: floor(r) as an int, with integer operations on the float's bits. */
int fn_82CECD18(float r)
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
    int fraction;
    int sign;
    int negExponent;
    int floorBits;
    int hidden;
    int integer;

    u.f = r;
    exponent = (int)(((unsigned int)u.i >> 23) & 0xff) - 127;
    shiftUp = exponent - 23;
    notBig = (shiftUp - 1) >> 31;
    shiftDown = notBig & (23 - exponent);
    bits = u.i & ~(((u.i & 0x7fffffff) - 1) >> 31);
    intMask = ((int)0xff800000 >> ((notBig & 23) - shiftDown)) | ~notBig;
    fraction = bits & ~intMask;
    sign = bits >> 31;
    negExponent = exponent >> 31;
    floorBits = ((0x800000 >> exponent) & ~(fraction - 1) & sign) + (bits & ~negExponent);
    hidden = (negExponent & sign) | ~negExponent;
    integer = ((floorBits & 0x7fffff) | (hidden & 0x800000)) & intMask;
    return (((((integer << 1) - 1) | sign) - integer + 1) >> shiftDown) << (~notBig & shiftUp);
}
