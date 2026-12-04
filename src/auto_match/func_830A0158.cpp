// Havok: when the angular limit selected by the bytes at +2 (enabled) and +3 (axis) is enabled, fills out
// with the limit's plane, its two bounds, the current angle about the axis (measured with hkMath::atan2 and
// brought within pi of the negated reference angle) and the scaled strength. Returns 1 when it is disabled.
#include "havok/hkBase.h"
#include "havok/hkVector4.h"

extern "C" {
extern const hkUint8 lbl_82187DE0[12];
extern const float lbl_82015468;     // 2 pi
float fn_82CECE68(float y, float x); // hkMath::atan2
}

struct Limit_830A0158 {
    hkUint8 pad00[2];
    hkUint8 m_enabled; // +0x2
    hkUint8 m_axis;    // +0x3
    float m_min;       // +0x4
    float m_max;       // +0x8
    float m_strength;  // +0xC
};

struct Reference_830A0158 {
    char pad00[4];
    float m_angle; // +0x4
};

struct Info_830A0158 {
    char pad00[0x40];
    float m_strength; // +0x40
    char pad44[8];
    const Reference_830A0158 *m_ref; // +0x4C
};

struct Out_830A0158 {
    hkVector4 m_plane; // +0x0
    float m_min;       // +0x10
    float m_max;       // +0x14
    float m_angle;     // +0x18
    float m_strength;  // +0x1C
};

static HK_FORCE_INLINE const hkVector4 &vectorAt(const hkVector4 *vectors, int offset)
{
    return *(const hkVector4 *)((const char *)vectors + offset);
}

extern "C" int fn_830A0158(const Limit_830A0158 *self, const Info_830A0158 *info, const hkVector4 *planes,
                           const hkVector4 *axes, Out_830A0158 *out)
{
    if (self->m_enabled) {
        int axis = self->m_axis;
        int next = lbl_82187DE0[axis + 1];
        int prev = lbl_82187DE0[axis + 2];
        out->m_strength = info->m_strength * self->m_strength;
        out->m_plane = planes[axis];
        const hkVector4 &a = vectorAt(axes, prev);
        const hkVector4 &b = axes[axis];
        const hkVector4 &plane = vectorAt(planes, next);
        hkVector4 c;
        c.setCross(a, b);
        hkSimdReal sinAngle = a.dot3(plane);
        hkSimdReal cosAngle = c.dot3(plane);
        out->m_min = self->m_min;
        out->m_max = self->m_max;
        float y = sinAngle;
        float x = cosAngle;
        out->m_angle = fn_82CECE68(y, x);
        float reference = info->m_ref->m_angle * -1.0f;
        float pi = 3.14159274f;
        float twoPi = lbl_82015468;
        while (reference - out->m_angle > pi) {
            out->m_angle += twoPi;
        }
        while (out->m_angle - reference > pi) {
            out->m_angle -= twoPi;
        }
        return 0;
    }
    return 1;
}
