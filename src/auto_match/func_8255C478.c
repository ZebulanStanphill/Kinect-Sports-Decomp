#include "xdk/vectorintrinsics.h"

extern float __fsqrts(float);

typedef struct VertList_8255C478 {
    unsigned int pad00;
    __vector4 *begin; /* 0x04 */
    __vector4 *end;   /* 0x08 */
} VertList_8255C478;

typedef struct Edge_8255C478 {
    float x;         /* 0x00 */
    float y;         /* 0x04 */
    float z;         /* 0x08 */
    float slope;     /* 0x0c */
    float intercept; /* 0x10 */
} Edge_8255C478;

typedef struct PolyVol_8255C478 {
    unsigned char pad00[0x20];
    __vector4 center;          /* 0x20 */
    unsigned char edges[0x14]; /* 0x30 */
    float minY;                /* 0x44 */
    float maxY;                /* 0x48 */
    float radius;              /* 0x4c */
} PolyVol_8255C478;

extern PolyVol_8255C478 *fn_8255CB48(void *, int, int, int, int, int, int, unsigned char, unsigned char, int,
                                     int, int);
extern void fn_8251E370(void *, int, int);
extern Edge_8255C478 *fn_8251E4D0(void *);

static __forceinline __vector4 SplatVal(float f)
{
    return __vspltw(__lvlx(&f, 0), 0);
}

static __forceinline void StoreFloat3(Edge_8255C478 *dst, __vector4 v)
{
    __stvewx(__vspltw(v, 0), dst, 0);
    __stvewx(__vspltw(v, 1), dst, 4);
    __stvewx(__vspltw(v, 2), dst, 8);
}

static __forceinline float LenSq3(__vector4 v)
{
    __vector4 d = __vmsum3fp(v, v);
    return d.vector4_f32[0];
}

void fn_8255C478(void *a1, int a2, int a3, int a4, VertList_8255C478 *verts, float height, int a7, int a8,
                 unsigned char a9, unsigned char a10, int a11, int a12, int a13)
{
    float count = 0.0f;
    float maxDistSq = 0.0f;
    Edge_8255C478 *prev = 0;
    PolyVol_8255C478 *obj = fn_8255CB48(a1, 2, a2, a3, a4, a7, a8, a9, a10, a11, a12, a13);
    __vector4 *p = verts->begin;
    __vector4 *end = verts->end;
    __vector4 sum = __VMXGetReg(77);
    __vector4 center;
    float invCount;
    float centerY;

    while (p < end) {
        sum = __vaddfp(sum, *p);
        p++;
        count = count + 1.0f;
    }

    invCount = 1.0f / count;
    center = __vmulfp(sum, SplatVal(invCount));
    centerY = center.vector4_f32[1];
    obj->maxY = centerY;
    obj->minY = centerY;
    fn_8251E370(obj->edges, 0x14, (int)count);

    p = verts->begin;
    end = verts->end;
    if (p < end) {
        Edge_8255C478 *e;
        do {
            __vector4 v;
            float distSq;

            e = fn_8251E4D0(obj->edges);
            StoreFloat3(e, *p);
            if (prev != 0) {
                float px = ((float *)p)[0];
                float dx = px - prev->x;
                if (dx != 0.0f) {
                    prev->slope = (((float *)p)[2] - prev->z) / dx;
                } else {
                    prev->slope = 0.0f;
                }
                {
                    float s = prev->slope;
                    prev->intercept = prev->z - s * prev->x;
                }
            }
            v = *p;
            prev = e;
            distSq = LenSq3(__vsubfp(v, center));
            if (distSq > maxDistSq) {
                maxDistSq = distSq;
            }
            {
                __vector4 vTop = v;
                vTop.vector4_f32[1] += height;
                distSq = LenSq3(__vsubfp(vTop, center));
                if (distSq > maxDistSq) {
                    maxDistSq = distSq;
                }
            }
            if (((float *)p)[1] < obj->minY) {
                obj->minY = ((float *)p)[1];
            }
            if (((float *)p)[1] > obj->maxY) {
                obj->maxY = ((float *)p)[1];
            }
            p++;
        } while (p < end);

        if (e != 0) {
            float *first = (float *)verts->begin;
            float x = e->x;
            float dx = first[0] - x;
            if (dx != 0.0f) {
                e->slope = (first[2] - e->z) / dx;
            } else {
                e->slope = 0.0f;
            }
            e->intercept = e->z - e->slope * x;
        }
    }

    obj->radius = __fsqrts(maxDistSq);
    obj->center = center;
    obj->maxY += height;
}
