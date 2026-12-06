typedef struct QuantEntry_82C94128 {
    char pad0[0x10];
    int scale; /* 0x10 */
} QuantEntry_82C94128;

typedef struct Decoder_82C94128 {
    char pad0[0x19d0];
    QuantEntry_82C94128 *quantTable; /* 0x19d0 */
} Decoder_82C94128;

typedef struct Block_82C94128 {
    char pad0[4];
    unsigned char qp; /* 0x4 */
    char pad5[0x13];
} Block_82C94128;

extern const int lbl_820FDD78[64];

void fn_82C94128(Decoder_82C94128 *decoder, int mode, const short *in, short *out,
                 const Block_82C94128 *block)
{
    int i;

    if (mode == 0 || mode == 2 || mode == 4 || mode == 5) {
        out[0] = (short)((lbl_820FDD78[decoder->quantTable[block->qp].scale & 0x3f] *
                              decoder->quantTable[block[-1].qp].scale * in[0] +
                          0x20000) >>
                         18);
        for (i = 1; i < 16; i++) {
            out[i] = (short)((lbl_820FDD78[block->qp & 0x3f] * block[-1].qp * in[i] + 0x20000) >> 18);
        }
        out[8] = out[0];
    } else {
        for (i = 0; i < 16; i++) {
            out[i] = in[i];
        }
    }
}
