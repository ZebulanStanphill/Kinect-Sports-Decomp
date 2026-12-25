#include <string.h>

typedef struct Triplet_82F03E00 {
    int a;
    int b;
    int c;
} Triplet_82F03E00;

typedef struct Entry_82F03E00 {
    int pad00[0x12];
    int f48;
    int f4c;
    int pad50[2];
} Entry_82F03E00;

typedef struct Ctx_82F03E00 {
    char pad0000[0x10];
    int f10;
    int f14;
    int f18;
    int f1c;
    char pad0020[0x684];
    int f6a4;
    Entry_82F03E00 entries[12];
    char pad0ac8[0x28];
    int faf0;
    char pad0af4[0xfc8];
    int f1abc;
    int f1ac0;
    int f1ac4;
    char pad1ac8[0x164];
    int f1c2c;
    int pad1c30;
    int f1c34;
    char pad1c38[0x8];
    int f1c40;
    char pad1c44[0xa0];
    Triplet_82F03E00 triplets[13];
    int pad1d80;
    Triplet_82F03E00 cur;
    char pad1d90[0x128];
    int f1eb8;
    char pad1ebc[0x2c];
    int f1ee8;
    int f1eec[12];
    char pad1f1c[0x2b78];
    int f4a94;
    int f4a98;
    int f4a9c;
    int f4aa0;
    char pad4aa4[0x2c18];
    int f76bc;
    char pad76c0[0x8];
    int f76c8;
} Ctx_82F03E00;

extern int fn_82F01808(Ctx_82F03E00 *);
extern int fn_82F02A98(Ctx_82F03E00 *, int);
extern int fn_82F02BB8(Ctx_82F03E00 *, int, int, int, int, int, int);
extern int fn_82F02E20(Ctx_82F03E00 *, int, int, int, int, int, int);
extern int fn_82F03068(Ctx_82F03E00 *, int);
extern int fn_82F03248(void);
extern int fn_82F0F9A0(Ctx_82F03E00 *, int);

void fn_82F03E00(Ctx_82F03E00 *ctx)
{
    int mode;
    int target;
    int delta;
    int a;
    int b;
    int c;
    int d;
    int e;
    int f;

    if (ctx->f76c8 == 0) {
        if (ctx->f1c2c != 0) {
            ctx->f1c2c = 0;
            ctx->f1ee8 = ctx->f1eec[ctx->f10];
            memcpy(&ctx->cur, &ctx->triplets[ctx->f10], sizeof(ctx->cur));
            fn_82F02A98(ctx, ctx->f10);
            fn_82F03248();
        }
        mode = ctx->faf0;
        if (mode == 1 || mode == 2) {
            if (ctx->f10 != ctx->f6a4 && ctx->f1c34 == 0 && mode != 2) {
                target = ctx->f6a4;
                delta = ctx->entries[target].f4c;
                a = ctx->entries[target].f48 + ctx->f14;
                b = ctx->f18 + delta;
                c = ctx->f1c + delta;
                d = ctx->f4a94;
                e = ctx->f4a98;
                f = ctx->f4a9c;
                if (ctx->f10 < target) {
                    fn_82F02E20(ctx, a, b, c, d, e, f);
                } else {
                    fn_82F02BB8(ctx, a, b, c, d, e, f);
                }
                ctx->f1c34 = 1;
                fn_82F01808(ctx);
                fn_82F0F9A0(ctx, 0);
                if (ctx->f1eb8 == 0) {
                    ctx->f76bc = 1;
                }
            }
        }
        if (ctx->f10 != 0) {
            fn_82F03068(ctx, ctx->f4aa0);
            ctx->f4aa0 = ctx->f1c40;
            if (ctx->f1eb8 == 0) {
                ctx->f76bc = 1;
            }
        }
        delta = ctx->f4aa0;
        ctx->f1abc = ctx->cur.a + delta;
        ctx->f1ac0 = ctx->cur.b + delta;
        ctx->f1ac4 = ctx->cur.c + delta;
    }
}
