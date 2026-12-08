/* Havok: ray (with radius) against a bounded plane shape: the plane equation at +0x10 and the
   plane's AABB (centre +0x20, half extents +0x30). Reports one hit to the collector. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;

extern "C" {
__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vand(__vector4 a, __vector4 b);
__vector4 __vor(__vector4 a, __vector4 b);
__vector4 __vcmpgefp(__vector4 a, __vector4 b);
__vector4 __vcmpequwR(__vector4 a, __vector4 b, unsigned int *cr);
void __stvewx(__vector4 v, void *base, int offset);
extern const hkQuadReal lbl_82132D10;     /* 1.0 x4 */
extern const hkQuadReal lbl_821CA820;     /* abs mask */
extern const hkQuadReal lbl_8323B330[16]; /* hkVector4Comparison masks */
}

class hkSimdReal {
public:
    __forceinline hkSimdReal(const float &x) { m_real = __vspltw(__lvlx(&x, 0), 0); }
    hkQuadReal m_real;
};

class hkVector4Comparison {
public:
    enum Mask { MASK_XYZ = 14 };
    __forceinline int allAreSet(Mask m) const
    {
        unsigned int cr;
        __vcmpequwR(__vor(m_mask, lbl_8323B330[m]), __vspltisw(-1), &cr);
        return cr & 0x80;
    }
    hkQuadReal m_mask;
};

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline void setSub4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vsubfp(a.m_quad, b.m_quad); }
    __forceinline void setAbs4(const hkVector4 &a) { m_quad = __vand(a.m_quad, lbl_821CA820); }
    __forceinline void setInterpolate4(const hkVector4 &a, const hkVector4 &b, hkSimdReal t)
    {
        const hkQuadReal s = __vspltw(t.m_real, 0);
        const hkQuadReal oneMinus = __vsubfp(lbl_82132D10, s);
        m_quad = __vmaddfp(s, b.m_quad, __vmulfp(oneMinus, a.m_quad));
    }
    __forceinline hkVector4Comparison compareGreaterThanEqual4(const hkVector4 &a) const
    {
        hkVector4Comparison c;
        c.m_mask = __vcmpgefp(m_quad, a.m_quad);
        return c;
    }
    __forceinline float dot4xyz1(const hkVector4 &a) const
    {
        float r;
        __stvewx(__vaddfp(__vspltw(m_quad, 3), __vmsum3fp(m_quad, a.m_quad)), &r, 0);
        return r;
    }
    hkQuadReal m_quad;
};

class hkpCdBody;

struct hkpShapeRayCastOutput {
    __forceinline hkpShapeRayCastOutput() { reset(); }
    __forceinline void reset()
    {
        m_hitFraction = 1.0f;
        m_extraInfo = -1;
        m_shapeKeyIndex = 0;
        m_shapeKeys[0] = 0xffffffff;
    }
    hkVector4 m_normal;             /* 0x00 */
    float m_hitFraction;            /* 0x10 */
    int m_extraInfo;                /* 0x14 */
    char pad18[0x8];
    unsigned int m_shapeKeys[8];    /* 0x20 */
    int m_shapeKeyIndex;            /* 0x40 */
    char pad44[0xc];
};

class hkpRayHitCollector {
public:
    virtual void addRayHit(const hkpCdBody &body, const hkpShapeRayCastOutput &output);
};

struct RayInput_82D4CCF0 {
    hkVector4 m_from;      /* 0x00 */
    hkVector4 m_to;        /* 0x10 */
    char pad20[0x10];
    float m_radius;        /* 0x30 */
    float m_minDistance;   /* 0x34 */
};

struct PlaneShape_82D4CCF0 {
    char pad0[0x10];
    hkVector4 m_plane;         /* 0x10 */
    hkVector4 m_aabbCenter;    /* 0x20 */
    hkVector4 m_aabbHalfExtents; /* 0x30 */
};

extern "C" void fn_82D4CCF0(const PlaneShape_82D4CCF0 *self, const RayInput_82D4CCF0 *input,
                            const hkpCdBody *body, hkpRayHitCollector *collector)
{
    const hkVector4 &plane = self->m_plane;
    const float radius = input->m_radius;
    float fromDist = plane.dot4xyz1(input->m_from) - radius;
    const hkVector4 &plane2 = self->m_plane;
    float toDist = plane2.dot4xyz1(input->m_to) - radius;
    if (toDist >= 0.0f)
        return;
    float d = fromDist - toDist;
    if (d < input->m_minDistance)
        return;
    float t = fromDist > 0.0f ? fromDist / d : 0.0f;

    hkVector4 hit;
    hit.setInterpolate4(input->m_from, input->m_to, t);
    hkVector4 diff;
    diff.setSub4(hit, self->m_aabbCenter);
    diff.setAbs4(diff);
    if (!self->m_aabbHalfExtents.compareGreaterThanEqual4(diff).allAreSet(hkVector4Comparison::MASK_XYZ))
        return;

    hkpShapeRayCastOutput output;
    output.m_normal = self->m_plane;
    output.m_hitFraction = t;
    collector->addRayHit(*body, output);
}
