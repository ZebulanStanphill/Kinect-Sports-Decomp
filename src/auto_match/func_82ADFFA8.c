typedef struct Object_82ADFFA8 {
    char padding[0xc0];
    unsigned int flags;
} Object_82ADFFA8;

extern unsigned int *fn_82ADF910(unsigned int *out, int type, int first, int second, unsigned int pairs,
                                 unsigned int count, unsigned __int64 mask, unsigned int limit);

unsigned char fn_82ADFFA8(int type, Object_82ADFFA8 *first, Object_82ADFFA8 *second, unsigned int pairs,
                          unsigned int count, unsigned __int64 mask, unsigned int limit)
{
    unsigned int reverse;
    unsigned int *result;
    unsigned int shift;
    unsigned int i;

    if (!count) {
        unsigned int a = first->flags;
        unsigned int b = second->flags;
        if ((a & 7) + (b & 7) - limit <= 4 && !(a & 0x40000000) && !(b & 0x40000000))
            return 1;
    }

    result = fn_82ADF910(&reverse, type, (int)first, (int)second, pairs, count, mask, limit);
    if (*result & 0xf0000)
        return 1;

    if (limit)
        return 0;

    reverse = 0;
    for (i = 0; i < count; ++i) {
        unsigned int *in = &pairs;
        unsigned int *out = &reverse;
        unsigned int low = i * 8;
        unsigned int high = low + 4;
        shift = high & 31;
        out[low / 32] |= ((in[high / 32] & ((2u << ((high + 3) & 31)) - 1) & (~0u << shift)) >> shift)
                         << (low & 31);
        shift = low & 31;
        out[high / 32] |= ((in[low / 32] & ((2u << ((high - 1) & 31)) - 1) & (~0u << shift)) >> shift)
                          << (high & 31);
    }
    return (*fn_82ADF910(&reverse, type, (int)second, (int)first, reverse, count, mask, 0) & 0xf0000) != 0;
}
