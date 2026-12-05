typedef struct BitArray_82ACAD38 {
    unsigned int header; /* 0x0: buffer pointer, or low bit set for inline words */
} BitArray_82ACAD38;

extern unsigned int fn_82ACACA8(BitArray_82ACAD38 *array, unsigned int first, unsigned int last);

static __forceinline unsigned int *GetWords(BitArray_82ACAD38 *array)
{
    if ((~array->header & 1) != 0) {
        return (unsigned int *)(array->header + 4);
    }
    return (unsigned int *)array;
}

static __forceinline unsigned int *GetEnd(BitArray_82ACAD38 *array)
{
    if ((~array->header & 1) != 0) {
        return (unsigned int *)(array->header + 4) + *(unsigned int *)array->header;
    }
    return (unsigned int *)array + 1;
}

/* Finds the first clear bit after index and reads the 4-bit group that holds it. */
unsigned int fn_82ACAE18(BitArray_82ACAD38 *array, unsigned int index, unsigned int *value)
{
    unsigned int mask = 0xffffffff << ((index + 1) & 0x1f);
    unsigned int *word = GetWords(array) + ((index + 1) >> 5);
    unsigned int *end = GetEnd(array);
    unsigned int wordIndex = index >> 5;
    unsigned int clear;
    unsigned int bit;
    unsigned int base;
    unsigned int first;

    while (word < end) {
        clear = mask & ~*word;
        if (clear != 0) {
            bit = 31 - _CountLeadingZeros(clear & ~(clear - 1));
            if (bit == 0) {
                wordIndex--;
                bit = 32;
            }
            bit = bit - 1;
            base = wordIndex << 5;
            first = (bit & ~3) + base;
            if (word + 1 == end && first + 4 > 32) {
                return 0xffffffff;
            }
            *value = fn_82ACACA8(array, first, first + 3);
            return base + bit;
        }
        word++;
        mask = 0xffffffff;
        wordIndex++;
    }
    return 0xffffffff;
}
