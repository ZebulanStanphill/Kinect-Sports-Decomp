// hkpInertiaTensorComputer::computeBoxSurfaceMassProperties(halfExtents, mass, surfaceThickness, result):
// mass properties of a hollow box as (outer box - inner box), scaled to the requested mass.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;

extern "C" {
__vector4 __vxor(__vector4 a, __vector4 b);
}

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline float &operator()(int i) { return m_quad.vector4_f32[i]; }
    __forceinline const float &operator()(int i) const { return m_quad.vector4_f32[i]; }
    __forceinline void setZero4() { m_quad = __vxor(m_quad, m_quad); }
    __forceinline void set(float x, float y, float z, float w)
    {
        hkQuadReal u;
        u.vector4_f32[0] = x;
        u.vector4_f32[1] = y;
        u.vector4_f32[2] = z;
        u.vector4_f32[3] = w;
        m_quad = u;
    }
    hkQuadReal m_quad;
};

class hkMatrix3;
extern "C" void fn_82CEC308(hkMatrix3 *self, const hkMatrix3 *a);   // hkMatrix3::sub

class hkMatrix3 {
public:
    __forceinline void operator=(const hkMatrix3 &m) { m_col0 = m.m_col0; m_col1 = m.m_col1; m_col2 = m.m_col2; }
    __forceinline void setZero()
    {
        hkVector4 zero;
        zero.setZero4();
        m_col0 = zero;
        m_col1 = zero;
        m_col2 = zero;
    }
    __forceinline void sub(const hkMatrix3 &a) { fn_82CEC308(this, &a); }
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
};

class hkpMassProperties {
public:
    __forceinline hkpMassProperties()
    {
        m_volume = 0.0f;
        m_mass = 0.0f;
        m_centerOfMass.setZero4();
        m_inertiaTensor.setZero();
    }
    float m_volume;                 // 0x00
    float m_mass;                   // 0x04
    hkVector4 m_centerOfMass;       // 0x10
    hkMatrix3 m_inertiaTensor;      // 0x20
};

extern "C" {
int fn_82DE51D8(const hkVector4 *halfExtents, float mass, hkpMassProperties *result);   // computeBoxVolumeMassProperties
void fn_82DE5718(float density, hkpMassProperties *result);
}

static __forceinline bool TooThin(const hkVector4 &he, float t)
{
    return he(0) <= t || he(1) <= t || he(2) <= t;
}

extern "C" int fn_82DE6458(const hkVector4 &halfExtents, float mass, float surfaceThickness, hkpMassProperties &result)
{
    if (mass <= 0.0f) {
        return 1;
    }
    if (halfExtents(0) <= surfaceThickness) {
        return 1;
    }
    if (halfExtents(1) <= surfaceThickness) {
        return 1;
    }
    if (halfExtents(2) <= surfaceThickness) {
        return 1;
    }
    if (surfaceThickness <= 0.0f) {
        return 1;
    }

    hkVector4 innerHalfExtents;
    innerHalfExtents.set(halfExtents(0) - surfaceThickness, halfExtents(1) - surfaceThickness,
                         halfExtents(2) - surfaceThickness, 0.0f);

    const float volumeOuter = halfExtents(0) * halfExtents(1) * halfExtents(2) * 8.0f;
    const float volumeInner = innerHalfExtents(0) * innerHalfExtents(1) * innerHalfExtents(2) * 8.0f;

    hkpMassProperties outerMassProperties;
    hkpMassProperties innerMassProperties;

    fn_82DE51D8(&halfExtents, volumeOuter, &outerMassProperties);
    fn_82DE51D8(&innerHalfExtents, volumeInner, &innerMassProperties);

    result.m_centerOfMass.setZero4();
    result.m_inertiaTensor = outerMassProperties.m_inertiaTensor;
    result.m_inertiaTensor.sub(innerMassProperties.m_inertiaTensor);
    result.m_mass = outerMassProperties.m_mass - innerMassProperties.m_mass;
    result.m_volume = outerMassProperties.m_volume - innerMassProperties.m_volume;

    fn_82DE5718(mass / (volumeOuter - volumeInner), &result);
    return 0;
}
