// Rebuild the triangle tree. Only triangles with normalized planes get leaves.
#include "havok/hkgpMesh.h"

inline void *operator new(size_t, void *p) throw() { return p; }

typedef hkgpMesh::Triangle Triangle;

extern "C" {
hkBool fn_82CE4F60(const hkVector4 &v, hkReal epsilon);
void fn_8307EC30(const hkVector4 **vertices, int count, hkAabb &bounds);
void fn_82D36E38(hkgpMesh::TrianglesTree *tree, const hkAabb *boxes, Triangle **triangles,
                 int count, hkArray<hkUint32> &leaves);
}

// The shared Triangle declaration omits the 16 bytes of metadata before the leaf at +0x40.
static HK_FORCE_INLINE hkUlong &leaf(Triangle *t)
{
    return *reinterpret_cast<hkUlong *>(reinterpret_cast<char *>(t) + 0x40);
}

extern "C" void fn_82D22698(hkgpMesh *mesh)
{
    mesh->m_trianglesTree.clear();
    hkArray<hkAabb> boxes;
    hkArray<Triangle *> triangles;
    int index = 0;
    for (Triangle *t = mesh->m_triangles.m_used; t; t = t->m_next) {
        const hkVector4 *points[3] = {
            &t->m_vertices[0]->m_position, &t->m_vertices[1]->m_position, &t->m_vertices[2]->m_position
        };
        if (fn_82CE4F60(t->m_plane, 1e-4f)) {
            hkAabb box;
            fn_8307EC30(points, 3, box);
            hkVector4 diagonal;
            diagonal.setSub4(box.m_min, box.m_max);
            hkSimdReal margin((diagonal.length3() * 0.5f) * 0.01f);
            hkVector4 padding;
            padding.m_quad = __vspltw(margin.m_real, 0);
            box.m_max.add4(padding);
            box.m_min.sub4(padding);
            leaf(t) = hkUint16(index++);
            hkMemoryAllocator &alloc = hkContainerHeapAllocator::get(&boxes);
            if (boxes.getSize() == boxes.getCapacity()) {
                hkArrayUtil::_reserveMore(alloc, &boxes, sizeof(hkAabb));
            }
            ::new (boxes.end()) hkAabb(box);
            ++boxes.m_size;
            triangles.pushBack(t);
        } else {
            leaf(t) = 0x7fffffff;
        }
    }
    hkArray<hkUint32> leaves;
    fn_82D36E38(&mesh->m_trianglesTree, boxes.begin(), triangles.begin(), boxes.getSize(), leaves);
    for (Triangle *t = mesh->m_triangles.m_used; t; t = t->m_next) {
        if (leaf(t) != 0x7fffffff) {
            leaf(t) = leaves[leaf(t)];
        }
    }
}
