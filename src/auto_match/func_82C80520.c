typedef struct BIH_82C80520 {
    int biSize;                 /* 0x00 */
    int biWidth;                /* 0x04 */
    int biHeight;               /* 0x08 */
    unsigned short biPlanes;    /* 0x0c */
    unsigned short biBitCount;  /* 0x0e */
    int biCompression;          /* 0x10 */
    unsigned int biSizeImage;   /* 0x14 */
    int biXPelsPerMeter;        /* 0x18 */
    int biYPelsPerMeter;        /* 0x1c */
    int biClrUsed;              /* 0x20 */
    int biClrImportant;         /* 0x24 */
} BIH_82C80520;

typedef struct Ctx_82C80520 {
    BIH_82C80520 *bmi;          /* 0x00 */
    int pad04[4];               /* 0x04 */
    int f14;                    /* 0x14 */
    int f18;                    /* 0x18 */
    int a;                      /* 0x1c */
    int b;                      /* 0x20 */
    int pad24[4];               /* 0x24 */
    unsigned char sub34[0x68];  /* 0x34 */
    unsigned char sub9c[0x88];  /* 0x9c */
    int mode;                   /* 0x124 */
    int pad128[4];              /* 0x128 */
} Ctx_82C80520;

extern void *fn_82C53960(int size, int flags);
extern void fn_82C53970(void *p);
extern void fn_82C7F870(Ctx_82C80520 *ctx);
extern void fn_82C7F8F8(Ctx_82C80520 *ctx);
extern int fn_82C800C8(int comp, int a, int b, int c);
extern unsigned int fn_82C80360(Ctx_82C80520 *ctx, int w, int h);
extern int fn_82CC6160(void *sub, int w, int h, int a, int b);
extern int fn_82CC6230(void *sub, int w, int h, int a, int b);
extern void fn_82A1DDC0(void *dst, void *src, int size);
void *memcpy(void *dst, const void *src, unsigned int n);

int fn_82C80520(BIH_82C80520 *bih, Ctx_82C80520 **out, int a, int b, int mode)
{
    int comp;
    int bits;
    Ctx_82C80520 *ctx;
    BIH_82C80520 *h;
    int v;
    int r;

    if (out == 0) {
        return 1;
    }
    if (bih == 0) {
        goto fail;
    }
    comp = bih->biCompression;
    bits = bih->biBitCount;
    if (fn_82C800C8(comp, a, b, 0) != 0) {
        goto fail;
    }
    if (mode != 0) {
        if (comp == 0) {
            if ((unsigned int)bits != 0x20) {
fail:
                *out = 0;
                return 1;
            }
        } else if (comp != 0x59565955 && comp != 0x32595559 &&
                   comp != 0x56555949 && comp != 0x30323449 &&
                   comp != 0x32315659 && comp != 0x32323450u &&
                   comp != 0x31313450) {
            goto done;
        }
        ctx = (Ctx_82C80520 *)fn_82C53960(0x138, 0);
        if (ctx == 0) {
            goto fail;
        }
        fn_82C7F870(ctx);
        h = (BIH_82C80520 *)fn_82C53960(0x28, 0);
        ctx->bmi = h;
        if (h == 0) {
cleanup:
            fn_82C7F8F8(ctx);
            fn_82C53970(ctx);
done:
            *out = 0;
            return 1;
        }
        *h = *bih;
        v = ctx->bmi->biHeight;
        if (v <= 0) {
            v = -v;
        }
        ctx->bmi->biHeight = v;
        h = ctx->bmi;
        if (h->biSizeImage == 0) {
            h->biSizeImage = fn_82C80360(ctx, bih->biWidth, bih->biHeight);
        }
        fn_82CC6160(ctx->sub9c, bih->biWidth, bih->biHeight, a, b);
        ctx->a = a;
        ctx->b = b;
        ctx->f14 = -1;
        ctx->f18 = -1;
        ctx->mode = mode;
        *out = ctx;
        return 0;
    }

    if (comp != 0) {
        if (comp == 3) {
            if (bits != 0xf && bits != 0x10 && bits != 0x20) {
                *out = 0;
                return 1;
            }
        } else if (comp != 0x32595559 && comp != 0x59565955 &&
                   comp != 0x39555659 && comp != 0x56555949 &&
                   comp != 0x30323449 && comp != 0x32315659 &&
                   comp != 0x32323450u) {
            *out = 0;
            return 1;
        }
    } else if (bits != 8 && bits != 0x10 && bits != 0x18 && bits != 0x20) {
        goto fail;
    }
    ctx = (Ctx_82C80520 *)fn_82C53960(0x138, 0);
    if (ctx == 0) {
        goto fail;
    }
    fn_82C7F870(ctx);
    if (comp == 0 && bits == 8) {
        h = (BIH_82C80520 *)fn_82C53960(0x428, 0);
        ctx->bmi = h;
        if (h == 0) {
            goto cleanup;
        }
        fn_82A1DDC0(h, bih, 0x428);
    } else if (comp == 3) {
        h = (BIH_82C80520 *)fn_82C53960(0x34, 0);
        ctx->bmi = h;
        if (h == 0) {
            goto cleanup;
        }
        memcpy((unsigned char *)h, (unsigned char *)bih, 0x34);
    } else {
        h = (BIH_82C80520 *)fn_82C53960(0x28, 0);
        ctx->bmi = h;
        if (h == 0) {
            goto cleanup;
        }
        *h = *bih;
    }
    v = ctx->bmi->biHeight;
    if (v <= 0) {
        v = -v;
    }
    ctx->bmi->biHeight = v;
    h = ctx->bmi;
    if (h->biSizeImage == 0) {
        h->biSizeImage = fn_82C80360(ctx, bih->biWidth, bih->biHeight);
    }
    r = fn_82CC6230(ctx->sub34, bih->biWidth, bih->biHeight, a, b);
    ctx->a = a;
    ctx->b = b;
    ctx->f14 = -1;
    ctx->f18 = -1;
    ctx->mode = 0;
    *out = ctx;
    return r == 0 ? 1 : 0;
}
