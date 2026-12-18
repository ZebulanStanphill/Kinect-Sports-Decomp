// Counts the set bits of an array of 32-bit words (a bit field's population count).
// The word loop is written two words at a time, the way the original unrolls it: the counts of the even
// and the odd words are kept apart, the last odd word is counted on its own, and the two halves of the
// loop share one working value.

int fn_8307FC58(const unsigned int *words, int numWords)
{
    int rest, odd, even;
    int i;
    unsigned int x;
    const unsigned int *pair;
    unsigned int k;

    rest = (even = 0, odd = 0);
    i = 0;
    if (numWords >= 2) {
        unsigned int pairs = ((unsigned int)(numWords - 2) >> 1) + 1;
        pair = words;
        k = pairs;
        i = (int)(pairs << 1);
        do {
            x = pair[0];
            x = (x & 0x55555555) + ((x >> 1) & 0x55555555);
            x = (x & 0x33333333) + ((x >> 2) & 0x33333333);
            x = (x & 0x0f0f0f0f) + ((x >> 4) & 0x0f0f0f0f);
            x = (x & 0x000f000f) + ((x >> 8) & 0x000f000f);
            x = (x & 0x000000ff) + (x >> 16);
            even += (int)x;
            x = pair[1];
            x = (x & 0x55555555) + ((x >> 1) & 0x55555555);
            x = (x & 0x33333333) + ((x >> 2) & 0x33333333);
            x = (x & 0x0f0f0f0f) + ((x >> 4) & 0x0f0f0f0f);
            x = (x & 0x000f000f) + ((x >> 8) & 0x000f000f);
            x = (x & 0x000000ff) + (x >> 16);
            odd += (int)x;
            pair += 2;
        } while (--k != 0);
    }
    if (i < numWords) {
        x = words[i];
        x = (x & 0x55555555) + ((x >> 1) & 0x55555555);
        x = (x & 0x33333333) + ((x >> 2) & 0x33333333);
        x = (x & 0x0f0f0f0f) + ((x >> 4) & 0x0f0f0f0f);
        x = (x & 0x000f000f) + ((x >> 8) & 0x000f000f);
        rest = (int)((x & 0x000000ff) + (x >> 16));
    }
    return even + odd + rest;
}
