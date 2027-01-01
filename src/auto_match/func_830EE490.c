extern void __dcbz128(int offset, void *base);

typedef struct {
    int mult, add;
} Quant_830EE490;

typedef struct {
    unsigned char pad[0x14];
    const unsigned short *codes;
    const unsigned char *counts;
    unsigned char pad1c[0x28 - 0x1c];
    short *block;
} BlockState_830EE490;

typedef struct {
    unsigned char pad[0xe8];
    unsigned char mask[64];
    unsigned char pad128[0x278 - 0x128];
    const unsigned char *scan;
    unsigned char pad27c[0x29c - 0x27c];
    unsigned char patterns[16];
} Decoder_830EE490;

extern int fn_82C75948(Decoder_830EE490 *, const unsigned char *, const unsigned char *, Quant_830EE490 *,
                       BlockState_830EE490 *);
extern void fn_830DC3F8(short *, short *);

static __forceinline int readBlock(Decoder_830EE490 *ctx, Quant_830EE490 *q, BlockState_830EE490 *state,
                                   short **out)
{
    const unsigned char *counts = state->counts;
    int count = *counts;
    short *block = state->block;
    const unsigned char *scan = ctx->scan;
    const unsigned char *mask;
    int mult = q->mult;
    int add = q->add;
    const unsigned short *codes = state->codes;
    int index = 0;
    int nonzero = 0;
    mask = ctx->mask;
    state->counts = counts + 1;
    *out = block;
    __dcbz128(0, block);
    if ((unsigned)count >= 0x80) {
        return fn_82C75948(ctx, scan, mask, q, state);
    } else {
        int i;
        for (i = 0; i < count; i++) {
            unsigned short code = *codes++;
            int run = code & 63;
            int level = code >> 8;
            int sign = -((code >> 7) & 1);
            int pos, value;
            index = (index + run) & 63;
            pos = scan[index++];
            value = ((level * mult + add) ^ sign) - sign;
            nonzero |= ctx->mask[pos];
            block[pos] = (short)value;
        }
        state->codes = codes;
    }

    return nonzero;
}

static __forceinline void decodeBlock(Decoder_830EE490 *ctx, Quant_830EE490 *q, unsigned int quadrant,
                                      BlockState_830EE490 *state, short *dst)
{
    short *block;
    int nonzero = readBlock(ctx, q, state, &block);
    if (nonzero == 0) {
        // Replicate the DC sample across four rows of the selected quadrant.
        int dc = (17 * block[0] + 4) >> 3;
        unsigned short sample = (unsigned short)((dc + (dc >> 4) + 4) >> 3);
        unsigned __int64 row;
        unsigned __int64 pair = ((unsigned int)sample << 16) | sample;
        row = ((unsigned __int64)pair << 32) | pair;
        dst += ((quadrant & 2) * 4 + (quadrant & 1)) * 4;
        ((unsigned __int64 *)dst)[6] = row;
        ((unsigned __int64 *)dst)[4] = row;
        ((unsigned __int64 *)dst)[2] = row;
        ((unsigned __int64 *)dst)[0] = row;
    } else {
        dst += ((quadrant & 2) * 4 + (quadrant & 1)) * 4;
        fn_830DC3F8(block, dst);
    }
}

void fn_830EE490(Decoder_830EE490 *ctx, Quant_830EE490 *q, unsigned int pattern, BlockState_830EE490 *state,
                 short *dst)
{
    unsigned char bits = ctx->patterns[pattern];
    __dcbz128(0, dst);
    decodeBlock(ctx, q, bits & 3, state, dst);
    bits >>= 2;
    decodeBlock(ctx, q, bits & 3, state, dst);
}
