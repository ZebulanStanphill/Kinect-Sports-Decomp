// Split a boundary or interior edge, rebind the affected sides and optionally update the planes.
#include "havok/hkgpMesh.h"

typedef hkgpMesh::Vertex Vertex;
typedef hkgpMesh::Triangle Triangle;

extern "C" {
Vertex *fn_82D2D320(hkgpMesh::VertexList *list, const Vertex *source);
Triangle *fn_82D2D400(hkgpMesh::TriangleList *list, const Triangle *source);
bool fn_82D1ECE8(hkgpMesh *mesh, Triangle *triangle);
extern const hkVector4 lbl_8323B1A0;
}

struct Edge_82D24EC0 {
    HK_FORCE_INLINE Edge_82D24EC0()
    {
    }

    HK_FORCE_INLINE Edge_82D24EC0(Triangle *triangle, hkUint32 index) : m_triangle(triangle), m_index(index)
    {
    }

    HK_FORCE_INLINE static const Edge_82D24EC0 &null()
    {
        static const Edge_82D24EC0 e(HK_NULL, 0);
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
        return (i + 1) & (i == 2 ? 0 : -1);
    }

    HK_FORCE_INLINE Edge_82D24EC0 next() const
    {
        return Edge_82D24EC0(m_triangle, nextIndex(m_index));
    }

    HK_FORCE_INLINE Edge_82D24EC0 prev() const
    {
        return Edge_82D24EC0(m_triangle, m_index == 0 ? 2 : m_index - 1);
    }

    HK_FORCE_INLINE Edge_82D24EC0 link() const
    {
        hkUlong l = m_triangle->m_links[m_index];
        Edge_82D24EC0 e;
        e.m_index = l & 3;
        e.m_triangle = reinterpret_cast<Triangle *>(l & ~3);
        return e;
    }

    HK_FORCE_INLINE void bind(const Edge_82D24EC0 &e) const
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
typedef Edge_82D24EC0 Edge;

static HK_FORCE_INLINE void setVertices(Triangle *t, Vertex *a, Edge b, Edge c)
{
    t->m_vertices[0] = a;
    t->m_vertices[1] = b.vertex();
    t->m_vertices[2] = c.vertex();
}

extern "C" Edge fn_82D24EC0(hkgpMesh *mesh, Edge a, const hkVector4 &position, bool update)
{
    Vertex initial;
    int *indices = reinterpret_cast<int *>(initial.m_unknown40);
    indices[0] = -1;
    indices[1] = -1;
    Vertex *v = fn_82D2D320(&mesh->m_vertices, &initial);
    *reinterpret_cast<hkVector4 *>(reinterpret_cast<char *>(v) + 0x30) = lbl_8323B1A0;
    v->m_position = position;
    if (!a.link().isValid()) {
        Triangle *t = fn_82D2D400(&mesh->m_triangles, a.m_triangle);
        setVertices(t, v, a.prev(), a);
        a.vertex() = v;
        Edge(t, 1).bind(a.prev().link());
        Edge(t, 0).bind(a.prev());
        Edge(t, 2).bind(Edge::null());
        if (update) {
            fn_82D1ECE8(mesh, t);
            fn_82D1ECE8(mesh, a.m_triangle);
        }
    } else {
        Edge b = a.link();
        Triangle *t = fn_82D2D400(&mesh->m_triangles, a.m_triangle);
        Triangle *u = fn_82D2D400(&mesh->m_triangles, b.m_triangle);
        setVertices(t, v, a.prev(), b.next());
        setVertices(u, v, b.prev(), a.next());
        a.vertex() = v;
        b.vertex() = v;
        Edge(t, 1).bind(a.prev().link());
        Edge(u, 1).bind(b.prev().link());
        Edge(t, 0).bind(a.prev());
        Edge(u, 0).bind(b.prev());
        Edge(t, 2).bind(b);
        Edge(u, 2).bind(a);
        if (update) {
            fn_82D1ECE8(mesh, t);
            fn_82D1ECE8(mesh, u);
            fn_82D1ECE8(mesh, a.m_triangle);
            fn_82D1ECE8(mesh, b.m_triangle);
        }
    }
    return a.prev();
}
