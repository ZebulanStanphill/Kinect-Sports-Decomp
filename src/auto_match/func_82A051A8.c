#include "xdk/vectorintrinsics.h"

typedef struct Pose_82A051A8 {
    __vector4 joints[20];
    char pad140[0x3f88];
    float scale;
    char pad40cc[0x24];
    int trackingState[20];
    float offset;
} Pose_82A051A8;

extern int fn_82A04FD0(Pose_82A051A8 *pose, __vector4 *outDir, int *outFlag, float param);
extern const float lbl_8200D8BC;
extern const float lbl_8207F398[20];

static __forceinline int HasPosition(__vector4 point)
{
    return point.vector4_f32[0] != 0.0f || point.vector4_f32[1] != 0.0f || point.vector4_f32[2] != 0.0f;
}

static __forceinline void SetJoint(__vector4 *joints, int *states, int i, __vector4 pos, int state)
{
    joints[i] = pos;
    states[i] = state;
}

void fn_82A051A8(Pose_82A051A8 *pose)
{
    float scale = pose->scale;
    __vector4 dir;
    int flag;
    int ok;
    int i;

    if (scale == 0.0f)
        return;

    flag = 0;
    ok = fn_82A04FD0(pose, &dir, &flag, lbl_8200D8BC);
    if (flag != 0) {
        if (ok != 0) {
            float diff = pose->joints[0].vector4_f32[2] - pose->joints[2].vector4_f32[2];
            if (diff > 0.0f) {
                diff = 0.0f;
            } else if (diff < -(scale * 0.1f)) {
                diff = -(scale * 0.1f);
            }
            if (pose->offset != 0.0f) {
                pose->offset = diff * 0.1f + pose->offset * 0.9f;
            } else {
                pose->offset = diff;
            }
        }
        if (HasPosition(pose->joints[1])) {
            int state = pose->trackingState[1];
            float w = pose->joints[1].vector4_f32[3];
            __vector4 v = __vmaddfp(dir, __vspltw(__lvlx(&pose->offset, 0), 0), pose->joints[1]);
            v.vector4_f32[3] = w;
            SetJoint(pose->joints, pose->trackingState, 1, v, state);
        }
    } else {
        if (HasPosition(pose->joints[1])) {
            int state = pose->trackingState[1];
            __vector4 v = pose->joints[1];
            v.vector4_f32[2] -= pose->offset;
            SetJoint(pose->joints, pose->trackingState, 1, v, state);
        }
    }

    for (i = 0; i < 20; i++) {
        if (HasPosition(pose->joints[i])) {
            int state = pose->trackingState[i];
            __vector4 v = pose->joints[i];
            v.vector4_f32[2] += lbl_8207F398[i] * scale;
            SetJoint(pose->joints, pose->trackingState, i, v, state);
        }
    }
}
