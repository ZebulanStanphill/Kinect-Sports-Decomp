#include <math.h>

extern "C" const float lbl_820DBF48[];

struct Vec4_82B8FDD0 {
    float x, y, z, w;
};

struct Ctx_82B8FDD0 {
    int pad0[2];
    unsigned int mode;
    int pad0c[2];
    int f14;
    int pad18[16];
    Vec4_82B8FDD0 *dst;
    int pad5c[3];
    unsigned int count;
};

extern "C" Vec4_82B8FDD0 *fn_82B8FDD0(Ctx_82B8FDD0 *ctx, Vec4_82B8FDD0 *src)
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
                    (lbl_820DBF48[idx + 1] - lbl_820DBF48[idx]) * (v - (float)idx) + lbl_820DBF48[idx];
            }
        } else {
            for (unsigned int i = 0; i < ctx->count; i++) {
                float x = (float)sqrt(src[i].x) * 254.0f;
                unsigned int ix = (int)x;
                ctx->dst[i].x =
                    (lbl_820DBF48[ix + 1] - lbl_820DBF48[ix]) * (x - (float)ix) + lbl_820DBF48[ix];
                float y = (float)sqrt(src[i].y) * 254.0f;
                unsigned int iy = (int)y;
                ctx->dst[i].y =
                    (lbl_820DBF48[iy + 1] - lbl_820DBF48[iy]) * (y - (float)iy) + lbl_820DBF48[iy];
                float z = (float)sqrt(src[i].z) * 254.0f;
                unsigned int iz = (int)z;
                ctx->dst[i].z =
                    (lbl_820DBF48[iz + 1] - lbl_820DBF48[iz]) * (z - (float)iz) + lbl_820DBF48[iz];
                ctx->dst[i].w = src[i].w;
            }
        }
    }
    return ctx->dst;
}
