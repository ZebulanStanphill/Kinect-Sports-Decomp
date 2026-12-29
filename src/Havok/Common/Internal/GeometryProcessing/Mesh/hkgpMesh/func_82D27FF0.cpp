// Build one mesh per connected part, retaining only links within that part.
#include "havok/hkgpMesh.h"
#include "havok/hkMap.h"

typedef hkgpMesh::Vertex Vertex;
typedef hkgpMesh::Triangle Triangle;
typedef hkMap<hkUlong, hkUlong> Map;

extern "C" {
void fn_82CEA160(Map *map, hkMemoryAllocator &alloc, hkUlong key, hkUlong value);
hkUlong fn_82CEA280(const Map *map, hkUlong key, hkUlong fallback);
int fn_82D21590(hkgpMesh *mesh);
void fn_82D23B88(hkgpMesh *mesh, const hkReal *tolerances);
void fn_82CEAAA0(Map *map, hkUlong key);
Vertex *fn_82D2D320(hkgpMesh::VertexList *list, const Vertex *source);
Triangle *fn_82D2D400(hkgpMesh::TriangleList *list, const Triangle *source);
}

struct Edge_82D27FF0 {
    HK_FORCE_INLINE Edge_82D27FF0()
    {
    }

    HK_FORCE_INLINE Edge_82D27FF0(Triangle *triangle, hkUint32 index) : m_triangle(triangle), m_index(index)
    {
    }

    HK_FORCE_INLINE bool isValid() const
    {
        return m_triangle != HK_NULL;
    }

    HK_FORCE_INLINE hkUlong uid() const
    {
        return reinterpret_cast<hkUlong>(m_triangle) + m_index;
    }

    HK_FORCE_INLINE Edge_82D27FF0 link() const
    {
        hkUlong l = m_triangle->m_links[m_index];
        Edge_82D27FF0 e;
        e.m_index = l & 3;
        e.m_triangle = reinterpret_cast<Triangle *>(l & ~3);
        return e;
    }

    HK_FORCE_INLINE void bind(const Edge_82D27FF0 &e) const
    {
        m_triangle->m_links[m_index] = e.uid();
        if (e.isValid()) {
            e.m_triangle->m_links[e.m_index] = uid();
        }
    }

    Triangle *m_triangle; // +0x0
    hkUint32 m_index;     // +0x4
};
typedef Edge_82D27FF0 Edge;

struct VertexMap : Map {
    HK_DECLARE_NONVIRTUAL_CLASS_ALLOCATOR(HK_MEMORY_CLASS_UTILITIES, VertexMap);
};

static HK_FORCE_INLINE int part(const Triangle *t)
{
    return *reinterpret_cast<const int *>(reinterpret_cast<const char *>(t) + 0x30);
}

template <class T>
static HK_FORCE_INLINE T *expandBy(hkArray<T> &a, int n)
{
    hkMemoryAllocator &alloc = hkContainerHeapAllocator::get(&a);
    int oldSize = a.getSize();
    a._reserve(alloc, oldSize + n);
    a.m_size += n;
    return a.begin() + oldSize;
}

extern "C" int fn_82D27FF0(hkgpMesh *mesh, hkArray<hkgpMesh *> &out, bool rebuild, bool buildHull)
{
    int last = -1;
    for (Triangle *t = mesh->m_triangles.m_used; t; t = t->m_next) {
        if (part(t) > last) {
            last = part(t);
        }
    }
    int count = last + 1;
    if (count == 0) {
        return 0;
    }
    hkArray<VertexMap *> maps;
    Map edges;
    hkgpMesh **parts = expandBy(out, count);
    int numTriangles = mesh->m_triangles.m_numUsed;
    edges.reserve(hkContainerHeapAllocator::get(&edges), numTriangles * 3);
    maps.setSize(count);
    for (int i = 0; i < count; ++i) {
        parts[i] = HK_NULL;
        maps[i] = new VertexMap;
    }
    for (Triangle *t = mesh->m_triangles.m_used; t; t = t->m_next) {
        if (part(t) == -1) {
            continue;
        }
        hkgpMesh *&target = parts[part(t)];
        if (!target) {
            target = new hkgpMesh;
            target->m_convexOverlap = mesh->m_convexOverlap;
        }
        VertexMap *vertices = maps[part(t)];
        Triangle *copy = fn_82D2D400(&target->m_triangles, t);
        for (int i = 0; i < 3; ++i) {
            Vertex *v = t->m_vertices[i];
            Vertex *duplicate = reinterpret_cast<Vertex *>(fn_82CEA280(vertices, hkUlong(v), 0));
            if (!duplicate) {
                duplicate = fn_82D2D320(&target->m_vertices, v);
                fn_82CEA160(vertices, hkContainerHeapAllocator::get(vertices), hkUlong(v),
                            hkUlong(duplicate));
            }
            copy->m_vertices[i] = duplicate;
            copy->m_links[i] = 0;
        }
        for (int i = 0; i < 3; ++i) {
            Edge src(t, i);
            Edge dst(copy, i);
            Edge link = src.link();
            if (link.isValid() && part(link.m_triangle) == part(t)) {
                hkUlong id = fn_82CEA280(&edges, link.uid(), 0);
                Edge match(reinterpret_cast<Triangle *>(id & ~3), id & 3);
                if (match.isValid()) {
                    dst.bind(match);
                    fn_82CEAAA0(&edges, link.uid());
                } else {
                    fn_82CEA160(&edges, hkContainerHeapAllocator::get(&edges), src.uid(), dst.uid());
                    copy->m_links[i] = link.uid();
                }
            }
        }
    }
    for (int i = 0; i < count; ++i) {
        delete maps[i];
        if (rebuild) {
            hkReal tolerances[2] = {0.9999f, 1e-4f};
            fn_82D23B88(parts[i], tolerances);
        }
        if (buildHull) {
            fn_82D21590(parts[i]);
        }
    }
    // Two additional heap lookups survive cleanup. Their results are discarded.
    hkContainerHeapAllocator::get(&edges);
    hkContainerHeapAllocator::get(&maps);
    return count;
}
