typedef struct Entry_82F1CCC8 {
    char pad0[0x28];
    int scale;
    char pad2c[0x8];
} Entry_82F1CCC8;

typedef struct Ctx_82F1CCC8 {
    char pad0[0x6d24];
    Entry_82F1CCC8 *entries;
} Ctx_82F1CCC8;

extern short fn_82E85220(Ctx_82F1CCC8 *ctx, int value, int shift);

void fn_82F1CCC8(Ctx_82F1CCC8 *ctx, int type, short *src, short *dst, int *params)
{
    int i;

    if (type == 0 || type == 2 || type == 4 || type == 5) {
        dst[0] = dst[8] = fn_82E85220(ctx, ctx->entries[params[-45]].scale * src[0], ctx->entries[params[24]].scale);
        for (i = 1; i < 8; i++) {
            dst[i] = fn_82E85220(ctx, src[i] * params[-45], params[24]);
            dst[i + 8] = fn_82E85220(ctx, src[i + 8] * params[-45], params[24]);
        }
    } else {
        for (i = 0; i < 16; i++) {
            dst[i] = src[i];
        }
    }
}
