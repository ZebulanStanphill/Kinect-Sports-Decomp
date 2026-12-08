// hkgpTriangulator: numbers the regions of the triangulation that the constrained edges separate. Every
// triangle's region index (the low 12 bits of its flags) is reset to 0xFFF, then the regions are spread one
// level at a time from the triangle located at (0, 0): through an unconstrained edge a triangle joins the
// current level, through a constrained edge (one of the three bits above the twelve of the edge's owner, the
// triangle of the edge whose first vertex comes first) it goes to the next one. The two stacks are a local
// array and the triangulator's own. Returns the number of levels.
#include "havok/hkgpTriangulator.h"

// The global placement new (<new>), declared throw(): its result is null checked.
inline void *operator new(size_t, void *p) throw()
{
    return p;
}

typedef hkgpTriangulator::Triangle Triangle;
typedef hkgpTriangulator::Vertex Vertex;

// An edge as a triangle and the index of its side: hkgpTriangulator::Edge with Havok's constructors (hkArray
// builds its elements in place; the header's Edge has none).
struct Edge {
    HK_FORCE_INLINE Edge()
    {
    }

    HK_FORCE_INLINE Edge(Triangle *triangle, hkUint32 index) : m_triangle(triangle), m_index(index)
    {
    }

    HK_FORCE_INLINE Edge(const Edge &other) : m_triangle(other.m_triangle), m_index(other.m_index)
    {
    }

    Triangle *m_triangle; // +0x0
    hkUint32 m_index;     // +0x4
};

// What locating a point returns: how it was found and the edge.
struct Location_82D2C3F8 {
    int m_type;   // +0x0
    Edge m_edge;  // +0x4
};

// hkgpTriangulator's point location.
extern "C" Location_82D2C3F8 *fn_82D2C3F8(Location_82D2C3F8 *result, hkgpTriangulator *self, int x, int y);

static HK_FORCE_INLINE int compareVertices(const Vertex *a, const Vertex *b)
{
    if (a->m_x < b->m_x) {
        return -1;
    }
    if (a->m_x > b->m_x) {
        return 1;
    }
    if (a->m_y < b->m_y) {
        return -1;
    }
    if (a->m_y > b->m_y) {
        return 1;
    }
    return 0;
}

static HK_FORCE_INLINE hkUint32 nextSide(hkUint32 side)
{
    return (side + 1) & (side == 2 ? 0 : -1);
}

extern "C" int fn_82D2D510(hkgpTriangulator *self)
{
    for (Triangle *t = self->m_mesh.m_triangles.m_used; t; t = t->m_next) {
        t->m_flags |= 0xfff;
    }
    hkInplaceArray<Edge, 64> local;
    hkArray<Edge> *next = reinterpret_cast<hkArray<Edge> *>(&self->m_stack);
    hkArray<Edge> *current = &local;
    int level = -1;
    Location_82D2C3F8 location;
    local.pushBack(fn_82D2C3F8(&location, self, 0, 0)->m_edge);
    do {
        hkArray<Edge> *swap = current;
        current = next;
        next = swap;
        level++;
        current->m_size = 0;
        do {
            Triangle *triangle = (*next)[next->getSize() - 1].m_triangle;
            next->setSizeUnchecked(next->getSize() - 1);
            if ((triangle->m_flags & 0xfff) == 0xfff) {
                triangle->m_flags = (triangle->m_flags & 0xf000) | (level & 0xfff);
                for (int i = 0; i < 3; i++) {
                    hkUlong link = triangle->m_links[i];
                    Triangle *neighbour = reinterpret_cast<Triangle *>(link & ~3);
                    hkUint32 side = link & 3;
                    if (neighbour && (neighbour->m_flags & 0xfff) == 0xfff) {
                        Vertex *a = neighbour->m_vertices[side];
                        Vertex *b = neighbour->m_vertices[nextSide(side)];
                        bool ordered = compareVertices(a, b) <= 0;
                        bool owner = ordered || (neighbour->m_links[side] & ~3) == 0;
                        Triangle *ownerTriangle;
                        hkUint32 ownerSide;
                        if (owner) {
                            ownerTriangle = neighbour;
                            ownerSide = side;
                        } else {
                            hkUlong twin = neighbour->m_links[side];
                            ownerSide = twin & 3;
                            ownerTriangle = reinterpret_cast<Triangle *>(twin & ~3);
                        }
                        if ((ownerTriangle->m_flags >> 13) & (1 << ownerSide)) {
                            current->pushBack(Edge(neighbour, side));
                        } else {
                            next->pushBack(Edge(neighbour, side));
                        }
                    }
                }
            }
        } while (next->getSize() > 0);
    } while (current->getSize() > 0);
    return level + 1;
}
