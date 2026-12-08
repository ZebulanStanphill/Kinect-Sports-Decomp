typedef struct Box_82A94DD0 {
    unsigned int left;   /* 0x00 */
    unsigned int top;    /* 0x04 */
    unsigned int right;  /* 0x08 */
    unsigned int bottom; /* 0x0c */
    unsigned int front;  /* 0x10 */
    unsigned int back;   /* 0x14 */
} Box_82A94DD0;

void fn_82A94DD0(unsigned int width, unsigned int height, const Box_82A94DD0 *box, unsigned int bytesPerTexel,
                 unsigned int *minOffset, unsigned int *maxOffset)
{
    unsigned int log2Bpp = 31 - _CountLeadingZeros(bytesPerTexel);
    unsigned int lowest = 0xffffffff;
    unsigned int highest = 0;
    unsigned int macroWidth = (width + 31) >> 5;
    unsigned int macroHeight = ((height + 31) >> 4) & ~1;
    unsigned int x;
    unsigned int y;
    unsigned int z;

    for (z = box->front; z < box->back; z++) {
        unsigned int slice = z >> 2;
        unsigned int sliceRow = slice * macroHeight;
        unsigned int sliceOffset = (z & 3) << (log2Bpp + 6);

        for (y = box->top; y < box->bottom; y++) {
            unsigned __int64 bank = ((y >> 3) + slice) & 1;
            unsigned int macroRow = ((y >> 4) + sliceRow) * macroWidth;
            unsigned int rowMicro = (y & 6) << 2;
            unsigned int rowOffset = ((y & 1) << 4) + sliceOffset;
            unsigned __int64 bankOffset = bank << 11;
            unsigned __int64 bankPipe = bank << 1;

            for (x = box->left; x < box->right; x++) {
                unsigned int micro = ((x & 7) + rowMicro) << log2Bpp;
                unsigned __int64 offset = ((unsigned __int64)((x >> 5) + macroRow) << (log2Bpp + 8)) +
                                          ((micro & ~0xf) << 1) + (micro & 0xf) + rowOffset;
                unsigned int address = (unsigned int)(((((offset << 1) & ~0x3ffui64) + (offset & 0x1c0)) << 2) +
                                                      ((((x >> 3) + bankPipe) & 3) << 6) + (offset & 0x3f) +
                                                      bankOffset >> log2Bpp);

                if (address < lowest) {
                    lowest = address;
                }
                if (address > highest) {
                    highest = address;
                }
            }
        }
    }
    *minOffset = lowest;
    *maxOffset = highest;
}
