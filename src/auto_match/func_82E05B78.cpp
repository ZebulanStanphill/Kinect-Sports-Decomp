// hkxMesh::appendGeometry (Common/SceneData/Mesh/hkxMesh.cpp; keeps its fn_ name): appends the geometry of
// every section of the mesh to geometryOut, collecting the distinct section materials in materialsInOut
// when it is given and tagging each section's triangles with its material's index there.
#include "havok/hkSceneData.h"

struct hkGeometry_82E05B78 {
    struct Triangle {
        int m_a;
        int m_b;
        int m_c;
        int m_material;
    };

    hkArrayBase<hkVector4> m_vertices; // +0x0
    hkArrayBase<Triangle> m_triangles; // +0xC
};

// hkxMeshSection::appendGeometry
extern "C" void fn_82E084C8(const hkxMeshSection *self, hkGeometry_82E05B78 &geometryOut, int materialIndex);
// hkGeometry::~hkGeometry
extern "C" void fn_82421E98(hkGeometry_82E05B78 *self);
// hkArrayBase<hkVector4>::_spliceInto
extern "C" void fn_82D40130(hkArrayBase<hkVector4> *self, hkMemoryAllocator &alloc, int index,
                            int numToRemove, const hkVector4 *p, int numToInsert);
// hkArrayBase<hkGeometry::Triangle>::_spliceInto
extern "C" void fn_82E05A40(hkArrayBase<hkGeometry_82E05B78::Triangle> *self, hkMemoryAllocator &alloc,
                            int index, int numToRemove, const hkGeometry_82E05B78::Triangle *p,
                            int numToInsert);

template <typename T> static HK_FORCE_INLINE int indexOf(const hkArray<T> &a, const T &t)
{
    const int size = a.getSize();
    int i = 0;
    if (i < size) {
        const T *p = a.m_data;
        do {
            if (*p == t) {
                return i;
            }
            ++i;
            ++p;
        } while (i < size);
    }
    return -1;
}

extern "C" void fn_82E05B78(const hkxMesh *self, hkGeometry_82E05B78 &geometryOut,
                            hkArray<hkxMaterial *> *materialsInOut)
{
    int materialIndex = -1;
    for (int s = 0; s < self->m_sections.getSize(); ++s) {
        int vertexOffset = geometryOut.m_vertices.getSize();
        if (materialsInOut) {
            hkxMaterial *material = self->m_sections[s]->m_material;
            materialIndex = indexOf(*materialsInOut, material);
            if (materialIndex == -1) {
                materialIndex = materialsInOut->getSize();
                materialsInOut->pushBack(material);
            }
        }

        hkGeometry_82E05B78 geom;
        fn_82E084C8(self->m_sections[s], geom, materialIndex);
        for (int t = 0; t < geom.m_triangles.getSize(); ++t) {
            geom.m_triangles[t].m_a += vertexOffset;
            geom.m_triangles[t].m_b += vertexOffset;
            geom.m_triangles[t].m_c += vertexOffset;
        }
        fn_82D40130(&geometryOut.m_vertices, hkContainerHeapAllocator::get(&geometryOut.m_vertices),
                    vertexOffset, 0, geom.m_vertices.begin(), geom.m_vertices.getSize());
        fn_82E05A40(&geometryOut.m_triangles, hkContainerHeapAllocator::get(&geometryOut.m_triangles),
                    geometryOut.m_triangles.getSize(), 0, geom.m_triangles.begin(),
                    geom.m_triangles.getSize());
        fn_82421E98(&geom);
    }
}
