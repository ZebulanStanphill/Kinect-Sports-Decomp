// hkpVehicleDefaultAnalogDriverInput::calcTryingToReverse (vtable slot 6).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;
typedef float hkReal;
extern "C" {
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmsum3fp(__vector4, __vector4);
__vector4 __vrsqrtefp(__vector4);
__vector4 __vnmsubfp(__vector4, __vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
__vector4 __vcmpeqfp(__vector4, __vector4);
__vector4 __vsel(__vector4, __vector4, __vector4);
__vector4 __vspltw(__vector4, unsigned int);
__vector4 __vspltisw(int);
void __stvewx(__vector4, void *, int);
extern const hkQuadReal lbl_82132D70;   // Havok's global vector of four 0.5s
}

class hkBool {
public:
    __forceinline hkBool() {}
    __forceinline hkBool(bool b) { m_bool = (char)b; }
    __forceinline operator bool() const { return m_bool != 0; }
    char m_bool;
};

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline void normalize3()
    {
        const hkQuadReal zero = __vspltisw(0);
        const hkQuadReal len2 = __vmsum3fp(m_quad, m_quad);
        hkQuadReal e = __vrsqrtefp(len2);
        const hkQuadReal halfLen2 = __vmulfp(len2, lbl_82132D70);
        e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), lbl_82132D70), e);
        e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), lbl_82132D70), e);
        e = __vsel(e, zero, __vcmpeqfp(zero, len2));
        m_quad = __vmulfp(m_quad, __vspltw(e, 0));
    }
    __forceinline hkReal length3() const
    {
        const hkQuadReal zero = __vspltisw(0);
        const hkQuadReal len2 = __vmsum3fp(m_quad, m_quad);
        hkQuadReal e = __vrsqrtefp(len2);
        const hkQuadReal halfLen2 = __vmulfp(len2, lbl_82132D70);
        hkReal r;
        e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), lbl_82132D70), e);
        e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), lbl_82132D70), e);
        e = __vsel(e, zero, __vcmpeqfp(zero, len2));
        __stvewx(__vmulfp(len2, e), &r, 0);
        return r;
    }
    __forceinline hkReal dot3(const hkVector4 &a) const
    {
        hkReal r;
        __stvewx(__vmsum3fp(m_quad, a.m_quad), &r, 0);
        return r;
    }
    template <class M> __forceinline void setRotatedDir(const M &r, const hkVector4 &v)
    {
        hkQuadReal t = __vmulfp(r.getColumn(0).m_quad, __vspltw(v.m_quad, 0));
        t = __vmaddfp(r.getColumn(1).m_quad, __vspltw(v.m_quad, 1), t);
        m_quad = __vmaddfp(r.getColumn(2).m_quad, __vspltw(v.m_quad, 2), t);
    }
    hkQuadReal m_quad;
};

class hkMatrix3 {
public:
    __forceinline const hkVector4 &getColumn(int i) const { return (&m_col0)[i]; }
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
};

struct hkpRigidBody_82DFB238 {
    char pad0[0xf0];
    hkMatrix3 m_rotation;           // 0xf0: motion transform rotation
    char pad120[0x90];
    hkVector4 m_linearVelocity;     // 0x1b0
};

struct hkpVehicleData_82DFB238 {
    char pad0[0x40];
    hkMatrix3 m_chassisOrientation;     // 0x40
};

struct hkpVehicleInstance_82DFB238 {
    char pad0[0x18];
    hkpRigidBody_82DFB238 *m_chassis;   // 0x18
    hkpVehicleData_82DFB238 *m_data;    // 0x1c
    char pad20[0xac];
    hkBool m_isReversing;               // 0xcc
};

struct hkpVehicleDriverInputAnalogStatus_82DFB238 {
    char pad0[0xc];
    hkReal m_positionY;                 // 0x0c
    char pad10;
    hkBool m_reverseButtonPressed;      // 0x11
};

struct hkpVehicleDefaultAnalogDriverInput_82DFB238 {
    char pad0[0x14];
    hkBool m_autoReverse;               // 0x14
};

extern "C" hkBool fn_82DFB238(const hkpVehicleDefaultAnalogDriverInput_82DFB238 *self, hkReal deltaTime,
    const hkpVehicleInstance_82DFB238 *vehicle, const hkpVehicleDriverInputAnalogStatus_82DFB238 *deviceStatus)
{
    if (!self->m_autoReverse)
        return deviceStatus->m_reverseButtonPressed;

    hkVector4 velocity;
    velocity = vehicle->m_chassis->m_linearVelocity;
    const hkReal speed = velocity.length3();
    const hkBool isReversing = vehicle->m_isReversing;
    const hkBool isStopped = speed < 1.388889f;
    const hkBool isBraking = deviceStatus->m_positionY > 0.1f;

    if (isBraking && speed > 1.1920929e-07f) {
        hkVector4 forward;
        forward.setRotatedDir(vehicle->m_chassis->m_rotation, vehicle->m_data->m_chassisOrientation.getColumn(0));
        velocity.normalize3();
        forward.normalize3();
        if (velocity.dot3(forward) < 0.1f)
            return true;
    }

    if (isReversing)
        return !isStopped || isBraking;
    return isStopped && isBraking;
}
