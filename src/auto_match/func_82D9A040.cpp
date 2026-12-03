// Converts a world object's AABB to the broad phase's integer space (the world's collision input gives the
// offsets and the scale) and stores it, with no expansion, in its collidable's bounding volume data.
#include "havok/hkBase.h"
#include "havok/hkAabb.h"
#include "havok/hkAabbUint32.h"
#include "havok/hkpCollisionInput.h"
#include "havok/hkpProcessCollisionInput.h"
#include "havok/hkpWorld.h"
#include "havok/hkpWorldObject.h"

extern "C" const hkQuadReal lbl_831BCCA0; // the largest value an integer AABB coordinate takes
extern "C" const hkQuadReal lbl_8323B1A0; // (0, 0, 0, 0)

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

extern "C" void fn_82D9A040(hkpWorldObject *object, const hkAabb &aabb)
{
    const hkpCollisionInput *input = object->m_world->m_collisionInput;
    hkpCollidable::BoundingVolumeData &bvd = object->m_collidable.m_boundingVolumeData;
    convertAabbToUint32(aabb, input->m_aabb32Info.m_bitOffsetLow, input->m_aabb32Info.m_bitOffsetHigh,
                        input->m_aabb32Info.m_bitScale, reinterpret_cast<hkAabbUint32 &>(bvd));
    bvd.m_expansionShift = 0;
    bvd.m_expansionMin[0] = 0;
    bvd.m_expansionMin[1] = 0;
    bvd.m_expansionMin[2] = 0;
    bvd.m_expansionMax[0] = 0;
    bvd.m_expansionMax[1] = 0;
    bvd.m_expansionMax[2] = 0;
}
