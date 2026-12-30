#include "havok/hkBase.h"
#include "havok/hkMath.h"
#include "havok/hkVector4.h"
#include "havok/hkgpMesh.h"

extern "C" hkBool fn_82CE4F60(const hkVector4 *v, hkReal epsilon);
extern "C" double fn_82F65E18(double x);
extern "C" const hkVector4 lbl_8323B1A0;

static HK_FORCE_INLINE hkVector4 &vertexNormal(hkgpMesh::Vertex *v)
{
    return *reinterpret_cast<hkVector4 *>(v->m_unknown20);
}

static HK_FORCE_INLINE hkReal safeAcos(hkReal x)
{
    if (hkMath::fabs(x) >= 1.0f) {
        return x > 0.0f ? 0.0f : 3.1415927f;
    }
    return static_cast<hkReal>(fn_82F65E18(x));
}

static HK_FORCE_INLINE hkSimdReal makeSimdReal(hkReal x)
{
    return hkSimdReal(__vspltw(__lvlx(&x, 0), 0));
}

static HK_FORCE_INLINE int normalizeEdge(hkVector4 &v)
{
    hkReal l2 = v.lengthSquared3();
    if (l2 != 0.0f) {
        v.mul4(makeSimdReal(1.0f / hkMath::sqrt(l2)));
        return 1;
    }
    return 0;
}

extern "C" void fn_82D1F1E8(hkgpMesh *self)
{
    for (hkgpMesh::Vertex *v = self->m_vertices.m_used; v != HK_NULL; v = v->m_next) {
        vertexNormal(v) = lbl_8323B1A0;
    }

    for (hkgpMesh::Triangle *t = self->m_triangles.m_used; t != HK_NULL; t = t->m_next) {
        if (fn_82CE4F60(&t->m_plane, 1e-4f)) {
            for (int i = 0; i < 3; i++) {
                const hkVector4 &p0 = t->m_vertices[i]->m_position;
                hkVector4 e1;
                hkVector4 e2;
                e1.setSub4(t->m_vertices[(i + 1) % 3]->m_position, p0);
                e2.setSub4(t->m_vertices[(i + 2) % 3]->m_position, p0);
                if (normalizeEdge(e1) && normalizeEdge(e2)) {
                    vertexNormal(t->m_vertices[i]).addMul4(makeSimdReal(safeAcos(e1.dot3(e2))), t->m_plane);
                }
            }
        }
    }

    for (hkgpMesh::Vertex *v = self->m_vertices.m_used; v != HK_NULL; v = v->m_next) {
        vertexNormal(v).normalize3();
        if (!fn_82CE4F60(&vertexNormal(v), 1e-4f)) {
            vertexNormal(v) = lbl_8323B1A0;
        }
    }
}
