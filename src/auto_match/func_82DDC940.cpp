// Havok Minkowski-difference supporting vertex: shape A (+0x54) gives its support point for dir,
// shape B (+0x58) for -dir rotated into B's space by the inverse of the transform at +0x00; the
// result is pointA - transform(pointB) (out: diff at +0x00, A at +0x10, B at +0x20).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern "C" {
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vmrghw(__vector4 a, __vector4 b);

extern const __vector4 lbl_8209AB20;   // sign bits
extern const __vector4 lbl_82132D00;   // zero
}

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { q = v.q; }
    __forceinline void setNeg4(const hkVector4 &a) { q = __vxor(a.q, lbl_8209AB20); }
    __forceinline void setSub4(const hkVector4 &a, const hkVector4 &b) { q = __vsubfp(a.q, b.q); }
    __vector4 q;
};

class hkRotation {
public:
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
};

class hkTransform {
public:
    hkRotation m_rotation;
    hkVector4 m_translation;
};

struct Vertex_82DDC940 {
    hkVector4 m_diff;    // 0x00
    hkVector4 m_a;       // 0x10
    hkVector4 m_b;       // 0x20
};

class hkpConvexShape {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void getSupportingVertex(const hkVector4 &direction, hkVector4 &out) const;
};

struct MinkowskiDiff_82DDC940 {
    hkTransform m_transform;          // 0x00
    char pad40[0x14];
    const hkpConvexShape *m_shapeA;   // 0x54
    const hkpConvexShape *m_shapeB;   // 0x58
};

static __forceinline void SetRotatedInverseDir(hkVector4 &out, const hkRotation &r, const hkVector4 &v)
{
    __vector4 d0 = __vmsum3fp(r.m_col0.q, v.q);
    __vector4 d1 = __vmsum3fp(r.m_col1.q, v.q);
    __vector4 d2 = __vmsum3fp(r.m_col2.q, v.q);
    __vector4 xz = __vmrghw(d0, d2);
    __vector4 y0 = __vmrghw(d1, lbl_82132D00);
    out.q = __vmrghw(xz, y0);
}

static __forceinline void SetTransformedPos(hkVector4 &out, const hkTransform &t, const hkVector4 &v)
{
    __vector4 x = __vspltw(v.q, 0);
    __vector4 y = __vspltw(v.q, 1);
    __vector4 z = __vspltw(v.q, 2);
    __vector4 r = __vmulfp(x, t.m_rotation.m_col0.q);
    r = __vmaddfp(t.m_rotation.m_col1.q, y, r);
    r = __vmaddfp(t.m_rotation.m_col2.q, z, r);
    out.q = __vaddfp(r, t.m_translation.q);
}

extern "C" void fn_82DDC940(const MinkowskiDiff_82DDC940 *self, const hkVector4 &direction, Vertex_82DDC940 &out)
{
    self->m_shapeA->getSupportingVertex(direction, out.m_a);
    hkVector4 neg;
    neg.setNeg4(direction);
    hkVector4 dirB;
    SetRotatedInverseDir(dirB, self->m_transform.m_rotation, neg);
    self->m_shapeB->getSupportingVertex(dirB, out.m_b);
    hkVector4 pointB;
    SetTransformedPos(pointB, self->m_transform, out.m_b);
    out.m_diff.setSub4(out.m_a, pointB);
}
