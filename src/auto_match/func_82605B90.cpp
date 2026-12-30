#include "xdk/vectorintrinsics.h"

extern "C" {

extern double fabs(double);
#pragma intrinsic(fabs)

static __forceinline float fabsf_i(float x)
{
    return (float)fabs((double)x);
}

struct Cfg_82605B90 {
    int f00; /* 0x00 */
    int f04; /* 0x04 */
    int f08; /* 0x08 */
    int f0c; /* 0x0c */
    int f10; /* 0x10 */
    char pad14[0x14];
    float f28; /* 0x28 */
};

struct Ctx_82605B90 {
    char pad0[0x48];
    int f48; /* 0x48 */
};

struct Item_82605B90 {
    int id;    /* 0x00 */
    float f04; /* 0x04 */
    char pad08[0x18];
    __vector4 pos;    /* 0x20 */
    __vector4 normal; /* 0x30 */
    float f40;        /* 0x40 */
    float f44;        /* 0x44 */
    float f48;        /* 0x48 */
    float f4c;        /* 0x4c */
    __vector4 f50;    /* 0x50 */
    float f60;        /* 0x60 */
    float f64;        /* 0x64 */
    float f68;        /* 0x68 */
    float f6c;        /* 0x6c */
    __vector4 f70;    /* 0x70 */
};

struct List_82605B90 {
    Item_82605B90 *begin; /* 0x00 */
    Item_82605B90 *end;   /* 0x04 */
};

struct Out_82605B90 {
    int id;          /* 0x00 */
    float mag;       /* 0x04 */
    int f08;         /* 0x08 */
    int pad0c;       /* 0x0c */
    __vector4 pos;   /* 0x10 */
    __vector4 force; /* 0x20 */
};

extern Cfg_82605B90 lbl_831BF6F0;
extern Out_82605B90 *fn_8251E4D0(void *pool);

static const float kThresh = 0.1f;

static __forceinline __vector4 ReplicatePtr(const float *p)
{
    return __vspltw(__lvlx(p, 0), 0);
}

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

void fn_82605B90(Ctx_82605B90 *ctx, List_82605B90 *list, void *pool1, void *pool2)
{
    if (lbl_831BF6F0.f00 != 0 && (ctx->f48 != 0 || lbl_831BF6F0.f0c != 0)) {
        Item_82605B90 *it = list->begin;
        Item_82605B90 *end = list->end;

        for (; it < end; it++) {
            float f = 0.0f;
            float a = it->f40;
            float b = it->f60;

            if (a > 0.0f) {
                f = fabsf_i(it->f48) * it->f44 * it->f04 * it->f48 * lbl_831BF6F0.f28 * a * -0.5f;
            }
            if (b > 0.0f) {
                f -= fabsf_i(it->f68) * it->f64 * it->f04 * it->f68 * lbl_831BF6F0.f28 * b * 0.5f;
            }
            if (f != 0.0f) {
                Out_82605B90 *out = fn_8251E4D0(pool1);

                if (out != 0) {
                    __vector4 force = __vmulfp(it->normal, ReplicatePtr(&f));

                    out->id = it->id;
                    out->f08 = 0;
                    out->pos = it->pos;
                    out->mag = fabsf_i(f);
                    out->force = force;
                }
            }
        }
    }

    if (lbl_831BF6F0.f04 != 0 && (ctx->f48 != 0 || lbl_831BF6F0.f10 != 0)) {
        Item_82605B90 *it = list->begin;
        Item_82605B90 *end = list->end;

        for (; it < end; it++) {
            if (it->f4c != 0.0f || it->f6c != 0.0f) {
                float a = it->f40;
                __vector4 acc = __VMXGetReg(77);
                float b = it->f60;
                bool hasForce = false;

                if (a > 0.0f && it->f4c != 0.0f) {
                    float num = fabsf_i(it->f48) * it->f44 * it->f48 * a * 0.5f;
                    float s = num / it->f4c;

                    if (fabsf_i(s) > kThresh) {
                        __vector4 m = __VMXGetReg(67);
                        __vector4 z = __VMXGetReg(77);
                        __vector4 v = __vsel(it->f50, z, m);
                        __vector4 sv = ReplicatePtr(&s);

                        acc = __vmaddfp(v, sv, acc);
                        hasForce = true;
                    }
                }
                if (b > 0.0f && it->f6c != 0.0f) {
                    float num = fabsf_i(it->f68) * it->f64 * it->f68 * b * 0.5f;
                    float s = num / it->f6c;

                    if (fabsf_i(s) > kThresh) {
                        __vector4 m = __VMXGetReg(67);
                        __vector4 z = __VMXGetReg(77);
                        __vector4 v = __vsel(it->f70, z, m);
                        __vector4 sv = ReplicatePtr(&s);

                        acc = __vmaddfp(v, sv, acc);
                        hasForce = true;
                    }
                }
                if (hasForce) {
                    Out_82605B90 *out = fn_8251E4D0(pool2);

                    if (out != 0) {
                        __vector4 len = Length3(acc);

                        out->id = it->id;
                        out->f08 = 0;
                        out->pos = it->pos;
                        out->force = acc;
                        out->mag = len.vector4_f32[0];
                    }
                }
            }
        }
    }
}
}
