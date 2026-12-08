typedef struct Sub_82C49C68 {
    char pad0[0x18];
    int x18;
} Sub_82C49C68;

typedef struct Ctx_82C49C68 {
    char pad0[0x10];
    int x10;
    char pad14[0x50 - 0x14];
    Sub_82C49C68 *x50;
    char pad54[4];
    int x58;
    int x5c;
    char pad60[0x9c - 0x60];
    int x9c;
    int xa0;
    char padA4[0xd30 - 0xa4];
    int xd30;
    char padD34[0xe80 - 0xd34];
    int xe80;
    char padE84[0x39f4 - 0xe84];
    int x39f4;
    char pad39f8[0x3bc4 - 0x39f8];
    int x3bc4;
    char pad3bc8[0x3c04 - 0x3bc8];
    int x3c04;
    int x3c08;
    int x3c0c;
    int x3c10;
    char pad3c14[0x3c48 - 0x3c14];
    int x3c48;
    char pad3c4c[0x3cb0 - 0x3c4c];
    int x3cb0;
    char pad3cb4[0x4fb8 - 0x3cb4];
    int x4fb8;
    int x4fbc;
    char pad4fc0[0x5650 - 0x4fc0];
    int x5650;
    int x5654;
    int x5658;
    int x565c;
    int x5660;
    char pad5664[0x5da0 - 0x5664];
    int x5da0;
    unsigned char *x5da4;
    char pad5da8[0x6070 - 0x5da8];
    int x6070;
} Ctx_82C49C68;

typedef struct Handle_82C49C68 {
    unsigned __int64 magic;
    char pad8[0x2e0 - 8];
    Ctx_82C49C68 *ctx;
} Handle_82C49C68;

extern char lbl_82196582[];
void *memcpy(void *dst, const void *src, unsigned int n);
extern int fn_82A9FA30(int dec, int a, unsigned char **ptr, int b, unsigned int *len, int *more);
extern int fn_82C45168(Ctx_82C49C68 *ctx, unsigned char *ptr, unsigned int len);
extern void fn_82C483D0(Ctx_82C49C68 *ctx);
extern int fn_82C498F8(Handle_82C49C68 **h, int dec, int fourcc, float fps, float f2,
                       int a9c, int aa0, int zero, int a4fb8, int a4fbc, int a3bc4);
extern void fn_82C49BB0(Handle_82C49C68 *h);
extern int fn_82C4E1D0(Sub_82C49C68 *s, unsigned char *data, unsigned int len, int more, int flag);
extern int fn_82C563B0(int heap, unsigned char *p);
extern unsigned char *fn_82C562F0(int heap, int size, char *tag);

int fn_82C49C68(Handle_82C49C68 **param_1)
{
    Ctx_82C49C68 *ctx;
    int dec;
    int heap;
    int total;
    int size;
    int r;
    int fps;
    unsigned int len;
    unsigned int n;
    unsigned char *ptr;
    unsigned char *p;
    int more;
    unsigned char b;
    int s9c, sa0, s58, s5c, s4fb8, s4fbc, s3bc4;
    Ctx_82C49C68 *c2;
    unsigned char buf[256];

    ptr = 0;
    more = 1;
    if (param_1 == 0) {
        return -3;
    }
    if ((*param_1)->magic != 0x1996011419991223ULL) {
        return -3;
    }
    ctx = (*param_1)->ctx;
    if (ctx->x10 != 0) {
        return -4;
    }
    dec = ctx->xd30;
    heap = ctx->x6070 + 8;
    total = 0;
    fn_82A9FA30(dec, 0, &ptr, 4, &len, &more);
    if (more != 0) {
        do {
            if (ctx->x3cb0 != 7) break;
            n = total + len;
            if (n >= 0x100) break;
            memcpy(buf + total, ptr, len);
            total = n;
            fn_82A9FA30(ctx->xd30, 0, &ptr, 4, &len, &more);
        } while (more != 0);
        if (total != 0) {
            size = total + len;
            if (size > ctx->x5da0) {
                if (ctx->x5da0 != 0) {
                    fn_82C563B0(heap, ctx->x5da4);
                }
                p = fn_82C562F0(heap, size, lbl_82196582);
                ctx->x5da4 = p;
                if (p == 0) {
                    ctx->x5da0 = 0;
                    return -9;
                }
                ctx->x5da0 = size;
            }
            memcpy(ctx->x5da4, buf, total);
            memcpy(ctx->x5da4 + total, ptr, len);
            len = total + len;
            ptr = ctx->x5da4;
        }
        if (more != 0 && (len == 0 || ptr == 0)) {
            return 7;
        }
    }
    ctx->x5650 = 0;
    ctx->x5660 = 0;
    ctx->x5654 = 0;
    ctx->x5658 = 0;
    if (ctx->x3cb0 == 7) {
        b = *ptr;
        if ((b & 2) != 0) {
            ctx->x5660 = 1;
            ctx->x39f4 = 0;
        } else {
            ctx->x5660 = 0;
            ctx->x39f4 = 1;
        }
        ctx->x5650 = (b >> 2) & 1;
        if ((b & 0x20) != 0) {
            ctx->x565c = 1;
        } else {
            ctx->x565c = 0;
        }
        len = len - 1;
        if (len == 0) {
            fn_82A9FA30(ctx->xd30, 0, &ptr, 4, &len, &more);
            fn_82C4E1D0(ctx->x50, ptr, len, more, ctx->x3cb0 == 7);
        } else {
            fn_82C4E1D0(ctx->x50, ptr + 1, len, more, ctx->x3cb0 == 7);
        }
    } else {
        fn_82C4E1D0(ctx->x50, ptr, len, more, ctx->x3cb0 == 7);
    }
    ctx->x50->x18 = more;
    r = fn_82C45168(ctx, ptr, len);
    if (r == 0) {
        if (ctx->x3c04 == 0 && ctx->x3c48 == 0) {
            fn_82C483D0(ctx);
        } else {
            s9c = ctx->x9c;
            sa0 = ctx->xa0;
            s58 = ctx->x58;
            s5c = ctx->x5c;
            s4fb8 = ctx->x4fb8;
            s4fbc = ctx->x4fbc;
            s3bc4 = ctx->x3bc4;
            if (*param_1 == 0 || (c2 = (*param_1)->ctx, c2->x10 != 0) ||
                (fps = c2->xe80) <= 0) {
                fps = 30;
            }
            if (ctx->x3c48 != 0) {
                fn_82C49BB0(*param_1);
                *param_1 = 0;
                r = fn_82C498F8(param_1, dec, 0x57565032, (float)fps, 0.0f,
                                s9c, sa0, 0, s4fb8, s4fbc, s3bc4);
            } else {
                fn_82C49BB0(*param_1);
                *param_1 = 0;
                r = fn_82C498F8(param_1, dec, 0x574d5633, (float)fps, 0.0f,
                                s9c, sa0, 0, s4fb8, s4fbc, s3bc4);
            }
            ctx = (*param_1)->ctx;
            if (r == 0) {
                ctx->x3c0c = s58;
                ctx->x3c10 = s5c;
                if (ctx->x3cb0 == 7) {
                    len = len - 1;
                    fn_82C4E1D0(ctx->x50, ptr + 1, len, more, ctx->x3cb0 == 7);
                } else {
                    fn_82C4E1D0(ctx->x50, ptr, len, more, ctx->x3cb0 == 7);
                }
                r = fn_82C45168(ctx, ptr, len);
            }
        }
    }
    return r;
}
