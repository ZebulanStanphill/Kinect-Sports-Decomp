// Copy the mesh, remapping vertex pointers and joining edges as their neighbours are copied.
#include "havok/hkgpMesh.h"
#include "havok/hkMap.h"

typedef hkgpMesh::Vertex Vertex;
typedef hkgpMesh::Triangle Triangle;
typedef hkMap<hkUlong, hkUlong> Map;

extern "C" {
void fn_82CEA160(Map *map, hkMemoryAllocator &alloc, hkUlong key, hkUlong value);
hkUlong fn_82CEA280(const Map *map, hkUlong key, hkUlong fallback);
void fn_82CEAAA0(Map *map, hkUlong key);
Vertex *fn_82D2D320(hkgpMesh::VertexList *list, const Vertex *source);
Triangle *fn_82D2D400(hkgpMesh::TriangleList *list, const Triangle *source);
}

struct Edge_82D28488 {
    HK_FORCE_INLINE Edge_82D28488()
    {
    }

    HK_FORCE_INLINE Edge_82D28488(Triangle *triangle, hkUint32 index) : m_triangle(triangle), m_index(index)
    {
    }

    HK_FORCE_INLINE static const Edge_82D28488 &null()
    {
        static const Edge_82D28488 e(HK_NULL, 0);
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

    HK_FORCE_INLINE Edge_82D28488 next() const
    {
        return Edge_82D28488(m_triangle, nextIndex(m_index));
    }

    HK_FORCE_INLINE Edge_82D28488 prev() const
    {
        return Edge_82D28488(m_triangle, m_index == 0 ? 2 : m_index - 1);
    }

    HK_FORCE_INLINE Edge_82D28488 link() const
    {
        hkUlong l = m_triangle->m_links[m_index];
        Edge_82D28488 e;
        e.m_index = l & 3;
        e.m_triangle = reinterpret_cast<Triangle *>(l & ~3);
        return e;
    }

    HK_FORCE_INLINE void bind(const Edge_82D28488 &e) const
    {
        m_triangle->m_links[m_index] = e.uid();
        if (e.isValid()) {
            e.m_triangle->m_links[e.m_index] = uid();
        }
    }

    Triangle *m_triangle; // +0x0
    hkUint32 m_index;     // +0x4
};
typedef Edge_82D28488 Edge;

extern "C" hkgpMesh *fn_82D28488(const hkgpMesh *source)
{
    hkgpMesh *mesh = new hkgpMesh;
    Map vertices;
    mesh->m_convexOverlap = source->m_convexOverlap;
    for (Vertex *v = source->m_vertices.m_used; v; v = v->m_next) {
        Vertex *copy = fn_82D2D320(&mesh->m_vertices, v);
        fn_82CEA160(&vertices, hkContainerHeapAllocator::get(&vertices), hkUlong(v), hkUlong(copy));
    }
    Map edges;
    for (Triangle *t = source->m_triangles.m_used; t; t = t->m_next) {
        Triangle *copy = fn_82D2D400(&mesh->m_triangles, t);
        for (int i = 0; i < 3; ++i) {
            hkUlong id = fn_82CEA280(&vertices, hkUlong(t->m_vertices[i]), 0);
            copy->m_vertices[i] = reinterpret_cast<Vertex *>(id);
        }
        for (int i = 0; i < 3; ++i) {
            Edge src(t, i);
            Edge dst(copy, i);
            if (!src.link().isValid()) {
                dst.bind(Edge::null());
            } else {
                hkUlong id = fn_82CEA280(&edges, src.link().uid(), 0);
                Edge match(reinterpret_cast<Triangle *>(id & ~3), id & 3);
                if (match.isValid()) {
                    dst.bind(match);
                    fn_82CEAAA0(&edges, src.uid());
                } else {
                    fn_82CEA160(&edges, hkContainerHeapAllocator::get(&edges), src.uid(), dst.uid());
                }
            }
        }
    }
    return mesh;
}
