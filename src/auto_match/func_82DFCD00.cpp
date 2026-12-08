// Havok hkpVehicleInstance per-wheel update loop: with the chassis speed (length of its
// linear velocity), every wheel is updated (fn_82DFC318), the lightest ground body per
// axle is recorded (smallest inverse mass wins against an existing entry), and the
// wheel's forces are applied (fn_82DFC490) with the axle's 0x60-byte output record.
#include "havok/hkBase.h"

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;

extern "C" {
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
void __stvewx(__vector4, void *, int);
extern const hkQuadReal lbl_82132D70;   // Havok's global vector of four 0.5s
}

class hkVector4 {
public:
    HK_FORCE_INLINE void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    HK_FORCE_INLINE hkReal getSimdAt3() const
    {
        hkReal r;
        __stvewx(__vspltw(m_quad, 3), &r, 0);
        return r;
    }
    HK_FORCE_INLINE hkReal length3() const
    {
        const hkQuadReal zero = __vspltisw(0);
        const hkQuadReal len2 = __vmsum3fp(m_quad, m_quad);
        hkQuadReal e = __vrsqrtefp(len2);
        const hkQuadReal halfLen2 = __vmulfp(len2, lbl_82132D70);
        e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), lbl_82132D70), e);
        e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), lbl_82132D70), e);
        e = __vsel(e, zero, __vcmpeqfp(zero, len2));
        hkReal r;
        __stvewx(__vmulfp(len2, e), &r, 0);
        return r;
    }
    hkQuadReal m_quad;
};

class hkpRigidBody {
public:
    char m_pad0[0x1a0];
    hkVector4 m_inertiaAndMassInv;  // +0x1a0 (motion +0xc0)
    hkVector4 m_linearVelocity;     // +0x1b0 (motion +0xd0)
    HK_FORCE_INLINE hkReal getMassInv() const { return m_inertiaAndMassInv.getSimdAt3(); }
    HK_FORCE_INLINE const hkVector4 &getLinearVelocity() const { return m_linearVelocity; }
};

struct WheelComponentParams {
    char m_pad0[0x24];
    hkInt8 m_axle;                  // +0x24
    char m_pad25[3];
};

struct hkpVehicleData {
    char m_pad0[0x20];
    hkInt8 m_numWheels;             // +0x20
    char m_pad21[0x6b];
    WheelComponentParams *m_wheelParams;   // +0x8c (hkArray data)
};

struct WheelInfo {
    char m_pad0[0x24];
    hkpRigidBody *m_contactBody;    // +0x24
    char m_pad28[0xb8];
};

struct AxleOutput {
    char m_data[0x60];
};

struct hkpVehicleInstance {
    char m_pad0[0x18];
    hkpRigidBody *m_chassis;        // +0x18
    hkpVehicleData *m_data;         // +0x1c
    char m_pad20[0x28];
    hkArray<WheelInfo> m_wheelsInfo;   // +0x48
};

extern "C" {
void fn_82DFC318(hkpVehicleInstance *self, hkReal deltaTime, int wheel, hkReal value);
void fn_82DFC490(hkpVehicleInstance *self, int wheel, hkReal a, hkReal b, hkReal speed, AxleOutput *axle);
}

extern "C" void fn_82DFCD00(hkpVehicleInstance *self, hkReal deltaTime, const hkArray<hkReal> &b,
                            const hkArray<hkReal> &a, hkpRigidBody **groundBodies, AxleOutput *axleOutputs)
{
    const hkReal chassisSpeed = self->m_chassis->getLinearVelocity().length3();

    for (int w = 0; w < self->m_data->m_numWheels; w++) {
        const int axle = self->m_data->m_wheelParams[w].m_axle;
        WheelInfo *infos = self->m_wheelsInfo.m_data;
        WheelInfo &wheelInfo = infos[w];
        fn_82DFC318(self, deltaTime, w, b[w]);

        hkpRigidBody *groundBody = wheelInfo.m_contactBody;
        if (groundBody != HK_NULL) {
            if (groundBodies[axle] == HK_NULL || groundBody->getMassInv() < groundBodies[axle]->getMassInv()) {
                groundBodies[axle] = groundBody;
            }
        }
        fn_82DFC490(self, w, a[w], b[w], chassisSpeed, &axleOutputs[axle]);
    }
}
