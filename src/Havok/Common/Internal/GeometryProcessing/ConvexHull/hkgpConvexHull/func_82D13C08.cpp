// hkgpConvexHullImpl: the extent of the hull along a direction. Stores the largest and the smallest
// projection of the hull on the direction and returns their difference. The supporting vertices come from
// the planes at +0x60, which are built from the vertices the first time they are needed (as in 82D0C930).
#include "havok/hkArray.h"
#include "havok/hkVector4.h"
#include "havok/hkgpConvexHullImpl.h"

extern "C" {
void fn_82D1D8F0(hkArray<hkVector4> *points, hkArray<hkgpConvexHullImpl::Item30> *planes);
void fn_82D1D478(const hkArray<hkgpConvexHullImpl::Item30> *planes, const hkVector4 &direction,
                 hkVector4 &out);
}

static HK_FORCE_INLINE hkVector4 *expandBy(hkArray<hkVector4> &array, int n)
{
    hkMemoryAllocator &alloc = hkContainerHeapAllocator::get(&array);
    const int oldSize = array.m_size;
    array._reserve(alloc, n + oldSize);
    array.m_size += n;
    return array.m_data + oldSize;
}

static HK_FORCE_INLINE void getSupportingVertex(hkgpConvexHullImpl *impl, const hkVector4 &direction,
                                                hkVector4 &out)
{
    if (impl->m_unknown60.m_size == 0) {
        hkArray<hkVector4> points;
        hkVector4 *dst = expandBy(points, impl->m_mesh.m_vertices.m_numUsed);
        for (hkgpConvexHullImpl::Vertex *v = impl->m_mesh.m_vertices.m_used; v != HK_NULL; v = v->m_next) {
            *dst++ = v->m_position;
        }
        fn_82D1D8F0(&points, &impl->m_unknown60);
    }
    fn_82D1D478(&impl->m_unknown60, direction, out);
}

extern "C" hkReal fn_82D13C08(hkgpConvexHullImpl *impl, const hkVector4 &direction, hkReal *minOut,
                              hkReal *maxOut)
{
    hkVector4 negated;
    negated.setNeg4(direction);
    hkVector4 positive;
    getSupportingVertex(impl, direction, positive);
    hkVector4 negative;
    getSupportingVertex(impl, negated, negative);
    *maxOut = direction.dot3(positive);
    *minOut = direction.dot3(negative);
    return *maxOut - *minOut;
}
