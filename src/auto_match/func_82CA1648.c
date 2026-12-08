typedef struct Decoder_82CA1648 {
    unsigned char pad00[0x8c];
    int rows; /* 0x8c */
    unsigned char pad90[0xcc - 0x90];
    int lumaPitch;     /* 0xcc */
    int chromaPitch;   /* 0xd0 */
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

static __forceinline void SmoothChroma(Decoder_82CA1648 *c, unsigned char *base, int stride, int arg,
                                       int cnt, int a, int b)
{
    unsigned char *p = base + stride * 8;
    int w = 8;
    int k = 4;
    unsigned char *q;
    int i;
    if (a != 0) {
        w = 12;
        k = 0;
    }
    if (b != 0) {
        w -= 4;
    } else {
        c->filterRows(p, stride, arg, 4);
        p += 4;
    }
    q = base + k * stride + 3;
    if (b == 0) {
        for (i = 0; i < cnt - 1; i++) {
            c->filterRows(p, stride, arg, 8);
            c->filterCols(q, stride, arg, w);
            p += 8;
            q += 8;
        }
    } else {
        for (i = 0; i < cnt - 1; i++) {
            c->filterCols(q, stride, arg, w);
            q += 8;
        }
    }
    if (b == 0) {
        c->filterRows(p, stride, arg, 4);
    }
}

void fn_82CA1648(Decoder_82CA1648 *d, unsigned char *y, unsigned char *u, unsigned char *v, int unused4,
                 unsigned int mbRow, int unused6, int columns, int startRow, int endRow, int quant)
{
    unsigned char *uCopy = u;
    unsigned char *vCopy = v;
    int row;
    int lastRow;
    int single;
    unsigned char *p;

    if (d->slicesPresent != 0) {
        if (d->interlaced != 0 && d->fieldMode != 0 && d->bottomField == 1) {
            d->sliceStart = d->sliceStartBase + d->rows;
        } else {
            d->sliceStart = d->sliceStartBase;
        }
        for (row = startRow - 1; row < endRow; row++) {
            int top = row == 0 || d->sliceStart[row] != 0;
            int bottom = (mbRow == d->mbRows - 1 && row + 1 == endRow) || d->sliceStart[row + 1] != 0;
            fn_82C9D3A0(d, y, d->lumaPitch, quant, columns, top, bottom);
            fn_82C9D5A8(d, uCopy, d->chromaPitch, quant, columns, top, bottom);
            fn_82C9D5A8(d, vCopy, d->chromaPitch, quant, columns, top, bottom);
            y += d->lumaRowStep;
            uCopy += d->chromaRowStep;
            vCopy += d->chromaRowStep;
        }
        return;
    }

    if (mbRow == d->mbRows - 1) {
        lastRow = endRow - 1;
    } else {
        lastRow = endRow;
    }
    single = lastRow == 0;

    if (mbRow == 0) {
        fn_82C9D3A0(d, y, d->lumaPitch, quant, columns, 1, single);
    }
    p = y + startRow * d->lumaRowStep;
    for (row = startRow; row < lastRow; row++) {
        fn_82C9D3A0(d, p, d->lumaPitch, quant, columns, 0, 0);
        p += d->lumaRowStep;
    }
    if (mbRow == d->mbRows - 1 && !single) {
        fn_82C9D3A0(d, p, d->lumaPitch, quant, columns, 0, 1);
    }

    if (mbRow == 0) {
        fn_82C9D5A8(d, uCopy, d->chromaPitch, quant, columns, 1, single);
    }
    p = uCopy + startRow * d->chromaRowStep;
    for (row = startRow; row < lastRow; row++) {
        SmoothChroma(d, p, d->chromaPitch, quant, columns, 0, 0);
        p += d->chromaRowStep;
    }
    if (mbRow == d->mbRows - 1 && !single) {
        SmoothChroma(d, p, d->chromaPitch, quant, columns, 0, 1);
    }

    if (mbRow == 0) {
        fn_82C9D5A8(d, vCopy, d->chromaPitch, quant, columns, 1, single);
    }
    p = vCopy + startRow * d->chromaRowStep;
    for (row = startRow; row < lastRow; row++) {
        SmoothChroma(d, p, d->chromaPitch, quant, columns, 0, 0);
        p += d->chromaRowStep;
    }
    if (mbRow == d->mbRows - 1 && !single) {
        SmoothChroma(d, p, d->chromaPitch, quant, columns, 0, 1);
    }
}
