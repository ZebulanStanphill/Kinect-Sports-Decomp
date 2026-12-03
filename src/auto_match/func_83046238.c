static __forceinline unsigned int CountBits_83046238(unsigned int v)
{
    unsigned int n = 0;
    while (v != 0) {
        n++;
        v &= v - 1;
    }
    return n;
}

unsigned int fn_83046238(unsigned int index, unsigned int mask)
{
    if (mask & 8) {
        unsigned int k = CountBits_83046238(mask & 7);
        if (index == k) {
            return CountBits_83046238(mask) - 1;
        }
        if (index > k) {
            return index - 1;
        }
    }
    return index;
}
