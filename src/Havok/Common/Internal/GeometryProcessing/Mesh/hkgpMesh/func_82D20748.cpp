// Collapse an edge onto its end vertex and stitch together the remaining neighbours.
#include "havok/hkgpMesh.h"

typedef hkgpMesh::Vertex Vertex;
typedef hkgpMesh::Triangle Triangle;

extern "C" {
bool fn_82D1EB20(hkgpMesh *mesh, const hkVector4 &a, const hkVector4 &b, const hkVector4 &c,
                 hkVector4 &plane, bool check);
bool fn_82D1ECE8(hkgpMesh *mesh, Triangle *triangle);
void fn_82D2B688(hkgpMesh::TriangleList *list, Triangle *triangle);
}

struct Edge_82D20748 {
    HK_FORCE_INLINE Edge_82D20748()
    {
    }

    HK_FORCE_INLINE Edge_82D20748(Triangle *triangle, hkUint32 index) : m_triangle(triangle), m_index(index)
    {
    }

    HK_FORCE_INLINE static const Edge_82D20748 &null()
    {
        static const Edge_82D20748 e(HK_NULL, 0);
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

    HK_FORCE_INLINE Edge_82D20748 next() const
    {
        return Edge_82D20748(m_triangle, nextIndex(m_index));
    }

    HK_FORCE_INLINE Edge_82D20748 prev() const
    {
        return Edge_82D20748(m_triangle, m_index == 0 ? 2 : m_index - 1);
    }

    HK_FORCE_INLINE Edge_82D20748 link() const
    {
        hkUlong l = m_triangle->m_links[m_index];
        Edge_82D20748 e;
        e.m_index = l & 3;
        e.m_triangle = reinterpret_cast<Triangle *>(l & ~3);
        return e;
    }

    HK_FORCE_INLINE void bind(const Edge_82D20748 &e) const
    {
        m_triangle->m_links[m_index] = e.uid();
        if (e.isValid()) {
            e.m_triangle->m_links[e.m_index] = uid();
        }
    }

    HK_FORCE_INLINE Vertex *&vertex() const
    {
        return m_triangle->m_vertices[m_index];
    }

    Triangle *m_triangle; // +0x0
    hkUint32 m_index;     // +0x4
};
typedef Edge_82D20748 Edge;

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

static HK_FORCE_INLINE void updatePlane(hkgpMesh *mesh, Triangle *t)
{
    hkVector4 plane;
    if (fn_82D1EB20(mesh, t->m_vertices[0]->m_position, t->m_vertices[1]->m_position,
                    t->m_vertices[2]->m_position, plane, true)) {
        t->m_plane = plane;
    }
}

static HK_FORCE_INLINE void stitch(Edge edge)
{
    Edge a = edge.next().link();
    Edge b = edge.prev().link();
    if (b.isValid()) {
        swap(a, b);
    }
    if (a.isValid()) {
        a.bind(b);
        edge.next().bind(Edge::null());
        edge.prev().bind(Edge::null());
    }
}

extern "C" void fn_82D20748(hkgpMesh *mesh, Edge edge, bool update)
{
    Vertex *end = edge.next().vertex();
    Edge start;
    start.m_triangle = edge.m_triangle;
    start.m_index = edge.m_index;
    Edge current = start;
    do {
        current.vertex() = end;
        if (update) {
            updatePlane(mesh, current.m_triangle);
        }
        current = current.prev().link();
    } while (current.isValid() && current.uid() != edge.uid());
    if (!current.isValid()) {
        current = edge.link().next();
        while (current.isValid()) {
            current.vertex() = end;
            if (update) {
                fn_82D1ECE8(mesh, current.m_triangle);
            }
            current = current.link().next();
        }
    }
    Edge opposite = edge.link();
    if (opposite.isValid()) {
        stitch(opposite);
        if (opposite.link().isValid()) {
            opposite.link().m_triangle->m_links[opposite.link().m_index] = 0;
        }
        opposite.m_triangle->m_links[opposite.m_index] = 0;
        releaseTriangle(mesh, opposite.m_triangle);
    }
    stitch(edge);
    releaseTriangle(mesh, edge.m_triangle);
}
