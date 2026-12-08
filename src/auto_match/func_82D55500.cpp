// hkpMoppAgent::staticLinearCast (Physics/Collide/Agent/CompoundAgent/BvTree/hkpMoppAgent.cpp):
// the cast shape's AABB in the MOPP body's space gives the cast start (AABB centre),
// end (centre + path rotated into that space) and half extents (plus the tolerance);
// hkpMoppAabbCastVirtualMachine::aabbCast (fn_82DD3540) then walks the MOPP code.
// Wrapped in the "TtMopp" timer scope.
#include "havok/hkBase.h"
#include "havok/hkpShape.h"

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;

extern "C" {
__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vmrghw(__vector4 a, __vector4 b);
extern const hkQuadReal lbl_82132D00;   // Havok's zero vector
extern const hkQuadReal lbl_82132D10;   // Havok's vector of four 1.0s
}

extern "C" unsigned __int64 __mftb();
struct hkMonitorStream { void *a; unsigned *next; void *b; unsigned *end; };
extern "C" hkMonitorStream *KeTlsGetValue(unsigned);
extern "C" unsigned lbl_8323B4A0;
static HK_FORCE_INLINE void timer(const char *s)
{
    hkMonitorStream *t = KeTlsGetValue(lbl_8323B4A0);
    unsigned *p = t->next;
    if (p < t->end) {
        p[0] = (unsigned)s;
        p[1] = (unsigned)__mftb();
        t->next = p + 3;
    }
}

class hkSimdReal {
public:
    HK_FORCE_INLINE hkSimdReal(const float &x) { m_real = __vspltw(__lvlx(&x, 0), 0); }
    hkQuadReal m_real;
};

class hkVector4 {
public:
    HK_FORCE_INLINE void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    HK_FORCE_INLINE void setAll(hkReal x)
    {
        m_quad.vector4_f32[0] = x;
        m_quad = __vspltw(m_quad, 0);
    }
    HK_FORCE_INLINE void setSub4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vsubfp(a.m_quad, b.m_quad); }
    HK_FORCE_INLINE void setAdd4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vaddfp(a.m_quad, b.m_quad); }
    HK_FORCE_INLINE void add4(const hkVector4 &a) { m_quad = __vaddfp(m_quad, a.m_quad); }
    HK_FORCE_INLINE void addMul4(const hkSimdReal &s, const hkVector4 &a) { m_quad = __vmaddfp(a.m_quad, s.m_real, m_quad); }
    HK_FORCE_INLINE void mul4(const hkSimdReal &s) { m_quad = __vmulfp(m_quad, s.m_real); }
    HK_FORCE_INLINE void setInterpolate4(const hkVector4 &a, const hkVector4 &b, const hkSimdReal &t)
    {
        const hkQuadReal t4 = __vspltw(t.m_real, 0);
        const hkQuadReal oneMinusT = __vsubfp(lbl_82132D10, t4);
        m_quad = __vmaddfp(t4, b.m_quad, __vmulfp(oneMinusT, a.m_quad));
    }
    HK_FORCE_INLINE void setRotatedInverseDir(const hkVector4 *r, const hkVector4 &b)
    {
        const hkQuadReal d0 = __vmsum3fp(r[0].m_quad, b.m_quad);
        const hkQuadReal d1 = __vmsum3fp(r[1].m_quad, b.m_quad);
        const hkQuadReal d2 = __vmsum3fp(r[2].m_quad, b.m_quad);
        const hkQuadReal xz = __vmrghw(d0, d2);
        const hkQuadReal y0 = __vmrghw(d1, lbl_82132D00);
        m_quad = __vmrghw(xz, y0);
    }
    hkQuadReal m_quad;
};

class hkTransform {
public:
    hkVector4 m_rotation[3];
    hkVector4 m_translation;
};

class hkAabb {
public:
    hkVector4 m_min;
    hkVector4 m_max;
};

class hkpCdBody {
public:
    const hkpShape *m_shape;        // +0x0
    hkUint32 m_shapeKey;            // +0x4
    const hkTransform *m_motion;    // +0x8
    const hkpCdBody *m_parent;      // +0xc
};

class hkpCdPointCollector;

struct hkpLinearCastCollisionInput {
    char m_pad0[8];
    hkReal m_tolerance;             // +0x8
    char m_padC[0x44];
    hkVector4 m_path;               // +0x50
};

struct hkpAabbCastInput {
    hkVector4 m_from;
    hkVector4 m_to;
    hkVector4 m_extents;
    const hkpLinearCastCollisionInput *m_collisionInput;
    const hkpCdBody *m_castBody;
    const hkpCdBody *m_moppBody;
};

struct hkpMoppAabbCastVirtualMachine {
    char m_data[0x40];
};

extern "C" {
void fn_82CE6820(hkTransform *self, const hkTransform &a, const hkTransform &b);   // setMulInverseMul
void fn_82DD3540(hkpMoppAabbCastVirtualMachine *self, const hkpAabbCastInput &input,
                 hkpCdPointCollector &castCollector, hkpCdPointCollector *startCollector);
}

extern "C" void fn_82D55500(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpLinearCastCollisionInput &input,
                            hkpCdPointCollector &collector, hkpCdPointCollector *startCollector)
{
    timer("TtMopp");

    hkTransform t;
    fn_82CE6820(&t, *bodyB.m_motion, *bodyA.m_motion);

    hkAabb aabb;
    bodyA.m_shape->getAabb(t, input.m_tolerance, aabb);

    hkpAabbCastInput ai;
    hkVector4 tol;
    tol.setAll(input.m_tolerance);
    const hkSimdReal half = 0.5f;
    hkVector4 ext;
    ext.setSub4(aabb.m_max, aabb.m_min);
    ext.mul4(half);
    ext.add4(tol);
    hkVector4 from;
    from.setInterpolate4(aabb.m_min, aabb.m_max, half);
    hkVector4 rot;
    rot.setRotatedInverseDir(bodyB.m_motion->m_rotation, input.m_path);
    hkVector4 to;
    to.setAdd4(from, rot);
    ai.m_to = to;
    ai.m_from = from;
    ai.m_extents = ext;
    ai.m_castBody = &bodyA;
    ai.m_moppBody = &bodyB;
    ai.m_collisionInput = &input;

    hkpMoppAabbCastVirtualMachine machine;
    fn_82DD3540(&machine, ai, collector, startCollector);

    timer("Et");
}
