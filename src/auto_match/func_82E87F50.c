typedef struct Rect_82E87F50 {
    int x;
    int y;
    int w;
    int h;
} Rect_82E87F50;

typedef struct Quad_82E87F50 {
    int a;
    int b;
    int c;
    int d;
} Quad_82E87F50;

typedef struct Surface_82E87F50 {
    char pad0[0x40];
    int base; /* 0x40 */
    char pad44[0x14];
    int f58; /* 0x58 */
    char pad5c[0x14];
    int f70; /* 0x70 */
} Surface_82E87F50;

typedef struct Ctx_82E87F50 {
    char pad0[4];
    int mode; /* 0x004 */
    char pad8[0xc];
    int f14; /* 0x014 */
    int f18; /* 0x018 */
    int f1c; /* 0x01c */
    char pad20[0x258];
    int width;    /* 0x278 */
    int height;   /* 0x27c */
    char f280[8]; /* 0x280 */
    int f288;     /* 0x288 */
    int f28c;     /* 0x28c */
    char pad290[0x70];
    Surface_82E87F50 *surface; /* 0x300 */
    int f304;                  /* 0x304 */
    int pad308;
    int f30c; /* 0x30c */
    int f310; /* 0x310 */
    char pad314[8];
    int f31c; /* 0x31c */
    int f320; /* 0x320 */
    char pad324[0x250];
    int f574; /* 0x574 */
    char pad578[0xdc];
    int f654; /* 0x654 */
    char pad658[0x1d8];
    Quad_82E87F50 *quad; /* 0x830 */
    char pad834[0x6e94];
    int f76c8; /* 0x76c8 */
} Ctx_82E87F50;

extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_82E85088(Ctx_82E87F50 *ctx);
extern void fn_82E871A0(Ctx_82E87F50 *ctx);
extern void fn_82E8EC58(Ctx_82E87F50 *ctx);
extern void fn_82E915E0(Quad_82E87F50 *quad, void *out, int index);
extern void fn_82E91950(Quad_82E87F50 *quad, int *err, Rect_82E87F50 *outer, Rect_82E87F50 *inner, int count,
                        int c, int d, int e);
extern void fn_82EDFFC0(void *dst, Rect_82E87F50 *src);

static __forceinline Quad_82E87F50 *Quad_82E87F50_init(Quad_82E87F50 *quad)
{
    quad->a = 0;
    quad->b = 0;
    quad->c = 0;
    quad->d = 0;
    return quad;
}

int fn_82E87F50(Ctx_82E87F50 *ctx)
{
    int err;
    Rect_82E87F50 initial;
    Rect_82E87F50 outer;
    Rect_82E87F50 inner;
    Quad_82E87F50 *mem;
    int height;
    int half;
    int count;
    Surface_82E87F50 *surface;

    initial.w = ctx->width >> 1;
    err = 0;
    initial.h = ctx->height >> 1;
    initial.x = 0;
    initial.y = 0;
    fn_82EDFFC0(ctx->f280, &initial);
    fn_82E85088(ctx);
    height = ctx->height;
    half = ctx->f28c;
    if (ctx->mode == 8) {
        height = (height + 0x1f) & ~0x1f;
        half = height >> 1;
    }
    outer.x = -32;
    outer.y = -32;
    outer.w = ctx->width + 32;
    outer.h = height + 32;
    inner.x = -16;
    inner.y = -16;
    inner.w = ctx->f288 + 16;
    inner.h = half + 16;
    mem = (Quad_82E87F50 *)fn_8265C940(0x10, 0x248c8000);
    ctx->quad = mem != 0 ? Quad_82E87F50_init(mem) : 0;
    if (ctx->quad == 0) {
        fn_82E871A0(ctx);
        if (err == 0) {
            err = -3;
        }
        return err;
    }
    fn_82E8EC58(ctx);
    if (ctx->mode == 8) {
        if (ctx->f76c8 == 0 || (count = 4, ctx->f654 == 0)) {
            count = 3;
        }
        fn_82E91950(ctx->quad, &err, &outer, &inner, count, 8, ctx->f31c, ctx->f320);
        fn_82E915E0(ctx->quad, &ctx->f304, -1);
        fn_82E915E0(ctx->quad, &ctx->surface, -1);
        fn_82E915E0(ctx->quad, &ctx->f30c, -1);
    } else {
        fn_82E91950(ctx->quad, &err, &outer, &inner, 2, 0, ctx->f31c, ctx->f320);
        fn_82E915E0(ctx->quad, &ctx->f304, -1);
        fn_82E915E0(ctx->quad, &ctx->surface, -1);
    }
    if (err == 0) {
        surface = ctx->surface;
        ctx->f14 = surface->base;
        ctx->f18 = surface->f58;
        ctx->f1c = surface->f70;
        ctx->f310 = ctx->f574 + ctx->f14;
    }
    return err;
}
