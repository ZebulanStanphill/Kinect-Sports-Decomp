// hkpKdTreeWorldLinearCaster::linearCast (Havok, the caller fn_82DB0DD0 builds the caster on its
// stack): stores the inputs, copies the collision input, sets the cast path (input.m_to - A's
// translation) with its length and the start-point tolerance, takes A's AABB and casts its
// centre/half extents along the path through the kd-tree (fn_830B5518, hkBool result ignored).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;
typedef float hkReal;

extern "C" {
__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vaddfp(__vector4, __vector4);
__vector4 __vsubfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmsum3fp(__vector4, __vector4);
__vector4 __vrsqrtefp(__vector4);
__vector4 __vnmsubfp(__vector4, __vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
__vector4 __vcmpeqfp(__vector4, __vector4);
__vector4 __vsel(__vector4, __vector4, __vector4);
__vector4 __vspltisw(int);
void __stvewx(__vector4, void *, int);
extern const hkQuadReal lbl_82132D70;   // Havok's global vector of four 0.5s
extern const hkQuadReal lbl_82132D10;   // four 1.0s
}

class hkSimdReal {
public:
    __forceinline hkSimdReal(const hkReal &x) { m_real = __vspltw(__lvlx(&x, 0), 0); }
    hkQuadReal m_real;
};

class hkVector4 {
public:
    __forceinline hkVector4 &operator=(const hkVector4 &v) { m_quad = v.m_quad; return *this; }
    __forceinline void setSub4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vsubfp(a.m_quad, b.m_quad); }
    __forceinline void setAdd4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vaddfp(a.m_quad, b.m_quad); }
    __forceinline void setMul4(const hkVector4 &a, const hkSimdReal &s) { m_quad = __vmulfp(a.m_quad, s.m_real); }
    __forceinline void setInterpolate4(const hkVector4 &a, const hkVector4 &b, const hkSimdReal &t)
    {
        const hkQuadReal s = __vspltw(t.m_real, 0);
        const hkQuadReal oneMinusT = __vsubfp(lbl_82132D10, s);
        m_quad = __vmaddfp(s, b.m_quad, __vmulfp(oneMinusT, a.m_quad));
    }
    __forceinline float length3() const
    {
        const hkQuadReal zero = __vspltisw(0);
        const hkQuadReal len2 = __vmsum3fp(m_quad, m_quad);
        hkQuadReal e = __vrsqrtefp(len2);
        const hkQuadReal halfLen2 = __vmulfp(len2, lbl_82132D70);
        e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), lbl_82132D70), e);
        e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), lbl_82132D70), e);
        e = __vsel(e, zero, __vcmpeqfp(zero, len2));
        float r;
        __stvewx(__vmulfp(len2, e), &r, 0);
        return r;
    }
    hkQuadReal m_quad;
};

struct hkTransform {
    hkVector4 m_rotation[3];
    hkVector4 m_translation;
};

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
};

class hkpShape {
public:
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void getAabb(const hkTransform &localToWorld, hkReal tolerance, hkAabb &out) const;  // +0x1C
    int m_memSizeAndRefCount;   // +0x4
    int m_userData;             // +0x8
    int m_type;                 // +0xc
};

struct hkpCollidable {
    const hkpShape *m_shape;         // +0x0
    int m_shapeKey;                  // +0x4
    const hkTransform *m_motion;     // +0x8
    const hkTransform &getTransform() const { return *m_motion; }
};

struct hkpLinearCastInput {
    hkVector4 m_to;                  // +0x00
    hkReal m_maxExtraPenetration;    // +0x10
    hkReal m_startPointTolerance;    // +0x14
};

struct hkpAabb32Info_83096B20 {
    __forceinline void operator=(const hkpAabb32Info_83096B20 &o)
    {
        m_bitOffsetLow = o.m_bitOffsetLow;
        m_bitOffsetHigh = o.m_bitOffsetHigh;
        m_bitScale = o.m_bitScale;
    }
    hkVector4 m_bitOffsetLow;
    hkVector4 m_bitOffsetHigh;
    hkVector4 m_bitScale;
};

struct hkpCollisionInput {
    int m_dispatcher;                // +0x00
    unsigned char m_weldClosestPoints;   // +0x04
    hkReal m_tolerance;              // +0x08
    int m_filter;                    // +0x0c
    int m_convexListFilter;          // +0x10
    int m_createPredictiveAgents;    // +0x14
    hkpAabb32Info_83096B20 m_aabb32Info;   // +0x20
};

struct hkpLinearCastCollisionInput : public hkpCollisionInput {
    hkVector4 m_path;                // +0x50
    hkReal m_maxExtraPenetration;    // +0x60
    hkReal m_cachedPathLength;       // +0x64
    void *m_config;                  // +0x68
    void setPathAndTolerance(const hkVector4 &path, hkReal tolerance)
    {
        m_path = path;
        m_tolerance = tolerance;
        m_cachedPathLength = path.length3();
    }
};

struct CastInput_83096B20 {
    hkVector4 m_from;
    hkVector4 m_to;
    hkVector4 m_halfExtents;
};

class hkBool_83096B20 {
public:
    __forceinline hkBool_83096B20(bool b) { m_bool = (char)b; }
    char m_bool;
};

struct Caster_83096B20 {
    void *m_vtable;                                      // +0x00
    const hkpLinearCastInput *m_input;                   // +0x04
    void *m_castCollector;                               // +0x08
    void *m_startPointCollector;                         // +0x0c
    const void *m_filter;                                // +0x10
    const hkpCollidable *m_collidableA;                  // +0x14
    int m_shapeType;                                     // +0x18
    int pad1c;
    hkpLinearCastCollisionInput m_shapeInput;            // +0x20
};

struct Config_83096B20 {
    hkReal m_earlyOutDistance;
};

extern "C" hkBool_83096B20 fn_830B5518(void *tree, const CastInput_83096B20 *cast, Caster_83096B20 *collector,
                                       hkReal earlyOut);

extern "C" void fn_83096B20(Caster_83096B20 *self, void *tree, const hkpCollidable *collA,
                            const hkpLinearCastInput *input, void *castCollector, const hkpCollisionInput *collInput,
                            Config_83096B20 *config, void *startPointCollector, const void *filter)
{
    self->m_startPointCollector = startPointCollector;
    self->m_castCollector = castCollector;
    self->m_input = input;
    self->m_filter = filter;
    self->m_collidableA = collA;
    self->m_shapeType = collA->m_shape->m_type;
    static_cast<hkpCollisionInput &>(self->m_shapeInput) = *collInput;
    self->m_shapeInput.m_config = config;

    hkVector4 path;
    path.setSub4(input->m_to, collA->getTransform().m_translation);
    self->m_shapeInput.setPathAndTolerance(path, input->m_startPointTolerance);

    hkAabb aabb;
    collA->m_shape->getAabb(collA->getTransform(), input->m_startPointTolerance, aabb);
    self->m_shapeInput.m_maxExtraPenetration = input->m_maxExtraPenetration;

    CastInput_83096B20 cast;
    hkSimdReal half = 0.5f;
    cast.m_halfExtents.setSub4(aabb.m_max, aabb.m_min);
    cast.m_halfExtents.setMul4(cast.m_halfExtents, half);
    cast.m_from.setInterpolate4(aabb.m_min, aabb.m_max, half);
    cast.m_to.setAdd4(cast.m_from, path);
    fn_830B5518(tree, &cast, self, config->m_earlyOutDistance);
}
