unsigned int _CountLeadingZeros(long);

typedef struct BitSet_82B41E50 {
    unsigned int bits;
} BitSet_82B41E50;

unsigned int fn_82B41E50(BitSet_82B41E50 *set, int pos)
{
    unsigned int n = pos + 1;
    unsigned int mask = (unsigned int)-1 << (n & 31);
    unsigned int v = set->bits;
    unsigned int m;

    if (!(~v & 1)) {
        m = v & mask;
        if (m == 0)
            return (unsigned int)-1;
        return 30 - _CountLeadingZeros(m & ~(m - 1));
    } else {
        unsigned int *hdr = (unsigned int *)v;
        unsigned int *words = hdr + 1;
        unsigned int *p = &words[n >> 5];
        unsigned int *last = &words[hdr[0] - 1];
        while (p < last) {
            m = *p & mask;
            if (m != 0)
                return (p - hdr - 1) * 32 - _CountLeadingZeros(m & ~(m - 1)) + 30;
            p++;
            mask = (unsigned int)-1;
        }
        m = *last & mask;
        if (m == 0)
            return (unsigned int)-1;
        return (last - hdr - 1) * 32 - _CountLeadingZeros(m & ~(m - 1)) + 30;
    }
}
