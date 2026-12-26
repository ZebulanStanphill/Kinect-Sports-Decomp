typedef struct Entry_82F1CCC8 {
    char pad0[0x28];
    int scale;
    char pad2c[0x8];
} Entry_82F1CCC8;

typedef struct Channel_82F1CCC8 {
    char pad0[0x60];
    int index;
    char pad64[0xb0];
} Channel_82F1CCC8;

typedef struct Ctx_82F1CCC8 {
    char pad0[0x6d24];
    Entry_82F1CCC8 *entries;
} Ctx_82F1CCC8;

extern short fn_82E85220(Ctx_82F1CCC8 *ctx, int value, int shift);

void fn_82F1CCC8(Ctx_82F1CCC8 *ctx, int type, short *src, short *dst, Channel_82F1CCC8 *ch)
{
    int i;

    if (type == 0 || type == 2 || type == 4 || type == 5) {
        dst[0] = dst[8] =
            fn_82E85220(ctx, ctx->entries[ch[-1].index].scale * src[0], ctx->entries[ch->index].scale);
        for (i = 1; i < 8; i++) {
            int val1 = ch[-1].index * src[i];
            int val2;
            dst[i] = fn_82E85220(ctx, val1, ch->index);
            val2 = ch[-1].index * src[i + 8];
            dst[i + 8] = fn_82E85220(ctx, val2, ch->index);
        }
    } else {
        for (i = 0; i < 16; i++) {
            dst[i] = src[i];
        }
    }
}
