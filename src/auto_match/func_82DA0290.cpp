// Havok constraint step (sibling of fn_82DA0290): each body's arm rotated into world space is subtracted
// from the body's first vector, and the arm crossed with the accumulator's angular velocity from its
// linear velocity.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;
extern "C" {
__vector4 __vsubfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
__vector4 __vspltw(__vector4, unsigned int);
__vector4 __vpermwi(__vector4, int);
}

class hkRotation;
class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline void sub4(const hkVector4 &a) { m_quad = __vsubfp(m_quad, a.m_quad); }
    __forceinline void setCross(const hkVector4 &v1, const hkVector4 &v2)
    {
        const hkQuadReal cross0 = __vmulfp(__vpermwi(v1.m_quad, 99), __vpermwi(v2.m_quad, 135));
        const hkQuadReal cross1 = __vmulfp(__vpermwi(v1.m_quad, 135), __vpermwi(v2.m_quad, 99));
        m_quad = __vsubfp(cross0, cross1);
    }
    __forceinline void setRotatedDir(const hkRotation &r, const hkVector4 &b);
    hkQuadReal m_quad;
};

class hkRotation {
public:
    __forceinline const hkVector4 &getColumn(int i) const { return m_col[i]; }
    hkVector4 m_col[3];
};

__forceinline void hkVector4::setRotatedDir(const hkRotation &r, const hkVector4 &b)
{
    const hkQuadReal b0 = __vspltw(b.m_quad, 0);
    const hkQuadReal b1 = __vspltw(b.m_quad, 1);
    const hkQuadReal b2 = __vspltw(b.m_quad, 2);
    const hkQuadReal r0 = __vmulfp(r.getColumn(0).m_quad, b0);
    const hkQuadReal r1 = __vmaddfp(r.getColumn(1).m_quad, b1, r0);
    m_quad = __vmaddfp(r.getColumn(2).m_quad, b2, r1);
}

struct Body_82DA0290 {
    hkVector4 m_position;           // 0x00
    char pad10[0x40];
    const hkRotation *m_rotation;   // 0x50
};

struct Accumulator_82DA0290 {
    hkVector4 m_linearVel;    // 0x00
    hkVector4 m_angularVel;   // 0x10
};

struct Atom_82DA0290 {
    char pad0[0x20];
    hkVector4 m_armA;   // 0x20
    hkVector4 m_armB;   // 0x30
};

struct Info_82DA0290;

extern "C" void fn_82DA0290(const Atom_82DA0290 *self, const Info_82DA0290 *info,
                            Body_82DA0290 *bodyA, Accumulator_82DA0290 *accA,
                            Body_82DA0290 *bodyB, Accumulator_82DA0290 *accB)
{
    hkVector4 armA, armB;
    hkVector4 dA, dB;

    armA.setRotatedDir(*bodyA->m_rotation, self->m_armA);
    armB.setRotatedDir(*bodyB->m_rotation, self->m_armB);
    bodyA->m_position.sub4(armA);
    bodyB->m_position.sub4(armB);
    dA.setCross(armA, accA->m_angularVel);
    dB.setCross(armB, accB->m_angularVel);
    accA->m_linearVel.sub4(dA);
    accB->m_linearVel.sub4(dB);
}
