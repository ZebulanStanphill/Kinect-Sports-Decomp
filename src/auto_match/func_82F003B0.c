typedef struct Frame_82F003B0 {
    char pad0[0x40];
    unsigned char *plane0;
    char pad44[0x14];
    unsigned char *plane1;
    char pad5c[0x14];
    unsigned char *plane2;
} Frame_82F003B0;

typedef struct Ctx_82F003B0 {
    char pad0[0x574];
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
    char pad18d8[0x588];
    Frame_82F003B0 *frame;
    char pad1e64[0x18];
    unsigned char *plane0;
    unsigned char *plane1;
    unsigned char *plane2;
    unsigned char *p1e88;
    char pad1e8c[0x304c];
    unsigned char *plane0b;
    unsigned char *plane1b;
    unsigned char *plane2b;
} Ctx_82F003B0;

void fn_82F003B0(Ctx_82F003B0 *ctx)
{
    Frame_82F003B0 *frame = ctx->frame;
    ctx->plane0 = frame->plane0;
    ctx->plane1 = frame->plane1;
    ctx->plane2 = frame->plane2;
    ctx->p1e88 = ctx->plane0 + ctx->off574;
    if (ctx->count >= 2) {
        ctx->p113c = ctx->p1e88 + ctx->off1144;
        if (ctx->count >= 4) {
            ctx->p1504 = ctx->p1e88 + ctx->off150c;
            ctx->p18cc = ctx->p1e88 + ctx->off18d4;
        }
    }
    ctx->plane0b = ctx->plane0;
    ctx->plane1b = ctx->plane1;
    ctx->plane2b = ctx->plane2;
}
