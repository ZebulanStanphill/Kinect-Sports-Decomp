// Havok: sphere (first body: its transform's translation and radius) against a triangle (second
// body's three vertices transformed to world space) through fn_82D76848; on contact within the
// tolerance the point on the triangle side, the normal and the separating distance are written.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);

typedef struct Transform_82D65808 {
    __vector4 col[4];
} Transform_82D65808;

typedef struct Shape_82D65808 {
    char pad0[0x10];
    float radius; /* 0x10 */
    char pad14[0xc];
    __vector4 vertices[3]; /* 0x20 */
} Shape_82D65808;

typedef struct Body_82D65808 {
    const Shape_82D65808 *shape; /* 0x00 */
    int pad4;
    const Transform_82D65808 *transform; /* 0x08 */
} Body_82D65808;

typedef struct Input_82D65808 {
    char pad0[8];
    float tolerance; /* 0x08 */
} Input_82D65808;

typedef struct Plane_82D65808 {
    __vector4 normal;
    float distance; /* 0x10 */
} Plane_82D65808;

typedef struct Contact_82D65808 {
    __vector4 position; /* 0x00 */
    __vector4 normal;   /* 0x10, distance in w */
} Contact_82D65808;

int fn_82D76848(const __vector4 *point, const __vector4 *triangle, void *a3, Plane_82D65808 *out, void *a5);

static __forceinline __vector4 TransformPos(__vector4 v, __vector4 c0, __vector4 c1, __vector4 c2,
                                            __vector4 t)
{
    __vector4 r;

    r = __vmulfp(c0, __vspltw(v, 0));
    r = __vmaddfp(c1, __vspltw(v, 1), r);
    r = __vmaddfp(c2, __vspltw(v, 2), r);
    return __vaddfp(r, t);
}

static __forceinline void TransformPoints(const Transform_82D65808 *m, const __vector4 *in, int n,
                                          __vector4 *out)
{
    __vector4 c0 = m->col[0];
    __vector4 c1 = m->col[1];
    __vector4 c2 = m->col[2];
    __vector4 t = m->col[3];
    int i;

    i = n - 1;
    do {
        __vector4 v = in[i];
        out[i] = TransformPos(v, c0, c1, c2, t);
    } while (--i >= 0);
}

int fn_82D65808(const Body_82D65808 *a, const Body_82D65808 *b, const Input_82D65808 *input, void *p4,
                Contact_82D65808 *contact)
{
    __vector4 triangle[3];
    Plane_82D65808 plane;
    const Shape_82D65808 *shapeA = a->shape;
    const Shape_82D65808 *shapeB = b->shape;
    const __vector4 *center = &a->transform->col[3];
    int r;
    float radiusSum;
    int result;

    TransformPoints(b->transform, shapeB->vertices, 3, triangle);
    r = fn_82D76848(center, triangle, p4, &plane, 0);
    radiusSum = shapeA->radius + shapeB->radius;
    if (plane.distance < input->tolerance + radiusSum) {
        float *distance = &contact->normal.vector4_f32[3];
        float d = shapeB->radius - plane.distance;
        __vector4 pos = __vmaddfp(plane.normal, __vspltw(__lvlx(&d, 0), 0), *center);
        contact->normal = plane.normal;
        contact->position = pos;
        *distance = plane.distance - radiusSum;
        result = r == 0 ? 1 : 2;
    } else {
        result = 0;
    }
    return result;
}
