// Advances an edge of an hkgpConvexHullImpl triangle to the next edge that is listed once: an edge whose
// start vertex is not after its end vertex (by their integer coordinates), or a boundary edge (no link).
// The edges of a triangle are walked in order, then the next triangle's; the edge's triangle is 0 at the end.
#include "havok/hkgpConvexHullImpl.h"

struct Vertex_82D11638 {
    hkUint8 m_unknown0[0x20];
    int m_x[3]; // +0x20: the integer coordinates
};

struct Triangle_82D11638 {
    Triangle_82D11638 *m_next;      // +0x0
    Triangle_82D11638 *m_prev;      // +0x4
    Vertex_82D11638 *m_vertices[3]; // +0x8
    hkUlong m_links[3];             // +0x14: the neighbour triangle | its edge index
};

struct Edge_82D11638 {
    HK_FORCE_INLINE Edge_82D11638()
    {
    }

    HK_FORCE_INLINE Edge_82D11638(Triangle_82D11638 *triangle, int index)
        : m_triangle(triangle), m_index(index)
    {
    }

    HK_FORCE_INLINE static int nextIndex(int i)
    {
        return i != 2 ? i + 1 : 0;
    }

    HK_FORCE_INLINE Edge_82D11638 next() const
    {
        return Edge_82D11638(m_triangle, nextIndex(m_index));
    }

    HK_FORCE_INLINE Vertex_82D11638 *start() const
    {
        return m_triangle->m_vertices[m_index];
    }

    HK_FORCE_INLINE Vertex_82D11638 *end() const
    {
        return m_triangle->m_vertices[nextIndex(m_index)];
    }

    // The test is a signed compare (cmpwi) of the pointer: an hkBool32 of its bits.
    HK_FORCE_INLINE hkBool32 isValid() const
    {
        return hkBool32(hkUlong(m_triangle));
    }

    HK_FORCE_INLINE bool isNaked() const
    {
        return (m_triangle->m_links[m_index] & ~3) == 0;
    }

    Triangle_82D11638 *m_triangle; // +0x0
    int m_index;                   // +0x4
};

static HK_FORCE_INLINE bool lessEqual(const Vertex_82D11638 *a, const Vertex_82D11638 *b)
{
    for (int i = 0; i < 3; i++) {
        if (a->m_x[i] < b->m_x[i]) {
            return true;
        }
        if (a->m_x[i] > b->m_x[i]) {
            return false;
        }
    }
    return true;
}

static HK_FORCE_INLINE bool isListed(const Edge_82D11638 &e)
{
    return lessEqual(e.start(), e.end()) || e.isNaked();
}

extern "C" void fn_82D11638(Edge_82D11638 *e)
{
    while (e->isValid()) {
        do {
            *e = e->next();
        } while (e->m_index != 0 && !isListed(*e));
        if (e->m_index != 0 && isListed(*e)) {
            return;
        }
        *e = Edge_82D11638(e->m_triangle->m_next, 0);
        if (e->isValid() && isListed(*e)) {
            return;
        }
    }
}
