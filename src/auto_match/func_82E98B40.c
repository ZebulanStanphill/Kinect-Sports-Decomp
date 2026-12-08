typedef struct BitplaneCtx_82E98B40 {
    unsigned char pad0[0x2d0];
    int mbWidth;
    int mbHeight;
    int mbTotal;
    unsigned char pad2dc[0x570];
    int f84c;
    unsigned char pad850[0x74];
    int mode0;
    int mode1;
    int pad8cc;
    int mode3;
    unsigned char pad8d4[0x11b4];
    char *bp1;
    unsigned char pad1a8c[0xf8];
    char *bp0;
    unsigned char pad1b88[0x314];
    char *bp3;
    unsigned char pad1ea0[0x1c];
    void *bs;
    unsigned char pad1ec0[0x33d0];
    char *bp2;
    unsigned char pad5294[0x1c64];
    int mode4;
    int mode2;
    char *bp4;
    int mode5;
    char *bp5;
    unsigned char pad6f0c[0x7d0];
    int f76dc;
} BitplaneCtx_82E98B40;

extern void fn_82E95538(BitplaneCtx_82E98B40 *ctx);
extern void fn_82F02410(void *bs, int bits, int count);
extern void fn_82F19D30(BitplaneCtx_82E98B40 *ctx, int plane);
extern int lbl_82162870[128];
extern int lbl_8215F7C0[8];
extern int lbl_8215F7E0[4];
extern int lbl_8215F7F8[4];

void fn_82E98B40(BitplaneCtx_82E98B40 *ctx, int plane) {
    char *bp;
    int mode;
    int total;
    int i;
    int x;
    int y;
    int left;
    int top;
    int idx;
    int code;

    if (ctx->f76dc == 0) {
        fn_82F19D30(ctx, plane);
    } else {

    bp = ctx->bp0;
    mode = ctx->mode0;
    if (plane == 1) {
        bp = ctx->bp1;
        mode = ctx->mode1;
    } else if (plane == 2) {
        bp = ctx->bp2;
        mode = ctx->mode2;
    }
    if (ctx->f84c > 0 && plane == 3) {
        bp = ctx->bp3;
        mode = ctx->mode3;
    } else if (plane == 4) {
        bp = ctx->bp4;
        mode = ctx->mode4;
    } else if (plane == 5) {
        bp = ctx->bp5;
        mode = ctx->mode5;
    }

    total = ctx->mbTotal;
    fn_82F02410(ctx->bs, mode & 1, 1);
    mode >>= 1;
    fn_82F02410(ctx->bs, mode, 3);

    switch (mode) {
    case 2:
        bp += total;
        /* fallthrough */
    case 1:
        if ((ctx->mbTotal & 1U) != 0) {
            fn_82F02410(ctx->bs, bp[0], 1);
        }
        for (i = ctx->mbTotal & 1; i < ctx->mbTotal; i += 2) {
            int code = bp[i + 1] * 2 + bp[i];
            fn_82F02410(ctx->bs, lbl_8215F7F8[code], lbl_8215F7E0[code]);
        }
        break;

    case 5:
        for (y = 0; y < ctx->mbHeight; y++) {
            for (x = 0; x < ctx->mbWidth; x++) {
                if (bp[y * ctx->mbWidth + x] != 0) {
                    break;
                }
            }
            if (x == ctx->mbWidth) {
                fn_82F02410(ctx->bs, 0, 1);
            } else {
                fn_82F02410(ctx->bs, 1, 1);
                for (x = 0; x < ctx->mbWidth; x++) {
                    fn_82F02410(ctx->bs, bp[y * ctx->mbWidth + x], 1);
                }
            }
        }
        break;

    case 6:
        for (x = 0; x < ctx->mbWidth; x++) {
            for (y = 0; y < ctx->mbHeight; y++) {
                if (bp[y * ctx->mbWidth + x] != 0) {
                    break;
                }
            }
            if (y == ctx->mbHeight) {
                fn_82F02410(ctx->bs, 0, 1);
            } else {
                fn_82F02410(ctx->bs, 1, 1);
                for (y = 0; y < ctx->mbHeight; y++) {
                    fn_82F02410(ctx->bs, bp[y * ctx->mbWidth + x], 1);
                }
            }
        }
        break;

    case 4:
        bp += total;
        /* fallthrough */
    case 3:
        top = 0;
        if (((unsigned int)ctx->mbHeight % 3) == 0 && ((unsigned int)ctx->mbWidth % 3) != 0) {
            left = ctx->mbWidth & 1;
            for (y = 0; y < ctx->mbHeight; y += 3) {
                for (x = left; x < ctx->mbWidth; x += 2) {
                    idx = y * ctx->mbWidth + x;
                    code = bp[idx + 1] * 2 + bp[idx];
                    idx += ctx->mbWidth;
                    code += (bp[idx + 1] * 2 + bp[idx]) << 2;
                    idx += ctx->mbWidth;
                    code += (bp[idx + 1] * 2 + bp[idx]) << 4;
                    code <<= 1;
                    fn_82F02410(ctx->bs, lbl_82162870[code], lbl_82162870[code + 1]);
                    if (lbl_82162870[code + 1] == 5) {
                        code >>= 1;
                        if (lbl_8215F7C0[code & 7] + lbl_8215F7C0[code >> 3] == 3) {
                            fn_82F02410(ctx->bs, code & 0x1f, 5);
                        } else {
                            int inv = (code ^ 63) * 2;
                            fn_82F02410(ctx->bs, lbl_82162870[inv], lbl_82162870[inv + 1]);
                        }
                    }
                }
            }
        } else {
            top = ctx->mbHeight & 1;
            left = (unsigned int)ctx->mbWidth % 3;
            for (y = top; y < ctx->mbHeight; y += 2) {
                for (x = left; x < ctx->mbWidth; x += 3) {
                    int idx = y * ctx->mbWidth + x;
                    int r0 = (bp[idx + 2] * 2 + bp[idx + 1]) * 2 + bp[idx];
                    int r1;
                    int code;
                    idx += ctx->mbWidth;
                    r1 = (bp[idx + 2] * 2 + bp[idx + 1]) * 2 + bp[idx];
                    code = (r1 << 3) + r0;
                    code <<= 1;
                    fn_82F02410(ctx->bs, lbl_82162870[code], lbl_82162870[code + 1]);
                    if (lbl_82162870[code + 1] == 5) {
                        code >>= 1;
                        if (lbl_8215F7C0[code & 7] + lbl_8215F7C0[code >> 3] == 3) {
                            fn_82F02410(ctx->bs, code & 0x1f, 5);
                        } else {
                            int inv = (code ^ 63) * 2;
                            fn_82F02410(ctx->bs, lbl_82162870[inv], lbl_82162870[inv + 1]);
                        }
                    }
                }
            }
        }
        for (x = 0; x < left; x++) {
            for (y = 0; y < ctx->mbHeight; y++) {
                if (bp[y * ctx->mbWidth + x] != 0) {
                    break;
                }
            }
            if (y == ctx->mbHeight) {
                fn_82F02410(ctx->bs, 0, 1);
            } else {
                fn_82F02410(ctx->bs, 1, 1);
                for (y = 0; y < ctx->mbHeight; y++) {
                    fn_82F02410(ctx->bs, bp[y * ctx->mbWidth + x], 1);
                }
            }
        }
        if (top != 0) {
            for (x = left; x < ctx->mbWidth; x++) {
                if (bp[x] != 0) {
                    break;
                }
            }
            if (x == ctx->mbWidth) {
                fn_82F02410(ctx->bs, 0, 1);
            } else {
                fn_82F02410(ctx->bs, 1, 1);
                for (x = left; x < ctx->mbWidth; x++) {
                    fn_82F02410(ctx->bs, bp[x], 1);
                }
            }
        }
        break;

    case 7:
        fn_82E95538(ctx);
        break;
    }
    }
}
