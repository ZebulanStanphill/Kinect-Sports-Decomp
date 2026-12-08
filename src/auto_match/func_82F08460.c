typedef union BitMask_82F08460 {
    unsigned __int64 value;
    unsigned int words[2];
} BitMask_82F08460;

static __forceinline unsigned __int64 MakeMask_82F08460(int bit)
{
    BitMask_82F08460 mask;

    if (bit < 32) {
        mask.words[1] = 0;
        mask.words[0] = 1 << bit;
    } else {
        mask.words[0] = 0;
        mask.words[1] = 1 << (bit - 32);
    }
    return mask.value;
}

void fn_82F08460(void *self, unsigned __int64 *table, int *positions, int count)
{
    int order[64];
    int i;
    int *cursor = order;

    for (i = 0; i < count; i++) {
        order[positions[i]] = i;
    }
    for (i = 0; i < count / 4; i++) {
        unsigned __int64 m0 = MakeMask_82F08460(*cursor++);
        unsigned __int64 m1 = MakeMask_82F08460(*cursor++);
        unsigned __int64 m2 = MakeMask_82F08460(*cursor++);
        unsigned __int64 m3 = MakeMask_82F08460(*cursor++);

        *table++ = 0;
        *table++ = m0;
        *table++ = m1;
        *table++ = m1 | m0;
        *table++ = m2;
        *table++ = m2 | m0;
        *table++ = m2 | m1;
        *table++ = m2 | m1 | m0;
        *table++ = m3;
        *table++ = m3 | m0;
        *table++ = m3 | m1;
        *table++ = m3 | m1 | m0;
        *table++ = m3 | m2;
        *table++ = m3 | m2 | m0;
        *table++ = m3 | m2 | m1;
        *table++ = m3 | m2 | m1 | m0;
    }
}
