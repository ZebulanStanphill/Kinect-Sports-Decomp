#include "xdk/vectorintrinsics.h"

struct Face_831260D8 {
    unsigned int vertexCount;
    unsigned char vertices[4];
    unsigned int flags;
    float weight;
    __vector4 normal;
};

struct Light_831260D8 {
    __vector4 position;
    float intensity;
    float falloff;
};

struct Pose_831260D8 {
    unsigned int vertexCount;
    unsigned int faceCount;
    unsigned int kind;
    float weight;
    __vector4 corners[8];
    Face_831260D8 faces[8];
    Light_831260D8 lights[9];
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

extern "C" Pose_831260D8 lbl_831D5980;

Pose_831260D8 lbl_831D5980 = {
    5,
    5,
    5,
    0.3334f,
    {
        MakeVector(0.0f, 0.5f, 0.0f, 0.0f),
        MakeVector(-0.5f, -0.5f, 0.5f, 0.0f),
        MakeVector(0.5f, -0.5f, 0.5f, 0.0f),
        MakeVector(-0.5f, -0.5f, -0.5f, 0.0f),
        MakeVector(0.5f, -0.5f, -0.5f, 0.0f),
        MakeVector(0.0f, 0.0f, 0.0f, 0.0f),
        MakeVector(0.0f, 0.0f, 0.0f, 0.0f),
        MakeVector(0.0f, 0.0f, 0.0f, 0.0f),
    },
    {
        {3, {0, 2, 1, 0}, 0, 0.63f, MakeVector(0.0f, 0.4472f, 0.8944f, 0.0f)},
        {3, {0, 1, 3, 0}, 0, 0.63f, MakeVector(-0.8944f, 0.4472f, 0.0f, 0.0f)},
        {3, {0, 3, 4, 0}, 0, 0.63f, MakeVector(0.0f, 0.4472f, -0.8944f, 0.0f)},
        {3, {0, 4, 2, 0}, 0, 0.63f, MakeVector(0.8944f, 0.4472f, 0.0f, 0.0f)},
        {4, {1, 2, 4, 3}, 0, 1.0f, MakeVector(0.0f, -1.0f, 0.0f, 0.0f)},
        {0, {0, 0, 0, 0}, 0, 0.0f, MakeVector(0.0f, 0.0f, 0.0f, 0.0f)},
    },
    {
        {MakeVector(0.0f, -0.1f, 0.0f, 0.0f), 0.6204f, 1.0f},
        {MakeVector(0.0f, 0.23f, 0.0f, 0.0f), 0.271f, 0.25f},
        {MakeVector(0.0f, -0.23f, -0.23f, 0.0f), 0.271f, 0.25f},
        {MakeVector(-0.23f, -0.23f, 0.23f, 0.0f), 0.271f, 0.25f},
        {MakeVector(0.23f, -0.23f, 0.23f, 0.0f), 0.271f, 0.25f},
    },
};
