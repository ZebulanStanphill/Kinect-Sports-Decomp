typedef struct Context_82C781F0 {
    unsigned char pad00[0x32];
    unsigned short width;
    unsigned char pad34[0x128];
    const int *lumaGroups;
    const int *chromaGroups;
    unsigned char pad164[0x3bc];
    const unsigned __int64 *packedModes;
    unsigned char *edges;
} Context_82C781F0;

typedef union EdgeTables_82C781F0 {
    unsigned char modes[0x1d0];

    struct {
        unsigned char pad00[0x160];
        unsigned __int64 borders[14];
    } block;
} EdgeTables_82C781F0;

extern const EdgeTables_82C781F0 lbl_831766F8;

#define EDGE_MODE(word, shift) ((unsigned char)((word) >> (shift)))
#define EDGE_VERTICAL(above, current)                                                                        \
    (lbl_831766F8.modes[0xc0 + (above)] | lbl_831766F8.modes[0x80 + (current)])
#define EDGE_HORIZONTAL(left, current) (lbl_831766F8.modes[0x40 + (left)] | lbl_831766F8.modes[(current)])
#define EDGE_LOOKUP(mode) ((unsigned __int64)lbl_831766F8.modes[0x110 + (mode)])

void fn_82C781F0(void *decoder, const Context_82C781F0 *context, int plane, unsigned int firstRow,
                 unsigned int endRow)
{
    unsigned int width = context->width;
    unsigned int half = width >> 1;
    unsigned int lumaStride = 2 * (width & ~1U);
    unsigned int block = half * firstRow;
    unsigned int upperIndex = firstRow * lumaStride;
    unsigned int lowerIndex = upperIndex + width;
    unsigned int previousIndex = 0;
    const unsigned __int64 *modes = context->packedModes + block;
    unsigned char *out = context->edges + block * 6;
    unsigned int row;
    (void)decoder;
    (void)plane;

    if (firstRow != 0)
        previousIndex = (firstRow - 1) * lumaStride + 2 * half;

    for (row = firstRow; row < endRow; ++row) {
        int first = row == 0;
        int column = 0;
        unsigned int previousModeDistance = (first - 1) & half;
        unsigned int count;

        for (count = 0; count < half; ++count) {
            unsigned __int64 word = *modes;
            unsigned __int64 masked = word & 0xffff7f7f7f7f7f7fULL;
            unsigned char mode5 = EDGE_MODE(masked, 0);
            unsigned char mode4 = EDGE_MODE(masked, 8);
            unsigned char mode3 = EDGE_MODE(masked, 16);
            unsigned char mode1 = EDGE_MODE(masked, 32);
            unsigned char mode2 = EDGE_MODE(masked, 24);
            unsigned char mode0 = EDGE_MODE(masked, 40);
            int atLeft = (column >> 31) + 1;
            unsigned __int64 left = modes[atLeft - 1] & 0xffff7f7f7f7f7f7fULL;
            unsigned __int64 edge = EDGE_LOOKUP(mode5);
            unsigned __int64 above;

            edge = (edge << 8) | EDGE_LOOKUP(mode4);
            edge = (edge << 8) | EDGE_LOOKUP(mode3);
            edge = (edge << 8) | EDGE_LOOKUP(mode2);
            edge = (edge << 8) | EDGE_LOOKUP(mode1);
            edge = (edge << 8) | EDGE_LOOKUP(mode0);
            edge &= lbl_831766F8.block.borders[2 * first + atLeft];
            above = modes[-(int)previousModeDistance] & 0xffff7f7f7f7f7f7fULL;

            if (((unsigned int)(word >> 48) & 0x40U) != 0 && context->lumaGroups[0] == 0x4000) {
                out[0] = EDGE_MODE(edge, 0);
                out[1] = EDGE_MODE(edge, 8);
                out[2] = EDGE_MODE(edge, 16);
                out[3] = EDGE_MODE(edge, 24);
                out[4] = EDGE_MODE(edge, 32);
                out[5] = EDGE_MODE(edge, 40);
            } else {
                const int *groups = context->lumaGroups;
                const int *upper = groups + upperIndex;
                const int *lower;
                const int *chroma;
                int id0 = upper[0];
                int id1;
                int id2;
                int id3;
                int idUV;
                unsigned char mask0 = 0xff, mask1 = 0xff, mask2 = 0xff;
                unsigned char mask3 = 0xff, mask4 = 0xff, mask5 = 0xff;
                if (id0 != 0x4000) {
                    if (!first && groups[previousIndex] == id0)
                        mask0 = EDGE_VERTICAL(EDGE_MODE(above, 24), mode0);
                    if (!atLeft && upper[-1] == id0)
                        mask0 &= EDGE_HORIZONTAL(EDGE_MODE(left, 32), mode0);
                }
                id1 = upper[1];
                if (id1 != 0x4000) {
                    if (!first && groups[previousIndex + 1] == id1)
                        mask1 = EDGE_VERTICAL(EDGE_MODE(above, 16), mode1);
                    if (id0 == id1)
                        mask1 &= EDGE_HORIZONTAL(mode0, mode1);
                }
                lower = groups + lowerIndex;
                id2 = lower[0];
                if (id2 != 0x4000) {
                    if (id0 == id2)
                        mask2 = EDGE_VERTICAL(mode0, mode2);
                    if (!atLeft && lower[-1] == id2)
                        mask2 &= EDGE_HORIZONTAL(EDGE_MODE(left, 16), mode2);
                }
                id3 = lower[1];
                if (id3 != 0x4000) {
                    if (id1 == id3)
                        mask3 = EDGE_VERTICAL(mode1, mode3);
                    if (id2 == id3)
                        mask3 &= EDGE_HORIZONTAL(mode2, mode3);
                }
                chroma = context->chromaGroups + block;
                idUV = chroma[0];
                if (idUV != 0x4000) {
                    if (!first && context->chromaGroups[block - half] == idUV) {
                        mask4 = EDGE_VERTICAL(EDGE_MODE(above, 8), mode4);
                        mask5 = EDGE_VERTICAL(EDGE_MODE(above, 0), mode5);
                    }
                    if (!atLeft && chroma[-1] == idUV) {
                        mask4 &= EDGE_HORIZONTAL(EDGE_MODE(left, 8), mode4);
                        mask5 &= EDGE_HORIZONTAL(EDGE_MODE(left, 0), mode5);
                    }
                }
                out[0] = EDGE_MODE(edge, 0) & mask0;
                out[3] = EDGE_MODE(edge, 24) & mask3;
                out[5] = EDGE_MODE(edge, 40) & mask5;
                out[1] = EDGE_MODE(edge, 8) & mask1;
                out[2] = EDGE_MODE(edge, 16) & mask2;
                out[4] = EDGE_MODE(edge, 32) & mask4;
            }
            --column;
            ++block;
            upperIndex += 2;
            lowerIndex += 2;
            previousIndex += 2;
            out += 6;
            ++modes;
        }

        upperIndex += 2 * half;
        lowerIndex += 2 * half;
        if (first)
            previousIndex -= 2 * half;
        else
            previousIndex += 2 * half;
    }
}
