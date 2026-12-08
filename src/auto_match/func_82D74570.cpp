// Havok hkpSymmetricAgentFlipCollector::addCdPoint (vtable ??_7hkpSymmetricAgentFlipCollector@@6B@
// slot 1): forwards a contact point to the wrapped collector with the two bodies swapped and the
// contact flipped (position moved along the normal by the distance, normal negated), then copies
// the wrapped collector's early-out distance.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern "C" {
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
extern const __vector4 lbl_82132790;     // sign bits of x, y and z
}

typedef __vector4 hkQuadReal;
typedef hkQuadReal hkSimdReal;

class hkVector4 {
public:
    __forceinline hkSimdReal getSimdAt(int i) const
    {
        switch (i) {
        case 0:
            return __vspltw(m_quad, 0);
        case 1:
            return __vspltw(m_quad, 1);
        case 2:
            return __vspltw(m_quad, 2);
        default:
            return __vspltw(m_quad, 3);
        }
    }
    __forceinline void setAddMul4(const hkVector4 &a, const hkVector4 &b, const hkSimdReal &r)
    {
        m_quad = __vmaddfp(b.m_quad, r, a.m_quad);
    }
    __forceinline void setNeg3(const hkVector4 &v) { m_quad = __vxor(v.m_quad, lbl_82132790); }

    hkQuadReal m_quad;
};

class hkContactPoint {
public:
    __forceinline hkSimdReal getDistanceSimdReal() const { return m_separatingNormal.getSimdAt(3); }
    __forceinline void setFlipped(const hkContactPoint &point)
    {
        m_position.setAddMul4(point.m_position, point.m_separatingNormal, point.getDistanceSimdReal());
        m_separatingNormal.setNeg3(point.m_separatingNormal);
    }

    hkVector4 m_position;            // 0x00
    hkVector4 m_separatingNormal;    // 0x10 (w = distance)
};

class hkpCdBody;

struct hkpCdPoint {
    __forceinline hkpCdPoint(const hkpCdBody &a, const hkpCdBody &b) : m_cdBodyA(a), m_cdBodyB(b) {}

    hkContactPoint m_contact;        // 0x00
    const hkpCdBody &m_cdBodyA;      // 0x20
    const hkpCdBody &m_cdBodyB;      // 0x24
};

class hkpCdPointCollector {
public:
    virtual ~hkpCdPointCollector();
    virtual void addCdPoint(const hkpCdPoint &point) = 0;

    float m_earlyOutDistance;        // 0x04
};

class hkpSymmetricAgentFlipCollector : public hkpCdPointCollector {
public:
    hkpCdPointCollector &m_collector;    // 0x08
};

extern "C" void fn_82D74570(hkpSymmetricAgentFlipCollector *self, const hkpCdPoint &point)
{
    hkpCdPoint flipped(point.m_cdBodyB, point.m_cdBodyA);

    flipped.m_contact.setFlipped(point.m_contact);
    self->m_collector.addCdPoint(flipped);
    self->m_earlyOutDistance = self->m_collector.m_earlyOutDistance;
}
