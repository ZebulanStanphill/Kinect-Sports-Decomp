// hkpMultiSphereShape castRay helper: picks the nearest of the n candidate hits (fractions in dist[],
// sphere ids in idx[]) that is closer than output->m_hitFraction, then fills the output with the hit
// fraction, the sphere id and the hit normal (hit point minus sphere centre, divided by the radius in w).
// Returns the chosen slot, or -1 when none is closer.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;

extern "C" {
__vector4 __lvlx(const void *, int);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
extern const hkQuadReal lbl_82132D10;   // four 1.0f
}

class hkSimdReal {
public:
    __forceinline hkSimdReal(float x) { m_real = __vspltw(__lvlx(&x, 0), 0); }
    hkQuadReal m_real;
};

class hkVector4 {
public:
    __forceinline void setAll(const hkSimdReal &r) { m_quad = __vspltw(r.m_real, 0); }
    __forceinline void setSub4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vsubfp(a.m_quad, b.m_quad); }
    __forceinline void mul4(hkSimdReal r) { m_quad = __vmulfp(m_quad, r.m_real); }
    __forceinline void setInterpolate4(const hkVector4 &a, const hkVector4 &b, hkSimdReal t)
    {
        hkQuadReal tt = __vspltw(t.m_real, 0);
        hkQuadReal oneMinusT = __vsubfp(lbl_82132D10, tt);
        m_quad = __vmaddfp(tt, b.m_quad, __vmulfp(oneMinusT, a.m_quad));
    }
    hkQuadReal m_quad;
};

struct hkpShapeRayCastInput {
    hkVector4 m_from;               /* 0x00 */
    hkVector4 m_to;                 /* 0x10 */
};

struct hkpShapeRayCastOutput {
    hkVector4 m_normal;             /* 0x00 */
    float m_hitFraction;            /* 0x10 */
    int m_extraInfo;                /* 0x14 */
    char pad18[0x8];
    unsigned int m_shapeKeys[8];    /* 0x20 */
    int m_shapeKeyIndex;            /* 0x40 */
    char pad44[0xc];
};

extern "C" int fn_82D4C580(const hkVector4 *spheres, const float *dist, const int *idx, int n,
                           const hkpShapeRayCastInput *input, hkpShapeRayCastOutput *output)
{
    float best = output->m_hitFraction;
    int bestIndex = -1;
    int i;

    for (i = 0; i < n; i++) {
        if (dist[i] < best) {
            best = dist[i];
            bestIndex = i;
        }
    }
    if (bestIndex != -1) {
        int sphere;
        hkVector4 a;
        hkVector4 b;

        output->m_shapeKeys[output->m_shapeKeyIndex] = 0xffffffff;
        sphere = idx[bestIndex];
        output->m_hitFraction = best;
        a.setSub4(input->m_from, spheres[sphere]);
        b.setSub4(input->m_to, spheres[sphere]);
        output->m_normal.setInterpolate4(a, b, best);
        output->m_normal.mul4(1.0f / spheres[sphere].m_quad.vector4_f32[3]);
        output->m_extraInfo = sphere;
        return bestIndex;
    }
    return -1;
}
