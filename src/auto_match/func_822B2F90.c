// Projects `position` onto the closest quad edge (fn_822B2EA8) and returns the edge index with
// the parameter of the projected point along that edge (0 for a degenerate edge).

#include "xdk/vectorintrinsics.h"

typedef struct Closest_822B2F90 {
    int edge;        /* 0x00 */
    __vector4 point; /* 0x10 */
} Closest_822B2F90;

typedef struct Quad_822B2F90 {
    __vector4 pad0;
    __vector4 corner[4]; /* 0x10 */
} Quad_822B2F90;

typedef struct EdgePoint_822B2F90 {
    int edge; /* 0x0 */
    float t;  /* 0x4 */
} EdgePoint_822B2F90;

extern void fn_822B2EA8(Closest_822B2F90 *out, const Quad_822B2F90 *quad, __vector4 position);

static __forceinline int Vector3Equal(__vector4 a, __vector4 b)
{
    unsigned int cr = 0;

    __vcmpeqfpR(__vpermwi(a, 24), __vpermwi(b, 24), &cr);
    return (cr & 0x80) != 0;
}

EdgePoint_822B2F90 *fn_822B2F90(EdgePoint_822B2F90 *out, const Quad_822B2F90 *quad, __vector4 position)
{
    Closest_822B2F90 closest;
    __vector4 start;
    __vector4 edge;
    __vector4 lengthSq;
    __vector4 along;
    float t;

    fn_822B2EA8(&closest, quad, position);
    start = quad->corner[closest.edge];
    edge = __vsubfp(quad->corner[(closest.edge + 1) % 4], start);
    if (Vector3Equal(edge, __VMXGetReg(77))) {
        t = 0.0f;
    } else {
        lengthSq = __vmsum3fp(edge, edge);
        along = __vmsum3fp(edge, __vsubfp(closest.point, start));
        t = along.vector4_f32[0] / lengthSq.vector4_f32[0];
    }
    out->t = t;
    out->edge = closest.edge;
    return out;
}
