typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;
extern "C" {
__vector4 __vaddfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
__vector4 __vmsum3fp(__vector4, __vector4);
__vector4 __vmrghw(__vector4, __vector4);
__vector4 __vspltw(__vector4, unsigned int);
__vector4 __vrlimi(__vector4, __vector4, int, int);
}

extern "C" const hkQuadReal lbl_82132D00;               // zero

class hkRotation;
class hkTransform;
class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline void _setRotatedInverseDir(const hkRotation &r, const hkVector4 &b);
    __forceinline void _setTransformedPos(const hkTransform &t, const hkVector4 &b);
    __forceinline void setW(const hkVector4 &w) { m_quad = __vrlimi(m_quad, w.m_quad, 1, 0); }
    hkQuadReal m_quad;
};

class hkRotation {
public:
    __forceinline const hkVector4 &getColumn(int i) const { return m_col[i]; }
    hkVector4 m_col[3];
};

class hkTransform {
public:
    __forceinline const hkRotation &getRotation() const { return m_rotation; }
    __forceinline const hkVector4 &getTranslation() const { return m_translation; }
    hkRotation m_rotation;
    hkVector4 m_translation;
};

__forceinline void hkVector4::_setRotatedInverseDir(const hkRotation &r, const hkVector4 &b)
{
    const hkQuadReal d0 = __vmsum3fp(r.getColumn(0).m_quad, b.m_quad);
    const hkQuadReal d1 = __vmsum3fp(r.getColumn(1).m_quad, b.m_quad);
    const hkQuadReal d2 = __vmsum3fp(r.getColumn(2).m_quad, b.m_quad);
    const hkQuadReal xz = __vmrghw(d0, d2);
    const hkQuadReal y0 = __vmrghw(d1, lbl_82132D00);
    m_quad = __vmrghw(xz, y0);
}

__forceinline void hkVector4::_setTransformedPos(const hkTransform &t, const hkVector4 &b)
{
    const hkRotation &r = t.getRotation();
    const hkQuadReal b0 = __vspltw(b.m_quad, 0);
    const hkQuadReal b1 = __vspltw(b.m_quad, 1);
    const hkQuadReal b2 = __vspltw(b.m_quad, 2);
    const hkQuadReal r0 = __vmulfp(r.getColumn(0).m_quad, b0);
    const hkQuadReal r1 = __vmaddfp(r.getColumn(1).m_quad, b1, r0);
    const hkQuadReal r2 = __vmaddfp(r.getColumn(2).m_quad, b2, r1);
    m_quad = __vaddfp(r2, t.getTranslation().m_quad);
}

class hkcdVertex : public hkVector4 {
};

class hkpConvexShape_82D3D688 {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void getSupportingVertex(const hkVector4 &direction, hkcdVertex &supportingVertexOut) const;
};

struct ConvexTransformShape_82D3D688 {
    char pad0[0x18];
    const hkpConvexShape_82D3D688 *m_childShape;    // 0x18
    char pad1c[0x4];
    hkTransform m_transform;                        // 0x20
};

extern "C" void fn_82D3D688(const ConvexTransformShape_82D3D688 *self, const hkVector4 &direction,
                            hkcdVertex &supportingVertexOut)
{
    hkVector4 localDir;
    localDir._setRotatedInverseDir(self->m_transform.getRotation(), direction);
    hkcdVertex localSupport;
    self->m_childShape->getSupportingVertex(localDir, localSupport);
    supportingVertexOut._setTransformedPos(self->m_transform, localSupport);
    supportingVertexOut.setW(localSupport);
}
