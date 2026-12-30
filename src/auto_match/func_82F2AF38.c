extern int fn_82F2A8A8(void *self, int run, int level, void *table, unsigned int *maxRun,
                       unsigned int *maxLevel);
extern int fn_82F2A9C8(void *self, int run, int level, void *table, unsigned int *maxRun,
                       unsigned int *maxLevel);
extern int fn_82F2AC28(void *self, int val, void *table, unsigned int limit, void *info);

extern unsigned int lbl_831A9CD0[];
extern unsigned int lbl_831AA090[];
extern unsigned int lbl_831AA450[];
extern unsigned int lbl_831AA810[];

typedef struct EncCtx_82F2AF38 {
    char pad0[0x4c14];
    char tbl_4c14[0x40]; /* 0x4c14 */
    char tbl_4c54[0x40]; /* 0x4c54 */
    char tbl_4c94[0x40]; /* 0x4c94 */
    char tbl_4cd4[0x40]; /* 0x4cd4 */
    char tbl_4d14[0x40]; /* 0x4d14 */
    char tbl_4d54[0x40]; /* 0x4d54 */
    char tbl_4d94[0x40]; /* 0x4d94 */
    char tbl_4dd4[0x40]; /* 0x4dd4 */
    void *ptr_4e14;      /* 0x4e14 */
    char pad4e18[0x8];
    void *ptr_4e20; /* 0x4e20 */
    char pad4e24[0x8];
    void *ptr_4e2c; /* 0x4e2c */
    char pad4e30[0x8];
    void *ptr_4e38; /* 0x4e38 */
} EncCtx_82F2AF38;

typedef struct BlockInfo_82F2AF38 {
    int pad0;
    int hasAC[6]; /* 0x04 */
    char pad1c[0x2e];
    unsigned char hasDC[6]; /* 0x4a */
} BlockInfo_82F2AF38;

void fn_82F2AF38(EncCtx_82F2AF38 *ctx, int unused1, int unused2, BlockInfo_82F2AF38 *info, short *coeffs,
                 short *counts, int *p7, int *p8, int *p9, int *p10, int *p11, int *p12, int *p13, int *p14,
                 unsigned int *p15, unsigned int *p16)
{
    int *hasAC = info->hasAC;
    int i;
    int c0, c1, c2;

    for (i = 0; i < 6; i++) {
        if (info->hasDC[i] == 0) {
            if (*hasAC != 0) {
                int j = 0;
                for (; j < *counts - 2; j += 2) {
                    int run = coeffs[j + 1];
                    int level = coeffs[j];
                    c0 = fn_82F2A8A8(ctx, run, level, ctx->ptr_4e14, p15, p16);
                    c1 = fn_82F2A8A8(ctx, run, level, ctx->tbl_4d14, p15, p16);
                    c2 = fn_82F2A8A8(ctx, run, level, ctx->tbl_4d54, p15, p16);
                    *p7 += c0;
                    *p8 += c1;
                    *p9 += c2;
                }
                {
                    int run = coeffs[j + 1];
                    int level = coeffs[j];
                    c0 = fn_82F2A9C8(ctx, run, level, ctx->ptr_4e20, p15, p16);
                    c1 = fn_82F2A9C8(ctx, run, level, ctx->tbl_4d94, p15, p16);
                    c2 = fn_82F2A9C8(ctx, run, level, ctx->tbl_4dd4, p15, p16);
                    *p7 += c0;
                    *p8 += c1;
                    *p9 += c2;
                }
            }
        } else if (i >= 4) {
            *p13 += fn_82F2AC28(ctx, coeffs[0], lbl_831AA090, 0x77, info);
            *p14 += fn_82F2AC28(ctx, coeffs[0], lbl_831AA810, 0x77, info);
            if (*hasAC != 0) {
                int j = 2;
                for (; j < *counts - 2; j += 2) {
                    int run = coeffs[j + 1];
                    int level = coeffs[j];
                    c0 = fn_82F2A8A8(ctx, run, level, ctx->ptr_4e14, p15, p16);
                    c1 = fn_82F2A8A8(ctx, run, level, ctx->tbl_4d14, p15, p16);
                    c2 = fn_82F2A8A8(ctx, run, level, ctx->tbl_4d54, p15, p16);
                    *p7 += c0;
                    *p8 += c1;
                    *p9 += c2;
                }
                {
                    int run = coeffs[j + 1];
                    int level = coeffs[j];
                    c0 = fn_82F2A9C8(ctx, run, level, ctx->ptr_4e20, p15, p16);
                    c1 = fn_82F2A9C8(ctx, run, level, ctx->tbl_4d94, p15, p16);
                    c2 = fn_82F2A9C8(ctx, run, level, ctx->tbl_4dd4, p15, p16);
                    *p7 += c0;
                    *p8 += c1;
                    *p9 += c2;
                }
            }
        } else {
            *p13 += fn_82F2AC28(ctx, coeffs[0], lbl_831A9CD0, 0x77, info);
            *p14 += fn_82F2AC28(ctx, coeffs[0], lbl_831AA450, 0x77, info);
            if (*hasAC != 0) {
                int j = 2;
                for (; j < *counts - 2; j += 2) {
                    int run = coeffs[j + 1];
                    int level = coeffs[j];
                    c0 = fn_82F2A8A8(ctx, run, level, ctx->ptr_4e2c, p15, p16);
                    c1 = fn_82F2A8A8(ctx, run, level, ctx->tbl_4c14, p15, p16);
                    c2 = fn_82F2A8A8(ctx, run, level, ctx->tbl_4c54, p15, p16);
                    *p10 += c0;
                    *p11 += c1;
                    *p12 += c2;
                }
                {
                    int run = coeffs[j + 1];
                    int level = coeffs[j];
                    c0 = fn_82F2A9C8(ctx, run, level, ctx->ptr_4e38, p15, p16);
                    c1 = fn_82F2A9C8(ctx, run, level, ctx->tbl_4c94, p15, p16);
                    c2 = fn_82F2A9C8(ctx, run, level, ctx->tbl_4cd4, p15, p16);
                    *p10 += c0;
                    *p11 += c1;
                    *p12 += c2;
                }
            }
        }
        coeffs += 0x80;
        counts++;
        hasAC++;
    }
}
