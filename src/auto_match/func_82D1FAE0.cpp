// hkgpMesh's volume: zero unless the mesh is closed (fn_82D1F7E8), otherwise the sum over its triangles of the
// determinant of the matrix of the three vertex positions, divided by six.
#include "havok/hkBase.h"
#include "havok/hkMatrix3.h"
#include "havok/hkSimdReal.h"
#include "havok/hkgpMesh.h"

extern "C" bool fn_82D1F7E8(const hkgpMesh *mesh);              // every triangle has its three neighbours
extern "C" hkSimdReal fn_82CEC350(const hkMatrix3 *m);          // hkMatrix3::getDeterminant
extern "C" const hkReal lbl_8201E104;                           // 1/6

extern "C" hkReal fn_82D1FAE0(const hkgpMesh *mesh)
{
    hkReal volume = 0.0f;
    if (fn_82D1F7E8(mesh)) {
        for (hkgpMesh::Triangle *t = mesh->m_triangles.m_used; t; t = t->m_next) {
            hkMatrix3 m;
            m.m_col0 = t->m_vertices[0]->m_position;
            m.m_col1 = t->m_vertices[1]->m_position;
            m.m_col2 = t->m_vertices[2]->m_position;
            volume += fn_82CEC350(&m);
        }
        volume *= lbl_8201E104;
    }
    return volume;
}
