typedef struct Decoder_82F1A5F0 {
    unsigned char pad0000[0x2d0];
    int mbWidth;              /* 0x2d0 */
    unsigned char pad02d4[0x634];
    short *blocksY;           /* 0x908 */
    short *blocksU;           /* 0x90c */
    short *blocksV;           /* 0x910 */
    unsigned char pad0914[0x7218];
    int predictFlags;          /* 0x7b2c */
} Decoder_82F1A5F0;

typedef struct Band_82F1A5F0 {
    unsigned char pad00[0x30];
    float scale; /* 0x30 */
} Band_82F1A5F0;

extern void fn_82F085F8(Decoder_82F1A5F0 *decoder, int flags, int y, int x, int block, void **table);
extern void fn_82F08690(Decoder_82F1A5F0 *decoder, int flags, int y, int x, int block, int bits,
                        void **weights, int *unused8, int *unused9, __int64 unused10, __int64 unused11,
                        unsigned int format, int simple);
extern int fn_82F1A430(Decoder_82F1A5F0 *decoder, short *levels, short *coefficients, int count,
                       Band_82F1A5F0 *band, void *table, void *weights);

short fn_82F1A5F0(Decoder_82F1A5F0 *decoder, int block, int x, int y, short *coefficients, short *levels,
                  Band_82F1A5F0 *band)
{
    void *table;
    void *weights;
    short *blocks;
    short *out;
    int result;
    short i;
    int width;
    int index;

    if ((double)band->scale * *coefficients * 0.0625 > 0.0) {
        *levels = (short)(int)((double)band->scale * *coefficients * 0.0625 + 0.5);
    } else {
        *levels = (short)(int)((double)band->scale * *coefficients * 0.0625 - 0.5);
    }
    table = 0;
    weights = 0;
    if ((decoder->predictFlags & 0xe) != 0 && block >= 0 && block <= 3) {
        int unused8 = 0;
        int unused9 = 0;

        fn_82F085F8(decoder, decoder->predictFlags, y, x, block, &table);
        fn_82F08690(decoder, decoder->predictFlags, y, x, block, 0x40, &weights, &unused8, &unused9, 0, 0, 0, 1);
    }
    result = (short)fn_82F1A430(decoder, levels, coefficients, 0x40, band, table, weights);
    width = decoder->mbWidth * 2;
    if (block >= 4) {
        if (block == 4) {
            blocks = decoder->blocksU;
        } else {
            blocks = decoder->blocksV;
        }
        index = (width >> 1) * y + x;
    } else {
        blocks = decoder->blocksY;
        index = ((block >> 1) + y * 2) * width + (block & 1) + x * 2;
    }
    out = blocks + index * 16;
    for (i = 0; i < 8; i++) {
        out[i] = levels[i];
        out[i + 8] = levels[i * 8];
    }
    return result;
}
