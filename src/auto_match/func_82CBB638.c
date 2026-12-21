// Smooths the block edges of one macroblock row of a decoded picture (this looks like the VC-1 overlap
// filter). The row's 16 bit samples sit in row buffers, and a block takes part when its flag word is
// SMOOTH_BLOCK. For a new row the edges between horizontally adjacent blocks are filtered in place first.
// Then the edges between vertically adjacent block rows are filtered, each with the picture position it
// belongs to: the row above against this row, and for luma also this row's upper block row against its
// lower one. With isLastRow set there is no new row and only the edge under the row above is finished.
// At the end the row buffers trade places, so that this row is the row above for the next call.
#define SMOOTH_BLOCK 0x4000

typedef struct Decoder_82CBB638 {
    char pad00[0x88];
    int mbWidth;
    char pad8C[0x40];
    int yPitch;
    int cPitch;
    char padD4[0x61C];
    // One flag word per luma block, two block rows for every macroblock row.
    unsigned short *yFlags;
    char pad6F4[4];
    // One flag word per chroma block.
    unsigned short *cFlags;
    char pad6FC[0x4CC];
    // [0] this row's upper block row, [1] the lower block row of the row above,
    // [2] this row's lower block row.
    short *yRows[3];
    // [0] this row, [1] the row above.
    short *uRows[2];
    short *vRows[2];
    char padBE4[0xC0];
    // Filters the edge between the block at buf and the block to its left.
    void (*smoothLeftEdge)(short *buf, int stride);
    // Filters the edge between two vertically adjacent blocks; mode is always 0 here.
    void (*smoothTopEdge)(short *above, short *below, int stride, unsigned char *dst, int dstPitch,
                          int aboveTakesPart, int belowTakesPart, int mode);
} Decoder_82CBB638;

void fn_82CBB638(Decoder_82CBB638 *s, int mbRow, unsigned char *pY, unsigned char *pU, unsigned char *pV,
                 int isFirstRow, int isLastRow)
{
    int width = s->mbWidth;
    int yBlocks = width * 2;
    int cStride = width * 8;
    int yStride = width * 16;
    unsigned short *yFlags;
    unsigned short *cFlags;
    short **yRows;
    short **uRows;
    short **vRows;
    short *tmp;
    int i;

    mbRow += (isLastRow != 0);
    yFlags = s->yFlags + yBlocks * mbRow * 2;
    cFlags = s->cFlags + width * mbRow;
    yRows = s->yRows;
    uRows = s->uRows;
    vRows = s->vRows;

    if (!isLastRow) {
        for (i = 0; i < yBlocks; i++) {
            if (i != 0) {
                if (yFlags[i] == SMOOTH_BLOCK && yFlags[i - 1] == SMOOTH_BLOCK) {
                    s->smoothLeftEdge(yRows[0] + i * 8, yStride);
                }
                if (yFlags[i + yBlocks] == SMOOTH_BLOCK && yFlags[i + yBlocks - 1] == SMOOTH_BLOCK) {
                    s->smoothLeftEdge(yRows[2] + i * 8, yStride);
                }
            }
        }
        for (i = 0; i < s->mbWidth; i++) {
            if (i != 0 && cFlags[i] == SMOOTH_BLOCK && cFlags[i - 1] == SMOOTH_BLOCK) {
                s->smoothLeftEdge(uRows[0] + i * 8, cStride);
                s->smoothLeftEdge(vRows[0] + i * 8, cStride);
            }
        }
    }

    for (i = 0; i < yBlocks; i++) {
        int top = (!isFirstRow && yFlags[i - yBlocks] == SMOOTH_BLOCK);
        int bot = (isLastRow == 0);
        int mid = 0;
        if (bot) {
            mid = (yFlags[i] == SMOOTH_BLOCK);
            bot = (yFlags[i + yBlocks] == SMOOTH_BLOCK);
        }

        if (top || mid) {
            s->smoothTopEdge(yRows[1] + i * 8, yRows[0] + i * 8, yStride, pY + i * 8, s->yPitch, top, mid, 0);
        }
        if (mid || bot) {
            s->smoothTopEdge(yRows[0] + i * 8, yRows[2] + i * 8, yStride, pY + (i + s->yPitch) * 8, s->yPitch,
                             mid, bot, 0);
        }
    }

    for (i = 0; i < s->mbWidth; i++) {
        int top = (!isFirstRow && cFlags[i - s->mbWidth] == SMOOTH_BLOCK);
        int cur = (!isLastRow && cFlags[i] == SMOOTH_BLOCK);

        if (top || cur) {
            s->smoothTopEdge(uRows[1] + i * 8, uRows[0] + i * 8, cStride, pU + i * 8, s->cPitch, top, cur, 0);
            s->smoothTopEdge(vRows[1] + i * 8, vRows[0] + i * 8, cStride, pV + i * 8, s->cPitch, top, cur, 0);
        }
    }

    tmp = s->yRows[1];
    s->yRows[1] = s->yRows[2];
    s->yRows[2] = tmp;

    tmp = s->uRows[0];
    s->uRows[0] = s->uRows[1];
    s->uRows[1] = tmp;

    tmp = s->vRows[0];
    s->vRows[0] = s->vRows[1];
    s->vRows[1] = tmp;
}
