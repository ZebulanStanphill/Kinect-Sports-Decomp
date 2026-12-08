// Havok: speed along the contact normal of the contact point relative to two bodies
// (point velocity of A minus point velocity of B, dotted with the normal).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;
extern "C" {
__vector4 __vaddfp(__vector4, __vector4);
__vector4 __vsubfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmsum3fp(__vector4, __vector4);
__vector4 __vpermwi(__vector4, int);
void __stvewx(__vector4, void *, int);
}

class hkVector4 {
public:
    __forceinline void setSub4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vsubfp(a.m_quad, b.m_quad); }
    __forceinline void setAdd4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vaddfp(a.m_quad, b.m_quad); }
    __forceinline void add4(const hkVector4 &a) { m_quad = __vaddfp(m_quad, a.m_quad); }
    __forceinline void setCross(const hkVector4 &v1, const hkVector4 &v2)
    {
        const hkQuadReal cross0 = __vmulfp(__vpermwi(v1.m_quad, 99), __vpermwi(v2.m_quad, 135));
        const hkQuadReal cross1 = __vmulfp(__vpermwi(v1.m_quad, 135), __vpermwi(v2.m_quad, 99));
        m_quad = __vsubfp(cross0, cross1);
    }
    __forceinline float dot3(const hkVector4 &v) const
    {
        float r;
        __stvewx(__vmsum3fp(m_quad, v.m_quad), &r, 0);
        return r;
    }
    hkQuadReal m_quad;
};

struct ContactPoint_82D95480 {
    hkVector4 m_position;  /* 0x00 */
    hkVector4 m_separatingNormal; /* 0x10 */
};

struct Body_82D95480 {
    char pad0[0x1b0];
    hkVector4 m_linearVelocity;  /* 0x1b0: hkpEntity::m_motion + 0xd0 */
    hkVector4 m_angularVelocity; /* 0x1c0 */
};

static __forceinline void getPointVelocity(const Body_82D95480 *body, const hkVector4 &center,
                                           const hkVector4 &p, hkVector4 &vecOut)
{
    hkVector4 relPos;
    relPos.setSub4(p, center);
    vecOut.setCross(body->m_angularVelocity, relPos);
    vecOut.add4(body->m_linearVelocity);
}

extern "C" float fn_82D95480(const Body_82D95480 *bodyA, const Body_82D95480 *bodyB, const hkVector4 *centerA,
                             const hkVector4 *centerB, const ContactPoint_82D95480 *cp)
{
    hkVector4 velA;
    hkVector4 velB;
    hkVector4 rel;

    getPointVelocity(bodyA, *centerA, cp->m_position, velA);
    getPointVelocity(bodyB, *centerB, cp->m_position, velB);
    rel.setSub4(velA, velB);
    return rel.dot3(cp->m_separatingNormal);
}
