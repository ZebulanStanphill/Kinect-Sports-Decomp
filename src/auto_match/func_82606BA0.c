#include "xdk/vectorintrinsics.h"

typedef __declspec(align(16)) struct Matrix3_82606BA0 {
    __vector4 r[4];
} Matrix3_82606BA0;

typedef struct Entry_82606BA0 {
    unsigned char pad00[0x08];
    unsigned int flags; /* 0x08 */
    unsigned char pad0c[0x04];
    __vector4 point;   /* 0x10 */
    __vector4 impulse; /* 0x20 */
} Entry_82606BA0;

typedef struct Result_82606BA0 {
    unsigned char pad00[0x08];
    int count0;         /* 0x08 */
    Entry_82606BA0 *p0; /* 0x0c */
    int count1;         /* 0x10 */
    Entry_82606BA0 *p1; /* 0x14 */
    int count2;         /* 0x18 */
    Entry_82606BA0 *p2; /* 0x1c */
    int count3;         /* 0x20 */
    Entry_82606BA0 *p3; /* 0x24 */
    int hasDamping;     /* 0x28 */
    unsigned char pad2c[0x04];
    float scaleX; /* 0x30 */
    float scaleY; /* 0x34 */
    float scaleZ; /* 0x38 */
} Result_82606BA0;

typedef struct Motion_82606BA0 Motion_82606BA0;

typedef struct MotionVtbl_82606BA0 {
    void *pad[20];
    void (*applyPointImpulse)(Motion_82606BA0 *self, const __vector4 *imp, const __vector4 *pt);
} MotionVtbl_82606BA0;

struct Motion_82606BA0 {
    const MotionVtbl_82606BA0 *vtbl;
};

typedef struct SubObj_82606BA0 {
    unsigned char pad00[0x10];
    unsigned char f10[4];
} SubObj_82606BA0;

typedef struct Body_82606BA0 {
    unsigned char pad00[0x08];
    SubObj_82606BA0 *f08; /* 0x08 */
    unsigned char pad0c[0xe0 - 0x0c];
    Motion_82606BA0 motion; /* 0xe0 */
    unsigned char padE4[0x1c0 - 0xe4];
    __vector4 velocity; /* 0x1c0 */
} Body_82606BA0;

typedef struct Ctrl_82606BA0 Ctrl_82606BA0;

typedef struct CtrlVtbl_82606BA0 {
    void *slot0;
    void (*eval)(Ctrl_82606BA0 *self, Body_82606BA0 *body, const Matrix3_82606BA0 *rot, void *subPos,
                 float dt, void *f28, Result_82606BA0 *out);
    void (*postStep)(Ctrl_82606BA0 *self, Body_82606BA0 *body, float dt);
} CtrlVtbl_82606BA0;

struct Ctrl_82606BA0 {
    const CtrlVtbl_82606BA0 *vtbl;
    unsigned char pad04[0x44];
    int enabled; /* 0x48 */
};

typedef struct Action_82606BA0 {
    unsigned char pad00[0x18];
    Body_82606BA0 *body; /* 0x18 */
    Ctrl_82606BA0 *ctrl; /* 0x1c */
    unsigned char pad20[0x04];
    int active; /* 0x24 */
    void *f28;  /* 0x28 */
} Action_82606BA0;

typedef struct StepInfo_82606BA0 {
    unsigned char pad00[0x08];
    float dt; /* 0x08 */
} StepInfo_82606BA0;

extern float fn_82D80A40(SubObj_82606BA0 *sub);
extern void fn_82D93168(Motion_82606BA0 *motion, float t, Matrix3_82606BA0 *outRot);
extern void fn_8240DE10(Body_82606BA0 *body, const __vector4 *imp);
extern void fn_82563800(Body_82606BA0 *body, const __vector4 *imp);
extern void fn_82D89BD8(Body_82606BA0 *body);
extern void fn_8240DEC0(Body_82606BA0 *body, const __vector4 *vel);

extern const __vector4 lbl_83297060;
extern const __vector4 lbl_83297070;
extern const __vector4 lbl_83297080;

static __forceinline __vector4 Rotate3(const Matrix3_82606BA0 *m, __vector4 v)
{
    __vector4 res = __vmulfp(m->r[0], __vspltw(v, 0));

    res = __vmaddfp(m->r[1], __vspltw(v, 1), res);
    return __vmaddfp(m->r[2], __vspltw(v, 2), res);
}

void fn_82606BA0(Action_82606BA0 *self, const StepInfo_82606BA0 *step)
{
    Body_82606BA0 *body;
    Motion_82606BA0 *motion;
    float dt;
    Result_82606BA0 result;
    __vector4 vel;
    __vector4 scaled;
    Matrix3_82606BA0 rotMat;
    int i;

    if (self->active == 0 || self->ctrl->enabled == 0) {
        return;
    }

    body = self->body;
    dt = step->dt;
    motion = &body->motion;
    fn_82D93168(motion, fn_82D80A40(body->f08), &rotMat);
    self->ctrl->vtbl->eval(self->ctrl, body, &rotMat, body->f08->f10, dt, self->f28, &result);

    for (i = 0; i < 4; i++) {
        int count;
        int j;
        Entry_82606BA0 *entry;

        switch (i) {
        case 0:
            count = result.count0;
            entry = result.p0;
            break;
        case 1:
            count = result.count1;
            entry = result.p1;
            break;
        case 2:
            count = result.count2;
            entry = result.p2;
            break;
        default:
            count = result.count3;
            entry = result.p3;
            break;
        }
        for (j = 0; j < count; j++) {
            if ((entry[j].flags & 2) != 0) {
                fn_8240DE10(body, &entry[j].impulse);
            } else {
                scaled = __vmulfp(entry[j].impulse, __vspltw(__lvlx(&dt, 0), 0));
                if ((entry[j].flags & 1) != 0) {
                    fn_82563800(body, &scaled);
                } else {
                    fn_82D89BD8(body);
                    motion->vtbl->applyPointImpulse(motion, &scaled, &entry[j].point);
                }
            }
        }
    }

    if (result.hasDamping != 0) {
        __vector4 axisY = Rotate3(&rotMat, lbl_83297070);
        __vector4 axisX = Rotate3(&rotMat, lbl_83297060);
        __vector4 axisZ = Rotate3(&rotMat, lbl_83297080);
        __vector4 projY;
        __vector4 projX;
        __vector4 projZ;
        __vector4 sY;
        __vector4 sX;
        __vector4 sZ;

        vel = body->velocity;
        sY = __vspltw(__lvlx(&result.scaleY, 0), 0);
        sX = __vspltw(__lvlx(&result.scaleX, 0), 0);
        sZ = __vspltw(__lvlx(&result.scaleZ, 0), 0);
        projY = __vmulfp(axisY, __vmsum3fp(axisY, vel));
        projX = __vmulfp(axisX, __vmsum3fp(axisX, vel));
        projZ = __vmulfp(axisZ, __vmsum3fp(axisZ, vel));
        vel = __vmaddfp(projZ, sZ, __vmaddfp(projX, sX, __vmulfp(projY, sY)));
        fn_8240DEC0(body, &vel);
    }

    self->ctrl->vtbl->postStep(self->ctrl, body, dt);
}
