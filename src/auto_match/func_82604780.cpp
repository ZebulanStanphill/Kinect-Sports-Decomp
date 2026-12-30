#include "havok/hkStringPtr.h"
#include "xdk/vectorintrinsics.h"

struct Clock_82604780 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual unsigned __int64 getTime();
};

struct MotorParams_82604780 {
    float f00;
    float f04;
    float f08;
    int f0c;
    int f10;
};

struct Physical_82604780 {
    char pad0[0x14];
    hkStringPtr name; /* 0x014 */
    void *body;       /* 0x018 */
    char pad1c[0x4];
    __vector4 position;        /* 0x020 */
    __vector4 angularVelocity; /* 0x030 */
    char pad40[0x30];
    __vector4 f70;                /* 0x070 */
    MotorParams_82604780 paramsA; /* 0x080 */
    char pad94[0xc];
    __vector4 rotation;       /* 0x0a0 */
    __vector4 linearVelocity; /* 0x0b0 */
    char padc0[0x30];
    MotorParams_82604780 paramsB; /* 0x0f0 */
    int f104;                     /* 0x104 */
    int setVelocity;              /* 0x108 */
    int setPosition;              /* 0x10c */
    int setRotation;              /* 0x110 */
    char pad114[0xc];
    int f120; /* 0x120 */
};

struct Rest_82604780 {
    unsigned char enabled; /* 0x00 */
    char pad01[7];
    unsigned char active;   /* 0x08 */
    unsigned char dirty;    /* 0x09 */
    unsigned char teleport; /* 0x0a */
    char pad0b;
    float delay;               /* 0x0c */
    __vector4 position;        /* 0x10 */
    __vector4 rotation;        /* 0x20 */
    __vector4 angularVelocity; /* 0x30 */
    __vector4 linearVelocity;  /* 0x40 */
    char pad50[0x10];
    __vector4 f60; /* 0x60 */
    char pad70[0x4];
    float f74; /* 0x74 */
    float f78; /* 0x78 */
    char pad7c[0x4];
    unsigned __int64 timestamp; /* 0x80 */
};

struct Body_82604780 {
    char pad0[0x20];
    void *controller; /* 0x020 */
    int held;         /* 0x024 */
    char pad28[0x28];
    __vector4 worldPos; /* 0x050 */
    char pad60[0x480];
    Physical_82604780 *physical; /* 0x4e0 */
    char pad4e4[0xc];
    Rest_82604780 rest; /* 0x4f0 */
    char pad580[0x240];
    void *f7c0; /* 0x7c0 */
};

struct Config_82604780 {
    char pad0[0xc];
    int f0c; /* 0x0c */
    char pad10[0x10];
    float f20; /* 0x20 */
    float f24; /* 0x24 */
    char pad28[0x8];
    float f30; /* 0x30 */
};

extern "C" Config_82604780 lbl_831D5118;
extern "C" unsigned char fn_8288B760(void *controller);
extern "C" void fn_825A6A78(Body_82604780 *body);
extern "C" void fn_82D89BD8(void *body);
extern "C" void fn_826038C8(Physical_82604780 *physical);
extern "C" void fn_82603968(Physical_82604780 *physical, __vector4 pos, __vector4 rot);
extern "C" Clock_82604780 *fn_825089A0(void);
extern "C" float fn_82539560(float value, float inMin, float inMax, float outMin, float outMax);

static __forceinline unsigned char IsHeld(Body_82604780 *body)
{
    if (body->controller == 0) {
        return body->held != 0;
    }
    return fn_8288B760(body->controller);
}

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

static __forceinline int NearEqual3(__vector4 a, __vector4 b, __vector4 epsilon)
{
    unsigned int cr = 0;
    __vector4 delta = __vsubfp(a, b);

    delta = __vrlimi(delta, epsilon, 1, 0);
    __vcmpbfpR(delta, epsilon, &cr);
    return (cr & 0x20) != 0;
}

extern "C" void fn_82604780(Body_82604780 *body)
{
    Rest_82604780 *rest = &body->rest;
    Physical_82604780 *physical;

    if (!rest->enabled || IsHeld(body)) {
        return;
    }
    if (body->physical == 0) {
        fn_825A6A78(body);
    }
    physical = body->physical;
    if (!rest->active) {
        physical->f104 = 0;
        physical->f120 = 1;
        physical->name = "Actuator (disabled)";
        return;
    }
    if (!rest->dirty) {
        return;
    }
    if (!NearEqual3(__vsubfp(rest->position, body->worldPos), __VMXGetReg(77), Replicate(0.1f)) ||
        !NearEqual3(rest->angularVelocity, __VMXGetReg(77), Replicate(0.005f))) {
        fn_82D89BD8(body->f7c0);
        if (rest->teleport) {
            __vector4 pos = rest->position;
            __vector4 angVel = rest->angularVelocity;
            __vector4 linVel = rest->linearVelocity;
            __vector4 rot = rest->rotation;

            fn_82D89BD8(physical->body);
            physical->position = pos;
            physical->angularVelocity = angVel;
            physical->setVelocity = 1;
            physical->rotation = rot;
            physical->setRotation = 1;
            physical->linearVelocity = linVel;
            physical->setPosition = 1;
            fn_826038C8(physical);
        } else {
            fn_82603968(physical, rest->position, rest->rotation);
        }
        {
            unsigned __int64 now = fn_825089A0()->getTime();
            unsigned __int64 ts = rest->timestamp;
            unsigned __int64 dt = now - ts;
            float weight = lbl_831D5118.f24;

            if (ts != 0 && dt < 1000) {
                unsigned __int64 limit = 1000;
                float limitF = (float)limit;

                weight = fn_82539560((float)dt, 0.0f, limitF, 1.0f, 1.0f);
            }
            if (lbl_831D5118.f0c != 0) {
                float a04 = lbl_831D5118.f20;
                float a08 = rest->f74;

                physical->paramsA.f00 = weight;
                physical->paramsA.f04 = a04;
                physical->paramsA.f08 = a08;
                physical->paramsB = physical->paramsA;
            } else {
                float a04 = lbl_831D5118.f20;
                float a08 = rest->f74;
                float b08;
                float b04;

                physical->paramsA.f00 = weight;
                physical->paramsA.f04 = a04;
                physical->paramsA.f08 = a08;
                b08 = rest->f78;
                b04 = lbl_831D5118.f30;
                physical->paramsB.f00 = weight;
                physical->paramsB.f04 = b04;
                physical->paramsB.f08 = b08;
            }
            physical->f70 = rest->f60;
            {
                const float *p = &rest->f74;

                if (*p < rest->f78) {
                    p = &rest->f78;
                }
                rest->delay = *p;
            }
        }
    }
    rest->dirty = 0;
}
