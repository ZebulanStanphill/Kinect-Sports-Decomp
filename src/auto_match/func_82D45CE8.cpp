// Havok: decompresses every vertex of a quantised (hkUint16 x, y, z) vertex array as
// offset + scale * (x, y, z, 0) and stores it transformed by t in out.
#include "havok/hkBase.h"
#include "havok/hkVector4.h"
#include "havok/hkTransform.h"

struct QuantizedVertices {
    hkVector4 m_offset;   // +0x00
    hkUint16 *m_vertices; // +0x10
    int m_numCoords;      // +0x14
    HK_FORCE_INLINE void getVertex(int i, const hkSimdReal &scale, hkVector4 &v) const
    {
        hkVector4 p;
        p.set(hkReal(m_vertices[i]), hkReal(m_vertices[i + 1]), hkReal(m_vertices[i + 2]), 0.0f);
        v.setAddMul4(m_offset, p, scale);
    }
};

extern "C" void fn_82D45CE8(const QuantizedVertices *self, hkReal scale, const hkTransform &t,
                            hkArray<hkVector4> &out)
{
    const int numVertices = self->m_numCoords / 3;
    out.reserve(numVertices);
    out.setSizeUnchecked(numVertices);
    for (int i = 0; i < self->m_numCoords; i += 3) {
        const hkSimdReal s = scale;
        hkVector4 v;
        self->getVertex(i, s, v);
        v.setTransformedPos(t, v);
        out[i / 3] = v;
    }
}
