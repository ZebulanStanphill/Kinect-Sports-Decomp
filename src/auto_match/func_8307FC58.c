// Counts the set bits of an array of 32-bit words (a bit field's population count).

static __forceinline int countBitsSet(unsigned int x)
{
    x = (x & 0x55555555) + ((x >> 1) & 0x55555555);
    x = (x & 0x33333333) + ((x >> 2) & 0x33333333);
    x = (x & 0x0f0f0f0f) + ((x >> 4) & 0x0f0f0f0f);
    x = (x & 0x000f000f) + ((x >> 8) & 0x000f000f);
    x = (x & 0x000000ff) + (x >> 16);
    return (int)x;
}

int fn_8307FC58(const unsigned int *words, int numWords)
{
    int count = 0;
    int i;

    for (i = 0; i < numWords; i++) {
        count += countBitsSet(words[i]);
    }
    return count;
}
