// Takes the point (x +0x10, y +0x20, z +0x30) of a node, transforms it by the bone matrix that
// fn_82532C90 fills when the node has a bone index (+0x02 >= 0) and then by the optional world
// matrix, each time with w cleared (XMVector3Transform + XMVectorSelect against v77/v67).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef __declspec(align(16)) struct Matrix_82574340 {
    __vector4 r[4];
} Matrix_82574340;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vrlimi(__vector4 a, __vector4 b, unsigned int mask, unsigned int rotate);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __VMXGetReg(int n);

typedef struct Node_82574340 {
    char pad0[0x2];
    short bone;             // 0x02
    char pad4[0xc];
    float x;                // 0x10
    char pad14[0xc];
    float y;                // 0x20
    char pad24[0xc];
    float z;                // 0x30
} Node_82574340;

void fn_82532C90(Matrix_82574340 *out, int skeleton, int bone);

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx, vy, vz, vw;

    vx = __lvlx(&x, 0);
    vy = __lvlx(&y, 0);
    vz = __lvlx(&z, 0);
    vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 0x4, 3);
    vz = __vrlimi(vz, vw, 0x4, 3);
    return __vrlimi(vx, vz, 0x3, 2);
}

static __forceinline __vector4 TransformW0(__vector4 v, Matrix_82574340 m)
{
    __vector4 x, y, z, result, zero, mask;

    z = __vspltw(v, 2);
    y = __vspltw(v, 1);
    x = __vspltw(v, 0);
    result = __vmaddfp(m.r[2], z, m.r[3]);
    result = __vmaddfp(y, m.r[1], result);
    result = __vmaddfp(x, m.r[0], result);
    zero = __VMXGetReg(77);
    mask = __VMXGetReg(67);
    return __vsel(result, zero, mask);
}

void fn_82574340(const Node_82574340 *node, const Matrix_82574340 *world, int skeleton, __vector4 *out)
{
    Matrix_82574340 boneMatrix;

    *out = VectorSet(node->x, node->y, node->z, 0.0f);
    if (node->bone >= 0) {
        fn_82532C90(&boneMatrix, skeleton, node->bone);
        *out = TransformW0(*out, boneMatrix);
    }
    if (world != 0)
        *out = TransformW0(*out, *world);
}
