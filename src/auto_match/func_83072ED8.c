#include "xdk/vectorintrinsics.h"

typedef struct Pose_83072ED8 {
    char prefix[0x4f0];
    __vector4 previous;
    char history[0x310];
    __vector4 direction;
    __vector4 center;
    __vector4 shoulders[2];
    unsigned char locked;
    char pad[0xd08 - 0x851];
    unsigned char enabled;
} Pose_83072ED8;

typedef struct Arm_83072ED8 {
    int fields[4];
    int shoulder, elbow, wrist;
    int other[2];
} Arm_83072ED8;

extern const Arm_83072ED8 lbl_82186DC8[];
extern const float lbl_82057B54, lbl_82186E44;
extern __vector4 fn_8306ECA8(void);
extern float fn_8306ED98(__vector4, __vector4);
extern __vector4 fn_8306EDB0(__vector4);
extern float fn_8306EE38(__vector4);
extern __vector4 *fn_83075D30(__vector4 *, void *, int);
extern float fn_83075D40(void *, int);
extern void fn_83075D80(void *, int, __vector4);
extern void fn_83075D90(void *, int, float);

void fn_83072ED8(Pose_83072ED8 *self, const __vector4 *samples, void *joints, float dt)
{
    float first = fn_83075D40(joints, 4);
    float threshold = lbl_82057B54;
    unsigned char left = first > threshold;
    unsigned char right = fn_83075D40(joints, 8) > threshold;
    unsigned int i;
    if (left && right) {
        unsigned char raised = 0;
        for (i = 0; i < 2; i++) {
            __vector4 wrist = samples[lbl_82186DC8[i].wrist + 2];
            __vector4 elbow = samples[lbl_82186DC8[i].elbow + 2];
            __vector4 shoulder = samples[lbl_82186DC8[i].shoulder + 2];
            raised |= wrist.y > shoulder.y && elbow.y > shoulder.y;
        }
        if (raised) {
            __vector4 delta = __vsubfp(samples[4], self->previous);
            float speed = fn_8306EE38(delta) / dt;
            unsigned char consistent = 0;
            if (speed > lbl_82186E44) {
                __vector4 direction = fn_8306EDB0(delta);
                consistent = fn_8306ED98(direction, self->direction) > 0.5f;
                self->direction = direction;
            } else
                self->direction = fn_8306ECA8();
            if (speed > 0.4f && !consistent && self->enabled)
                self->locked = 1;
        } else
            self->locked = 0;
    } else
        self->locked = 1;
    if (!self->locked) {
        __vector4 root, point, base;
        base = *fn_83075D30(&root, joints, 0);
        self->center = __vsubfp(*fn_83075D30(&point, joints, 2), base);
        for (i = 0; i < 2; i++) {
            base = *fn_83075D30(&root, joints, 0);
            self->shoulders[i] = __vsubfp(*fn_83075D30(&point, joints, lbl_82186DC8[i].shoulder), base);
        }
    } else {
        __vector4 root, offset;
        offset = self->center;
        fn_83075D80(joints, 2, __vaddfp(*fn_83075D30(&root, joints, 0), offset));
        fn_83075D90(joints, 2, 1.0f);
        for (i = 0; i < 2; i++) {
            offset = self->shoulders[i];
            fn_83075D80(joints, lbl_82186DC8[i].shoulder, __vaddfp(*fn_83075D30(&root, joints, 0), offset));
            fn_83075D90(joints, lbl_82186DC8[i].shoulder, 1.0f);
        }
        fn_83075D90(joints, 3, 0.0f);
    }
}
