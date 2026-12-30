#include "xdk/vectorintrinsics.h"

typedef struct Edge_823C2BC0 {
    int first, second;
    unsigned char flag;
} Edge_823C2BC0;

typedef struct Body_823C2BC0 {
    int pad;
    __vector4 *points;
} Body_823C2BC0;

typedef struct Self_823C2BC0 {
    char pad[0x1c];
    Body_823C2BC0 *body;
} Self_823C2BC0;

extern const Edge_823C2BC0 lbl_821B5FF8[4];
extern const __vector4 lbl_82196750;
extern __vector4 lbl_8329EA00;

static __forceinline __vector4 Replicate(float f)
{
    return __vspltw(__lvlx(&f, 0), 0);
}

static __forceinline float GetX(__vector4 v)
{
    return v.vector4_f32[0];
}

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    h = __vspltisw(1);
    d = __vmsum3fp(v, v);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    zero = __vspltisw(0);
    mask = __vcmpeqfp(d, zero);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    h = __vspltisw(1);
    d = __vmsum3fp(v, v);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    zero = __vspltisw(0);
    mask = __vcmpeqfp(d, zero);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

int fn_823C2BC0(Self_823C2BC0 *self, float radius, __vector4 *hit, __vector4 *plane, int *flag,
                __vector4 start, __vector4 end)
{
    __vector4 move = __vsubfp(end, start);
    __vector4 *points = self->body->points;
    unsigned int i;
    for (i = 0; i < 4; ++i) {
        __vector4 a = points[lbl_821B5FF8[i].first + 1];
        __vector4 b = points[lbl_821B5FF8[i].second + 1];
        __vector4 edge = __vsubfp(b, a);
        __vector4 mid = __vmaddfp(edge, Replicate(0.5f), a);
        __vector4 n = Normalize3(__vsubfp(points[0], mid));
        __vector4 p = __vsel(n, Replicate(-GetX(__vmsum3fp(mid, n))), lbl_8329EA00);
        __vector4 from = __vsel(start, lbl_82196750, __VMXGetReg(67));
        __vector4 to = __vsel(end, lbl_82196750, __VMXGetReg(67));
        float d0 = GetX(__vmsum4fp(from, p));
        float d1 = GetX(__vmsum4fp(to, p));
        if (d0 > -radius && d1 <= -radius) {
            __vector4 point = __vmaddfp(move, Replicate((-radius - d0) / (d1 - d0)), start);
            __vector4 dir = Normalize3(edge);
            float len = GetX(Length3(edge));
            __vector4 origin = __vmaddfp(dir, Replicate(-radius), a);
            float offset = GetX(__vmsum3fp(dir, __vsubfp(point, origin)));
            if (offset >= 0.0f && offset <= len + radius * 2.0f) {
                *hit = point;
                *plane = p;
                *flag = lbl_821B5FF8[i].flag;
                return 1;
            }
        }
    }
    return 0;
}
