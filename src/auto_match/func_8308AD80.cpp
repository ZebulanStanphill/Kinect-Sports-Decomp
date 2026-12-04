// Havok: converts an AABB to integer space with the object's second quantisation frame (offset low +0x70,
// offset high +0x80, scale +0x90) and passes it, with the handle, to the object's virtual function +0x14.
#include "havok/hkBase.h"
#include "havok/hkVector4.h"
#include "havok/hkAabb.h"
#include "havok/hkAabbUint32.h"

extern "C" const hkQuadReal lbl_831BCCA0; // the largest value an integer AABB coordinate takes
extern "C" const hkQuadReal lbl_8323B1A0; // (0, 0, 0, 0)

class Object_8308AD80
{
  public:
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void setAabb(void *handle, const hkAabbUint32 &aabb, void *pairs); // +0x14

    char pad04[0x5c];
    hkVector4 m_offsetLow;  // +0x70
    hkVector4 m_offsetHigh; // +0x80
    hkVector4 m_scale;      // +0x90
};

// hkVector4Util::convertToUint32 (hkVector4Util.inl): the lanes through memory, truncated.
static HK_FORCE_INLINE void convertToUint32(const hkVector4 &in, hkUint32 *out)
{
    hkVector4 v = in;
    out[0] = hkUint32(hkInt32(v(0)));
    out[1] = hkUint32(hkInt32(v(1)));
    out[2] = hkUint32(hkInt32(v(2)));
    out[3] = hkUint32(hkInt32(v(3)));
}

// hkAabbUtil::convertAabbToUint32 (Common/Base/Types/Geometry/Aabb/hkAabbUtil.inl).
static HK_FORCE_INLINE void convertAabbToUint32(const hkAabb &aabb, const hkVector4 &offsetLow,
                                                const hkVector4 &offsetHigh, const hkVector4 &scale,
                                                hkAabbUint32 &aabbOut)
{
    hkVector4 maxVal;
    maxVal = reinterpret_cast<const hkVector4 &>(lbl_831BCCA0);
    {
        hkVector4 mi;
        mi.setAdd4(aabb.m_min, offsetLow);
        mi.mul4(scale);
        mi.setMin4(mi, maxVal);
        mi.setMax4(mi, reinterpret_cast<const hkVector4 &>(lbl_8323B1A0));
        convertToUint32(mi, aabbOut.m_min);
    }
    {
        hkVector4 ma;
        ma.setAdd4(aabb.m_max, offsetHigh);
        ma.mul4(scale);
        ma.setMin4(ma, maxVal);
        ma.setMax4(ma, reinterpret_cast<const hkVector4 &>(lbl_8323B1A0));
        convertToUint32(ma, aabbOut.m_max);
    }
}

extern "C" void fn_8308AD80(Object_8308AD80 *self, void *handle, const hkAabb &aabb, void *pairs)
{
    hkAabbUint32 aabb32;
    convertAabbToUint32(aabb, self->m_offsetLow, self->m_offsetHigh, self->m_scale, aabb32);
    self->setAabb(handle, aabb32, pairs);
}
