typedef void (*CbY_82CA12A8)(int, unsigned char *, int, int, int, int, int, int, int, int, int);
typedef void (*CbUV_82CA12A8)(int, unsigned char *, unsigned char *, int, int, int, int, int, int, int, int,
                              int);

typedef struct Ctx_82CA12A8 {
    char pad0[0xa4];
    int fa4;
    int fa8;
    int fac;
    int fb0;
    char padb4[0x04];
    int fb8;
    char padbc[0x08];
    int fc4;
    char padc8[0x04];
    int fcc;
    int fd0;
    char padd4[0x08];
    int fdc;
    int fe0;
    char pade4[0xec0 - 0xe4];
    unsigned char *fec0;
    unsigned char *fec4;
    unsigned char *fec8;
    char padecc[0x3b0c - 0xecc];
    int f3b0c;
    char pad3b10[0x3e2c - 0x3b10];
    CbUV_82CA12A8 f3e2c;
    CbY_82CA12A8 f3e30;
    char pad3e34[0x50c8 - 0x3e34];
    int f50c8;
    int f50cc;
} Ctx_82CA12A8;

void fn_82CA12A8(Ctx_82CA12A8 *ctx, int field)
{
    if (ctx->f50c8 == 0 || ctx->f50cc != 0) {
        if (ctx->f50c8 == 0) {
            field = 0;
        }
        ctx->f3e30(0, ctx->fec0 + (ctx->fcc >> 1) * field, 0, ctx->fac, ctx->fdc, 1, 1, ctx->fa4, ctx->fb8,
                   ctx->fcc, ctx->f50c8 == 0);
        ctx->f3e2c(0, ctx->fec4 + (ctx->fd0 >> 1) * field, ctx->fec8 + (ctx->fd0 >> 1) * field, 0, ctx->fb0,
                   ctx->fe0, 1, 1, ctx->fa8, ctx->fc4, ctx->fd0, ctx->f50c8 == 0);
    } else if (ctx->f3b0c == ctx->fcc) {
        ctx->f3e30(0, ctx->fec0 + ctx->fcc, 0, ctx->fac >> 1, ctx->fdc, 1, 1, ctx->fa4, ctx->fb8,
                   ctx->fcc * 2, ctx->f50c8 == 0);
        ctx->f3e2c(0, ctx->fec4 + ctx->fd0, ctx->fec8 + ctx->fd0, 0, ctx->fb0 >> 1, ctx->fe0, 1, 1, ctx->fa8,
                   ctx->fc4, ctx->fd0 * 2, ctx->f50c8 == 0);
        ctx->f3e30(0, ctx->fec0, 0, ctx->fac >> 1, ctx->fdc, 1, 1, ctx->fa4, ctx->fb8, ctx->fcc * 2,
                   ctx->f50c8 == 0);
        ctx->f3e2c(0, ctx->fec4, ctx->fec8, 0, ctx->fb0 >> 1, ctx->fe0, 1, 1, ctx->fa8, ctx->fc4,
                   ctx->fd0 * 2, ctx->f50c8 == 0);
    }
}
