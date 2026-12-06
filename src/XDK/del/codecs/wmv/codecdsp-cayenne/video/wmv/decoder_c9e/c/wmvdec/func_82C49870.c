typedef struct Src_82C49870 {
    char pad0[0xf0];
    int f_f0;
} Src_82C49870;

typedef struct Ctx_82C49870 {
    unsigned __int64 magic;
    char sub[0xb4 - 8];
    int f_b4;
} Ctx_82C49870;

extern int fn_82C563D8(void *sub, int a, int b);
extern int fn_82C496B0(Ctx_82C49870 *ctx, int a, Src_82C49870 *src);

int fn_82C49870(Ctx_82C49870 *ctx, int a, Src_82C49870 *src, int b, int c)
{
    int status;

    ctx->magic = 0x1996011419991223ULL;
    ctx->f_b4 = src->f_f0;
    if (fn_82C563D8(ctx->sub, b, c) != 0) {
        return -2;
    }
    status = fn_82C496B0(ctx, a, src);
    return 0 != status ? -2 : 0;
}
