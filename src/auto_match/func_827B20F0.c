typedef struct Writer_827B20F0 {
    void *bytes;
} Writer_827B20F0;

extern void fn_827B19D8(void *bytes, unsigned char *value);

static __forceinline void putByte(Writer_827B20F0 *out, unsigned int bits)
{
    unsigned char value = (unsigned char)bits;
    fn_827B19D8(out->bytes, &value);
}

// Pack four signed deltas with a common bit width, preceded by a four-bit tag.
int fn_827B20F0(Writer_827B20F0 *out, int x1, int y1, int x2, int y2)
{
    int low = x1;
    int high = x1;
    if (y1 < low)
        low = y1;
    if (y1 > high)
        high = y1;
    if (x2 < low)
        low = x2;
    if (x2 > high)
        high = x2;
    if (y2 < low)
        low = y2;
    if (y2 > high)
        high = y2;
    if (low >= -16 && high <= 15) {
        putByte(out, 8 | ((unsigned)x1 << 4));
        putByte(out, ((((x1 >> 4) & 1) | ((unsigned)y1 << 1)) & 63) | ((unsigned)x2 << 6));
        putByte(out, ((x2 >> 2) & 7) | ((unsigned)y2 << 3));
        return 3;
    }
    if (low >= -64 && high <= 63) {
        putByte(out, 9 | ((unsigned)x1 << 4));
        putByte(out, ((x1 >> 4) & 7) | ((unsigned)y1 << 3));
        putByte(out, ((y1 >> 5) & 3) | ((unsigned)x2 << 2));
        putByte(out, ((x2 >> 6) & 1) | ((unsigned)y2 << 1));
        return 4;
    }
    if (low >= -256 && high <= 255) {
        putByte(out, 10 | ((unsigned)x1 << 4));
        putByte(out, ((x1 >> 4) & 31) | ((unsigned)y1 << 5));
        putByte(out, ((y1 >> 3) & 63) | ((unsigned)x2 << 6));
        putByte(out, ((x2 >> 2) & 127) | ((unsigned)y2 << 7));
        putByte(out, (y2 >> 1));
        return 5;
    }
    if (low >= -1024 && high <= 1023) {
        putByte(out, 11 | ((unsigned)x1 << 4));
        putByte(out, ((x1 >> 4) & 127) | ((unsigned)y1 << 7));
        putByte(out, (y1 >> 1));
        putByte(out, ((y1 >> 9) & 3) | ((unsigned)x2 << 2));
        putByte(out, ((x2 >> 6) & 31) | ((unsigned)y2 << 5));
        putByte(out, (y2 >> 3));
        return 6;
    }
    if (low >= -4096 && high <= 4095) {
        putByte(out, 12 | ((unsigned)x1 << 4));
        putByte(out, (x1 >> 4));
        putByte(out, ((x1 >> 12) & 1) | ((unsigned)y1 << 1));
        putByte(out, ((y1 >> 7) & 63) | ((unsigned)x2 << 6));
        putByte(out, (x2 >> 2));
        putByte(out, ((x2 >> 10) & 7) | ((unsigned)y2 << 3));
        putByte(out, (y2 >> 5));
        return 7;
    }
    if (low >= -16384 && high <= 16383) {
        putByte(out, 13 | ((unsigned)x1 << 4));
        putByte(out, (x1 >> 4));
        putByte(out, ((x1 >> 12) & 7) | ((unsigned)y1 << 3));
        putByte(out, (y1 >> 5));
        putByte(out, ((y1 >> 13) & 3) | ((unsigned)x2 << 2));
        putByte(out, (x2 >> 6));
        putByte(out, ((x2 >> 14) & 1) | ((unsigned)y2 << 1));
        putByte(out, (y2 >> 7));
        return 8;
    }
    if (low >= -65536 && high <= 65535) {
        putByte(out, 14 | ((unsigned)x1 << 4));
        putByte(out, (x1 >> 4));
        putByte(out, ((x1 >> 12) & 31) | ((unsigned)y1 << 5));
        putByte(out, (y1 >> 3));
        putByte(out, ((y1 >> 11) & 63) | ((unsigned)x2 << 6));
        putByte(out, (x2 >> 2));
        putByte(out, ((x2 >> 10) & 127) | ((unsigned)y2 << 7));
        putByte(out, (y2 >> 1));
        putByte(out, (y2 >> 9));
        return 9;
    }
    putByte(out, 15 | ((unsigned)x1 << 4));
    putByte(out, (x1 >> 4));
    putByte(out, ((x1 >> 12) & 127) | ((unsigned)y1 << 7));
    putByte(out, (y1 >> 1));
    putByte(out, (y1 >> 9));
    putByte(out, ((y1 >> 17) & 3) | ((unsigned)x2 << 2));
    putByte(out, (x2 >> 6));
    putByte(out, ((x2 >> 14) & 31) | ((unsigned)y2 << 5));
    putByte(out, (y2 >> 3));
    putByte(out, (y2 >> 11));
    return 10;
}
