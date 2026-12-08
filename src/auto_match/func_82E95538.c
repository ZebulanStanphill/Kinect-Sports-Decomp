typedef struct BitplaneCtx_82E95538 {
    unsigned char pad0[0x2d0];
    unsigned int mbWidth;
    unsigned int mbHeight;
    unsigned char pad2d8[0x5f4];
    int mode;
    unsigned char pad8d0[0x12b8];
    char *bp;
    char *codes;
    unsigned char pad1b90[0x32c];
    void *bs;
} BitplaneCtx_82E95538;

extern void fn_82F02410(void *bs, int bits, int count);
extern int lbl_8215F748[15][2];
extern int lbl_8215F7C0[8];
extern int lbl_8215F7E0[4];
extern int lbl_8215F7F8[4];
extern int lbl_82162870[128];
extern int lbl_83189020[2][7];

void fn_82E95538(BitplaneCtx_82E95538 *ctx)
{
    char *bp;
    char *codes;
    int mode;
    int width;
    int height;
    int total;
    int i;
    int x;
    int y;
    int left;
    int top;

    width = (ctx->mbWidth + 1) >> 1;
    height = (ctx->mbHeight + 1) >> 1;
    mode = ctx->mode;
    bp = ctx->bp;
    total = height * width;
    fn_82F02410(ctx->bs, mode & 1, 1);
    mode >>= 1;
    fn_82F02410(ctx->bs, lbl_83189020[0][mode], lbl_83189020[1][mode]);

    switch (mode) {
    case 2:
        bp += total;
        /* fallthrough */
    case 1:
        i = total & 1;
        if (i != 0) {
            fn_82F02410(ctx->bs, bp[0], 1);
        }
        for (; i < total; i += 2) {
            int code = bp[i + 1] * 2 + bp[i];
            fn_82F02410(ctx->bs, lbl_8215F7F8[code], lbl_8215F7E0[code]);
        }
        break;

    case 5:
        for (y = 0; y < height; y++) {
            for (x = 0; x < width; x++) {
                if (bp[y * width + x] != 0) {
                    break;
                }
            }
            if (x == width) {
                fn_82F02410(ctx->bs, 0, 1);
            } else {
                fn_82F02410(ctx->bs, 1, 1);
                for (x = 0; x < width; x++) {
                    fn_82F02410(ctx->bs, bp[y * width + x], 1);
                }
            }
        }
        break;

    case 6:
        for (x = 0; x < width; x++) {
            for (y = 0; y < height; y++) {
                if (bp[y * width + x] != 0) {
                    break;
                }
            }
            if (y == height) {
                fn_82F02410(ctx->bs, 0, 1);
            } else {
                fn_82F02410(ctx->bs, 1, 1);
                for (y = 0; y < height; y++) {
                    fn_82F02410(ctx->bs, bp[y * width + x], 1);
                }
            }
        }
        break;

    case 4:
        bp += total;
        /* fallthrough */
    case 3:
        top = 0;
        if ((height % 3) == 0 && (width % 3) != 0) {
            left = width & 1;
            for (y = 0; y < height; y += 3) {
                for (x = left; x < width; x += 2) {
                    int idx = y * width + x;
                    int code = bp[idx + 1] * 2 + bp[idx];
                    idx += width;
                    code += (bp[idx + 1] * 2 + bp[idx]) << 2;
                    idx += width;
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
            top = height & 1;
            left = width % 3;
            for (y = top; y < height; y += 2) {
                for (x = left; x < width; x += 3) {
                    int idx = y * width + x;
                    int r0 = (bp[idx + 2] * 2 + bp[idx + 1]) * 2 + bp[idx];
                    int r1;
                    int code;
                    idx += width;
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
            for (y = 0; y < height; y++) {
                if (bp[y * width + x] != 0) {
                    break;
                }
            }
            if (y == height) {
                fn_82F02410(ctx->bs, 0, 1);
            } else {
                fn_82F02410(ctx->bs, 1, 1);
                for (y = 0; y < height; y++) {
                    fn_82F02410(ctx->bs, bp[y * width + x], 1);
                }
            }
        }
        if (top != 0) {
            for (x = left; x < width; x++) {
                if (bp[x] != 0) {
                    break;
                }
            }
            if (x == width) {
                fn_82F02410(ctx->bs, 0, 1);
            } else {
                fn_82F02410(ctx->bs, 1, 1);
                for (x = left; x < width; x++) {
                    fn_82F02410(ctx->bs, bp[x], 1);
                }
            }
        }
        break;
    }

    codes = ctx->codes;
    for (i = 0; i < total; i++) {
        int c = *codes++;
        if (c != 15) {
            fn_82F02410(ctx->bs, lbl_8215F748[c][0], lbl_8215F748[c][1]);
        }
    }
}
