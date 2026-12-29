// Decode one WMV run-level block into scan order and return its nonzero flags.
extern int fn_82F6E7A8(const char *format, ...);
void __dcbz128(int offset, void *base);

typedef struct Quant_82C75948 {
    int scale;  /* 0x0 */
    int offset; /* 0x4 */
} Quant_82C75948;

typedef struct Block_82C75948 {
    char pad0[0x14];
    unsigned short *data;  /* 0x14 */
    unsigned char *header; /* 0x18 */
    char pad1c[0xc];
    short *coefficients; /* 0x28 */
} Block_82C75948;

int fn_82C75948(void *decoder, const unsigned char *scan, const unsigned char *nonZero,
                const Quant_82C75948 *quant, Block_82C75948 *block)
{
    int pos;
    int flags;
    int scale;
    int offset;
    short *out;
    unsigned short *data;
    int count;
    int i;
    unsigned short code;
    unsigned short level;
    int mask;
    int extended;
    int value;
    unsigned char run;
    int index;

    pos = 0;
    flags = 0;
    scale = quant->scale;
    offset = quant->offset;
    out = block->coefficients;
    data = block->data;
    // The count byte immediately precedes the current block header.
    count = block->header[-1];
    __dcbz128(0, out);
    if (count == -1) {
        fn_82F6E7A8("[%s:%d] ",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\del\\codecs\\wmv\\codecdsp-cayenne\\video\\wmv"
                    "\\decoder_c9e\\emb\\vopdec9_wmv9_emb.c",
                    0x54d);
        fn_82F6E7A8("Error Block");
        fn_82F6E7A8("\n");
        return 0;
    }
    count &= 0x7f;
    for (i = 0; i < count; i++) {
        code = *data++;
        extended = code & 0x40;
        mask = (code >> 7) & 1;
        level = code >> 8;
        run = code & 0x3f;
        mask = -mask;
        if (extended != 0) {
            level = (unsigned short)(*data++ << 8) | level;
            i++;
        }
        value = ((level * scale + offset) ^ mask) - mask;
        pos = (run + pos) & 0x3f;
        index = scan[pos];
        pos++;
        flags |= nonZero[index];
        out[index] = (short)value;
    }
    block->data = data;
    return flags;
}
