typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;
extern "C" {
__vector4 __vaddfp(__vector4, __vector4);
__vector4 __vsubfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
__vector4 __vmsum3fp(__vector4, __vector4);
__vector4 __vmrghw(__vector4, __vector4);
__vector4 __vspltw(__vector4, unsigned int);
}

extern "C" const hkQuadReal lbl_82132D00;               // zero

class hkRotation;
class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline void setAdd4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vaddfp(a.m_quad, b.m_quad); }
    __forceinline void setSub4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vsubfp(a.m_quad, b.m_quad); }
    __forceinline void setRotatedDir(const hkRotation &r, const hkVector4 &b);
    __forceinline void setRotatedInverseDir(const hkRotation &r, const hkVector4 &b);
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

__forceinline void hkVector4::setRotatedInverseDir(const hkRotation &r, const hkVector4 &b)
{
    const hkQuadReal d0 = __vmsum3fp(r.getColumn(0).m_quad, b.m_quad);
    const hkQuadReal d1 = __vmsum3fp(r.getColumn(1).m_quad, b.m_quad);
    const hkQuadReal d2 = __vmsum3fp(r.getColumn(2).m_quad, b.m_quad);
    const hkQuadReal xz = __vmrghw(d0, d2);
    const hkQuadReal y0 = __vmrghw(d1, lbl_82132D00);
    m_quad = __vmrghw(xz, y0);
}

struct Bodies_830B1810 {
    hkRotation rotationA;       // 0x00
    char pad30[0x50];
    hkRotation rotationB;       // 0x80
    char padB0[0x50];
    hkRotation rotationC;       // 0x100
};

struct PosDir_830B1810 {
    hkVector4 position;
    hkVector4 direction;
};

extern "C" void fn_830B1810(const Bodies_830B1810 *bodies, const PosDir_830B1810 *a,
                            const PosDir_830B1810 *b, hkVector4 *out)
{
    hkVector4 diff, ra, rb, rel, rc;
    diff.setSub4(a->position, b->position);
    ra.setRotatedDir(bodies->rotationA, a->direction);
    rb.setRotatedDir(bodies->rotationB, b->direction);
    rel.setSub4(ra, rb);
    rc.setRotatedInverseDir(bodies->rotationC, diff);
    out->setAdd4(rel, rc);
}
