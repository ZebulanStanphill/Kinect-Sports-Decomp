// Havok: for the triangle edge selected by the byte at +2, calls fn_830A5D78 twice with (edge plane, two
// vertices): once as (plane, prev, next), then as (plane, -next, prev). The vertices are found through
// lbl_82187DE0, the byte offsets of the next and the previous vertex of each edge.
#include "havok/hkBase.h"
#include "havok/hkVector4.h"

extern "C" const hkUint8 lbl_82187DE0[12];

struct Edge_8309F3B8 {
    hkVector4 m_plane; // +0x0
    hkVector4 m_a;     // +0x10
    hkVector4 m_b;     // +0x20
};

struct Owner_8309F3B8 {
    hkUint8 pad00[2];
    hkUint8 m_edge; // +0x2
};

extern "C" void fn_830A5D78(const Edge_8309F3B8 *edge, void *a, void *b);

static HK_FORCE_INLINE const hkVector4 &vertexAt(const hkVector4 *vertices, int offset)
{
    return *(const hkVector4 *)((const char *)vertices + offset);
}

extern "C" void fn_8309F3B8(const Owner_8309F3B8 *self, void *a, const hkVector4 *planes,
                            const hkVector4 *vertices, void *b)
{
    int edge = self->m_edge;
    int next = lbl_82187DE0[edge + 1];
    int prev = lbl_82187DE0[edge + 2];
    Edge_8309F3B8 e;
    e.m_plane = planes[edge];
    e.m_b = vertexAt(vertices, next);
    e.m_a = vertexAt(vertices, prev);
    fn_830A5D78(&e, a, b);
    e.m_b = vertexAt(vertices, prev);
    e.m_a.setNeg4(vertexAt(vertices, next));
    fn_830A5D78(&e, a, b);
}
