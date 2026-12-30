#include "xdk/vectorintrinsics.h"

typedef struct BoneTransform_82A84358 {
    __vector4 offset;
    __vector4 rotation;
    __vector4 scale;
} BoneTransform_82A84358;

typedef struct BodyBone_82A84358 {
    BoneTransform_82A84358 base;
    BoneTransform_82A84358 pose;
} BodyBone_82A84358;

typedef struct BodyShape_82A84358 {
    int pad00;
    BodyBone_82A84358 *bones;
} BodyShape_82A84358;

static __forceinline __vector4 MakeVec_82A84358(float x, float y, float z, float w)
{
    __vector4 v;
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = w;
    return v;
}

void fn_82A84358(BodyShape_82A84358 *shape)
{
    int ids[4];
    int i;

    ids[0] = 1;
    ids[1] = 5;
    for (i = 0; i < 2; i++) {
        BoneTransform_82A84358 *bone = &shape->bones[ids[i]].pose;
        bone->offset = __vaddfp(bone->offset, MakeVec_82A84358(0.0f, 0.024031019f, 0.0f, 0.0f));
    }

    ids[0] = 20;
    ids[1] = 22;
    for (i = 0; i < 2; i++) {
        shape->bones[ids[i]].pose.scale = MakeVec_82A84358(1.2977716f, 0.95f, 0.95f, 1.0f);
    }

    ids[0] = 25;
    ids[1] = 28;
    for (i = 0; i < 2; i++) {
        BoneTransform_82A84358 *bone = &shape->bones[ids[i]].pose;
        bone->scale = MakeVec_82A84358(0.8476068f, 1.0f, 1.0f, 1.0f);
        bone->offset = __vmulfp(bone->offset, MakeVec_82A84358(1.0f, 1.3660754f, 1.3660754f, 1.0f));
    }

    ids[0] = 33;
    ids[1] = 36;
    ids[2] = 31;
    ids[3] = 34;
    for (i = 0; i < 4; i++) {
        BoneTransform_82A84358 *bone = &shape->bones[ids[i]].pose;
        bone->offset = __vmulfp(bone->offset, MakeVec_82A84358(1.0f, 1.1578947f, 1.1578947f, 1.0f));
    }

    ids[0] = 2;
    ids[1] = 3;
    for (i = 0; i < 2; i++) {
        shape->bones[ids[i]].pose.scale = MakeVec_82A84358(1.0f, 1.0750394f, 1.0f, 1.0f);
    }

    ids[0] = 6;
    ids[1] = 8;
    for (i = 0; i < 2; i++) {
        BoneTransform_82A84358 *bone = &shape->bones[ids[i]].pose;
        bone->scale = MakeVec_82A84358(0.95f, 0.9825496f, 0.95f, 1.0f);
        bone->offset = __vmulfp(bone->offset, MakeVec_82A84358(1.0750394f, 1.0f, 1.0750394f, 1.0f));
    }

    ids[0] = 11;
    ids[1] = 15;
    for (i = 0; i < 2; i++) {
        BoneTransform_82A84358 *bone = &shape->bones[ids[i]].pose;
        bone->scale = MakeVec_82A84358(0.8947369f, 0.8047112f, 0.8947369f, 1.0f);
        bone->offset = __vmulfp(bone->offset, MakeVec_82A84358(1.1316204f, 1.0177603f, 1.1316204f, 1.0f));
    }

    ids[0] = 33;
    ids[1] = 36;
    shape->bones[14].pose.scale = MakeVec_82A84358(0.85f, 0.85f, 0.85f, 1.0f);
    for (i = 0; i < 2; i++) {
        shape->bones[ids[i]].pose.scale = MakeVec_82A84358(0.77272725f, 0.8947369f, 0.8947369f, 1.0f);
    }

    ids[0] = 31;
    ids[1] = 34;
    for (i = 0; i < 2; i++) {
        shape->bones[ids[i]].pose.scale = MakeVec_82A84358(0.9090909f, 0.8947369f, 0.8947369f, 1.0f);
    }

    for (i = 0; i < 2; i++) {
        shape->bones[ids[i]].pose.scale = MakeVec_82A84358(0.7705516f, 1.0f, 1.0f, 1.0f);
    }

    shape->bones[27].pose.offset.x = shape->bones[25].pose.offset.x * 0.02f;
    shape->bones[30].pose.offset.x = shape->bones[28].pose.offset.x * 0.02f;
    shape->bones[0].pose.offset.y = 0.77692485f;
}
