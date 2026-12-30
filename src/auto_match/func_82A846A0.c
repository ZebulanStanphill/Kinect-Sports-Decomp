#include "xdk/vectorintrinsics.h"

typedef struct Shape_82A846A0 {
    __vector4 scale; /* 0x0 */
    __vector4 pad10;
    __vector4 limit; /* 0x20 */
} Shape_82A846A0;

typedef struct Joint_82A846A0 {
    char pad0[0x30];
    Shape_82A846A0 shape; /* 0x30 */
} Joint_82A846A0;

typedef struct Rig_82A846A0 {
    int pad0;
    Joint_82A846A0 *joints; /* 0x4 */
} Rig_82A846A0;

static __forceinline __vector4 MakeVec_82A846A0(float x, float y, float z, float w)
{
    __vector4 v;
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = w;
    return v;
}

void fn_82A846A0(Rig_82A846A0 *rig)
{
    int ids[4];
    int i;

    ids[0] = 1;
    ids[1] = 5;
    for (i = 0; i < 2; i++) {
        rig->joints[ids[i]].shape.scale =
            __vsubfp(rig->joints[ids[i]].shape.scale, MakeVec_82A846A0(0.0f, 0.024031019f, 0.0f, 0.0f));
    }

    ids[0] = 20;
    ids[1] = 22;
    for (i = 0; i < 2; i++) {
        rig->joints[ids[i]].shape.limit = MakeVec_82A846A0(0.77055156f, 1.0526316f, 1.0526316f, 1.0f);
    }

    ids[0] = 25;
    ids[1] = 28;
    for (i = 0; i < 2; i++) {
        Shape_82A846A0 *shape = &rig->joints[ids[i]].shape;
        shape->limit = MakeVec_82A846A0(1.1797924f, 1.0f, 1.0f, 1.0f);
        shape->scale = __vmulfp(shape->scale, MakeVec_82A846A0(1.0f, 0.73202395f, 0.73202395f, 1.0f));
    }

    ids[0] = 33;
    ids[1] = 36;
    ids[2] = 31;
    ids[3] = 34;
    for (i = 0; i < 4; i++) {
        rig->joints[ids[i]].shape.scale =
            __vmulfp(rig->joints[ids[i]].shape.scale, MakeVec_82A846A0(1.0f, 0.8636363f, 0.8636363f, 1.0f));
    }

    ids[0] = 2;
    ids[1] = 3;
    for (i = 0; i < 2; i++) {
        rig->joints[ids[i]].shape.limit = MakeVec_82A846A0(1.0f, 0.9301985f, 1.0f, 1.0f);
    }

    ids[0] = 6;
    ids[1] = 8;
    for (i = 0; i < 2; i++) {
        Shape_82A846A0 *shape = &rig->joints[ids[i]].shape;
        shape->limit = MakeVec_82A846A0(1.0526316f, 1.0187598f, 1.0526316f, 1.0f);
        shape->scale = __vmulfp(shape->scale, MakeVec_82A846A0(0.9301985f, 1.0f, 0.9301985f, 1.0f));
    }

    ids[0] = 11;
    ids[1] = 15;
    for (i = 0; i < 2; i++) {
        Shape_82A846A0 *shape = &rig->joints[ids[i]].shape;
        shape->limit = MakeVec_82A846A0(1.1176469f, 1.2414625f, 1.1176469f, 1.0f);
        shape->scale = __vmulfp(shape->scale, MakeVec_82A846A0(0.8836885f, 0.9815856f, 0.8836885f, 1.0f));
    }

    ids[0] = 33;
    ids[1] = 36;
    rig->joints[14].shape.limit = MakeVec_82A846A0(1.1764705f, 1.1764705f, 1.1764705f, 1.0f);
    for (i = 0; i < 2; i++) {
        rig->joints[ids[i]].shape.limit = MakeVec_82A846A0(1.2941176f, 1.1176469f, 1.1176469f, 1.0f);
    }

    ids[0] = 31;
    ids[1] = 34;
    for (i = 0; i < 2; i++) {
        rig->joints[ids[i]].shape.limit = MakeVec_82A846A0(1.1f, 1.1176469f, 1.1176469f, 1.0f);
    }

    ids[0] = 27;
    ids[1] = 30;
    for (i = 0; i < 2; i++) {
        rig->joints[ids[i]].shape.limit = MakeVec_82A846A0(1.2977717f, 1.0f, 1.0f, 1.0f);
    }

    {
        __vector4 *scale = &rig->joints[27].shape.scale;
        __vector4 shift = MakeVec_82A846A0(0.00440244f, 0.0f, 0.0f, 0.0f);
        *scale = __vsubfp(*scale, shift);
        scale = &rig->joints[30].shape.scale;
        *scale = __vaddfp(*scale, shift);
        rig->joints[0].shape.scale.y = 0.7551987f;
    }
}
