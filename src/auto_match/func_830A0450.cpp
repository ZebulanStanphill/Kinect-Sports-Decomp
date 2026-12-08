// Havok: the angular limit between the axis at +3 of the first frame and the axis at +4 of the second:
// fills out with the normalised rotation axis (their cross product, flipped by the side byte at +5), the
// limit's two bounds, the angle between them (hkMath::atan2, mapped by the side) and the scaled strength.
// Returns 1 when the axes are parallel.
#include "havok/hkBase.h"
#include "havok/hkVector4.h"
#include "havok/hkMath.h"

extern "C" {
extern const float lbl_82187DF8[2]; // the axis sign for each side
extern const float lbl_82187DF0[2]; // the angle offset for each side
float fn_82CECE68(float y, float x); // hkMath::atan2
}

struct Limit_830A0450 {
    hkUint8 pad00[3];
    hkUint8 m_axisA; // +0x3
    hkUint8 m_axisB; // +0x4
    hkUint8 m_side;  // +0x5
    hkUint8 pad06[2];
    float m_min;      // +0x8
    float m_max;      // +0xC
    float m_strength; // +0x10
};

struct Info_830A0450 {
    char pad00[0x40];
    float m_strength; // +0x40
};

struct Out_830A0450 {
    hkVector4 m_axis; // +0x0
    float m_min;      // +0x10
    float m_max;      // +0x14
    float m_angle;    // +0x18
    float m_strength; // +0x1C
};

extern "C" int fn_830A0450(const Limit_830A0450 *self, const Info_830A0450 *info, const hkVector4 *axesA,
                           const hkVector4 *axesB, Out_830A0450 *out)
{
    const hkVector4 &a = axesA[self->m_axisA];
    const hkVector4 &b = axesB[self->m_axisB];
    hkVector4 axis;
    axis.setCross(a, b);
    float lengthSquared = axis.dot3(axis);
    if (lengthSquared < 1.1920929e-07f) {
        return 1;
    }
    float cosAngle = a.dot3(b);
    float length = hkMath::sqrt(lengthSquared);
    int side = self->m_side;
    float angle = fn_82CECE68(length, cosAngle);
    float scale = lbl_82187DF8[side];
    float signValue = lbl_82187DF8[1 - self->m_side];
    float offset = lbl_82187DF0[side];
    const hkSimdReal sign = signValue;
    const hkSimdReal invLength = 1.0f / length;
    out->m_strength = info->m_strength * self->m_strength;
    out->m_angle = offset + angle * scale;
    axis.mul4(invLength);
    axis.mul4(sign);
    out->m_axis = axis;
    out->m_min = self->m_min;
    out->m_max = self->m_max;
    return 0;
}
