// hkpVehicleInstance::calcCurrentPositionAndRotation (vtable slot 11).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern "C" {
__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vpermwi(__vector4 v, int control);
__vector4 __vrlimi(__vector4 a, __vector4 b, unsigned int mask, unsigned int rotate);
double __fsel(double, double, double);
}

typedef __vector4 hkQuadReal;
class hkSimdReal {
public:
    __forceinline hkSimdReal() {}
    __forceinline hkSimdReal(const hkQuadReal &x) { q = x; }
    __forceinline hkSimdReal(const float &x) { q = __vspltw(__lvlx(&x, 0), 0); }
    hkQuadReal q;
};

class hkVector4 {
public:
    __forceinline hkVector4() {}
    __forceinline hkVector4(const hkVector4 &v) { q = v.q; }
    __forceinline hkVector4 &operator=(const hkVector4 &v) { q = v.q; return *this; }
    __forceinline hkSimdReal getSimdAt3() const { return __vspltw(q, 3); }
    __forceinline void setMul4(const hkVector4 &a, const hkVector4 &b) { q = __vmulfp(a.q, b.q); }
    __forceinline void sub4(hkSimdReal r) { q = __vsubfp(q, r.q); }
    __forceinline void add4(const hkVector4 &a) { q = __vaddfp(q, a.q); }
    __forceinline void addMul4(hkSimdReal r, const hkVector4 &a) { q = __vmaddfp(a.q, r.q, q); }
    __forceinline hkSimdReal dot3(const hkVector4 &a) const { return __vspltw(__vmsum3fp(q, a.q), 0); }
    __forceinline void setXYZW(const hkVector4 &xyz, const hkVector4 &w) { q = __vrlimi(xyz.q, w.q, 1, 0); }
    __forceinline void setCross(const hkVector4 &a, const hkVector4 &b)
    {
        q = __vsubfp(__vmulfp(__vpermwi(a.q, 99), __vpermwi(b.q, 135)),
                     __vmulfp(__vpermwi(a.q, 135), __vpermwi(b.q, 99)));
    }
    hkQuadReal q;
};

class hkQuaternion {
public:
    __forceinline void setMul(const hkQuaternion &q0, const hkQuaternion &q1)
    {
        hkVector4 vec;
        vec.setCross(q0.m_vec, q1.m_vec);
        vec.addMul4(q0.m_vec.getSimdAt3(), q1.m_vec);
        vec.addMul4(q1.m_vec.getSimdAt3(), q0.m_vec);
        hkVector4 w;
        w.setMul4(q0.m_vec, q1.m_vec);
        w.sub4(q0.m_vec.dot3(q1.m_vec));
        m_vec.setXYZW(vec, w);
    }
    hkVector4 m_vec;
};

struct hkTransform {
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
    hkVector4 m_translation;
};

static __forceinline void SetTransformedPos(hkVector4 &out, const hkTransform &t, const hkVector4 &v)
{
    __vector4 x = __vspltw(v.q, 0);
    __vector4 y = __vspltw(v.q, 1);
    __vector4 z = __vspltw(v.q, 2);
    __vector4 r = __vmulfp(t.m_col0.q, x);
    r = __vmaddfp(t.m_col1.q, y, r);
    r = __vmaddfp(t.m_col2.q, z, r);
    out.q = __vaddfp(r, t.m_translation.q);
}

static __forceinline float max2(float x, float y)
{
    return (float)__fsel(x - y, x, y);
}

struct hkpRigidBody_82DFD6D0 {
    char pad0[0xf0];
    hkTransform m_transform;        /* 0xf0 */
    char pad130[0x30];
    hkQuaternion m_rotation;        /* 0x160 */
};

struct WheelParams_82DFD6D0 {
    hkVector4 m_hardpointCs;        /* 0x00 */
    char pad10[0x20];
};

struct hkpVehicleSuspension_82DFD6D0 {
    char pad0[0x8];
    WheelParams_82DFD6D0 *m_wheelParams;    /* 0x08 */
};

struct WheelInfo_82DFD6D0 {
    char pad0[0x70];
    float m_currentSuspensionLength;        /* 0x70 */
    char pad74[0xc];
    hkVector4 m_suspensionDirectionWs;      /* 0x80 */
    hkVector4 m_spinAxisCs;                 /* 0x90 */
    char padA0[0x10];
    hkQuaternion m_steeringOrientationCs;   /* 0xb0 */
    float padC0;
    float m_spinAngle;                      /* 0xc4 */
    char padC8[0x18];
};

struct hkpVehicleInstance_82DFD6D0 {
    char pad0[0x48];
    WheelInfo_82DFD6D0 *m_wheelsInfo;       /* 0x48 */
};

extern "C" void fn_82CE5690(hkQuaternion *q, const hkVector4 *axis, float angle);

extern "C" void fn_82DFD6D0(hkpVehicleInstance_82DFD6D0 *self, const hkpRigidBody_82DFD6D0 *chassis,
                            const hkpVehicleSuspension_82DFD6D0 *suspension, int wheelNo,
                            hkVector4 &posOut, hkQuaternion &rotOut)
{
    WheelInfo_82DFD6D0 &wi = self->m_wheelsInfo[wheelNo];
    {
        hkQuaternion addSpin;
        fn_82CE5690(&addSpin, &wi.m_spinAxisCs, -wi.m_spinAngle);
        const hkQuaternion &chassisOrientation = chassis->m_rotation;
        hkQuaternion tmp;
        tmp.setMul(chassisOrientation, wi.m_steeringOrientationCs);
        rotOut.setMul(tmp, addSpin);
    }
    const float suspLen = max2(0.0f, wi.m_currentSuspensionLength);
    SetTransformedPos(posOut, chassis->m_transform, suspension->m_wheelParams[wheelNo].m_hardpointCs);
    posOut.addMul4(suspLen, wi.m_suspensionDirectionWs);
}
