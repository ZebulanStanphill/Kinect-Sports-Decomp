// Flips an edge of a triangle mesh (hkgpAbstractMesh's triangle layout: three vertices at +0x8 and three
// links at +0x14, each the neighbouring triangle's address with the index of its side in the low two bits):
// the two triangles on either side of the edge get the other diagonal of their quad and their outer links
// are bound again. Returns the flipped edge, or the null edge (a function-local static) when the edge has
// no neighbour. The first argument (the mesh) is not used.
#include "havok/hkBase.h"

struct Vertex_82D1FD80;

struct Triangle_82D1FD80 {
    Triangle_82D1FD80 *m_next;      // +0x0
    Triangle_82D1FD80 *m_prev;      // +0x4
    Vertex_82D1FD80 *m_vertices[3]; // +0x8
    hkUlong m_links[3];             // +0x14
};

struct Edge_82D1FD80 {
    HK_FORCE_INLINE Edge_82D1FD80()
    {
    }

    HK_FORCE_INLINE Edge_82D1FD80(Triangle_82D1FD80 *triangle, unsigned int index)
        : m_triangle(triangle), m_index(index)
    {
    }

    HK_FORCE_INLINE static const Edge_82D1FD80 &null()
    {
        static const Edge_82D1FD80 e(HK_NULL, 0);
        return e;
    }

    HK_FORCE_INLINE bool isValid() const
    {
        return m_triangle != HK_NULL;
    }

    HK_FORCE_INLINE static unsigned int nextIndex(unsigned int i)
    {
        return i != 2 ? i + 1 : 0;
    }

    HK_FORCE_INLINE static unsigned int prevIndex(unsigned int i)
    {
        return i == 0 ? 2 : i - 1;
    }

    HK_FORCE_INLINE Edge_82D1FD80 next() const
    {
        return Edge_82D1FD80(m_triangle, nextIndex(m_index));
    }

    HK_FORCE_INLINE Edge_82D1FD80 prev() const
    {
        return Edge_82D1FD80(m_triangle, prevIndex(m_index));
    }

    HK_FORCE_INLINE Edge_82D1FD80 link() const
    {
        hkUlong l = m_triangle->m_links[m_index];
        Edge_82D1FD80 e;
        e.m_index = l & 3;
        e.m_triangle = reinterpret_cast<Triangle_82D1FD80 *>(l & ~hkUlong(3));
        return e;
    }

    HK_FORCE_INLINE Vertex_82D1FD80 *&start() const
    {
        return m_triangle->m_vertices[m_index];
    }

    HK_FORCE_INLINE void setLink(const Edge_82D1FD80 &e) const
    {
        m_triangle->m_links[m_index] = reinterpret_cast<hkUlong>(e.m_triangle) + e.m_index;
    }

    HK_FORCE_INLINE void bind(const Edge_82D1FD80 &e) const
    {
        setLink(e);
        if (e.isValid()) {
            e.setLink(*this);
        }
    }

    Triangle_82D1FD80 *m_triangle; // +0x0
    unsigned int m_index;          // +0x4
};

extern "C" Edge_82D1FD80 fn_82D1FD80(void *mesh, Edge_82D1FD80 e)
{
    Edge_82D1FD80 l = e.link();
    if (l.isValid()) {
        Edge_82D1FD80 a = e.next().link();
        Edge_82D1FD80 b = e.prev().link();
        Edge_82D1FD80 c = l.next().link();
        Edge_82D1FD80 d = l.prev().link();
        e.start() = l.prev().start();
        l.start() = e.prev().start();
        e.prev().bind(l.prev());
        e.next().bind(a);
        e.bind(d);
        l.next().bind(c);
        l.bind(b);
        return e.prev();
    }
    return Edge_82D1FD80::null();
}
