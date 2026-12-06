// Captures the tracked skeleton into a frame record: frame number and clock time, the root
// vectors and the twenty joints, each joint's state (2 tracked, 1 inferred), the tracking state,
// and clears the rest of the record.
#include <bitset>
#include "xdk/vectorintrinsics.h"

extern "C" __declspec(noreturn) void fn_82F622E0(const char *message);

namespace std
{
__forceinline void _Xout_of_range(const char *message)
{
    fn_82F622E0(message);
}
} // namespace std

struct Owner_823BEEA0 {
    char pad000[0x278];
    char clock[8]; /* 0x278 */
};

struct Joints_823BEEA0 {
    __vector4 joint[20];
};

struct Skeleton_823BEEA0 {
    void *vtable;          /* 0x000 */
    Owner_823BEEA0 *owner; /* 0x004 */
    char pad008[8];
    __vector4 position;     /* 0x010 */
    __vector4 velocity;     /* 0x020 */
    Joints_823BEEA0 joints; /* 0x030 */
    bool tracked;           /* 0x170 */
    char pad171[0x23];
    std::bitset<20> jointTracked; /* 0x194 */
};

struct __declspec(align(16)) FrameRecord_823BEEA0 {
    unsigned __int64 time; /* 0x000 */
    int frame;             /* 0x008 */
    char pad00c[4];
    __vector4 position; /* 0x010 */
    __vector4 velocity; /* 0x020 */
    int state;          /* 0x030 */
    int unknown34;      /* 0x034 */
    int unknown38;      /* 0x038 */
    char pad03c[4];
    __vector4 offset;       /* 0x040 */
    Joints_823BEEA0 joints; /* 0x050 */
    int jointStates[20];    /* 0x190 */
    int unknown1e0;         /* 0x1e0 */
    char pad1e4[0xc];
    char extra[0x8c0]; /* 0x1f0 */
};

static __forceinline void CopyJoints(Joints_823BEEA0 *dst, const Skeleton_823BEEA0 *src)
{
    dst->joint[0] = src->joints.joint[0];
    dst->joint[1] = src->joints.joint[1];
    dst->joint[2] = src->joints.joint[2];
    dst->joint[3] = src->joints.joint[3];
    dst->joint[4] = src->joints.joint[4];
    dst->joint[5] = src->joints.joint[5];
    dst->joint[6] = src->joints.joint[6];
    dst->joint[7] = src->joints.joint[7];
    dst->joint[8] = src->joints.joint[8];
    dst->joint[9] = src->joints.joint[9];
    dst->joint[10] = src->joints.joint[10];
    dst->joint[11] = src->joints.joint[11];
    dst->joint[12] = src->joints.joint[12];
    dst->joint[13] = src->joints.joint[13];
    dst->joint[14] = src->joints.joint[14];
    dst->joint[15] = src->joints.joint[15];
    dst->joint[16] = src->joints.joint[16];
    dst->joint[17] = src->joints.joint[17];
    dst->joint[18] = src->joints.joint[18];
    dst->joint[19] = src->joints.joint[19];
}

extern "C" unsigned __int64 fn_828B00A0(void *clock);
extern "C" void *XMemSet(void *dst, int value, unsigned int size);

extern "C" void fn_823BEEA0(Skeleton_823BEEA0 *self, FrameRecord_823BEEA0 *record, int frame)
{
    Joints_823BEEA0 *joints = &record->joints;
    int *states = record->jointStates;
    __vector4 zero;
    unsigned int i;

    record->frame = frame;
    record->time = fn_828B00A0(self->owner->clock);
    record->position = self->position;
    record->velocity = self->velocity;
    CopyJoints(joints, self);
    for (i = 0; i < 20; i++) {
        states[i] = self->jointTracked.test(i) ? 2 : 1;
    }
    record->state = self->tracked ? 2 : 0;
    zero = __VMXGetReg(77);
    record->unknown1e0 = 0;
    record->offset = zero;
    record->unknown38 = 0;
    record->unknown34 = 0;
    XMemSet(record->extra, 0, sizeof(record->extra));
}
