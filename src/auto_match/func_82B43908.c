extern unsigned int _CountLeadingZeros(unsigned int);

static __forceinline int lowestBit(unsigned int w)
{
    return 31 - _CountLeadingZeros(~(w - 1) & w);
}

int fn_82B43908(unsigned int *bits, unsigned int start, int nwords)
{
    unsigned int *last = bits + nwords - 1;
    int result = -1;
    int mask = -1 << (31 & start);
    unsigned int *p = bits + (start >> 5);
    unsigned int w;
    for (; p < last; p++) {
        mask &= *p;
        if (mask != 0)
            return 32 * (p - bits) + lowestBit(mask);
        mask = -1;
    }
    mask &= *last;
    if (mask != 0)
        result = (last - bits) * 32 + lowestBit(mask);
    return result;
}
