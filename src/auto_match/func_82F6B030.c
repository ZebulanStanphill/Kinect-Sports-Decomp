double __u64tod(unsigned __int64 value)
{
    union {
        unsigned __int64 bits;
        double d;
    } u;
    unsigned __int64 shift = _CountLeadingZeros64(value);
    value <<= shift;
    if (value != 0)
        value = ((0x43e - shift) << 52) | ((value >> 11) & 0xfffffffffffffULL);
    u.bits = value;
    return u.d;
}
