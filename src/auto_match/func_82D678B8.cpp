// Havok hkpSphereSphereAgent::getClosestPoints (the virtual member; same body as the static version func_82D67A78): inside the "TtSphereSphere" timer scope, takes
// the vector between the two sphere centres and, when the spheres are closer than the sum of their
// radii plus the collision tolerance, reports one contact point (normal from A's side, position on
// B's surface, distance = centre distance - radii) to the point collector.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;
typedef float hkReal;

extern "C" {
__vector4 __vspltw(__vector4, unsigned int);
__vector4 __lvlx(const void *, int);
__vector4 __vsubfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
__vector4 __vmsum3fp(__vector4, __vector4);
__vector4 __vrlimi(__vector4, __vector4, int, int);
void __stvewx(__vector4, void *, int);
double sqrt(double);
}

class hkBool {
public:
    hkBool() {}
    hkBool(bool b) : m_bool(char(b)) {}
    operator bool() const { return m_bool != 0; }
    char m_bool;
};

class hkSimdReal {
public:
    __forceinline hkSimdReal(const hkReal &x) { m_real = __vspltw(__lvlx(&x, 0), 0); }
    __forceinline hkQuadReal getQuad() const { return m_real; }
    hkQuadReal m_real;
};

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline void setSub4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vsubfp(a.m_quad, b.m_quad); }
    __forceinline void setMul4(const hkSimdReal &s, const hkVector4 &a) { m_quad = __vmulfp(a.m_quad, s.getQuad()); }
    __forceinline void setAddMul4(const hkVector4 &a, const hkVector4 &b, const hkSimdReal &s)
    {
        m_quad = __vmaddfp(b.m_quad, s.getQuad(), a.m_quad);
    }
    __forceinline void setXYZ(const hkVector4 &v) { m_quad = __vrlimi(v.m_quad, m_quad, 1, 0); }
    __forceinline hkReal dot3(const hkVector4 &v) const
    {
        hkReal r;
        __stvewx(__vmsum3fp(m_quad, v.m_quad), &r, 0);
        return r;
    }
    __forceinline hkReal &operator()(int i) { return m_quad.vector4_f32[i]; }
    hkQuadReal m_quad;
};

class hkTransform {
public:
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
    hkVector4 m_translation;
};

struct hkpSphereShape {
    char pad0[0x10];
    hkReal m_radius;             // 0x10
};

struct hkpCdBody {
    const hkpSphereShape *m_shape;  // 0x00
    int m_shapeKey;                 // 0x04
    const hkTransform *m_motion;    // 0x08
    __forceinline const hkTransform &getTransform() const { return *m_motion; }
};

struct hkpCollisionInput {
    char pad0[0x8];
    hkReal m_tolerance;          // 0x08
};

class hkContactPoint {
public:
    __forceinline hkVector4 &getPosition() { return m_position; }
    __forceinline hkVector4 &getSeparatingNormal() { return m_separatingNormal; }
    __forceinline void setDistance(hkReal d) { m_separatingNormal(3) = d; }
    hkVector4 m_position;
    hkVector4 m_separatingNormal;
};

class hkpCdPoint {
public:
    __forceinline hkpCdPoint(const hkpCdBody &a, const hkpCdBody &b) : m_cdBodyA(a), m_cdBodyB(b) {}
    hkContactPoint m_contact;
    const hkpCdBody &m_cdBodyA;
    const hkpCdBody &m_cdBodyB;
};

class hkpCdPointCollector {
public:
    virtual void dummy0();
    virtual void addCdPoint(const hkpCdPoint &point);
};

struct ProfTls_82D678B8 {
    int unk0;
    void **cur;
    int unk8;
    void **end;
};

extern "C" {
extern unsigned int lbl_8323B4A0;
extern hkVector4 lbl_8323B1D0;   // hkTransform::getIdentity() column 0
void *KeTlsGetValue(unsigned int index);
unsigned __int64 __mftb(void);
}

static __forceinline void TimerBegin(const char *name)
{
    ProfTls_82D678B8 *t = (ProfTls_82D678B8 *)KeTlsGetValue(lbl_8323B4A0);
    void **p = t->cur;
    if (p < t->end) {
        p[0] = (void *)name;
        p[1] = (void *)(unsigned int)__mftb();
        t->cur = p + 3;
    }
}

struct TimerScope_82D678B8 {
    __forceinline TimerScope_82D678B8(const char *name) { TimerBegin(name); }
    __forceinline ~TimerScope_82D678B8() { TimerBegin("Et"); }
};

static __forceinline hkBool GetClosestPoint(const hkpCdBody &bodyA, const hkpCdBody &bodyB,
                                            const hkpCollisionInput &input, hkContactPoint &cpoint)
{
    const hkpSphereShape *sphereA = bodyA.m_shape;
    const hkpSphereShape *sphereB = bodyB.m_shape;
    const hkVector4 &posA = bodyA.getTransform().m_translation;
    const hkVector4 &posB = bodyB.getTransform().m_translation;

    hkVector4 vec;
    vec.setSub4(posA, posB);
    const hkReal distSquared = vec.dot3(vec);
    const hkReal radiusSum = sphereA->m_radius + (sphereB->m_radius + input.m_tolerance);
    if (distSquared < radiusSum * radiusSum) {
        hkReal dist;
        if (distSquared > 0.0f) {
            const hkReal invDist = 1.0f / (hkReal)sqrt(distSquared);
            dist = distSquared * invDist;
            cpoint.getSeparatingNormal().setMul4(invDist, vec);
        } else {
            dist = 0.0f;
            cpoint.getSeparatingNormal().setXYZ(lbl_8323B1D0);
        }
        hkVector4 cpPos;
        cpPos.setAddMul4(posB, cpoint.getSeparatingNormal(), sphereB->m_radius);
        hkReal rA = sphereA->m_radius;
        cpoint.setDistance(dist - (sphereB->m_radius + rA));
        cpoint.getPosition() = cpPos;
        return true;
    }
    return false;
}

extern "C" void fn_82D678B8(void *self, const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input,
                            hkpCdPointCollector &collector)
{
    TimerScope_82D678B8 timer("TtSphereSphere");
    hkpCdPoint event(bodyA, bodyB);
    if (GetClosestPoint(bodyA, bodyB, input, event.m_contact)) {
        collector.addCdPoint(event);
    }
}
