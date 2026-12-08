// Havok hkHeightFieldRayForwardingCollector::addRayHit (vtable ??_7hkHeightFieldRayForwardingCollector
// slot 1): builds the world-space hit (ray from + dir * fraction, pulled back along the rotated normal
// by the radius at +0x20, the normal rotated by the body's transform with the fraction in w),
// forwards it to the wrapped collector (+0x44) and copies that collector's early-out fraction
// back when it is smaller.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern "C" {
__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
double __fsel(double a, double b, double c);
}

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { q = v.q; }
    __vector4 q;
};

class hkRotation {
public:
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
};

static __forceinline __vector4 Replicate(float x)
{
    return __vspltw(__lvlx(&x, 0), 0);
}

static __forceinline void SetRotatedDir(hkVector4 &out, const hkRotation &r, const hkVector4 &b)
{
    __vector4 b0 = __vspltw(b.q, 0);
    __vector4 b1 = __vspltw(b.q, 1);
    __vector4 b2 = __vspltw(b.q, 2);
    __vector4 r0 = __vmulfp(r.m_col0.q, b0);
    __vector4 r1 = __vmaddfp(r.m_col1.q, b1, r0);
    out.q = __vmaddfp(r.m_col2.q, b2, r1);
}

struct CdBody_82D5A920 {
    char pad00[8];
    const hkRotation *m_motion;   // 0x08
};

struct Output_82D5A920 {
    hkVector4 m_normal;           // 0x00
    float m_hitFraction;          // 0x10
};

struct Hit_82D5A920 {
    hkVector4 m_position;         // 0x00
    hkVector4 m_normal;           // 0x10 (w = hit fraction)
    int m_shape;                  // 0x20
    const CdBody_82D5A920 *m_parent; // 0x24
};

class hkpRayHitCollector {
public:
    virtual void slot0();
    virtual void addRayHit(const Hit_82D5A920 &hit, const Output_82D5A920 &hitInfo);
    float m_earlyOutHitFraction;  // 0x04
};

struct Collector_82D5A920 {
    void *vtable;                 // 0x00
    float m_earlyOutHitFraction;  // 0x04
    char pad08[8];
    hkVector4 m_from;             // 0x10
    float m_radius;               // 0x20
    char pad24[0xc];
    hkVector4 m_dir;              // 0x30
    int m_shape;                  // 0x40
    hkpRayHitCollector *m_collector; // 0x44
};

extern "C" void fn_82D5A920(Collector_82D5A920 *self, const CdBody_82D5A920 &body, const Output_82D5A920 &hitInfo)
{
    Hit_82D5A920 hit;
    hit.m_parent = &body;
    hit.m_shape = self->m_shape;
    hit.m_position.q = __vmaddfp(self->m_dir.q, Replicate(hitInfo.m_hitFraction), self->m_from.q);
    SetRotatedDir(hit.m_normal, *body.m_motion, hitInfo.m_normal);
    hit.m_position.q = __vmaddfp(hit.m_normal.q, Replicate(-self->m_radius), hit.m_position.q);
    hit.m_normal.q.vector4_f32[3] = hitInfo.m_hitFraction;
    self->m_collector->addRayHit(hit, hitInfo);
    float a = self->m_earlyOutHitFraction;
    float b = self->m_collector->m_earlyOutHitFraction;
    self->m_earlyOutHitFraction = (float)__fsel(b - a, a, b);
}
