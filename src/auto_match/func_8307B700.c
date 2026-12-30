#include "xdk/vectorintrinsics.h"

typedef struct Angles_8307B700 {
    float x;
    float y;
    float z;
} Angles_8307B700;

typedef struct Eye_8307B700 {
    char pad00[0x120];
    __vector4 q120;
} Eye_8307B700;

typedef struct Rig_8307B700 {
    char pad00[0x709c];
    Eye_8307B700 *leftEye;
    Eye_8307B700 *rightEye;
} Rig_8307B700;

typedef struct Self_8307B700 {
    char pad00[0x50];
    __vector4 q50;
    char pad60[0x40];
    __vector4 qA0;
    void *skeleton;
    Rig_8307B700 *rig;
} Self_8307B700;

extern float fn_82539560(float val, float inMin, float inMax, float outMin, float outMax);
extern __vector4 fn_82F534D8(float x, float y, float z, float w);
extern __vector4 *fn_8306D698(__vector4 *out, void *skeleton, int index);
extern float fn_8306E7F8(float val, float lo, float hi);
extern float fn_8306E890(float a, float b);
extern float fn_8306E970(float x);
extern __vector4 fn_8306ECD8(void);
extern __vector4 fn_8306ED78(__vector4 a, __vector4 b);
extern __vector4 fn_8306EDB0(__vector4 v);
extern float fn_8306EE38(__vector4 v);
extern float fn_8306EEF8(__vector4 a, __vector4 b);
extern __vector4 fn_83075E30(void);
extern __vector4 fn_83076028(__vector4 a, __vector4 b);
extern __vector4 fn_830760D0(__vector4 q, __vector4 v);
extern __vector4 fn_830761D0(__vector4 q);
extern __vector4 fn_830763C8(__vector4 axis, float angle);
extern __vector4 fn_83076570(__vector4 a, __vector4 b, float t);
extern __vector4 fn_830769C0(Angles_8307B700 angles);
extern __vector4 fn_83076BE0(__vector4 a, __vector4 b);
extern void fn_83078890(Eye_8307B700 *eye, int mode, __vector4 q);
extern float fn_830799D8(Self_8307B700 *self, float dt);
extern void fn_8307DA20(Angles_8307B700 *angles);

extern const float lbl_8201ED80;
extern const float lbl_820288E4;
extern const float lbl_8207F510;
extern const float lbl_82186E84;
extern const float lbl_82186E98;
extern const float lbl_82186E9C;
extern const float lbl_82196080;

void fn_8307B700(Self_8307B700 *self, float dt)
{
    Angles_8307B700 angles;
    __vector4 vA;
    __vector4 j2;
    __vector4 j3;
    __vector4 p2, p3;
    __vector4 qAngles, qTarget, qWorld, qEye;
    float t, eyeAngle;
    Eye_8307B700 *eye;
    __vector4 eyeQ;

    fn_8307DA20(&angles);
    fn_8306D698(&j2, self->skeleton, 2);
    fn_8306D698(&j3, self->skeleton, 3);
    p2 = fn_830760D0(self->q50, j2);
    p3 = fn_830760D0(self->q50, j3);

    if (fn_8306EEF8(p2, p3) > lbl_82196080) {
        __vector4 dir = fn_8306EDB0(__vsubfp(p3, p2));
        __vector4 rL, rR;
        __vector4 hL;
        __vector4 *nearest;
        float lenL, lenR, dist, scale, lo, hi;

        vA = fn_82F534D8(0.0f, 0.0f, 1.0f, 0.0f);
        {
            __vector4 right = fn_8306EDB0(fn_8306ED78(dir, vA));
            vA = fn_8306EDB0(fn_8306ED78(dir, right));
            angles.x = fn_8306E970(vA.y) - lbl_820288E4;
            angles.z = fn_8306E970(right.y);
        }
        {
            __vector4 tL;
            rL = __vsubfp(fn_830760D0(self->q50, *fn_8306D698(&tL, self->skeleton, 6)), p3);
        }
        hL = rL;
        rR = __vsubfp(fn_830760D0(self->q50, *fn_8306D698(&vA, self->skeleton, 10)), p3);
        vA = rR;
        lenL = fn_8306EE38(rL);
        lenR = fn_8306EE38(rR);
        nearest = (lenL < lenR) ? &hL : &vA;
        dist = fn_8306EE38(*nearest);
        scale = fn_82539560(dist, lbl_82186E9C, lbl_82186E84, 1.0f, 0.0f);
        angles.x *= scale;
        hi = lbl_8201ED80;
        lo = lbl_82186E98;
        angles.x = fn_8306E7F8(angles.x, lo, hi);
        angles.z = fn_8306E7F8(angles.z, lo, hi);
    } else {
        angles.x = 0.0f;
        angles.z = 0.0f;
    }

    angles.y = 0.0f;
    qAngles = fn_830769C0(angles);
    qTarget = fn_83076028(qAngles, fn_830761D0(self->q50));
    t = fn_8306E890(lbl_8207F510, dt);
    self->qA0 = fn_83076570(self->qA0, qTarget, t);
    qWorld = fn_83076028(self->qA0, self->q50);
    qEye = fn_83076570(fn_83075E30(), qWorld, 0.5f);
    fn_83078890(self->rig->leftEye, 0, qEye);
    fn_83078890(self->rig->rightEye, 0, qEye);

    eyeAngle = fn_830799D8(self, dt) * 0.5f;
    eye = self->rig->leftEye;
    eyeQ = eye->q120;
    fn_83078890(eye, 1, fn_83076028(fn_830763C8(fn_8306ECD8(), eyeAngle), fn_83076BE0(eyeQ, fn_8306ECD8())));
    eye = self->rig->rightEye;
    eyeQ = eye->q120;
    fn_83078890(eye, 1, fn_83076028(fn_830763C8(fn_8306ECD8(), eyeAngle), fn_83076BE0(eyeQ, fn_8306ECD8())));
}
