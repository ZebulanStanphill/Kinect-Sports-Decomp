// hkgpTriangulatorType<...>::reset (Common/Internal/GeometryProcessing/Triangulator/hkgpTriangulator.inl):
// empties the mesh, the grid of roots, the edge data policy and the edge data pools and, when asked, builds
// the two triangles that cover the domain (0, 0)..(0x7FFF, 0x7FFF).
#include "havok/hkMemoryRouter.h"
#include "havok/hkgpTriangulator.h"

typedef hkgpTriangulator::Vertex Vertex;
typedef hkgpTriangulator::Triangle Triangle;

extern "C" {
// The lists' append: copy the given item into a new item at the front of the list.
Vertex *fn_82D2D830(hkgpTriangulator::Mesh::VertexList *list, const Vertex *item);
Triangle *fn_82D2D908(hkgpTriangulator::Mesh::TriangleList *list, const Triangle *item);
// The edge data policy's scalar deleting destructor; the flag 0 leaves the memory to the caller.
void fn_82D2E8C0(void *policy, unsigned int flags);
}

struct VertexBits_82D30C78 {
    Vertex *m_next;
    Vertex *m_prev;
    int m_x;
    int m_y;
    hkUint32 m_flag : 1;
    hkUint32 m_data : 31;
};

static HK_FORCE_INLINE Vertex *newVertex(hkgpTriangulator *self, int x, int y)
{
    Vertex proto;
    Vertex *v = fn_82D2D830(&self->m_mesh.m_vertices, &proto);
    v->m_x = x;
    v->m_y = y;
    ((VertexBits_82D30C78 *)v)->m_flag = 0;
    ((VertexBits_82D30C78 *)v)->m_data = 0x7fffffff;
    return v;
}

static HK_FORCE_INLINE Triangle *newTriangle(hkgpTriangulator *self, Vertex *a, Vertex *b, Vertex *c)
{
    Triangle proto;
    Triangle *t = fn_82D2D908(&self->m_mesh.m_triangles, &proto);
    t->m_flags = 0;
    t->m_vertices[0] = a;
    t->m_vertices[1] = b;
    t->m_vertices[2] = c;
    t->m_data = 0;
    const int x = (t->m_vertices[0]->m_x + t->m_vertices[1]->m_x + t->m_vertices[2]->m_x) / 3;
    const int y = (t->m_vertices[0]->m_y + t->m_vertices[1]->m_y + t->m_vertices[2]->m_y) / 3;
    self->m_roots[y >> 11][x >> 11] = t;
    t->m_flags |= 0x1000;
    return t;
}

extern "C" void fn_82D30C78(void *triangulator, bool createDomainTriangulation)
{
    hkgpTriangulator *self = (hkgpTriangulator *)triangulator;
    hkgpTriangulator::Mesh &mesh = self->m_mesh;
    mesh.m_vertices.reset();
    mesh.m_triangles.reset();
    Triangle **roots = &self->m_roots[0][0];
    for (int i = 0; i < 16 * 16; i++) {
        roots[i] = HK_NULL;
    }
    if (self->m_edgeDataPolicy != HK_NULL) {
        hkMemoryAllocator &heap = hkMemoryRouter::getInstance().heap();
        fn_82D2E8C0(self->m_edgeDataPolicy, 0);
        heap.blockFree(self->m_edgeDataPolicy, 0x10);
        self->m_edgeDataPolicy = HK_NULL;
    }
    hkArrayBase<hkGeometryProcessing::PoolAllocator<hkgpTriangulator::EdgeDataBox, 32,
                                                    hkContainerHeapAllocator>::Pool *> &pools =
        self->m_edgeData.m_pools;
    for (int i = 0; i < pools.getSize(); i++) {
        // A pool of 32 0x1C-byte items with its free list head and count.
        void *pool = pools[i];
        hkMemoryRouter::getInstance().heap().blockFree(pool, 0x388);
    }
    pools.m_size = 0;
    if (createDomainTriangulation) {
        Vertex *v00 = newVertex(self, 0, 0);
        Vertex *v01 = newVertex(self, 0, 0x7fff);
        Vertex *v10 = newVertex(self, 0x7fff, 0);
        Vertex *v11 = newVertex(self, 0x7fff, 0x7fff);
        Triangle *t0 = newTriangle(self, v00, v10, v11);
        Triangle *t1 = newTriangle(self, v00, v11, v01);
        t0->m_links[0] = t0->m_links[1] = t0->m_links[2] = 0;
        t1->m_links[0] = t1->m_links[1] = t1->m_links[2] = 0;
        t0->m_links[2] = hkUlong(t1) + 0;
        t1->m_links[0] = hkUlong(t0) + 2;
    }
}
