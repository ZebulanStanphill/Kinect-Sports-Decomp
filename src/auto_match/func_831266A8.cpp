#include "xdk/vectorintrinsics.h"

struct Face_831266A8 {
    unsigned int vertexCount;
    unsigned char vertices[4];
    unsigned int flags;
    float weight;
    __vector4 normal;
};

struct Light_831266A8 {
    __vector4 position;
    float intensity;
    float falloff;
};

struct Pose_831266A8 {
    unsigned int vertexCount;
    unsigned int faceCount;
    unsigned int kind;
    float weight;
    __vector4 corners[8];
    Face_831266A8 faces[8];
    Light_831266A8 lights[9];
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

extern "C" Pose_831266A8 lbl_831D6190;

Pose_831266A8 lbl_831D6190 = {
    8,
    6,
    5,
    0.6666f,
    {
        MakeVector(-0.5f, 0.33f, 0.5f, 0.0f),
        MakeVector(0.5f, 0.33f, 0.5f, 0.0f),
        MakeVector(-0.5f, -0.33f, 0.5f, 0.0f),
        MakeVector(0.5f, -0.33f, 0.5f, 0.0f),
        MakeVector(-0.5f, 0.33f, -0.5f, 0.0f),
        MakeVector(0.5f, 0.33f, -0.5f, 0.0f),
        MakeVector(-0.5f, -0.33f, -0.5f, 0.0f),
        MakeVector(0.5f, -0.33f, -0.5f, 0.0f),
    },
    {
        {4, {0, 1, 3, 2}, 0, 0.67f, MakeVector(0.0f, 0.0f, 1.0f, 0.0f)},
        {4, {4, 0, 2, 6}, 0, 0.67f, MakeVector(-1.0f, 0.0f, 0.0f, 0.0f)},
        {4, {5, 4, 6, 7}, 0, 0.67f, MakeVector(0.0f, 0.0f, -1.0f, 0.0f)},
        {4, {1, 5, 7, 3}, 0, 0.67f, MakeVector(1.0f, 0.0f, 0.0f, 0.0f)},
        {4, {4, 5, 1, 0}, 0, 1.0f, MakeVector(0.0f, 1.0f, 0.0f, 0.0f)},
        {4, {2, 3, 7, 6}, 0, 1.0f, MakeVector(0.0f, -1.0f, 0.0f, 0.0f)},
    },
    {
        {MakeVector(0.0f, 0.0f, 0.0f, 0.0f), 0.6204f, 1.0f},
        {MakeVector(-0.21f, 0.0f, 0.21f, 0.0f), 0.3414f, 0.25f},
        {MakeVector(0.21f, 0.0f, 0.21f, 0.0f), 0.3414f, 0.25f},
        {MakeVector(-0.21f, 0.0f, -0.21f, 0.0f), 0.3414f, 0.25f},
        {MakeVector(0.21f, 0.0f, -0.21f, 0.0f), 0.3414f, 0.25f},
    },
};
