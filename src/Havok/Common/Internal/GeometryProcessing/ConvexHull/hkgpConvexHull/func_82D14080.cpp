// hkgpConvexHullImpl::reset (Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHull.cpp): empties the
// mesh and the three arrays and puts the hull's derived state back to its initial values; the vector at +0xE0
// is kept when the argument is set.
#include "havok/hkAabb.h"
#include "havok/hkTransform.h"
#include "havok/hkgpConvexHullImpl.h"

extern "C" hkTransform lbl_8323B1D0; // hkTransform::getIdentity()
extern "C" hkVector4 lbl_8323B1A0;   // the zero vector

// Members of hkgpConvexHullImpl in the bytes the header leaves unnamed (+0x6C to +0x120). hkgpConvexHull's
// fetchPositions maps the integer grid to space with the offset at +0xF0 and the scale at +0x110.
template <typename T> static HK_FORCE_INLINE T &member(hkgpConvexHullImpl *self, int offset)
{
    return *reinterpret_cast<T *>(reinterpret_cast<char *>(self) + offset);
}

static HK_FORCE_INLINE void setEmpty(hkAabb &aabb)
{
    aabb.m_min.setAll(3.40282e+38f);
    aabb.m_max.setAll(-3.40282e+38f);
}

static HK_FORCE_INLINE void resetMesh(hkgpConvexHullImpl::Mesh &mesh)
{
    mesh.m_vertices.reset();
    mesh.m_triangles.reset();
}

// The header declares the function as (void *, int); the game tests only the low byte of the flag, an hkBool.
extern "C" void fn_82D14080(void *selfPtr, int keepConfig)
{
    hkgpConvexHullImpl *self = static_cast<hkgpConvexHullImpl *>(selfPtr);
    resetMesh(self->m_mesh);
    self->m_indexed.m_size = 0;
    self->m_unknown48.m_size = 0;
    self->m_unknown60.m_size = 0;
    self->m_hasMassProperties = false;
    self->m_hasIndexing = false;
    self->m_unknown1AC = 0;
    // Two vector literals of the same value: the compiler loads its one constant and copies the
    // register (vmr).
    hkQuadReal initial70 = {0.0f, 0.0f, 0.0f, 3.40282e+38f};
    hkQuadReal initial80 = {0.0f, 0.0f, 0.0f, 3.40282e+38f};
    member<hkVector4>(self, 0x70).m_quad = initial70;
    member<hkVector4>(self, 0x80).m_quad = initial80;
    setEmpty(member<hkAabb>(self, 0x90));
    setEmpty(member<hkAabb>(self, 0xB0));
    *reinterpret_cast<hkTransform *>(self->m_unknown120) = lbl_8323B1D0;
    self->m_unknown160 = lbl_8323B1A0;
    self->m_inertia = hkMatrix3::getIdentity();
    member<hkVector4>(self, 0xD0) = lbl_8323B1A0;
    self->m_dimensions = -1;
    self->m_volume = 0.0f;
    self->m_surfaceArea = 0.0f;
    member<hkVector4>(self, 0x100) = lbl_8323B1A0;
    member<hkVector4>(self, 0x110) = lbl_8323B1A0;
    member<hkVector4>(self, 0xF0) = lbl_8323B1A0;
    if (!(unsigned char)keepConfig) {
        member<hkVector4>(self, 0xE0) = lbl_8323B1A0;
    }
}
