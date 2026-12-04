typedef struct {
    char pad0[0x38];
    char sub[0x1c];
    unsigned int next;
} Ctx_82A30690;

extern int fn_82A302E8(Ctx_82A30690 *ctx, void *sub, unsigned int size, int flags, int *b, int *c, int *d);

int fn_82A30690(Ctx_82A30690 *ctx, unsigned int size, int *out, int *b, int *c, int *d)
{
    int hr = fn_82A302E8(ctx, ctx->sub, size, 0, b, c, d);
    if (hr >= 0) {
        *out = (size & 0xfff) + *c;
        if (size == ctx->next) {
            ctx->next += 0x1000;
        }
    }
    return hr;
}
