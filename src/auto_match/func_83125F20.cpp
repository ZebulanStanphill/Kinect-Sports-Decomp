#include "xdk/vectorintrinsics.h"

struct Face_83125F20 {
    unsigned int vertexCount;
    unsigned char vertices[4];
    unsigned int flags;
    float weight;
    __vector4 normal;
};

struct Light_83125F20 {
    __vector4 position;
    float intensity;
    float falloff;
};

struct Pose_83125F20 {
    unsigned int vertexCount;
    unsigned int faceCount;
    unsigned int kind;
    float weight;
    __vector4 corners[8];
    Face_83125F20 faces[8];
    Light_83125F20 lights[9];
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

extern "C" Pose_83125F20 lbl_831D56D0;

Pose_83125F20 lbl_831D56D0 = {
    4,
    4,
    1,
    0.1667f,
    {
        MakeVector(-0.5f, -0.5f, 0.5f, 0.0f),
        MakeVector(-0.5f, 0.5f, -0.5f, 0.0f),
        MakeVector(-0.5f, -0.5f, -0.5f, 0.0f),
        MakeVector(0.5f, -0.5f, -0.5f, 0.0f),
        MakeVector(0.0f, 0.0f, 0.0f, 0.0f),
        MakeVector(0.0f, 0.0f, 0.0f, 0.0f),
        MakeVector(0.0f, 0.0f, 0.0f, 0.0f),
        MakeVector(0.0f, 0.0f, 0.0f, 0.0f),
    },
    {
        {3, {1, 3, 0, 0}, 0, 0.87f, MakeVector(0.5774f, 0.5774f, 0.5774f, 0.0f)},
        {3, {1, 0, 2, 0}, 0, 0.5f, MakeVector(-1.0f, 0.0f, 0.0f, 0.0f)},
        {3, {1, 2, 3, 0}, 0, 0.5f, MakeVector(0.0f, 0.0f, -1.0f, 0.0f)},
        {3, {0, 3, 2, 0}, 0, 0.5f, MakeVector(0.0f, -1.0f, 0.0f, 0.0f)},
        {0, {0, 0, 0, 0}, 0, 0.0f, MakeVector(0.0f, 0.0f, 0.0f, 0.0f)},
        {0, {0, 0, 0, 0}, 0, 0.0f, MakeVector(0.0f, 0.0f, 0.0f, 0.0f)},
    },
    {
        {MakeVector(-0.33f, -0.33f, -0.33f, 0.0f), 0.3414f, 1.0f},
        {MakeVector(0.0f, 0.0f, 0.0f, 0.0f), 0.0f, 0.0f},
        {MakeVector(0.0f, 0.0f, 0.0f, 0.0f), 0.0f, 0.0f},
        {MakeVector(0.0f, 0.0f, 0.0f, 0.0f), 0.0f, 0.0f},
        {MakeVector(0.0f, 0.0f, 0.0f, 0.0f), 0.0f, 0.0f},
    },
};
