/* hkpMultiSphereShape::castRayWithCollector: cast against all spheres, then report the hits
   nearest first, each with its normal rotated into world space. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;

extern "C" {
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
}

class hkRotation;

class hkVector4 {
public:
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
    const hkQuadReal r0 = __vmulfp(b0, r.getColumn(0).m_quad);
    const hkQuadReal r1 = __vmaddfp(r.getColumn(1).m_quad, b1, r0);
    m_quad = __vmaddfp(r.getColumn(2).m_quad, b2, r1);
}

class hkTransform {
public:
    __forceinline const hkRotation &getRotation() const { return m_rotation; }
    hkRotation m_rotation;
    hkVector4 m_translation;
};

class hkpCdBody {
public:
    __forceinline const hkTransform &getTransform() const { return *m_motion; }
    const void *m_shape;            /* 0x00 */
    unsigned int m_shapeKey;        /* 0x04 */
    const hkTransform *m_motion;    /* 0x08 */
};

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

struct MultiSphereShape_82D4CAB8 {
    char pad0[0x10];
    int numSpheres;             /* 0x10 */
    char pad14[0xc];
    hkVector4 spheres[8];       /* 0x20 */
};

extern "C" int fn_82D4C8B0(const void *input, const hkVector4 *spheres, int numSpheres, float *dist, int *idx);
extern "C" int fn_82D4C580(const hkVector4 *spheres, float *dist, int *idx, int n, const void *input,
                           hkpShapeRayCastOutput *output);

extern "C" void fn_82D4CAB8(const MultiSphereShape_82D4CAB8 *self, const void *input, const hkpCdBody *body,
                            hkpRayHitCollector *collector)
{
    float dist[8];
    int idx[8];
    int n = fn_82D4C8B0(input, self->spheres, self->numSpheres, dist, idx);
    hkpShapeRayCastOutput results;

    while (n != 0) {
        results.reset();
        int i = fn_82D4C580(self->spheres, dist, idx, n, input, &results);
        results.m_normal.setRotatedDir(body->getTransform().getRotation(), results.m_normal);
        collector->addRayHit(*body, results);
        n--;
        dist[i] = dist[n];
        idx[i] = idx[n];
    }
}
