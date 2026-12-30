typedef struct Ctx_82F2B558 {
    char pad0[0x4c14];
    int f4c14[16]; /* 0x4c14 */
    int f4c54[16]; /* 0x4c54 */
    int f4c94[16]; /* 0x4c94 */
    int f4cd4[16]; /* 0x4cd4 */
    int f4d14[16]; /* 0x4d14 */
    int f4d54[16]; /* 0x4d54 */
    int f4d94[16]; /* 0x4d94 */
    int f4dd4[16]; /* 0x4dd4 */
    int f4e14;     /* 0x4e14 */
    char pad1[8];
    int f4e20; /* 0x4e20 */
    char pad2[8];
    int f4e2c; /* 0x4e2c */
    char pad3[8];
    int f4e38; /* 0x4e38 */
} Ctx_82F2B558;

extern int fn_82F2A8A8(Ctx_82F2B558 *ctx, int a, int b, const void *tab, int p13, int p14);
extern int fn_82F2A9C8(Ctx_82F2B558 *ctx, int a, int b, const void *tab, int p13, int p14);
extern int fn_82F2AC28(Ctx_82F2B558 *ctx, int val, const void *tab, int maxVal, int p15);
extern const unsigned int lbl_831A9CD0[];
extern const unsigned int lbl_831AA090[];
extern const unsigned int lbl_831AA450[];
extern const unsigned int lbl_831AA810[];

void fn_82F2B558(Ctx_82F2B558 *ctx, const int *cbp, const short *coeffs, const short *counts, int *chroma0,
                 int *chroma1, int *chroma2, int *luma0, int *luma1, int *luma2, int *dc0, int *dc1, int p13,
                 int p14, int p15)
{
    int i;
    const short *p = coeffs;
    const short *n = counts;

    for (i = 0; i < 4; i++) {
        *dc0 += fn_82F2AC28(ctx, *p, lbl_831A9CD0, 0x77, p15);
        *dc1 += fn_82F2AC28(ctx, *p, lbl_831AA450, 0x77, p15);
        if (*cbp++ != 0) {
            int k = 2;
            if (*n - 2 > 2) {
                const short *q = p;
                do {
                    int a = q[3];
                    int b = q[2];
                    int r0 = fn_82F2A8A8(ctx, a, b, (const void *)ctx->f4e2c, p13, p14);
                    int r1 = fn_82F2A8A8(ctx, a, b, ctx->f4c14, p13, p14);
                    int r2 = fn_82F2A8A8(ctx, a, b, ctx->f4c54, p13, p14);
                    *luma0 += r0;
                    *luma1 += r1;
                    *luma2 += r2;
                    k += 2;
                    q += 2;
                } while (k < *n - 2);
            }
            {
                int a = p[k + 1];
                int b = p[k];
                int r0 = fn_82F2A9C8(ctx, a, b, (const void *)ctx->f4e38, p13, p14);
                int r1 = fn_82F2A9C8(ctx, a, b, ctx->f4c94, p13, p14);
                int r2 = fn_82F2A9C8(ctx, a, b, ctx->f4cd4, p13, p14);
                *luma0 += r0;
                *luma1 += r1;
                *luma2 += r2;
            }
        }
        p += 128;
        n++;
    }

    *dc0 += fn_82F2AC28(ctx, *p, lbl_831AA090, 0x77, p15);
    *dc1 += fn_82F2AC28(ctx, *p, lbl_831AA810, 0x77, p15);
    if (cbp[0] != 0) {
        int k = 2;
        if (n[0] - 2 > 2) {
            const short *q = p;
            do {
                int a = q[3];
                int b = q[2];
                int r0 = fn_82F2A8A8(ctx, a, b, (const void *)ctx->f4e14, p13, p14);
                int r1 = fn_82F2A8A8(ctx, a, b, ctx->f4d14, p13, p14);
                int r2 = fn_82F2A8A8(ctx, a, b, ctx->f4d54, p13, p14);
                *chroma0 += r0;
                *chroma1 += r1;
                *chroma2 += r2;
                k += 2;
                q += 2;
            } while (k < n[0] - 2);
        }
        {
            int a = p[k + 1];
            int b = p[k];
            int r0 = fn_82F2A9C8(ctx, a, b, (const void *)ctx->f4e20, p13, p14);
            int r1 = fn_82F2A9C8(ctx, a, b, ctx->f4d94, p13, p14);
            int r2 = fn_82F2A9C8(ctx, a, b, ctx->f4dd4, p13, p14);
            *chroma0 += r0;
            *chroma1 += r1;
            *chroma2 += r2;
        }
    }

    p += 128;
    *dc0 += fn_82F2AC28(ctx, *p, lbl_831AA090, 0x77, p15);
    *dc1 += fn_82F2AC28(ctx, *p, lbl_831AA810, 0x77, p15);
    if (cbp[1] != 0) {
        int k = 2;
        if (n[1] - 2 > 2) {
            const short *q = p;
            do {
                int a = q[3];
                int b = q[2];
                int r0 = fn_82F2A8A8(ctx, a, b, (const void *)ctx->f4e14, p13, p14);
                int r1 = fn_82F2A8A8(ctx, a, b, ctx->f4d14, p13, p14);
                int r2 = fn_82F2A8A8(ctx, a, b, ctx->f4d54, p13, p14);
                *chroma0 += r0;
                *chroma1 += r1;
                *chroma2 += r2;
                k += 2;
                q += 2;
            } while (k < n[1] - 2);
        }
        {
            int a = p[k + 1];
            int b = p[k];
            int r0 = fn_82F2A9C8(ctx, a, b, (const void *)ctx->f4e20, p13, p14);
            int r1 = fn_82F2A9C8(ctx, a, b, ctx->f4d94, p13, p14);
            int r2 = fn_82F2A9C8(ctx, a, b, ctx->f4dd4, p13, p14);
            *chroma0 += r0;
            *chroma1 += r1;
            *chroma2 += r2;
        }
    }
}
