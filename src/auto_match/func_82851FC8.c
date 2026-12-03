/* Dirty mask of the groups of four shader constants that cover constants [start, start + count):
   bit 63 - n stands for group n. */
unsigned __int64 fn_82851FC8(unsigned int start, unsigned int count)
{
    unsigned int first = start >> 2;
    unsigned int last = (start + count - 1) >> 2;

    return (unsigned __int64)((__int64)0x8000000000000000ULL >> (last - first)) >> first;
}
