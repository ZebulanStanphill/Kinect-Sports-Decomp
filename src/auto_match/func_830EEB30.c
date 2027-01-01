typedef struct Decoder_830EEB30 {
    unsigned char pad[0xe8], mask[64], pad128[0x278 - 0x128];
    const unsigned char *scan;
    unsigned char pad27c[0x20], order[16];
} Decoder_830EEB30;

typedef struct Stream_830EEB30 {
    char pad[0x14];
    const unsigned short *codes;
    const unsigned char *counts;
    char pad1c[12];
    short *block;
} Stream_830EEB30;

typedef struct Quant_830EEB30 {
    int scale, bias;
} Quant_830EEB30;

extern void __dcbz128(int offset, void *base);
extern int fn_82C75948(Decoder_830EEB30 *, const unsigned char *, const unsigned char *,
                       const Quant_830EEB30 *, Stream_830EEB30 *);
extern void fn_830DC3F8(short *, unsigned __int64 *);

static __forceinline void decodeBlock(Decoder_830EEB30 *ctx, const Quant_830EEB30 *quant, unsigned int index,
                                      Stream_830EEB30 *stream, unsigned __int64 *out)
{
    const unsigned char *scan = ctx->scan;
    const unsigned char *mask = ctx->mask;
    int scale = quant->scale, bias = quant->bias;
    unsigned int count = *stream->counts++;
    short *block = stream->block;
    const unsigned short *codes = stream->codes;
    int pos = 0, ac = 0;
    __dcbz128(0, block);
    if (count >= 128)
        ac = fn_82C75948(ctx, scan, mask, quant, stream);
    else {
        int i;
        for (i = 0; i < (int)count; i++) {
            unsigned short code = *codes++;
            int level = (code >> 8) * scale + bias;
            int sign = -(int)((code >> 7) & 1);
            int slot;
            pos = (pos + (code & 63)) & 63;
            slot = scan[pos++];
            ac |= mask[slot];
            block[slot] = (short)((level ^ sign) - sign);
        }
        stream->codes = codes;
    }

    if (!ac) {
        int dc = (block[0] * 17 + 4) >> 3;
        unsigned __int64 pixel = (unsigned short)((dc + (dc >> 4) + 4) >> 3);
        unsigned __int64 pair = (pixel << 16) | pixel;
        unsigned __int64 row = ((unsigned __int64)pair << 32) | pair;
        out += ((index & 2) << 2) + (index & 1);
        out[0] = out[2] = out[4] = out[6] = row;
    } else
        fn_830DC3F8(block, out + (((index & 2) << 2) + (index & 1)));
}

void fn_830EEB30(Decoder_830EEB30 *ctx, const Quant_830EEB30 *quant, int pattern, Stream_830EEB30 *stream,
                 unsigned __int64 *out)
{
    unsigned char order = ctx->order[pattern];
    decodeBlock(ctx, quant, order & 3, stream, out);
    order >>= 2;
    decodeBlock(ctx, quant, order & 3, stream, out);
    order >>= 2;
    decodeBlock(ctx, quant, order & 3, stream, out);
    order >>= 2;
    decodeBlock(ctx, quant, order & 3, stream, out);
}
