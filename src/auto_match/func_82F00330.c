typedef struct Frame_82F00330 {
    char pad0[0x40];
    unsigned char *plane0;
    char pad44[0x14];
    unsigned char *plane1;
    char pad5c[0x14];
    unsigned char *plane2;
} Frame_82F00330;

typedef struct Ctx_82F00330 {
    char pad0[0x14];
    unsigned char *plane0;
    unsigned char *plane1;
    unsigned char *plane2;
    char pad20[0x2e0];
    Frame_82F00330 *frame;
    char pad304[0xc];
    unsigned char *p310;
    char pad314[0x260];
    int off574;
    char pad578[0xe0];
    unsigned int count;
    char pad65c[0xae0];
    unsigned char *p113c;
    char pad1140[0x4];
    int off1144;
    char pad1148[0x3bc];
    unsigned char *p1504;
    char pad1508[0x4];
    int off150c;
    char pad1510[0x3bc];
    unsigned char *p18cc;
    char pad18d0[0x4];
    int off18d4;
    char pad18d8[0x3600];
    unsigned char *plane0b;
    unsigned char *plane1b;
    unsigned char *plane2b;
} Ctx_82F00330;

void fn_82F00330(Ctx_82F00330 *ctx)
{
    Frame_82F00330 *frame = ctx->frame;
    ctx->plane0 = frame->plane0;
    ctx->plane1 = frame->plane1;
    ctx->plane2 = frame->plane2;
    ctx->p310 = ctx->plane0 + ctx->off574;
    if (ctx->count >= 2) {
        ctx->p113c = ctx->p310 + ctx->off1144;
        if (ctx->count >= 4) {
            ctx->p1504 = ctx->p310 + ctx->off150c;
            ctx->p18cc = ctx->p310 + ctx->off18d4;
        }
    }
    ctx->plane0b = ctx->plane0;
    ctx->plane1b = ctx->plane1;
    ctx->plane2b = ctx->plane2;
}
