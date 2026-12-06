typedef struct VlcEntry_82E9B140 {
    unsigned int code; /* 0x00 */
    int length;        /* 0x04 */
} VlcEntry_82E9B140;

typedef struct Decoder_82E9B140 {
    unsigned char pad0000[0xa24];
    int escapeLengthX; /* 0xa24 */
    int escapeLengthY; /* 0xa28 */
    unsigned char pad0a2c[0x5154 - 0xa2c];
    VlcEntry_82E9B140 *mvTable; /* 0x5154 */
} Decoder_82E9B140;

extern unsigned char lbl_831AFCA0[2][0x49];

void fn_82E9B0D0(int value, unsigned int *bits);

int fn_82E9B140(Decoder_82E9B140 *decoder, int dx, int dy, int hybrid, int halfPel)
{
    int index;
    int range;
    unsigned int bitsX;
    unsigned int bitsY;

    if (dx == 0 && dy == 0 && hybrid == 0) {
        return 0;
    }
    if (halfPel != 0) {
        dx >>= 1;
        range = 0x5e;
        dy >>= 1;
    } else {
        range = 0x9e;
    }
    if (dx > range || dx < -range || dy > range || dy < -range) {
        index = 0x22;
    } else {
        fn_82E9B0D0(dx, &bitsX);
        fn_82E9B0D0(dy, &bitsY);
        index = bitsY * 6 + bitsX - 1;
    }
    if (hybrid != 0) {
        index += 0x25;
    }
    if (index == 0x22 || index == 0x47) {
        return decoder->mvTable[index].length + decoder->escapeLengthY + decoder->escapeLengthX - halfPel * 2;
    }
    return decoder->mvTable[index].length + lbl_831AFCA0[halfPel][index];
}
