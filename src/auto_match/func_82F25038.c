/* 3x3 median filter over a 16x16 block of shorts; the result is copied back
   through the block-copy hook installed by fn_82F260A8. */

typedef void (*BlockCopyFn)(short *dst, const short *src);

extern BlockCopyFn lbl_8325F86C;

#define SORT2(x, y)                                                                                          \
    if ((x) > (y)) {                                                                                         \
        (x) ^= (y);                                                                                          \
        (y) ^= (x);                                                                                          \
        (x) ^= (y);                                                                                          \
    }

static int Median3(int a, int b, int c)
{
    SORT2(a, b);
    SORT2(b, c);
    SORT2(a, b);
    return b;
}

void fn_82F25038(short *block)
{
    short out[16][16];
    short (*in)[16] = (short (*)[16])block;
    int y;
    int x;
    const short *src;
    const short *line;
    short *row;
    int i;
    short *dst;
    int a, b, c, d, e, f, g, h, k;

    src = block + 1;
    dst = &out[1][0];
    for (y = 14; y != 0; y--) {
        for (x = 14; x != 0; x--) {
            a = src[0];
            b = src[16];
            c = src[15];
            d = src[17];
            e = src[32];
            f = src[-1];
            g = src[1];
            h = src[31];
            k = src[33];
            SORT2(a, b);
            SORT2(b, c);
            SORT2(a, b);
            SORT2(d, e);
            SORT2(e, f);
            SORT2(d, e);
            SORT2(a, d);
            SORT2(c, f);
            SORT2(c, d);
            SORT2(g, h);
            SORT2(h, k);
            SORT2(g, h);
            SORT2(d, k);
            SORT2(c, g);
            SORT2(b, d);
            SORT2(d, e);
            SORT2(b, d);
            SORT2(b, g);
            SORT2(g, e);
            SORT2(d, g);
            SORT2(g, h);
            SORT2(d, g);
            src++;
            *++dst = (short)g;
        }
        src += 2;
        dst += 2;
    }

    row = &out[1][0];
    line = block;
    for (i = 0; i < 2; i++) {
        for (y = 0; y < 14; y++) {
            row[y * 16] = (short)Median3(line[y * 16], line[(y + 1) * 16], line[(y + 2) * 16]);
        }
        row = &out[1][15];
        line = block + 15;
    }

    row = &out[0][1];
    line = block + 1;
    for (i = 0; i < 2; i++) {
        for (x = 1; x < 15; x++) {
            row[x - 1] = (short)Median3(line[x - 1], line[x - 2], line[x]);
        }
        row = &out[15][1];
        line = block + 241;
    }

    out[0][0] = (short)Median3(in[0][0], in[0][1], in[1][0]);

    out[0][15] = (short)Median3(in[0][15], in[0][14], in[1][15]);

    out[15][0] = (short)Median3(in[15][0], in[14][0], in[15][1]);

    out[15][15] = (short)Median3(in[15][15], in[15][14], in[14][15]);

    lbl_8325F86C(block, &out[0][0]);
}
