// Havok: grows an AABB (starting empty) by every vertex of every triangle of an hkpExtendedMeshShape
// triangles subpart, each vertex scaled componentwise by the shape's scaling and transformed by the
// identity.
#include "havok/hkAabb.h"
#include "havok/hkTransform.h"
#include "havok/hkpExtendedMeshShape.h"

extern "C" {
extern const hkTransform lbl_8323B1D0; // hkTransform identity
void fn_82D41A70(hkAabb *aabb, const hkTransform *transform, const float *a, const float *b);
}

extern "C" void fn_82D41B18(const hkpExtendedMeshShape::TrianglesSubpart *subpart, const hkVector4 *scaling,
                            hkAabb *aabb)
{
    aabb->m_min.setAll(3.40282e+38f);
    aabb->m_max.setNeg4(aabb->m_min);

    for (int i = 0; i < subpart->m_numTriangleShapes; i++) {
        const float *v0, *v1, *v2;
        switch (subpart->m_stridingType) {
        case hkpExtendedMeshShape::INDICES_INT8: {
            const hkUint8 *tri = (const hkUint8 *)subpart->m_indexBase + subpart->m_indexStriding * i;
            v0 = (const float *)((const char *)subpart->m_vertexBase + tri[0] * subpart->m_vertexStriding);
            v1 = (const float *)((const char *)subpart->m_vertexBase + tri[1] * subpart->m_vertexStriding);
            v2 = (const float *)((const char *)subpart->m_vertexBase + tri[2] * subpart->m_vertexStriding);
            break;
        }
        case hkpExtendedMeshShape::INDICES_INT16: {
            const hkUint16 *tri =
                (const hkUint16 *)((const char *)subpart->m_indexBase + subpart->m_indexStriding * i);
            v0 = (const float *)((const char *)subpart->m_vertexBase + tri[0] * subpart->m_vertexStriding);
            v1 = (const float *)((const char *)subpart->m_vertexBase + tri[1] * subpart->m_vertexStriding);
            v2 = (const float *)((const char *)subpart->m_vertexBase + tri[2] * subpart->m_vertexStriding);
            break;
        }
        default: {
            const hkUint32 *tri =
                (const hkUint32 *)((const char *)subpart->m_indexBase + subpart->m_indexStriding * i);
            v0 = (const float *)((const char *)subpart->m_vertexBase + tri[0] * subpart->m_vertexStriding);
            v1 = (const float *)((const char *)subpart->m_vertexBase + tri[1] * subpart->m_vertexStriding);
            v2 = (const float *)((const char *)subpart->m_vertexBase + tri[2] * subpart->m_vertexStriding);
            break;
        }
        }
        fn_82D41A70(aabb, &lbl_8323B1D0, v0, (const float *)scaling);
        fn_82D41A70(aabb, &lbl_8323B1D0, v1, (const float *)scaling);
        fn_82D41A70(aabb, &lbl_8323B1D0, v2, (const float *)scaling);
    }
}
