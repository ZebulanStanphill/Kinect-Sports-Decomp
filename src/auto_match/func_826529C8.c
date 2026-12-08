typedef struct Ctx_826529C8 {
    char pad0[0x30];
    unsigned int *cur;
    unsigned int pad34;
    unsigned int *limit;
    char pad3c[0x5564 - 0x3c];
    unsigned int base;
    unsigned int mode;
    unsigned int a;
    unsigned int b;
} Ctx_826529C8;
extern unsigned int *fn_82645110(Ctx_826529C8 *);

static __forceinline unsigned int Gpu(unsigned int addr)
{
    return ((addr >> 20) + 0x200 & 0x1000) + (addr & 0x1fffffff);
}

void fn_826529C8(Ctx_826529C8 *ctx, int flag)
{
    if (ctx->mode == 2) {
        unsigned int idx;
        if (ctx->b == 3)
            idx = 0;
        else
            idx = ctx->b + 1;
        if (idx != ctx->a) {
            unsigned int *p;
            unsigned int addr;
            idx = idx * 2;
            if (flag == 0)
                idx = idx + 1;
            p = ctx->cur;
            if (p > ctx->limit)
                p = fn_82645110(ctx);
            *++p = 0xc0025800;
            *++p = 0x80000003;
            *++p = Gpu(ctx->base + idx * 4) | 2;
            *++p = 0xdeadbeef;
            ctx->cur = p;
        }
    }
}
