typedef struct QuantEntry_82C93EF8 {
    char pad0[0x10];
    int scale; /* 0x10 */
} QuantEntry_82C93EF8;

typedef struct Block_82C93EF8 {
    char pad0[4];
    unsigned char quant; /* 0x04 */
    char pad5[0x18 - 5];
} Block_82C93EF8;

typedef struct Decoder_82C93EF8 {
    char pad0[0x88];
    int stride; /* 0x88, blocks per row */
    char pad8c[0x19d0 - 0x8c];
    QuantEntry_82C93EF8 *quantTable; /* 0x19d0 */
} Decoder_82C93EF8;

extern int lbl_820FDD78[64];

void fn_82C93EF8(Decoder_82C93EF8 *decoder, int mode, const short *in, short *out, Block_82C93EF8 *block)
{
    int i;

    if (mode == 0 || mode == 1 || mode == 4 || mode == 5) {
        out[0] = (short)((decoder->quantTable[block[-decoder->stride].quant].scale *
                              lbl_820FDD78[decoder->quantTable[block->quant].scale & 0x3f] * in[0] +
                          0x20000) >>
                         18);
        for (i = 1; i < 16; i++) {
            out[i] = (short)((block[-decoder->stride].quant * lbl_820FDD78[block->quant & 0x3f] * in[i] +
                              0x20000) >>
                             18);
        }
        out[8] = out[0];
    } else {
        for (i = 0; i < 16; i++) {
            out[i] = in[i];
        }
    }
}
