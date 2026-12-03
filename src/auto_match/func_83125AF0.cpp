#include "xdk/vectorintrinsics.h"

struct Entry_83125AF0 {
    unsigned int count;
    float scale;
    unsigned int flags;
    unsigned int state;
    __vector4 value;
    unsigned int reserved[4];
};

struct Table_83125AF0 {
    Entry_83125AF0 entries[6];
    float halfPi;
    float twoPi;
    float two;
    int invalid;
    unsigned int color;
    float width;
    float height;
    float thickness;
};

static __forceinline __vector4 MakeVector(float x, float y, float z, float w)
{
    __vector4 vector;
    vector.vector4_f32[0] = x;
    vector.vector4_f32[1] = y;
    vector.vector4_f32[2] = z;
    vector.vector4_f32[3] = w;
    return vector;
}

extern "C" Table_83125AF0 lbl_831D4680;

Table_83125AF0 lbl_831D4680 = {
    {
        {10, 1.0f, 0, 0, MakeVector(0.0f, 0.0f, 0.0f, 0.0f), {0, 0, 0, 0}},
        {10, 1.0f, 0, 0, MakeVector(0.0f, 0.0f, 0.0f, 0.0f), {0, 0, 0, 0}},
        {10, 1.0f, 0, 0, MakeVector(0.0f, 0.0f, 0.0f, 0.0f), {0, 0, 0, 0}},
        {10, 1.0f, 0, 0, MakeVector(0.0f, 0.0f, 0.0f, 0.0f), {0, 0, 0, 0}},
        {10, 1.0f, 0, 0, MakeVector(0.0f, 0.0f, 0.0f, 0.0f), {0, 0, 0, 0}},
        {10, 1.0f, 0, 0, MakeVector(0.0f, 0.0f, 0.0f, 0.0f), {0, 0, 0, 0}},
    },
    1.5707964f,
    6.2831855f,
    2.0f,
    -1,
    0x808080FF,
    200.0f,
    400.0f,
    2.0f,
};
