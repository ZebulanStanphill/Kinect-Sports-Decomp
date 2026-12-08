typedef struct Block_82547FB8 {
    unsigned char alpha1;      /* the 360 stores DXT data as swapped 16-bit words */
    unsigned char alpha0;
    unsigned char bits[6];
    unsigned char color[8];
} Block_82547FB8;

extern unsigned int fn_82547CF0(unsigned int x, unsigned int y, unsigned int width, unsigned int pitch);

unsigned char fn_82547FB8(Block_82547FB8 *blocks, int width, int x, int y)
{
    Block_82547FB8 *b = &blocks[fn_82547CF0(x >> 2, y >> 2, width >> 2, 16)];
    union {
        unsigned char bytes[8];
        unsigned __int64 value;
    } bits;
    unsigned int code;
    unsigned char a0;
    unsigned char a1;

    bits.bytes[0] = 0;
    bits.bytes[1] = 0;
    bits.bytes[2] = b->bits[4];
    bits.bytes[3] = b->bits[5];
    bits.bytes[4] = b->bits[2];
    bits.bytes[5] = b->bits[3];
    bits.bytes[6] = b->bits[0];
    bits.bytes[7] = b->bits[1];
    code = (unsigned int)(bits.value >> (((y & 3) * 4 + (x & 3)) * 3)) & 7;
    a1 = b->alpha1;
    a0 = b->alpha0;
    if (code == 0) {
        return a0;
    }
    if (code == 1) {
        return a1;
    }
    if (a0 > a1) {
        return (unsigned char)(((8 - code) * a0 + (code - 1) * a1) / 7);
    }
    if (code >= 6) {
        return code == 6 ? 0 : 0xff;
    }
    return (unsigned char)(((6 - code) * a0 + (code - 1) * a1) / 5);
}
