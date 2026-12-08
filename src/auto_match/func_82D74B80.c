// Havok GSK convex-convex: separating plane of two bodies. Builds the transform of B in A's
// space (fn_82CE6820), runs the GSK query (fn_82DD5FF0), rotates the separating normal into
// world space and subtracts both shape radii from the distance kept in w.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);

typedef struct Rotation_82D74B80 {
    __vector4 col[3];
} Rotation_82D74B80;

typedef struct Transform_82D74B80 {
    Rotation_82D74B80 rotation;
    __vector4 translation;
} Transform_82D74B80;

typedef struct Shape_82D74B80 {
    char pad0[0x10];
    float radius;                       // 0x10
} Shape_82D74B80;

typedef struct Body_82D74B80 {
    const Shape_82D74B80 *shape;        // 0x00
    int shapeKey;                       // 0x04
    const Transform_82D74B80 *motion;   // 0x08
} Body_82D74B80;

void fn_82CE6820(Transform_82D74B80 *self, const Transform_82D74B80 *a, const Transform_82D74B80 *b);
void fn_82DD5FF0(void *cache, const Shape_82D74B80 *shapeA, const Shape_82D74B80 *shapeB,
                 const Transform_82D74B80 *aTb, __vector4 *separatingNormal);

static __forceinline void RotatedDir(__vector4 *self, const Rotation_82D74B80 *r, const __vector4 *b)
{
    __vector4 b0 = __vspltw(*b, 0);
    __vector4 r0 = __vmulfp(r->col[0], b0);
    __vector4 b1 = __vspltw(*b, 1);
    __vector4 b2 = __vspltw(*b, 2);
    __vector4 r1 = __vmaddfp(r->col[1], b1, r0);
    *self = __vmaddfp(r->col[2], b2, r1);
}

void fn_82D74B80(const Body_82D74B80 *bodyA, const Body_82D74B80 *bodyB, void *input, void *cache,
                 __vector4 *separatingNormalOut)
{
    const Shape_82D74B80 *shapeA = bodyA->shape;
    const Shape_82D74B80 *shapeB = bodyB->shape;
    Transform_82D74B80 aTb;
    __vector4 sepNormal;

    fn_82CE6820(&aTb, bodyA->motion, bodyB->motion);
    fn_82DD5FF0(cache, shapeA, shapeB, &aTb, &sepNormal);
    RotatedDir(separatingNormalOut, &bodyA->motion->rotation, &sepNormal);
    separatingNormalOut->vector4_f32[3] = sepNormal.vector4_f32[3] - shapeA->radius - shapeB->radius;
}
