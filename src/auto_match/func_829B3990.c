typedef struct Ctx_829B3990 {
    char pad0[0x2c];
    unsigned int *keys;
    char pad1[0x3c - 0x30];
    unsigned int *idx;
} Ctx_829B3990;

int fn_829B3990(int a, int b, Ctx_829B3990 *ctx)
{
    unsigned int ia = ctx->idx[a];
    unsigned int ib = ctx->idx[b];

    if (ctx->keys[ia] > ctx->keys[ib])
        return -1;
    if (ctx->keys[ia] < ctx->keys[ib])
        return 1;
    if (ia < ib)
        return -1;
    return ia > ib;
}
