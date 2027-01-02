#include "havok/hkpConvexVerticesConnectivity.h"
#include "havok/hkpConvexVerticesShape.h"

extern "C" {
float __fsqrts(float);
void fn_82D3ECE0(const hkpConvexVerticesShape *self, hkArray<hkVector4> *out);
void fn_82D40130(hkArray<hkVector4> *self, hkMemoryAllocator *alloc, int index, int numToRemove,
                 const hkVector4 *p, int numToInsert);
}

class hkLocalArray_82D3FC68 : public hkArray<hkVector4>
{
  public:
    HK_FORCE_INLINE hkLocalArray_82D3FC68()
    {
    }

    HK_FORCE_INLINE void init(int capacity)
    {
        hkMemoryRouter *router = hkMemoryRouter::getInstancePtr();
        int nbytes = ((capacity * (int)sizeof(hkVector4)) + 127) & ~127;
        char **stackCur = reinterpret_cast<char **>(router->m_stack);
        hkVector4 *mem = reinterpret_cast<hkVector4 *>(*stackCur);
        *stackCur = reinterpret_cast<char *>(mem) + nbytes;
        m_data = mem;
        m_capacityAndFlags = capacity | DONT_DEALLOCATE_FLAG;
        m_localMemory = mem;
    }

    HK_FORCE_INLINE ~hkLocalArray_82D3FC68()
    {
        hkVector4 *localMem = m_localMemory;
        if (localMem == m_data) {
            m_size = 0;
        }
        hkMemoryRouter *router = hkMemoryRouter::getInstancePtr();
        *reinterpret_cast<hkVector4 **>(router->m_stack) = localMem;
    }

    hkVector4 *m_localMemory;
};

static HK_FORCE_INLINE void memCpyOneAligned16(void *dst, const void *src)
{
    hkUint64 *d = static_cast<hkUint64 *>(dst);
    const hkUint64 *s = static_cast<const hkUint64 *>(src);
    int i = 0;
    do {
        d[i] = s[i];
    } while (++i < 2);
}

static HK_FORCE_INLINE void CopyVectors(hkVector4 *dst, const hkVector4 *src, int count)
{
    for (int i = 0; i < count; i++) {
        dst[i] = src[i];
    }
}

extern "C" void fn_82D3FC68(hkpConvexVerticesShape *self)
{
    hkArray<hkVector4> *planes = &self->m_planeEquations;
    hkArray<hkVector4> oldPlanes;
    {
        hkMemoryAllocator &alloc = hkMemoryRouter::getInstance().heap();
        int count = planes->getSize();
        if (count > 0) {
            int cap = count;
            oldPlanes.m_data = static_cast<hkVector4 *>(alloc.bufAlloc(cap, sizeof(hkVector4)));
            oldPlanes.m_capacityAndFlags = cap;
        }
        int sz = planes->getSize();
        CopyVectors(oldPlanes.m_data, planes->m_data, sz);
        oldPlanes.m_size = sz;
    }

    hkLocalArray_82D3FC68 verts;
    self->m_planeEquations.setSizeUnchecked(0);
    verts.init(self->m_numVertices);

    fn_82D3ECE0(self, &verts);

    int curIdx = 0;
    for (int i = 0; i < self->m_connectivity->m_numVerticesPerFace.getSize(); i++) {
        if (oldPlanes.getSize() == 0) {
            break;
        }
        int numVerts = self->m_connectivity->m_numVerticesPerFace[i];
        if (numVerts == 0) {
            continue;
        }
        const hkArray<hkUint16> &vi = self->m_connectivity->m_vertexIndices;
        int i0 = vi[curIdx];
        int i1 = vi[curIdx + 1];
        int i2 = vi[curIdx + 2];
        curIdx += numVerts;

        hkVector4 e0, e1, normal;
        e0.setSub4(verts[i1], verts[i0]);
        e1.setSub4(verts[i2], verts[i0]);
        normal.setCross(e0, e1);

        hkReal lenSq = normal.lengthSquared3();
        if (lenSq != 0.0f) {
            hkReal invLen = 1.0f / __fsqrts(lenSq);
            normal.mul4(invLen);

            int bestIdx = 0;
            hkReal bestDot = oldPlanes[0].dot3(normal);
            for (int j = 1; j < oldPlanes.getSize(); j++) {
                hkReal d = oldPlanes[j].dot3(normal);
                if (d > bestDot) {
                    bestDot = d;
                    bestIdx = j;
                }
            }

            self->m_planeEquations.pushBackUnchecked(oldPlanes[bestIdx]);
            oldPlanes.m_size--;
            if (oldPlanes.m_size != bestIdx) {
                memCpyOneAligned16(&oldPlanes[bestIdx], &oldPlanes[oldPlanes.m_size]);
            }
        } else {
            self->m_planeEquations.pushBackUnchecked(oldPlanes[0]);
        }
    }

    if (oldPlanes.getSize() > 0) {
        fn_82D40130(&self->m_planeEquations, &hkMemoryRouter::getInstance().heap(),
                    self->m_planeEquations.getSize(), 0, oldPlanes.begin(), oldPlanes.getSize());
    }
}
