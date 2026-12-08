// hkgpMesh: groups the triangles into coplanar regions. Every triangle with a normalized plane that is not
// in a region yet starts one: its plane is added to the mesh's list of region planes, and the region is
// spread through the links to the neighbours whose plane is within the given angle (the dot product of the
// normals) and distance (the difference of the plane offsets). Returns the number of regions.
#include <math.h>
#include "havok/hkgpMesh.h"

// The global placement new (<new>), declared throw(): its result is null checked.
inline void *operator new(size_t, void *p) throw()
{
    return p;
}

typedef hkgpMesh::Triangle Triangle;

// Fills the array with the mesh's triangles (resetting each one's region index to -1 when asked) and sorts
// it.
extern "C" void fn_82D20268(hkgpMesh *mesh, hkArray<Triangle *> &triangles, bool resetRegions);
// hkVector4::isNormalized<3>.
extern "C" hkBool fn_82CE4F60(const hkVector4 &v, hkReal epsilon);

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

// The triangle's region index: the word at +0x34, where no member of hkgpMeshBase's Triangle is documented.
static HK_FORCE_INLINE int &regionIndex(Triangle *triangle)
{
    return *reinterpret_cast<int *>(reinterpret_cast<char *>(triangle) + 0x34);
}

extern "C" int fn_82D21940(hkgpMesh *mesh, hkReal minCosAngle, hkReal maxDistance)
{
    mesh->m_unknown7AC.m_size = 0;
    if (mesh->m_triangles.m_numUsed == 0) {
        return 0;
    }
    hkArray<Triangle *> triangles;
    fn_82D20268(mesh, triangles, true);
    hkArray<Edge> stack;
    for (int i = 0; i < triangles.getSize(); ++i) {
        Triangle *t = triangles[i];
        if (regionIndex(t) >= 0) {
            continue;
        }
        if (!fn_82CE4F60(t->m_plane, 1e-4f)) {
            continue;
        }
        hkVector4 plane;
        plane = t->m_plane;
        regionIndex(t) = mesh->m_unknown7AC.getSize();
        stack.clear();
        stack.pushBack(Edge(t, 0));
        stack.pushBack(Edge(t, 1));
        stack.pushBack(Edge(t, 2));
        mesh->m_unknown7AC.pushBack(plane);
        while (stack.getSize() != 0) {
            const Edge &e = stack[stack.getSize() - 1];
            hkUlong link = e.m_triangle->m_links[e.m_index];
            Triangle *neighbour = reinterpret_cast<Triangle *>(link & ~3);
            hkUint32 side = link & 3;
            stack.setSizeUnchecked(stack.getSize() - 1);
            if (neighbour && regionIndex(neighbour) == -1) {
                hkReal cosAngle = plane.dot3(neighbour->m_plane);
                if (cosAngle >= minCosAngle && fabsf(plane(3) - neighbour->m_plane(3)) <= maxDistance) {
                    regionIndex(neighbour) = regionIndex(t);
                    stack.pushBack(Edge(neighbour, (side + 1) & (side == 2 ? 0 : -1))); // the next side
                    stack.pushBack(Edge(neighbour, side == 0 ? 2 : side - 1));          // the previous side
                }
            }
        }
    }
    return mesh->m_unknown7AC.getSize();
}
