#include <stdlib.h>
#include <string.h>

typedef struct FrameStatsCtx_82F051F8 {
    char pad0[0x2d0];
    unsigned int width;
    char pad2d4[0x31c - 0x2d4];
    int stride;
    char pad320[0x1abc - 0x320];
    const unsigned char *img;
    char pad1ac0[0x1c24 - 0x1ac0];
    int mode;
    int result;
} FrameStatsCtx_82F051F8;

void fn_82F051F8(FrameStatsCtx_82F051F8 *ctx)
{
    int stride = ctx->stride;
    const unsigned char *img = ctx->img;
    int blocks = stride >> 4;
    const unsigned char *row4 = img + stride * 4;

    if (blocks != 0) {
        int limit = (blocks << 4) - 2;
        int extremeCount = 0;
        int crossCount = 0;
        int i;

        ctx->result = 0;
        for (i = 2; i < limit; i++) {
            unsigned char v = img[i];

            extremeCount += (v < 0x40) + (v > 0xc0);
            crossCount += ((((int)v - (int)row4[i - 2] - 1) ^ ((int)v - (int)row4[i + 2])) >> 15) & 1;
        }

        if (extremeCount > (blocks << 2) && crossCount < blocks * 5) {
            int sum[4];
            int sad[4];
            int sq[4];
            const unsigned char *p3 = img + stride * 3;
            const unsigned char *p1 = img + stride;
            const unsigned char *p2 = img + stride * 2;
            const unsigned char *p7 = img + stride * 7;
            const unsigned char *p0 = p3 - stride * 3;
            int b;
            int j;

            memset(sum, 0, sizeof(sum));
            memset(sq, 0, sizeof(sq));
            memset(sad, 0, sizeof(sad));
            if (ctx->mode == 3) {
                for (b = 0; b < blocks; b++) {
                    for (j = 0; j < 8; j++) {
                        int a0 = p3[j];
                        int a1 = p3[j + 8];

                        sum[3] = sum[3] + a1 + a0;
                        sq[3] += a1 * a1 + a0 * a0;
                        sad[3] += abs(a1 - p7[j + 8]) + abs(a0 - p7[j]);
                        {
                            int c1 = p0[j + 8];
                            int c0 = p0[j];

                            sum[0] = sum[0] + c1 + c0;
                            sq[0] += c1 * c1 + c0 * c0;
                            sad[0] += abs(c1 - a1) + abs(c0 - a0);
                        }
                        {
                            int d1 = p1[j + 8];
                            int d0 = p1[j];

                            sum[1] = sum[1] + d1 + d0;
                            sq[1] += d1 * d1 + d0 * d0;
                            sad[1] += abs(d1 - a1) + abs(d0 - a0);
                        }
                        {
                            int e1 = p2[j + 8];
                            int e0 = p2[j];

                            sum[2] = sum[2] + e1 + e0;
                            sq[2] += e1 * e1 + e0 * e0;
                            sad[2] += abs(e1 - a1) + abs(e0 - a0);
                        }
                    }
                    p0 += 16;
                    p1 += 16;
                    p2 += 16;
                    p3 += 16;
                    p7 += 16;
                }
            } else if (ctx->mode == 2) {
                for (b = 0; b < blocks; b++) {
                    for (j = 0; j < 8; j++) {
                        int a0 = p3[j];
                        int a1 = p3[j + 8];

                        sum[3] = sum[3] + a1 + a0;
                        sq[3] += a1 * a1 + a0 * a0;
                        sad[3] += abs(a1 - p7[j + 8]) + abs(a0 - p7[j]);
                        {
                            int c1 = p0[j + 8];
                            int c0 = p0[j];

                            sum[0] = sum[0] + c1 + c0;
                            sq[0] += c1 * c1 + c0 * c0;
                            sad[0] += abs(c1 - a1) + abs(c0 - a0);
                        }
                        {
                            int d1 = p1[j + 8];
                            int d0 = p1[j];

                            sum[1] = sum[1] + d1 + d0;
                            sq[1] += d1 * d1 + d0 * d0;
                            sad[1] += abs(d1 - a1) + abs(d0 - a0);
                        }
                    }
                    p0 += 16;
                    p1 += 16;
                    p3 += 16;
                    p7 += 16;
                }
            } else {
                for (b = 0; b < blocks; b++) {
                    for (j = 0; j < 8; j++) {
                        int a0 = p3[j];
                        int a1 = p3[j + 8];

                        sum[3] = sum[3] + a1 + a0;
                        sq[3] += a1 * a1 + a0 * a0;
                        sad[3] += abs(a1 - p7[j + 8]) + abs(a0 - p7[j]);
                        {
                            int c1 = p0[j + 8];
                            int c0 = p0[j];

                            sum[0] = sum[0] + c1 + c0;
                            sq[0] += c1 * c1 + c0 * c0;
                            sad[0] += abs(c1 - a1) + abs(c0 - a0);
                        }
                    }
                    p0 += 16;
                    p3 += 16;
                    p7 += 16;
                }
            }

            {
                float invN = 1.0f / ((float)(ctx->width << 4) + 0.0001f);
                float mean3 = (float)sum[3] * invN;
                float mean0 = (float)sum[0] * invN;
                float mean1 = (float)sum[1] * invN;
                float var3 = (float)sq[3] * invN - mean3 * mean3;
                float var0 = (float)sq[0] * invN - mean0 * mean0;
                float var1 = (float)sq[1] * invN - mean1 * mean1;
                float hi = (var3 * 5.0f) / 4.0f;
                float lo = (var3 * 3.0f) / 4.0f;

                if (sad[0] > sad[3] || var0 < lo || var0 > hi) {
                    ctx->result = 1;
                    if (ctx->mode > 1 && (sad[1] > sad[3] || var1 < lo || var1 > hi)) {
                        ctx->result = 2;
                    }
                }
            }
        }
    }
}
