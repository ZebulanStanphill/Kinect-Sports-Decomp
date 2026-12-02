#include <math.h>

extern "C" const float lbl_8202E628[];

struct Vec4_829252C0 {
    float x, y, z, w;
};

struct Ctx_829252C0 {
    int pad0[2];
    unsigned int mode;
    int pad0c[2];
    int f14;
    int pad18[16];
    Vec4_829252C0 *dst;
    int pad5c[3];
    unsigned int count;
};

extern "C" Vec4_829252C0 *fn_829252C0(Ctx_829252C0 *ctx, Vec4_829252C0 *src)
{
    if (ctx->f14 != 0) {
        if (ctx->mode != 1 && ctx->mode != 4) {
            for (unsigned int i = 0; i < ctx->count; i++) {
                ctx->dst[i].x = src[i].x;
                ctx->dst[i].y = src[i].y;
                ctx->dst[i].z = src[i].z;
                ctx->dst[i].w = (float)sqrt(src[i].w);
            }
        } else {
            for (unsigned int i = 0; i < ctx->count; i++) {
                ctx->dst[i].x = (float)sqrt(src[i].x);
                ctx->dst[i].y = (float)sqrt(src[i].y);
                ctx->dst[i].z = (float)sqrt(src[i].z);
                ctx->dst[i].w = src[i].w;
            }
        }
    } else {
        if (ctx->mode != 1 && ctx->mode != 4) {
            for (unsigned int i = 0; i < ctx->count; i++) {
                ctx->dst[i].x = src[i].x;
                ctx->dst[i].y = src[i].y;
                ctx->dst[i].z = src[i].z;
                float v = (float)sqrt(src[i].w) * 254.0f;
                unsigned int idx = (int)v;
                ctx->dst[i].w =
                    (lbl_8202E628[idx + 1] - lbl_8202E628[idx]) * (v - (float)idx) + lbl_8202E628[idx];
            }
        } else {
            for (unsigned int i = 0; i < ctx->count; i++) {
                float x = (float)sqrt(src[i].x) * 254.0f;
                unsigned int ix = (int)x;
                ctx->dst[i].x =
                    (lbl_8202E628[ix + 1] - lbl_8202E628[ix]) * (x - (float)ix) + lbl_8202E628[ix];
                float y = (float)sqrt(src[i].y) * 254.0f;
                unsigned int iy = (int)y;
                ctx->dst[i].y =
                    (lbl_8202E628[iy + 1] - lbl_8202E628[iy]) * (y - (float)iy) + lbl_8202E628[iy];
                float z = (float)sqrt(src[i].z) * 254.0f;
                unsigned int iz = (int)z;
                ctx->dst[i].z =
                    (lbl_8202E628[iz + 1] - lbl_8202E628[iz]) * (z - (float)iz) + lbl_8202E628[iz];
                ctx->dst[i].w = src[i].w;
            }
        }
    }
    return ctx->dst;
}
