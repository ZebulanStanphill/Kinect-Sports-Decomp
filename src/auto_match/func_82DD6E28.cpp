// Havok GSK query from a GSK cache: unpack the cache into a GSK object, run it, write the world-space
// separating normal (w = distance) and, inside the tolerance, the world-space closest point on B.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;
extern "C" {
__vector4 __vspltw(__vector4, unsigned int);
__vector4 __vsubfp(__vector4, __vector4);
__vector4 __vaddfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
__vector4 __vnmsubfp(__vector4, __vector4, __vector4);
__vector4 __vmsum3fp(__vector4, __vector4);
__vector4 __vmrghw(__vector4, __vector4);
__vector4 __lvlx(const void *, int);
extern const hkQuadReal lbl_82132D00;   // Havok's global zero vector
}

class hkSimdReal {
public:
    __forceinline hkSimdReal() {}
    __forceinline hkSimdReal(const float &x) { m_real = __vspltw(__lvlx(&x, 0), 0); }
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

__forceinline void hkVector4::setRotatedDir(const hkRotation &r, const hkVector4 &b)
{
    const hkQuadReal xb = __vspltw(b.m_quad, 0);
    const hkQuadReal yb = __vspltw(b.m_quad, 1);
    const hkQuadReal zb = __vspltw(b.m_quad, 2);
    hkQuadReal t = __vmulfp(xb, r.getColumn(0).m_quad);
    t = __vmaddfp(r.getColumn(1).m_quad, yb, t);
    m_quad = __vmaddfp(r.getColumn(2).m_quad, zb, t);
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

class hkpConvexShape_82DD6E28 {
public:
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4();
    virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9();
    virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14();
    virtual void convertVertexIdsToVertices(const unsigned short *ids, int numIds, hkVector4 *verticesOut) const;   // 0x3c
    int m_userData;    // 0x04
    int m_type;        // 0x08
    int pad0c;
    float m_radius;    // 0x10
};

struct hkpGskCache_82DD6E28 {
    unsigned short m_vertices[4];   // 0x00
    unsigned char m_dimA;           // 0x08
    unsigned char m_dimB;           // 0x09
    unsigned char m_maxDim;         // 0x0a: maxDimA << 4 | maxDimB
};

struct hkpGsk_82DD6E28 {
    int m_dimA;                 // 0x00
    int m_dimB;                 // 0x04
    int m_maxDimA;              // 0x08
    int m_maxDimB;              // 0x0c
    int m_doNotHandlePenetration;   // 0x10
    int m_featureChange;        // 0x14
    char pad18[0x8];
    hkVector4 m_verticesA[12];  // 0x20
    hkVector4 m_verticesB[10];  // 0xe0
};

struct GskQuery_82DD6E28 {
    const hkTransform *m_aTb;                   // 0x00
    const hkTransform *m_transformA;            // 0x04
    const hkpConvexShape_82DD6E28 *m_shapeA;    // 0x08
    const hkpConvexShape_82DD6E28 *m_shapeB;    // 0x0c
    float m_tolerance;                          // 0x10
};

extern "C" int fn_82DD5FF0(hkpGsk_82DD6E28 *gsk, const hkpConvexShape_82DD6E28 *shapeA,
                           const hkpConvexShape_82DD6E28 *shapeB, const hkTransform *aTb, hkVector4 *separatingNormal);
extern "C" void fn_82DD4940(hkpGsk_82DD6E28 *gsk, hkpGskCache_82DD6E28 *cache);

extern "C" int fn_82DD6E28(const GskQuery_82DD6E28 *self, hkpGskCache_82DD6E28 *cache, hkVector4 &normalOut,
                           hkVector4 &pointOut)
{
    hkVector4 sep;
    hkpGsk_82DD6E28 gsk;
    gsk.m_dimA = cache->m_dimA;
    gsk.m_dimB = cache->m_dimB;
    gsk.m_doNotHandlePenetration = 0;
    gsk.m_maxDimA = cache->m_maxDim >> 4;
    gsk.m_maxDimB = cache->m_maxDim & 0xf;
    gsk.m_featureChange = 0;
    const hkpConvexShape_82DD6E28 *shapeB = self->m_shapeB;
    self->m_shapeA->convertVertexIdsToVertices(cache->m_vertices, gsk.m_dimA, gsk.m_verticesA);
    shapeB->convertVertexIdsToVertices(cache->m_vertices + gsk.m_dimA, gsk.m_dimB, gsk.m_verticesB);
    fn_82DD5FF0(&gsk, self->m_shapeA, self->m_shapeB, self->m_aTb, &sep);
    if (gsk.m_featureChange != 0) {
        fn_82DD4940(&gsk, cache);
    }
    const float distance = sep(3) - self->m_shapeA->m_radius - self->m_shapeB->m_radius;
    normalOut.setRotatedDir(self->m_transformA->m_rotation, sep);
    normalOut(3) = distance;
    if (distance < self->m_tolerance) {
        hkVector4 pointOnB;
        if (gsk.m_dimA == 1) {
            const float d = self->m_shapeB->m_radius - sep(3);
            pointOnB.setAddMul4(gsk.m_verticesA[0], sep, d);
        } else if (gsk.m_dimB == 1) {
            pointOnB.setAddMul4(gsk.m_verticesA[8], sep, self->m_shapeB->m_radius);
        } else {
            const float d = self->m_shapeB->m_radius - sep(3);
            pointOnB.setAddMul4(gsk.m_verticesB[5], sep, d);
        }
        pointOut.setTransformedPos(*self->m_transformA, pointOnB);
        return 0;
    }
    return 1;
}
