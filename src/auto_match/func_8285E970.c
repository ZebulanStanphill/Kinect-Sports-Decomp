#include "xdk/vectorintrinsics.h"

typedef struct Matrix_8285E970 {
    __vector4 r[4];
} Matrix_8285E970;

typedef struct Vertex_8285E970 {
    float x;
    float y;
    float z;
    float w;
} Vertex_8285E970;

extern void fn_82810328(const Vertex_8285E970 *a, const Vertex_8285E970 *b, Vertex_8285E970 *out);
extern int fn_8280A5E8(float value);
extern float fn_8280A5D8(float value);

static __forceinline Matrix_8285E970 Transpose(const Matrix_8285E970 *m)
{
    Matrix_8285E970 p, mt;

    p.r[0] = __vmrghw(m->r[0], m->r[2]);
    p.r[1] = __vmrghw(m->r[1], m->r[3]);
    p.r[2] = __vmrglw(m->r[0], m->r[2]);
    p.r[3] = __vmrglw(m->r[1], m->r[3]);
    mt.r[0] = __vmrghw(p.r[0], p.r[1]);
    mt.r[1] = __vmrglw(p.r[0], p.r[1]);
    mt.r[2] = __vmrghw(p.r[2], p.r[3]);
    mt.r[3] = __vmrglw(p.r[2], p.r[3]);
    return mt;
}

static __forceinline void Intersect(const Vertex_8285E970 *from, const Vertex_8285E970 *to, float plane,
                                    Vertex_8285E970 *dst, int *count, Vertex_8285E970 *delta)
{
    float t;

    fn_82810328(to, from, delta);
    if (fn_8280A5E8(delta->z) == 0) {
        t = fn_8280A5D8(delta->z) * (plane - from->z);
        (*count)++;
        dst->x = delta->x * t + from->x;
        dst->y = delta->y * t + from->y;
        dst->z = plane;
        dst->w = 1.0f;
    }
}

static __forceinline void SetVertex(Vertex_8285E970 *dst, float x, float y, float z, float w)
{
    dst->x = x;
    dst->y = y;
    dst->z = z;
    dst->w = w;
}

void fn_8285E970(const Matrix_8285E970 *m, int unused, const __vector4 *in, int count, Vertex_8285E970 *xf,
                 Vertex_8285E970 *out, int *outCount, float nearZ)
{
    Matrix_8285E970 t;
    __vector4 v;
    float plane;
    int i;
    int n;
    const __vector4 *src;
    int next;
    unsigned char prevInside;
    unsigned char curInside;
    Vertex_8285E970 *prev;
    Vertex_8285E970 *cur;
    Vertex_8285E970 *dst;
    Vertex_8285E970 delta;

    plane = -nearZ;
    prevInside = 0;
    if (count > 0) {
        t = Transpose(m);
        src = in;
        dst = xf;
        n = count;
        do {
            v = *src++;
            *(__vector4 *)dst = __vmrghw(__vmrghw(__vmsum4fp(v, t.r[0]), __vmsum4fp(v, t.r[2])),
                                         __vmrghw(__vmsum4fp(v, t.r[1]), __vmsum4fp(v, t.r[3])));
            dst++;
        } while (--n);
    }
    if (count != 0) {
        prevInside = 1;
        if (xf[0].z > plane)
            prevInside = 0;
    }
    *outCount = 0;
    prev = xf;
    for (i = 0; i < count; i = next) {
        next = i + 1;
        dst = &out[*outCount];
        cur = &xf[next % count];
        curInside = 1;
        if (cur->z > plane)
            curInside = 0;
        if (prevInside && curInside) {
            (*outCount)++;
            SetVertex(dst, cur->x, cur->y, cur->z, cur->w);
        } else if (prevInside && !curInside) {
            Intersect(prev, cur, plane, dst, outCount, &delta);
        } else if (!prevInside && curInside) {
            Intersect(cur, prev, plane, dst, outCount, &delta);
            SetVertex(&out[(*outCount)++], cur->x, cur->y, cur->z, cur->w);
        }
        prevInside = curInside;
        prev++;
    }
}
