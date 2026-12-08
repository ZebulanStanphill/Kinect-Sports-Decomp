// Havok GSK closest point between two convex shapes: aTb = A^-1 * B, run the GSK on the cache, then the
// separating normal rotated into world space (w = distance minus both radii) and the contact point
// taken from the cache vertex, moved along the normal and brought into A's frame.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;
extern "C" {
__vector4 __vspltw(__vector4, unsigned int);
__vector4 __vsubfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
__vector4 __vnmsubfp(__vector4, __vector4, __vector4);
__vector4 __vmsum3fp(__vector4, __vector4);
__vector4 __vmrghw(__vector4, __vector4);
extern const hkQuadReal lbl_82132D00;   // Havok's global zero vector
}

class hkSimdReal {
public:
    hkQuadReal m_real;
};

class hkRotation;
class hkTransform;

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline hkSimdReal getSimdAt3() const { hkSimdReal r; r.m_real = __vspltw(m_quad, 3); return r; }
    __forceinline void setAddMul4(const hkVector4 &a, const hkVector4 &b, hkSimdReal r) { m_quad = __vmaddfp(b.m_quad, r.m_real, a.m_quad); }
    __forceinline void setSubMul4(const hkVector4 &a, const hkVector4 &b, hkSimdReal r) { m_quad = __vnmsubfp(b.m_quad, r.m_real, a.m_quad); }
    __forceinline float &operator()(int i) { return m_quad.vector4_f32[i]; }
    __forceinline const float &operator()(int i) const { return m_quad.vector4_f32[i]; }
    __forceinline void setRotatedDir(const hkRotation &r, const hkVector4 &b);
    __forceinline void setRotatedInverseDir(const hkRotation &r, const hkVector4 &b);
    __forceinline void setTransformedInversePos(const hkTransform &t, const hkVector4 &b);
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

__forceinline void hkVector4::setRotatedDir(const hkRotation &r, const hkVector4 &b)
{
    const hkQuadReal xb = __vspltw(b.m_quad, 0);
    const hkQuadReal yb = __vspltw(b.m_quad, 1);
    const hkQuadReal zb = __vspltw(b.m_quad, 2);
    hkQuadReal t = __vmulfp(r.getColumn(0).m_quad, xb);
    t = __vmaddfp(r.getColumn(1).m_quad, yb, t);
    m_quad = __vmaddfp(r.getColumn(2).m_quad, zb, t);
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

__forceinline void hkVector4::setTransformedInversePos(const hkTransform &t, const hkVector4 &b)
{
    hkVector4 d;
    d.m_quad = __vsubfp(b.m_quad, t.m_translation.m_quad);
    setRotatedInverseDir(t.m_rotation, d);
}

struct hkpConvexShape_82DDAA30 {
    char pad0[0x10];
    float m_radius;   // 0x10
};

struct hkpGskCache_82DDAA30 {
    int m_dimA;             // 0x00
    int m_dimB;             // 0x04
    char pad8[0x18];
    hkVector4 m_pointA;     // 0x20
    char pad30[0x70];
    hkVector4 m_pointB;     // 0xa0
    char padb0[0x80];
    hkVector4 m_point;      // 0x130
};

extern "C" void fn_82CE6820(hkTransform *self, const hkTransform &a, const hkTransform &b);   // setMulInverseMul
extern "C" int fn_82DD5FF0(hkpGskCache_82DDAA30 *cache, const hkpConvexShape_82DDAA30 *shapeA,
                           const hkpConvexShape_82DDAA30 *shapeB, const hkTransform &aTb, hkVector4 *separatingNormal);

extern "C" void fn_82DDAA30(const hkTransform &transA, const hkTransform &transB, const hkpConvexShape_82DDAA30 *shapeA,
                            const hkpConvexShape_82DDAA30 *shapeB, hkpGskCache_82DDAA30 *cache, hkVector4 &normalOut,
                            hkVector4 &pointOut)
{
    hkTransform aTb;
    fn_82CE6820(&aTb, transA, transB);
    hkVector4 sep;
    fn_82DD5FF0(cache, shapeA, shapeB, aTb, &sep);
    normalOut.setRotatedDir(transA.m_rotation, sep);
    hkVector4 p;
    if (cache->m_dimA == 1) {
        p = cache->m_pointA;
    } else if (cache->m_dimB == 1) {
        p.setAddMul4(cache->m_pointB, sep, sep.getSimdAt3());
    } else {
        p = cache->m_point;
    }
    hkVector4 q;
    q.setSubMul4(p, sep, sep.getSimdAt3());
    pointOut.setTransformedInversePos(aTb, q);
    normalOut(3) = sep(3) - shapeA->m_radius - shapeB->m_radius;
}
