#include <string.h>
typedef struct McCtx_82CB49E0 {
    char pad0[0x100];
    const unsigned char *clampTable;
} McCtx_82CB49E0;

void fn_82CB49E0(McCtx_82CB49E0 *ctx, unsigned char *dst, const unsigned char *src, int stride,
                 int dxZero, int dyZero, int quarterPel)
{
    unsigned char tmpBuf[11 * 8 + 16];
    unsigned char *tmp = (unsigned char *)(((unsigned int)(tmpBuf + 15)) & ~15U);
    const unsigned char *clamp = ctx->clampTable;
    int y;
    int x;

    if (dyZero != 0) {
        if (dxZero != 0) {
            const unsigned char *s = src;
            unsigned char *d = dst;
            for (y = 0; y < 8; y++) {
                memcpy(d, s, 8);
                s += stride;
                d += stride;
            }
        } else {
            const unsigned char *s = src + 1;
            for (y = 0; y < 8; y++) {
                if (quarterPel == 0) {
                    for (x = 0; x < 8; x++) {
                        dst[x] = clamp[((s[x - 1] + s[x]) * 9 - s[x - 2] - s[x + 1] + 8) >> 4];
                    }
                } else {
                    for (x = 0; x < 8; x++) {
                        dst[x] = clamp[((s[x - 1] + s[x]) * 9 - s[x - 2] - s[x + 1] + 8) >> 4];
                        dst[x] = clamp[(dst[x] + s[x] + 1) >> 1];
                    }
                }
                s += stride;
                dst += stride;
            }
        }
    } else {
        const unsigned char *s1 = src + stride;
        if (dxZero != 0) {
            const unsigned char *s0 = s1 - stride;
            const unsigned char *sm1 = s0 - stride;
            const unsigned char *s2 = s1 + stride;

            if (quarterPel == 0) {
                for (y = 0; y < 8; y++) {
                    for (x = 0; x < 8; x++) {
                        dst[x] = clamp[((s0[x] + s0[x + stride]) * 9 - s2[x] - sm1[x] + 8) >> 4];
                    }
                    sm1 += stride;
                    s0 += stride;
                    s2 += stride;
                    dst += stride;
                }
            } else {
                const unsigned char *p = sm1;
                unsigned char *t = tmp;

                for (y = 0; y < 11; y++) {
                    for (x = 0; x < 8; x++) {
                        t[x] = clamp[((p[x] + p[x + 1]) * 9 - p[x - 1] - p[x + 2] + 8) >> 4];
                    }
                    p += stride;
                    t += 8;
                }
                t = tmp + 8;
                for (y = 0; y < 8; y++) {
                    const unsigned char *p2 = s0 + stride;
                    for (x = 0; x < 8; x++) {
                        int vt = clamp[((t[x] + t[x + 8]) * 9 - t[x + 16] - t[x - 8] + 8) >> 4];
                        int vs = clamp[((s0[x] + p2[x]) * 9 - sm1[x] - p2[x + stride] + 8) >> 4];
                        dst[x] = clamp[(vt + vs + 1) >> 1];
                    }
                    sm1 += stride;
                    s0 += stride;
                    t += 8;
                    dst += stride;
                }
            }
        } else {
            const unsigned char *s0;
            const unsigned char *sm1;
            const unsigned char *s2;

            s1 += 1;
            s0 = s1 - stride;
            sm1 = s0 - stride;
            s2 = s1 + stride;
            if (quarterPel == 0) {
                const unsigned char *p = sm1;
                unsigned char *t = tmp;

                for (y = 0; y < 11; y++) {
                    for (x = 0; x < 8; x++) {
                        t[x] = clamp[((p[x - 1] + p[x]) * 9 - p[x - 2] - p[x + 1] + 8) >> 4];
                    }
                    p += stride;
                    t += 8;
                }
                t = tmp + 8;
                for (y = 0; y < 8; y++) {
                    for (x = 0; x < 8; x++) {
                        dst[x] = clamp[((t[x] + t[x + 8]) * 9 - t[x + 16] - t[x - 8] + 8) >> 4];
                    }
                    t += 8;
                    dst += stride;
                }
            } else {
                const unsigned char *p = sm1;
                unsigned char *t = tmp;

                for (y = 0; y < 11; y++) {
                    for (x = 0; x < 8; x++) {
                        t[x] = clamp[((p[x - 1] + p[x]) * 9 - p[x - 2] - p[x + 1] + 8) >> 4];
                    }
                    p += stride;
                    t += 8;
                }
                t = tmp + 8;
                for (y = 0; y < 8; y++) {
                    const unsigned char *p2 = s0 + stride;
                    for (x = 0; x < 8; x++) {
                        int vt = clamp[((t[x] + t[x + 8]) * 9 - t[x + 16] - t[x - 8] + 8) >> 4];
                        int vs = clamp[((s0[x] + p2[x]) * 9 - sm1[x] - p2[x + stride] + 8) >> 4];
                        dst[x] = clamp[(vt + vs + 1) >> 1];
                    }
                    sm1 += stride;
                    s0 += stride;
                    t += 8;
                    dst += stride;
                }
            }
        }
    }
}
