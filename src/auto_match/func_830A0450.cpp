// Havok: cone limit constraint atom Jacobian setup (hkpConeLimitConstraintAtom):
// fills out with the normalised rotation axis (cross product of twistAxisInA and refAxisInB,
// flipped by m_angleMeasurementMode), the limit's two bounds, the mapped angle (hkMath::atan2),
// and the scaled tau factor. Returns 1 when the axes are parallel.
#include "havok/hkBase.h"
#include "havok/hkVector4.h"
#include "havok/hkMath.h"
#include "havok/hkpConeLimitConstraintAtom.h"

extern "C" {
extern const float lbl_82187DF8[2];  // axis/angle sign { +1.0f, -1.0f }
extern const float lbl_82187DF0[2];  // angle offset { 0.0f, pi/2 }
float fn_82CECE68(float y, float x); // hkMath::atan2
}

struct Info_830A0450 {
    char pad00[0x40];
    float m_tau; // +0x40
};

struct Out_830A0450 {
    hkVector4 m_axis; // +0x0
    float m_minAngle; // +0x10
    float m_maxAngle; // +0x14
    float m_angle;    // +0x18
    float m_tau;      // +0x1C
};

extern "C" int fn_830A0450(const hkpConeLimitConstraintAtom *self, const Info_830A0450 *info,
                           const hkVector4 *axesA, const hkVector4 *axesB, Out_830A0450 *out)
{
    const hkVector4 &a = axesA[self->m_twistAxisInA];
    const hkVector4 &b = axesB[self->m_refAxisInB];
    hkVector4 axis;
    axis.setCross(a, b);
    float lengthSquared = axis.dot3(axis);
    if (lengthSquared < 1.1920929e-07f) {
        return 1;
    }
    float cosAngle = a.dot3(b);
    float length = hkMath::sqrt(lengthSquared);
    int mode = self->m_angleMeasurementMode;
    float angle = lbl_82187DF0[(hkUint8)mode] + fn_82CECE68(length, cosAngle) * lbl_82187DF8[mode];
    float signValue = lbl_82187DF8[1 - self->m_angleMeasurementMode];
    const hkSimdReal sign = signValue;
    const hkSimdReal invLength = 1.0f / length;
    out->m_tau = info->m_tau * self->m_angularLimitsTauFactor;
    out->m_angle = angle;
    axis.mul4(invLength);
    axis.mul4(sign);
    out->m_axis = axis;
    out->m_minAngle = self->m_minAngle;
    out->m_maxAngle = self->m_maxAngle;
    return 0;
}
