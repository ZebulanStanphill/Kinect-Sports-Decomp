// Havok GSK ray cast wrapper ("TtGJK Ray Cast" timer scope): casts against the shape with an
// identity rotation into a local copy of the ray output and copies it back on a hit with a
// non-zero hit fraction.
#include "havok/hkBase.h"

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern "C" {
__vector4 __vxor(__vector4 a, __vector4 b);
unsigned __int64 __mftb(void);
}

struct Timer_82DD5E28 { void *a; unsigned *next; void *b; unsigned *end; };
extern "C" Timer_82DD5E28 *KeTlsGetValue(unsigned index);
extern "C" unsigned lbl_8323B4A0;

static HK_FORCE_INLINE void TimerBegin(const char *name)
{
    Timer_82DD5E28 *t = KeTlsGetValue(lbl_8323B4A0);
    unsigned *p = t->next;
    if (p < t->end) {
        p[0] = (unsigned)name;
        p[1] = (unsigned)__mftb();
        t->next = p + 3;
    }
}

class hkVector4 {
public:
    __vector4 m_quad;
    HK_FORCE_INLINE void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    HK_FORCE_INLINE void setZero4() { m_quad = __vxor(m_quad, m_quad); }
    HK_FORCE_INLINE float &operator()(int i) { return m_quad.vector4_f32[i]; }
};

class hkMatrix3 {
public:
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
    HK_FORCE_INLINE void setIdentity()
    {
        __vector4 zero;
        zero = __vxor(zero, zero);
        m_col0.m_quad = zero;
        m_col0(0) = 1.0f;
        m_col1.m_quad = zero;
        m_col1(1) = 1.0f;
        m_col2.m_quad = zero;
        m_col2(2) = 1.0f;
    }
};

struct RayCastOutput_82DD5E28 {
    hkVector4 m_normal;      // 0x00
    float m_hitFraction;     // 0x10
    int m_extraInfo;         // 0x14
    int k0, k1, k2, k3, k4, k5, k6, k7, k8, k9, k10;  // 0x18
};

extern "C" hkBool fn_82DD4DA8(const void *shape, const void *ray, int unused, const hkMatrix3 *rotation,
                              const void *a5, RayCastOutput_82DD5E28 *output);

extern "C" hkBool fn_82DD5E28(const void *shape, const void *ray, const void *a3,
                              RayCastOutput_82DD5E28 *output)
{
    TimerBegin("TtGJK Ray Cast");
    hkMatrix3 identity;
    identity.setIdentity();
    RayCastOutput_82DD5E28 local = *output;
    hkBool hit = fn_82DD4DA8(shape, ray, 0, &identity, a3, &local);
    TimerBegin("Et");
    if (hit && local.m_hitFraction != 0.0f) {
        *output = local;
        return true;
    }
    return false;
}
