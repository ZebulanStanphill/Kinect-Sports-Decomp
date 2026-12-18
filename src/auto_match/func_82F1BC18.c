typedef struct Bits_82F1BC18 {
    int pad0;
    unsigned int pos; /* 0x04 */
    int pad8;
    int padC;
    unsigned int bits; /* 0x10 */
} Bits_82F1BC18;

typedef struct Decoder_82F1BC18 {
    char pad0000[0x2d0];
    unsigned int mbWidth;  /* 0x2d0 */
    unsigned int mbHeight; /* 0x2d4 */
    char pad02d8[0x600 - 0x2d8];
    int blockModeHook; /* 0x600 */
    char pad0604[4];
    int resync; /* 0x608 */
    char pad060c[0x8d4 - 0x60c];
    int rowHeaders; /* 0x8d4 */
    int *rowValid;  /* 0x8d8 */
    char pad08dc[4];
    int multiSlice;  /* 0x8e0 */
    int *sliceSizes; /* 0x8e4 */
    int sliceTotal;  /* 0x8e8 */
    char pad08ec[4];
    int sliceCount; /* 0x8f0 */
    char pad08f4[0xaf0 - 0x8f4];
    int frameType; /* 0xaf0 */
    char pad0af4[0xc20 - 0xaf4];
    char *aux0; /* 0xc20 */
    char *aux1; /* 0xc24 */
    char pad0c28[0xd4c - 0xc28];
    char *block0; /* 0xd4c */
    char *info0;  /* 0xd50 */
    char *block1; /* 0xd54 */
    char *block2; /* 0xd58 */
    char *block3; /* 0xd5c */
    char *block4; /* 0xd60 */
    char *info1;  /* 0xd64 */
    char *info2;  /* 0xd68 */
    char *info3;  /* 0xd6c */
    char *info4;  /* 0xd70 */
    char pad0d74[0x1a4c - 0xd74];
    int rowBitLimit; /* 0x1a4c */
    int withinLimit; /* 0x1a50 */
    char pad1a54[0x1a74 - 0x1a54];
    int randomFlag; /* 0x1a74 */
    char pad1a78[0x1e54 - 0x1a78];
    unsigned int *blocks; /* 0x1e54 */
    char pad1e58[0x1ebc - 0x1e58];
    Bits_82F1BC18 *bitstream; /* 0x1ebc */
    char pad1ec0[0x7b38 - 0x1ec0];
    int altCoder; /* 0x7b38 */
} Decoder_82F1BC18;

extern void fn_82E86DF0(Decoder_82F1BC18 *dec, unsigned int a, unsigned int b, int c);
extern void fn_82ED5388(Decoder_82F1BC18 *dec, unsigned int row, int bits);
extern void fn_82EF6A60(Decoder_82F1BC18 *dec, unsigned int *block, unsigned int column, unsigned int row);
extern void fn_82F025F0(Bits_82F1BC18 *bs);
extern void fn_82F15B60(Decoder_82F1BC18 *dec, unsigned int row);
extern void fn_82F15C30(Decoder_82F1BC18 *dec, int flag, unsigned int row);
extern void fn_82F16508(Decoder_82F1BC18 *dec, unsigned int *block, unsigned int column, unsigned int row);
extern void fn_82F1B470(Decoder_82F1BC18 *dec, unsigned int *block, unsigned int column, unsigned int row,
                        char *block0, char *info0, char *block1, char *info1, char *block2, char *info2,
                        char *block3, char *info3, char *block4, char *info4, char *aux0, char *aux1);
extern unsigned int fn_82F65350(void);

static __forceinline int BitPos_82F1BC18(Bits_82F1BC18 *bs)
{
    if (bs->bits == 0x20) {
        return bs->pos << 3;
    }
    return ((bs->pos & ~3u) + 4) * 8 - bs->bits;
}

static __forceinline unsigned int BytePos_82F1BC18(Bits_82F1BC18 *bs)
{
    return ((0x27 - bs->bits) >> 3) + bs->pos;
}

void fn_82F1BC18(Decoder_82F1BC18 *dec)
{
    unsigned int *block;
    int sliceStart;
    char *block0;
    char *info0;
    char *block1;
    char *block2;
    char *block3;
    char *block4;
    char *info1;
    char *info2;
    char *info3;
    char *info4;
    char *aux0;
    char *aux1;
    int prevPos;
    int cur;
    unsigned int row;
    unsigned int column;

    block = dec->blocks;
    sliceStart = 0;
    block0 = dec->block0;
    info0 = dec->info0;
    block1 = dec->block1;
    block2 = dec->block2;
    block3 = dec->block3;
    block4 = dec->block4;
    info1 = dec->info1;
    info2 = dec->info2;
    info3 = dec->info3;
    info4 = dec->info4;
    aux0 = dec->aux0;
    aux1 = dec->aux1;
    prevPos = BitPos_82F1BC18(dec->bitstream);
    for (row = 0; row < dec->mbHeight; row++) {
        if (dec->multiSlice != 0 && row != 0 && dec->rowValid[row] != 0) {
            fn_82F025F0(dec->bitstream);
            dec->sliceSizes[dec->sliceCount] = BytePos_82F1BC18(dec->bitstream) - sliceStart;
            sliceStart = BytePos_82F1BC18(dec->bitstream);
            dec->sliceCount = dec->sliceCount + 1;
            fn_82F15B60(dec, row);
            dec->resync = 1;
        }
        if (dec->rowHeaders != 0 && dec->frameType != 2) {
            int flag = 0;
            if (dec->randomFlag != 0) {
                flag = (fn_82F65350() & 0xf) == 0xd;
            }
            fn_82F15C30(dec, flag, row);
        }
        for (column = 0; column < dec->mbWidth; column++) {
            if (dec->altCoder != 0) {
                fn_82EF6A60(dec, block, column, row);
            } else {
                fn_82F16508(dec, block, column, row);
            }
            if (dec->blockModeHook != 0) {
                unsigned int mode = (*block >> 22) & 3;
                fn_82E86DF0(dec, mode, mode, 0);
            }
            fn_82F1B470(dec, block, column, row, block0, info0, block1, info1, block2, info2, block3, info3,
                        block4, info4, aux0, aux1);
            block += 0x45;
            block0 += 0x600;
            info0 += 0xc;
            block1 += 0x300;
            block2 += 0x300;
            block3 += 0x300;
            block4 += 0x300;
            info1 += 0xc;
            info2 += 0xc;
            info3 += 0xc;
            info4 += 0xc;
            aux0 += 0x600;
            aux1 += 0x30;
        }
        if (dec->multiSlice != 0) {
            dec->sliceTotal = dec->sliceCount + 1;
        }
        cur = BitPos_82F1BC18(dec->bitstream);
        if (cur - prevPos > dec->rowBitLimit) {
            dec->withinLimit = 0;
        }
        fn_82ED5388(dec, row, cur - prevPos);
        prevPos = cur;
    }
}
