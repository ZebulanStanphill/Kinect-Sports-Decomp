// hkgpMesh: numbers the connected parts of the mesh. Every triangle's part index is reset to -1, then each
// triangle not yet reached starts a new part, spread to all triangles reachable through the links with an
// explicit stack of edges. Returns the number of parts.
#include "havok/hkgpMesh.h"

// The global placement new (<new>), declared throw(): its result is null checked.
inline void *operator new(size_t, void *p) throw()
{
    return p;
}

typedef hkgpMesh::Triangle Triangle;

// An edge as a triangle and the index of its side (Havok's hkgpAbstractMesh edge, with constructors: hkArray
// builds its elements in place).
struct Edge {
    HK_FORCE_INLINE Edge(Triangle *triangle, hkUint32 index) : m_triangle(triangle), m_index(index)
    {
    }

    HK_FORCE_INLINE Edge(const Edge &other)
    {
        *this = other;
    }

    Triangle *m_triangle; // +0x0
    hkUint32 m_index;     // +0x4
};

// The triangle's part index: the word at +0x30, where no member of hkgpMeshBase's Triangle is
// documented.
static HK_FORCE_INLINE int &partIndex(Triangle *triangle)
{
    return *reinterpret_cast<int *>(reinterpret_cast<char *>(triangle) + 0x30);
}

extern "C" int fn_82D20448(hkgpMesh *mesh)
{
    int numParts = 0;
    for (Triangle *t = mesh->m_triangles.m_used; t; t = t->m_next) {
        partIndex(t) = -1;
    }
    hkArray<Edge> stack;
    for (Triangle *t = mesh->m_triangles.m_used; t; t = t->m_next) {
        if (partIndex(t) != -1) {
            continue;
        }
        stack.clear();
        stack.pushBack(Edge(t, 0));
        stack.pushBack(Edge(t, 1));
        stack.pushBack(Edge(t, 2));
        partIndex(t) = numParts++;
        do {
            Edge e = stack[stack.getSize() - 1];
            Triangle *triangle = e.m_triangle;
            hkUlong link = triangle->m_links[e.m_index];
            Triangle *neighbour = reinterpret_cast<Triangle *>(link & ~3);
            hkUint32 side = triangle->m_links[e.m_index] & 3;
            stack.setSizeUnchecked(stack.getSize() - 1);
            if (neighbour && partIndex(neighbour) == -1) {
                partIndex(neighbour) = numParts - 1;
                stack.pushBack(Edge(neighbour, (side + 1) & (side == 2 ? 0 : -1))); // the next side
                stack.pushBack(Edge(neighbour, side == 0 ? 2 : side - 1));          // the previous side
            }
        } while (stack.getSize() != 0);
    }
    return numParts;
}
