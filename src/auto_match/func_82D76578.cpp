// hkpCollideTriangleUtil::calcBarycentricCoordinates (Physics/Collide/Util/hkpCollideTriangleUtil.cpp): the
// barycentric coordinates of pos in the triangle (t0, t1, t2); a degenerate triangle uses its longest edge.
#include "havok/hkVector4.h"

extern "C" void fn_82D76578(const hkVector4 &pos, const hkVector4 &t0, const hkVector4 &t1, const hkVector4 &t2,
                            hkReal *result)
{
    hkVector4 R;
    R.setSub4(t0, t1);
    hkVector4 Q;
    Q.setSub4(t2, t1);
    hkReal RR = R.lengthSquared3();
    hkReal QQ = Q.lengthSquared3();
    hkReal QR = Q.dot3(R);
    hkReal det = QQ * RR - QR * QR;
    if (det > 0.0f) {
        hkReal invDet = 1.0f / det;
        hkVector4 relPos;
        relPos.setSub4(t1, pos);
        hkReal sr = relPos.dot3(R);
        hkReal sq = relPos.dot3(Q);
        hkReal a = sq * QR - sr * QQ;
        hkReal b = sr * QR - sq * RR;
        result[0] = a * invDet;
        result[2] = b * invDet;
        result[1] = (det - a - b) * invDet;
    } else {
        hkVector4 S;
        S.setSub4(t0, t2);
        hkReal SS = S.lengthSquared3();
        if (RR >= QQ) {
            if (SS >= RR) {
                result[1] = 0.0f;
                if (SS > 0.0f) {
                    hkVector4 relPos;
                    relPos.setSub4(pos, t2);
                    hkReal t = hkReal(relPos.dot3(S)) / SS;
                    result[0] = t;
                    result[2] = 1.0f - t;
                } else {
                    result[2] = 0.0f;
                    result[0] = 0.0f;
                }
            } else {
                hkVector4 relPos;
                relPos.setSub4(pos, t1);
                hkReal t = hkReal(relPos.dot3(R)) / RR;
                result[2] = 0.0f;
                result[0] = t;
                result[1] = 1.0f - t;
            }
        } else {
            if (SS >= QQ) {
                hkVector4 relPos;
                relPos.setSub4(pos, t2);
                hkReal t = hkReal(relPos.dot3(S)) / SS;
                result[1] = 0.0f;
                result[0] = t;
                result[2] = 1.0f - t;
            } else {
                hkVector4 relPos;
                relPos.setSub4(pos, t1);
                hkReal t = hkReal(relPos.dot3(Q)) / QQ;
                result[0] = 0.0f;
                result[2] = t;
                result[1] = 1.0f - t;
            }
        }
    }
}
