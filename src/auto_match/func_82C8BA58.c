typedef struct Decoder_82C8BA58 {
    char pad0[0x174];
    unsigned int *mvTables; /* 0x174 */
    char pad178[0x50d0 - 0x178];
    int mvTableIndex; /* 0x50d0 */
    char pad50D4[0x54a4 - 0x50d4];
    int extendX; /* 0x54a4 */
    int extendY; /* 0x54a8 */
} Decoder_82C8BA58;

void fn_82C8BA58(Decoder_82C8BA58 *dec)
{
    int extendX = dec->extendX != 0;
    int extendY = dec->extendY != 0;
    unsigned int *table = dec->mvTables + dec->mvTableIndex * 72;
    int i;

    table[0] = extendX;
    for (i = 1; i < 72; i++) {
        int bitsX;
        int bitsY;
        int maskX;
        int maskY;
        int index = (i + 1) % 9;

        if (index != 0) {
            bitsX = index + extendX;
            maskX = (1 << (index + extendX - 1)) - extendX;
        } else {
            bitsX = 0;
            maskX = 0;
        }
        index = (i + 1) / 9;
        if (index != 0) {
            bitsY = index + extendY;
            maskY = (1 << (index + extendY - 1)) - extendY;
        } else {
            bitsY = 0;
            maskY = 0;
        }
        table[i] = ((((maskY & 0xff) << 8 | (maskX & 0xff)) << 4 | (bitsY & 0xf)) << 4) |
                   ((1 << (bitsY + 24)) - 0x1000000) | (bitsX & 0xf);
    }
}
