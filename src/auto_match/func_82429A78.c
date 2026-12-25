extern void fn_8232A988(void *bits, unsigned __int64 value, unsigned __int64 offset, unsigned __int64 count);
extern unsigned __int64 fn_8223A9E0(void *bits, unsigned __int64 offset, unsigned __int64 count);
extern void fn_8223C478(void *stream, int value, int flags);
extern void fn_828E9F18(void *stream, unsigned __int64 value, int bits);

typedef union DoubleBits_82429A78 {
    double d;
    unsigned __int64 u;
} DoubleBits_82429A78;

static __forceinline unsigned __int64 SignOf(double value)
{
    DoubleBits_82429A78 v;

    v.d = value;
    return v.u & 0x8000000000000000ULL;
}

static __forceinline unsigned __int64 MantissaOf(double value)
{
    DoubleBits_82429A78 v;

    v.d = value;
    return v.u & 0xfffffffffffffULL;
}

static __forceinline __int64 ExponentOf(double value)
{
    DoubleBits_82429A78 v;

    v.d = value;
    return (v.u >> 52) & 0x7ff;
}

static __forceinline void SetZero(void *bits)
{
    fn_8232A988(bits, 0, 0, 3);
    fn_8232A988(bits, 0, 3, 5);
}

/* Writes a non-negative float as eight bits: a three-bit exponent and a five-bit mantissa. */
void fn_82429A78(void *self, void *stream, const float *value)
{
    unsigned __int64 mantissa = MantissaOf(*value);
    __int64 exponent = ExponentOf(*value);
    unsigned __int64 shift;
    unsigned __int64 high;
    unsigned char bits[1];

    if (SignOf(*value) != 0) {
        SetZero(bits);
    } else if (exponent == 0) {
        if (mantissa == 0) {
            SetZero(bits);
        } else {
            SetZero(bits);
        }
    } else {
        exponent -= 0x3fc;
        if (exponent <= 0) {
            shift = -exponent;
            if (shift >= 0x40) {
                SetZero(bits);
            } else {
                fn_8232A988(bits, 0, 0, 3);
                fn_8232A988(bits, ((mantissa | 0x10000000000000ULL) >> (shift + 1)) >> 47, 3, 5);
            }
        } else if ((unsigned __int64)exponent > 7) {
            fn_8232A988(bits, 7, 0, 3);
            fn_8232A988(bits, 0x1f, 3, 5);
        } else {
            fn_8232A988(bits, exponent, 0, 3);
            fn_8232A988(bits, mantissa >> 47, 3, 5);
        }
    }
    fn_8223C478(stream, 8, 0);
    high = fn_8223A9E0(bits, 0, 3) << 5;
    fn_828E9F18(stream, high | fn_8223A9E0(bits, 3, 5), 8);
}
