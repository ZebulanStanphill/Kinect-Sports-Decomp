#include "xdk/vectorintrinsics.h"

struct Face_83125D30 {
    unsigned int vertexCount;
    unsigned char vertices[4];
    unsigned int flags;
    float weight;
    __vector4 normal;
};

struct Light_83125D30 {
    __vector4 position;
    float intensity;
    float falloff;
};

struct Pose_83125D30 {
    unsigned int vertexCount;
    unsigned int faceCount;
    unsigned int kind;
    float weight;
    __vector4 corners[8];
    Face_83125D30 faces[8];
    Light_83125D30 lights[9];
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

extern "C" Pose_83125D30 lbl_831D5420;

Pose_83125D30 lbl_831D5420 = {
    6,
    5,
    5,
    0.5f,
    {
        MakeVector(-0.5f, -0.5f, 0.5f, 0.0f),
        MakeVector(0.5f, -0.5f, 0.5f, 0.0f),
        MakeVector(-0.5f, 0.5f, -0.5f, 0.0f),
        MakeVector(0.5f, 0.5f, -0.5f, 0.0f),
        MakeVector(-0.5f, -0.5f, -0.5f, 0.0f),
        MakeVector(0.5f, -0.5f, -0.5f, 0.0f),
        MakeVector(0.0f, 0.0f, 0.0f, 0.0f),
        MakeVector(0.0f, 0.0f, 0.0f, 0.0f),
    },
    {
        {4, {2, 3, 1, 0}, 0, 1.42f, MakeVector(0.0f, 0.7071f, 0.7071f, 0.0f)},
        {4, {0, 1, 5, 4}, 0, 1.0f, MakeVector(0.0f, -1.0f, 0.0f, 0.0f)},
        {4, {4, 5, 3, 2}, 0, 1.0f, MakeVector(0.0f, 0.0f, -1.0f, 0.0f)},
        {3, {2, 0, 4, 0}, 0, 0.5f, MakeVector(-1.0f, 0.0f, 0.0f, 0.0f)},
        {3, {3, 5, 1, 0}, 0, 0.5f, MakeVector(1.0f, 0.0f, 0.0f, 0.0f)},
        {0, {0, 0, 0, 0}, 0, 0.0f, MakeVector(0.0f, 0.0f, 0.0f, 0.0f)},
    },
    {
        {MakeVector(0.0f, 0.0f, 0.0f, 0.0f), 0.6204f, 1.0f},
        {MakeVector(-0.25f, -0.25f, -0.25f, 0.0f), 0.3102f, 0.25f},
        {MakeVector(0.25f, -0.25f, -0.25f, 0.0f), 0.3102f, 0.25f},
        {MakeVector(0.0f, 0.25f, -0.25f, 0.0f), 0.3102f, 0.25f},
        {MakeVector(0.0f, -0.25f, 0.25f, 0.0f), 0.3102f, 0.25f},
    },
};
