unsigned int _CountLeadingZeros64(__int64);

static __forceinline int FindBit(unsigned __int64 *words, unsigned __int64 *last, unsigned __int64 *p,
                                 unsigned __int64 mask)
{
    while (p < last) {
        mask = *p & mask;
        if (mask != 0)
            return (p - words) * 64 - _CountLeadingZeros64(mask & ~(mask - 1)) + 63;
        p++;
        mask = (unsigned __int64)-1;
    }
    mask = *last & mask;
    if (mask == 0)
        return -1;
    return (last - words) * 64 - _CountLeadingZeros64(mask & ~(mask - 1)) + 63;
}

int fn_82AC8910(unsigned __int64 *words, unsigned int start, unsigned int count)
{
    unsigned __int64 *last = &words[count - 1];
    unsigned __int64 mask = (unsigned __int64)-1 << (start & 63);
    unsigned __int64 *p = &words[start >> 6];

    return FindBit(words, last, p, mask);
}
