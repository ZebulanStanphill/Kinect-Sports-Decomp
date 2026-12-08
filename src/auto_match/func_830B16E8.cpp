typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;

extern "C" {
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
}

class hkSimdReal {
public:
    hkQuadReal m_real;
};

class hkRotation;

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline hkSimdReal getSimdAt3() const { hkSimdReal r; r.m_real = __vspltw(m_quad, 3); return r; }
    __forceinline void add4(const hkVector4 &a) { m_quad = __vaddfp(m_quad, a.m_quad); }
    __forceinline void sub4(const hkVector4 &a) { m_quad = __vsubfp(m_quad, a.m_quad); }
    __forceinline void addMul4(hkSimdReal r, const hkVector4 &a) { m_quad = __vmaddfp(a.m_quad, r.m_real, m_quad); }
    __forceinline void subMul4(hkSimdReal r, const hkVector4 &a) { m_quad = __vnmsubfp(a.m_quad, r.m_real, m_quad); }
    __forceinline void zeroElement3() { m_quad = __vrlimi(m_quad, __vspltisw(0), 1, 0); }
    __forceinline void setRotatedDir(const hkRotation &r, const hkVector4 &b);
    hkQuadReal m_quad;
};

class hkRotation {
public:
    hkVector4 m_col0, m_col1, m_col2;
};

__forceinline void hkVector4::setRotatedDir(const hkRotation &r, const hkVector4 &b)
{
    const hkQuadReal xb = __vspltw(b.m_quad, 0);
    const hkQuadReal yb = __vspltw(b.m_quad, 1);
    const hkQuadReal zb = __vspltw(b.m_quad, 2);
    hkQuadReal t = __vmulfp(r.m_col0.m_quad, xb);
    t = __vmaddfp(r.m_col1.m_quad, yb, t);
    m_quad = __vmaddfp(r.m_col2.m_quad, zb, t);
}

struct Accumulator_830B16E8 {
    hkVector4 m_linearVel;    // 0x00
    hkVector4 m_angularVel;   // 0x10
};

struct Jacobian_830B16E8 {
    char pad0[0x30];
    hkRotation m_invInertiaA;   // 0x30
    hkVector4 m_massA;          // 0x60 (w = inverse mass)
    char pad70[0x40];
    hkRotation m_invInertiaB;   // 0xb0
    hkVector4 m_massB;          // 0xe0
    char padf0[0x10];
    hkRotation m_linear;        // 0x100
};

extern "C" void fn_830B16E8(const Jacobian_830B16E8 *jac, const hkVector4 &impulse, Accumulator_830B16E8 *a,
                            Accumulator_830B16E8 *b)
{
    hkVector4 lin;
    lin.setRotatedDir(jac->m_linear, impulse);
    a->m_linearVel.addMul4(jac->m_massA.getSimdAt3(), lin);
    b->m_linearVel.subMul4(jac->m_massB.getSimdAt3(), lin);
    {
        hkVector4 ang;
        ang.setRotatedDir(jac->m_invInertiaA, impulse);
        a->m_angularVel.add4(ang);
    }
    {
        hkVector4 ang;
        ang.setRotatedDir(jac->m_invInertiaB, impulse);
        b->m_angularVel.sub4(ang);
    }
    a->m_angularVel.zeroElement3();
    b->m_angularVel.zeroElement3();
    a->m_linearVel.zeroElement3();
    b->m_linearVel.zeroElement3();
}
