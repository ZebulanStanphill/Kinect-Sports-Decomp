// hkgpMesh: removes two triangles that face each other across the edges a and b (b is a's opposite edge).
// Going round the three sides (a forwards, b backwards), the neighbours of each pair of sides are bound to
// each other unless the two sides are already linked to each other, and the sides are unlinked; then both
// triangles are taken off the triangle list and returned to its pool.
#include "havok/hkgpMesh.h"

typedef hkgpMesh::Triangle Triangle;

extern "C" {
// The triangle pool allocator's release (hkGeometryProcessing::PoolAllocator<Triangle, 32>).
void fn_82D2B688(hkgpMesh::TriangleList *list, Triangle *triangle);
}

// An edge as a triangle and the index of its side (Havok's hkgpAbstractMesh edge).
struct Edge_82D21070 {
    HK_FORCE_INLINE Edge_82D21070()
    {
    }

    HK_FORCE_INLINE Edge_82D21070(Triangle *triangle, hkUint32 index) : m_triangle(triangle), m_index(index)
    {
    }

    HK_FORCE_INLINE static const Edge_82D21070 &null()
    {
        static const Edge_82D21070 e(HK_NULL, 0);
        return e;
    }

    HK_FORCE_INLINE bool isValid() const
    {
        return m_triangle != HK_NULL;
    }

    HK_FORCE_INLINE hkUlong uid() const
    {
        return reinterpret_cast<hkUlong>(m_triangle) + m_index;
    }

    HK_FORCE_INLINE static int nextIndex(int i)
    {
        return i == 2 ? 0 : i + 1;
    }

    HK_FORCE_INLINE Edge_82D21070 next() const
    {
        return Edge_82D21070(m_triangle, nextIndex(m_index));
    }

    HK_FORCE_INLINE Edge_82D21070 prev() const
    {
        return Edge_82D21070(m_triangle, m_index == 0 ? 2 : m_index - 1);
    }

    HK_FORCE_INLINE Edge_82D21070 link() const
    {
        hkUlong l = m_triangle->m_links[m_index];
        Edge_82D21070 e;
        e.m_index = l & 3;
        e.m_triangle = reinterpret_cast<Triangle *>(l & ~3);
        return e;
    }

    HK_FORCE_INLINE void bind(const Edge_82D21070 &e) const
    {
        m_triangle->m_links[m_index] = e.uid();
        if (e.isValid()) {
            e.m_triangle->m_links[e.m_index] = uid();
        }
    }

    Triangle *m_triangle; // +0x0
    hkUint32 m_index;     // +0x4
};
typedef Edge_82D21070 Edge;

template <typename T>
static HK_FORCE_INLINE void swap(T &a, T &b)
{
    T t(a);
    a = b;
    b = t;
}

static HK_FORCE_INLINE void releaseTriangle(hkgpMesh *mesh, Triangle *triangle)
{
    hkgpMesh::TriangleList &triangles = mesh->m_triangles;
    Triangle *next = triangle->m_next;
    Triangle *prev = triangle->m_prev;
    if (next) {
        next->m_prev = prev;
    }
    if (prev) {
        prev->m_next = next;
    } else {
        triangles.m_used = next;
    }
    triangles.m_numUsed--;
    fn_82D2B688(&triangles, triangle);
}

extern "C" bool fn_82D21070(hkgpMesh *mesh, Edge a, Edge b)
{
    for (int i = 0; i < 3; ++i) {
        if (a.m_triangle != b.link().m_triangle) {
            Edge la = a.link();
            Edge lb = b.link();
            if (lb.isValid()) {
                swap(la, lb);
            }
            if (la.isValid()) {
                la.bind(lb);
            }
        }
        b.bind(Edge::null());
        a.bind(Edge::null());
        a = a.next();
        b = b.prev();
    }
    releaseTriangle(mesh, a.m_triangle);
    releaseTriangle(mesh, b.m_triangle);
    return true;
}
