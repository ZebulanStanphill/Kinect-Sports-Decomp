/* Applies a swizzle to the 8-bit component-select field (bits 5-12) of the operand word that
   fn_82B4BC48 returns; 0xE4 is the identity swizzle. Each 2-bit field of the swizzle picks one of
   the four current selects. */
extern unsigned int *fn_82B4BC48(int a, int b, int c, int d, int e);

static __forceinline unsigned int Pick(unsigned int selects, unsigned int shift)
{
    return selects >> shift & 3;
}

void fn_82B4BE70(int a, int b, int c, unsigned int swizzle)
{
    unsigned int *word;
    unsigned int selects;
    unsigned int result;

    word = fn_82B4BC48(a, b, c, 1, 1);
    if (swizzle != 0xe4) {
        selects = *word >> 5 & 0xff;
        result = Pick(selects, swizzle >> 5 & 6);
        result = result << 2 | Pick(selects, swizzle >> 3 & 6);
        result = result << 2 | Pick(selects, swizzle >> 1 & 6);
        result = result << 2 | Pick(selects, (swizzle & 3) << 1);
        *word = result << 5 | *word & 0xffffe01f;
    }
}
