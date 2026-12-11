// hkgpConvexHull::fetchPositions (Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHull.cpp): appends
// the position of every vertex of the hull to positionsOut, either the source position the vertex keeps or
// its internal integer coordinates mapped back to space.
#include "havok/hkArray.h"
#include "havok/hkgpConvexHullImpl.h"
#include "xdk/vectorintrinsics.h"

enum Inputs_82D0C6B0 {
    SOURCE_VERTICES = 0,
    INTERNAL_VERTICES = 1
};

// hkgpConvexHullImpl keeps the mapping from its integer grid to space in bytes the header leaves unnamed:
// the offset at +0xF0 and the scale at +0x110.
static HK_FORCE_INLINE const hkVector4 &gridOffset(const hkgpConvexHullImpl *impl)
{
    return *reinterpret_cast<const hkVector4 *>(&impl->m_unknown6C[0xF0 - 0x6C]);
}

static HK_FORCE_INLINE const hkVector4 &gridScale(const hkgpConvexHullImpl *impl)
{
    return *reinterpret_cast<const hkVector4 *>(&impl->m_unknown6C[0x110 - 0x6C]);
}

template <typename T> static HK_FORCE_INLINE T *expandBy(hkArray<T> &a, int n)
{
    hkMemoryAllocator &alloc = hkContainerHeapAllocator::get(&a);
    const int oldSize = a.m_size;
    a._reserve(alloc, oldSize + n);
    a.m_size += n;
    return a.m_data + oldSize;
}

extern "C" void fn_82D0C6B0(const hkgpConvexHull *self, Inputs_82D0C6B0 input,
                            hkArray<hkVector4> &positionsOut)
{
    if (input == SOURCE_VERTICES) {
        const hkgpConvexHullImpl *impl = self->m_data;
        hkVector4 *out = expandBy(positionsOut, impl->m_mesh.m_vertices.m_numUsed);
        for (const hkgpConvexHullImpl::Vertex *v = impl->m_mesh.m_vertices.m_used; v; v = v->m_next) {
            *out++ = v->m_position;
        }
    } else {
        const hkgpConvexHullImpl *impl = self->m_data;
        hkVector4 *out = expandBy(positionsOut, impl->m_mesh.m_vertices.m_numUsed);
        for (const hkgpConvexHullImpl::Vertex *v = impl->m_mesh.m_vertices.m_used; v; v = v->m_next) {
            const int *coords = reinterpret_cast<const int *>(v->m_unknown20);
            hkVector4 x;
            x.set((hkReal)coords[0], (hkReal)coords[1], (hkReal)coords[2]);
            hkVector4 &p = *out++;
            p.m_quad = __vmaddfp(x.m_quad, gridScale(impl).m_quad, gridOffset(impl).m_quad);
        }
    }
}
