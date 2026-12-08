typedef void (*BlockCopy_82F25D98)(short *dst, const short *src);

extern BlockCopy_82F25D98 lbl_8325F86C;

static __forceinline short Median3(short a, short b, short c)
{
    int lo = a;
    int mid = b;
    int hi = c;

    if (lo > mid) {
        lo ^= mid;
        mid ^= lo;
        lo ^= mid;
    }
    if (mid > hi) {
        mid = hi;
    }
    if (lo > mid) {
        mid = lo;
    }
    return (short)mid;
}

void fn_82F25D98(short *block)
{
    short filtered[16][16];
    const short *src;
    short *dst;
    int row;
    int col;

    src = block + 1;
    dst = &filtered[1][0];
    for (row = 1; row < 15; row++) {
        for (col = 1; col < 15; col++) {
            dst[1] = Median3(src[15], src[17], src[16]);
            src++;
            dst++;
        }
        src += 2;
        dst += 2;
    }
    for (col = 0; col < 16; col += 15) {
        src = block + col;
        dst = &filtered[0][col];
        for (row = 1; row < 15; row++) {
            src += 16;
            dst += 16;
            *dst = *src;
        }
    }
    for (row = 0; row < 16; row += 15) {
        src = block + row * 16 + 1;
        dst = &filtered[row][1];
        for (col = 1; col < 15; col++) {
            *dst++ = Median3(src[0], src[-1], src[1]);
            src++;
        }
    }
    filtered[0][0] = Median3(block[0], block[1], block[16]);
    filtered[0][15] = Median3(block[15], block[14], block[31]);
    filtered[15][0] = Median3(block[240], block[224], block[241]);
    filtered[15][15] = Median3(block[255], block[254], block[239]);
    lbl_8325F86C(block, &filtered[0][0]);
}
