#include "havok/hkContactPoint.h"
#include "havok/hkMath.h"

struct SegmentResult {
    hkVector4 closestA;
    hkVector4 difference;
    float distanceSquared;
};

extern "C" int fn_8307F910(const hkVector4 &, const hkVector4 &, const hkVector4 &, const hkVector4 &,
                           SegmentResult &);

static __forceinline void perpendicular(const hkVector4 &dir, hkVector4 &normal)
{
    float x = hkMath::fabs(dir(0)), y = hkMath::fabs(dir(1)), z = hkMath::fabs(dir(2));
    int minAxis = 0, i = 1, j = 2;
    if (y < x) {
        i = 0;
        x = y;
        minAxis = 1;
    }
    if (z < x)
        j = minAxis;
    normal.setZero4();
    normal(i) = dir(j);
    normal(j) = -dir(i);
}

extern "C" int fn_82D773C0(const hkVector4 *a, float radiusA, const hkVector4 *b, float radiusB,
                           float tolerance, hkContactPoint &out)
{
    hkVector4 da, db;
    da.setSub4(a[1], a[0]);
    db.setSub4(b[1], b[0]);
    SegmentResult result;
    int ends = fn_8307F910(a[0], da, b[0], db, result);
    float radii = radiusA + radiusB;
    float limit = radii + tolerance;
    if (result.distanceSquared > limit * limit)
        return 1;
    float distance = hkMath::sqrt(result.distanceSquared);

    if (ends) {
        if (result.distanceSquared > 0.0f)
            out.m_separatingNormal = result.difference;
        else
            goto degenerate;
    } else {
        hkVector4 cross;
        cross.setCross(da, db);
        if (cross.lengthSquared3() > 1.192092896e-7f) {
            if (cross.dot3(result.difference) < 0.0f)
                cross.setNeg4(cross);
            out.m_separatingNormal = cross;
        } else
            goto degenerate;
    }
    goto normalize;
degenerate:
    perpendicular(da, out.m_separatingNormal);
normalize:
    out.m_separatingNormal.normalize3();
    out.m_position.setAddMul4(result.closestA, out.m_separatingNormal, radiusB - distance);
    out.m_separatingNormal(3) = distance - radii;
    return 0;
}
