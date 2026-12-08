// Ray (or segment) against triangle intersection (Moeller-Trumbore): with cullBackfaces only front faces
// (positive determinant) count. On a hit, *fraction is the distance along the direction and *u, *v the
// barycentric coordinates of the hit, all divided by the determinant.
#include "havok/hkVector4.h"

extern "C" hkBool fn_82D6F438(hkReal *fraction, hkReal *u, hkReal *v, const hkVector4 &origin,
                              const hkVector4 &dir, const hkVector4 &vert0, const hkVector4 &vert1,
                              const hkVector4 &vert2, hkBool cullBackfaces)
{
    hkVector4 edge1;
    edge1.setSub4(vert1, vert0);
    hkVector4 edge2;
    edge2.setSub4(vert2, vert0);
    hkVector4 pvec;
    pvec.setCross(dir, edge2);
    const hkReal det = edge1.dot3(pvec);

    if (cullBackfaces) {
        if (det < 0.0001f) {
            return false;
        }
    } else if (det > -0.0001f && det < 0.0001f) {
        return false;
    }

    const hkReal invDet = 1.0f / det;
    hkVector4 tvec;
    tvec.setSub4(origin, vert0);
    *u = tvec.dot3(pvec);
    if (*u < 0.0f || *u > det) {
        return false;
    }

    hkVector4 qvec;
    qvec.setCross(tvec, edge1);
    *v = dir.dot3(qvec);
    if (*v < 0.0f || *u + *v > det) {
        return false;
    }

    *fraction = edge2.dot3(qvec);
    *fraction *= invDet;
    *u *= invDet;
    *v *= invDet;
    return true;
}
