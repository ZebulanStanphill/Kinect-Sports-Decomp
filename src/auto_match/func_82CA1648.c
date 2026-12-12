typedef struct Decoder_82CA1648 {
    unsigned char pad00[0x8c];
    int rows; /* 0x8c */
    unsigned char pad90[0xcc - 0x90];
    int lumaPitch;   /* 0xcc */
    int chromaPitch; /* 0xd0 */
    unsigned char padD4[0xe4 - 0xd4];
    int lumaRowStep;   /* 0xe4 */
    int chromaRowStep; /* 0xe8 */
    unsigned char padEC[0xd40 - 0xec];
    unsigned int mbRows; /* 0xd40 */
    unsigned char padD44[0x3e38 - 0xd44];
    void (*filterRows)(unsigned char *p, int pitch, int quant, int count); /* 0x3e38 */
    void (*filterCols)(unsigned char *p, int pitch, int quant, int count); /* 0x3e3c */
    unsigned char pad3E40[0x50c8 - 0x3e40];
    int interlaced; /* 0x50c8 */
    int fieldMode;  /* 0x50cc */
    unsigned char pad50D0[0x54c8 - 0x50d0];
    int bottomField; /* 0x54c8 */
    unsigned char pad54CC[0x55b4 - 0x54cc];
    int slicesPresent; /* 0x55b4 */
    unsigned char pad55B8[0x55d0 - 0x55b8];
    int *sliceStart;     /* 0x55d0 */
    int *sliceStartBase; /* 0x55d4 */
} Decoder_82CA1648;

extern void fn_82C9D3A0(Decoder_82CA1648 *d, unsigned char *p, int pitch, int quant, int count, int top,
                        int bottom);
extern void fn_82C9D5A8(Decoder_82CA1648 *d, unsigned char *p, int pitch, int quant, int count, int top,
                        int bottom);

static __forceinline void FilterFlaggedRows(Decoder_82CA1648 *d, unsigned char *y, unsigned char *u,
                                            unsigned char *v, unsigned int mbRow, int quant, int columns,
                                            int startRow, int endRow)
{
    int row;

    if (d->interlaced != 0 && d->fieldMode != 0 && d->bottomField == 1) {
        d->sliceStart = d->sliceStartBase + d->rows;
    } else {
        d->sliceStart = d->sliceStartBase;
    }
    for (row = startRow - 1; row < endRow; row++) {
        int top = row == 0 || d->sliceStart[row] != 0;
        int bottom = (mbRow == d->mbRows - 1 && row + 1 == endRow) || d->sliceStart[row + 1] != 0;
        fn_82C9D3A0(d, y, d->lumaPitch, quant, columns, top, bottom);
        fn_82C9D5A8(d, u, d->chromaPitch, quant, columns, top, bottom);
        fn_82C9D5A8(d, v, d->chromaPitch, quant, columns, top, bottom);
        y += d->lumaRowStep;
        u += d->chromaRowStep;
        v += d->chromaRowStep;
    }
}

static __forceinline void FilterChromaPlane(Decoder_82CA1648 *d, unsigned char *base, unsigned int mbRow,
                                            int quant, int columns, int startRow, int lastRow, int single)
{
    int remaining;
    unsigned char *row;

    if (mbRow == 0) {
        fn_82C9D5A8(d, base, d->chromaPitch, quant, columns, 1, single);
    }
    row = base + d->chromaRowStep * startRow;
    if (startRow < lastRow) {
        int innerColumns = columns - 1;

        remaining = lastRow - startRow;
        do {
            int stride = d->chromaPitch;
            unsigned char *horizontal = row + stride * 8;
            unsigned char *vertical;
            int inner;

            d->filterRows(horizontal, stride, quant, 4);
            horizontal += 4;
            vertical = row + stride * 4 + 3;
            if (innerColumns > 0) {
                inner = innerColumns;
                do {
                    d->filterRows(horizontal, stride, quant, 8);
                    d->filterCols(vertical, stride, quant, 8);
                    horizontal += 8;
                    vertical += 8;
                } while (--inner != 0);
            }
            d->filterRows(horizontal, stride, quant, 4);
            row += d->chromaRowStep;
        } while (--remaining != 0);
    }
    if (mbRow == d->mbRows - 1 && !single) {
        int stride = d->chromaPitch;
        int inner;
        unsigned char *vertical = row + stride * 4 + 3;

        for (inner = 0; inner < columns - 1; inner++) {
            d->filterCols(vertical, stride, quant, 4);
            vertical += 8;
        }
    }
}

void fn_82CA1648(Decoder_82CA1648 *d, unsigned char *y, unsigned char *u, unsigned char *v, int unused4,
                 unsigned int mbRow, int unused6, int columns, int startRow, int endRow, int quant)
{
    if (d->slicesPresent != 0) {
        FilterFlaggedRows(d, y, u, v, mbRow, quant, columns, startRow, endRow);
    } else {
        int lastRow = mbRow == d->mbRows - 1 ? endRow - 1 : endRow;
        int single = lastRow == 0;
        unsigned char *row;

        if (mbRow == 0) {
            fn_82C9D3A0(d, y, d->lumaPitch, quant, columns, 1, single);
        }
        row = y + d->lumaRowStep * startRow;
        if (startRow < lastRow) {
            int remaining = lastRow - startRow;

            do {
                fn_82C9D3A0(d, row, d->lumaPitch, quant, columns, 0, 0);
                row += d->lumaRowStep;
            } while (--remaining != 0);
        }
        if (mbRow == d->mbRows - 1 && !single) {
            fn_82C9D3A0(d, row, d->lumaPitch, quant, columns, 0, 1);
        }
        FilterChromaPlane(d, u, mbRow, quant, columns, startRow, lastRow, single);
        FilterChromaPlane(d, v, mbRow, quant, columns, startRow, lastRow, single);
    }
}
