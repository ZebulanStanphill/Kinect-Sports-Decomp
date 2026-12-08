// Havok support-point probe between two convex shapes: support of A against -dir, support of B
// against dir rotated into B's frame (aTb), and the separation along dir; keeps the pair and the
// direction (w = distance) when it separates further than the best found so far.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;
extern "C" {
__vector4 __vspltw(__vector4, unsigned int);
__vector4 __vaddfp(__vector4, __vector4);
__vector4 __vsubfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
__vector4 __vmsum3fp(__vector4, __vector4);
__vector4 __vmrghw(__vector4, __vector4);
__vector4 __vxor(__vector4, __vector4);
void __stvewx(__vector4, void *, int);
extern const hkQuadReal lbl_82132D00;   // Havok's global zero vector
extern const hkQuadReal lbl_8209AB20;   // sign mask (0x80000000 x 4)
}

class hkRotation;
class hkTransform;

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline float &operator()(int i) { return m_quad.vector4_f32[i]; }
    __forceinline void setNeg4(const hkVector4 &v) { m_quad = __vxor(v.m_quad, lbl_8209AB20); }
    __forceinline void setSub4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vsubfp(a.m_quad, b.m_quad); }
    __forceinline float dot3(const hkVector4 &v) const { float r; __stvewx(__vmsum3fp(m_quad, v.m_quad), &r, 0); return r; }
    __forceinline void setRotatedInverseDir(const hkRotation &r, const hkVector4 &b);
    __forceinline void setTransformedPos(const hkTransform &t, const hkVector4 &b);
    hkQuadReal m_quad;
};

class hkRotation {
public:
    __forceinline const hkVector4 &getColumn(int i) const { return m_col[i]; }
    hkVector4 m_col[3];
};

class hkTransform {
public:
    hkRotation m_rotation;
    hkVector4 m_translation;
};

__forceinline void hkVector4::setRotatedInverseDir(const hkRotation &r, const hkVector4 &b)
{
    const hkQuadReal d0 = __vmsum3fp(r.getColumn(0).m_quad, b.m_quad);
    const hkQuadReal d1 = __vmsum3fp(r.getColumn(1).m_quad, b.m_quad);
    const hkQuadReal d2 = __vmsum3fp(r.getColumn(2).m_quad, b.m_quad);
    const hkQuadReal xz = __vmrghw(d0, d2);
    const hkQuadReal y0 = __vmrghw(d1, lbl_82132D00);
    m_quad = __vmrghw(xz, y0);
}

__forceinline void hkVector4::setTransformedPos(const hkTransform &t, const hkVector4 &b)
{
    const hkQuadReal xb = __vspltw(b.m_quad, 0);
    const hkQuadReal yb = __vspltw(b.m_quad, 1);
    const hkQuadReal zb = __vspltw(b.m_quad, 2);
    hkQuadReal r = __vmulfp(t.m_rotation.getColumn(0).m_quad, xb);
    r = __vmaddfp(t.m_rotation.getColumn(1).m_quad, yb, r);
    r = __vmaddfp(t.m_rotation.getColumn(2).m_quad, zb, r);
    m_quad = __vaddfp(r, t.m_translation.m_quad);
}

class hkpConvexShape_82DE35F8 {
public:
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4();
    virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9();
    virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13();
    virtual void getSupportingVertex(const hkVector4 &direction, hkVector4 &supportingVertexOut) const;   // 0x38
};

struct Result_82DE35F8 {
    hkVector4 m_pointA;       // 0x00
    hkVector4 m_pointB;       // 0x10
    hkVector4 m_direction;    // 0x20 (w: distance)
};

extern "C" void fn_82DE35F8(const hkpConvexShape_82DE35F8 *shapeA, const hkpConvexShape_82DE35F8 *shapeB,
                            const hkTransform &aTb, const hkVector4 &direction, Result_82DE35F8 *result)
{
    hkVector4 negDir;
    hkVector4 dirB;
    hkVector4 supportB;
    hkVector4 supportA;

    negDir.setNeg4(direction);
    shapeA->getSupportingVertex(negDir, supportA);
    dirB.setRotatedInverseDir(aTb.m_rotation, direction);
    shapeB->getSupportingVertex(dirB, supportB);
    {
        hkVector4 pointB;
        hkVector4 diff;
        hkVector4 dir;
        float distance;
        dir = direction;
        pointB.setTransformedPos(aTb, supportB);
        diff.setSub4(supportA, pointB);
        distance = diff.dot3(dir);
        if (distance > result->m_direction.m_quad.vector4_f32[3]) {
            result->m_pointA = supportA;
            result->m_direction = dir;
            result->m_pointB = supportB;
            result->m_direction(3) = distance;
        }
    }
}
