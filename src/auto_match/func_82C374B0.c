typedef struct Sub_82C374B0 {
    char pad[0x38];
} Sub_82C374B0;
typedef struct Ctx_82C374B0 {
    char pad0[0x78];
    int f78;
    char pad1[0xa4 - 0x7c];
    int fa4;
    unsigned short fa8;
    char pad2[0xae - 0xaa];
    unsigned short fae;
    char pad3[0xc0 - 0xb0];
    int fc0;
    char pad4[0x278 - 0xc4];
    int f278;
} Ctx_82C374B0;
typedef struct Blk_82C374B0 {
    char pad0[0xb6];
    short count;
    char pad1[0xc8 - 0xb8];
    Sub_82C374B0 subs[1];
} Blk_82C374B0;
typedef struct Self_82C374B0 {
    Ctx_82C374B0 *ctx;
    char pad[0xd4 - 4];
    void (*cb)(Ctx_82C374B0 *, Sub_82C374B0 *, int *, int);
} Self_82C374B0;
extern void *memcpy(void *, const void *, unsigned int);
extern void fn_82A81780(int *, int, unsigned short);
extern void fn_82A81528(Ctx_82C374B0 *, int *, char *, int *, char *, int, unsigned short);

int fn_82C374B0(Self_82C374B0 *self, char *blkp, int *out, void *src, int n)
{
    Ctx_82C374B0 *ctx = self->ctx;
    Blk_82C374B0 *blk = (Blk_82C374B0 *)blkp;
    int i;
    int *p;
    int *q;
    int prev;
    unsigned short us;

    memcpy(out, src, n * 4);
    i = blk->count - 1;
    if (i >= 0) {
        Sub_82C374B0 *s = &blk->subs[i];
        do {
            self->cb(ctx, s, out, n);
            i--;
            s--;
        } while (i >= 0);
    }
    if (ctx->f78 == 1) {
        us = ctx->fa8;
        fn_82A81780(out, n, ctx->fae);
        if (ctx->fa4 == 1)
            fn_82A81528(ctx, out, blkp + 0x650, out, blkp + 0x5b0, n, us);
    } else {
        if (ctx->fc0 != 1)
            out[0] = ((ctx->f278 * *(int *)(blkp + 0x1d4) + 0x20) >> 6) + out[0];
        if (n > 1) {
            p = out;
            for (i = 1; i < n; i++) {
                prev = p[0];
                p++;
                *p = ((prev * ctx->f278 + 0x20) >> 6) + *p;
            }
        }
        *(int *)(blkp + 0x1d4) = out[n - 1];
    }
    i = n >> 1;
    if (i > 0) {
        p = out - 1;
        q = out + n;
        do {
            prev = q[-1];
            q--;
            *q = p[1];
            p++;
            *p = prev;
            i--;
        } while (i != 0);
    }
    return 1;
}
