#include <bitset>
#include "xdk/vectorintrinsics.h"

extern "C" __declspec(noreturn) void fn_82F622E0(const char *);
extern "C" const float lbl_831E4880;

namespace std
{
__forceinline void _Xout_of_range(const char *message)
{
    fn_82F622E0(message);
}
} // namespace std

struct Skeleton_823BF078 {
    char pad[16];
    __vector4 position, velocity;
    __vector4 joint[20];
    bool tracked;
    char pad171[0x23];
    std::bitset<20> jointTracked;
};

struct Body_823BF078 {
    int state;
    char pad[0x1c];
    __vector4 joint[20];
    int jointStates[20];
    char tail[0x10];
};

struct Frame_823BF078 {
    char pad[16];
    __vector4 position, velocity;
    Body_823BF078 bodies[6];
};

static __forceinline float Length(__vector4 v)
{
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 dot = __vmsum3fp(v, v);
    __vector4 inv = __vrsqrtefp(dot);
    __vector4 square = __vmulfp(inv, inv);
    __vector4 scaled = __vmulfp(dot, half);
    __vector4 error = __vnmsubfp(scaled, square, half);
    inv = __vmaddfp(inv, error, inv);
    return __vsel(__vmulfp(dot, inv), dot, __vcmpeqfp(dot, __vspltisw(0))).vector4_f32[0];
}

extern "C" void fn_823BF078(Skeleton_823BF078 *out, const Frame_823BF078 *frame, int index)
{
    const __vector4 *joints = frame->bodies[index].joint;
    const int *states = frame->bodies[index].jointStates;
    float minimum = lbl_831E4880;
    float length = Length(frame->position);
    if (length >= minimum && length <= 1.00001f)
        out->position = frame->position;
    length = Length(frame->velocity);
    if (length >= minimum && length <= 1.00001f)
        out->velocity = frame->velocity;
    out->joint[0] = joints[0];
    out->joint[1] = joints[1];
    out->joint[2] = joints[2];
    out->joint[3] = joints[3];
    out->joint[4] = joints[4];
    out->joint[5] = joints[5];
    out->joint[6] = joints[6];
    out->joint[7] = joints[7];
    out->joint[8] = joints[8];
    out->joint[9] = joints[9];
    out->joint[10] = joints[10];
    out->joint[11] = joints[11];
    out->joint[12] = joints[12];
    out->joint[13] = joints[13];
    out->joint[14] = joints[14];
    out->joint[15] = joints[15];
    out->joint[16] = joints[16];
    out->joint[17] = joints[17];
    out->joint[18] = joints[18];
    out->joint[19] = joints[19];
    for (unsigned int i = 0; i < 20; ++i)
        out->jointTracked.set(i, states[i] == 2);
    out->tracked = frame->bodies[index].state == 2;
}
