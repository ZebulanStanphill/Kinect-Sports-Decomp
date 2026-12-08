/* Havok capsule-capsule: both capsules' segment end points to world space, then the capsule-capsule
   closest point utility (fn_82D773C0) with both radii and the input tolerance. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);

typedef struct Transform_82D63DC0 {
    __vector4 col[4];
} Transform_82D63DC0;

typedef struct CapsuleShape_82D63DC0 {
    char pad0[0x10];
    float radius;               /* 0x10 */
    char pad14[0xc];
    __vector4 vertices[2];      /* 0x20 */
} CapsuleShape_82D63DC0;

typedef struct CdBody_82D63DC0 {
    const CapsuleShape_82D63DC0 *shape;     /* 0x00 */
    unsigned int shapeKey;                  /* 0x04 */
    const Transform_82D63DC0 *transform;    /* 0x08 */
} CdBody_82D63DC0;

typedef struct CollisionInput_82D63DC0 {
    char pad0[8];
    float tolerance;            /* 0x08 */
} CollisionInput_82D63DC0;

void fn_82D773C0(const __vector4 *capsA, float radiusA, const __vector4 *capsB, float radiusB,
                 float tolerance, void *out);

static __forceinline __vector4 TransformPoint(__vector4 v, __vector4 c0, __vector4 c1, __vector4 c2, __vector4 c3)
{
    __vector4 r;

    r = __vmulfp(c0, __vspltw(v, 0));
    r = __vmaddfp(c1, __vspltw(v, 1), r);
    r = __vmaddfp(c2, __vspltw(v, 2), r);
    return __vaddfp(r, c3);
}

static __forceinline void TransformPoints(const Transform_82D63DC0 *t, const __vector4 *in, int n, __vector4 *out)
{
    __vector4 c0 = t->col[0];
    __vector4 c1 = t->col[1];
    __vector4 c2 = t->col[2];
    __vector4 c3 = t->col[3];
    int i;

    i = n - 1;
    do {
        __vector4 v = in[i];
        out[i] = TransformPoint(v, c0, c1, c2, c3);
    } while (--i >= 0);
}

void fn_82D63DC0(const CdBody_82D63DC0 *bodyA, const CdBody_82D63DC0 *bodyB,
                 const CollisionInput_82D63DC0 *input, void *out)
{
    const CapsuleShape_82D63DC0 *capsA = bodyA->shape;
    const CapsuleShape_82D63DC0 *capsB = bodyB->shape;
    __vector4 endsA[2];
    __vector4 endsB[2];

    TransformPoints(bodyA->transform, capsA->vertices, 2, endsA);
    TransformPoints(bodyB->transform, capsB->vertices, 2, endsB);
    fn_82D773C0(endsA, capsA->radius, endsB, capsB->radius, input->tolerance, out);
}
