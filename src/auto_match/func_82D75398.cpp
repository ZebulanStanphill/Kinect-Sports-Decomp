/* Havok GSK agent closest point (hkpGskBaseAgent::_getClosestPoint shape, hkBool returned through
   the hidden result pointer): B's transform in A's space, the cached vertices of both shapes, the
   GSK query, cache update on a feature change, the closest point, the distance reduced by both
   shape radii; within the tolerance, move the point onto A's surface and store it in B's space. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern "C" {
__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vmrghw(__vector4 a, __vector4 b);

extern const __vector4 lbl_82132D00;   /* zero */
}

typedef struct Transform_82D75398 {
    __vector4 col[3];
    __vector4 translation;
} Transform_82D75398;

struct Shape_82D75398;
typedef struct ShapeVtbl_82D75398 {
    void *slots[15];
    void (*convertVertexIdsToVertices)(const Shape_82D75398 *self, const unsigned short *ids, int numIds, __vector4 *verticesOut);   /* 0x3C */
} ShapeVtbl_82D75398;

struct Shape_82D75398 {
    const ShapeVtbl_82D75398 *vtbl;
    char pad4[0xC];
    float radius;                     /* 0x10 */
};

typedef struct Body_82D75398 {
    const Shape_82D75398 *shape;
    int shapeKey;
    const Transform_82D75398 *motion;
} Body_82D75398;

typedef struct GskCache_82D75398 {
    unsigned short vertices[4];
    unsigned char dimA;
    unsigned char dimB;
    unsigned char maxDims;
} GskCache_82D75398;

typedef struct Agent_82D75398 {
    char pad0[0xC];
    GskCache_82D75398 cache;          /* 0x0C */
} Agent_82D75398;

typedef struct Gsk_82D75398 {
    int dimA;                         /* 0x00 */
    int dimB;                         /* 0x04 */
    int maxDimA;                      /* 0x08 */
    int maxDimB;                      /* 0x0C */
    int x10;                          /* 0x10 */
    int featureChange;                /* 0x14 */
    int pad18[2];
    __vector4 verticesA[12];          /* 0x20 */
    __vector4 verticesB[10];          /* 0xE0 */
} Gsk_82D75398;

typedef struct Input_82D75398 {
    char pad0[8];
    float tolerance;                  /* 0x08 */
} Input_82D75398;

typedef struct Output_82D75398 {
    __vector4 normal;                 /* 0x00 */
    __vector4 pointA;                 /* 0x10 */
    float distance;                   /* 0x20 */
    int pad24[3];
    __vector4 pointB;                 /* 0x30 */
    __vector4 normalWorld;            /* 0x40 */
} Output_82D75398;

extern "C" void fn_82CE6820(Transform_82D75398 *out, const Transform_82D75398 *a, const Transform_82D75398 *b);
extern "C" int fn_82DD5FF0(Gsk_82D75398 *gsk, const Shape_82D75398 *shapeA, const Shape_82D75398 *shapeB, const Transform_82D75398 *aTb, __vector4 *separatingNormal);
extern "C" void fn_82DD4940(Gsk_82D75398 *gsk, GskCache_82D75398 *cache);
extern "C" void fn_82DD4A88(Gsk_82D75398 *gsk, const __vector4 *separatingNormal, Output_82D75398 *out);

static __forceinline __vector4 Splat(float f)
{
    return __vspltw(__lvlx(&f, 0), 0);
}

static __forceinline void SubMul4(__vector4 *self, float r, const __vector4 *a)
{
    *self = __vnmsubfp(*a, Splat(r), *self);
}

static __forceinline void SetAddMul4(__vector4 *self, const __vector4 *a, const __vector4 *b, float r)
{
    *self = __vmaddfp(*b, Splat(r), *a);
}

class hkBool {
public:
    hkBool(bool b) : m_bool((char)b) {}
    char m_bool;
};

extern "C" hkBool fn_82D75398(Agent_82D75398 *self, const Body_82D75398 *bodyA, const Body_82D75398 *bodyB, const Input_82D75398 *input, Output_82D75398 *output)
{
    const Shape_82D75398 *shapeA = bodyA->shape;
    const Shape_82D75398 *shapeB = bodyB->shape;
    GskCache_82D75398 *cache;
    Transform_82D75398 aTb;
    Gsk_82D75398 gsk;
    __vector4 separatingNormal;
    __vector4 n, r;
    const Transform_82D75398 *t;
    float dist;

    fn_82CE6820(&aTb, bodyA->motion, bodyB->motion);
    cache = &self->cache;
    gsk.dimA = cache->dimA;
    gsk.dimB = cache->dimB;
    gsk.maxDimA = cache->maxDims >> 4;
    gsk.maxDimB = cache->maxDims & 0xF;
    gsk.x10 = 0;
    gsk.featureChange = 0;
    shapeA->vtbl->convertVertexIdsToVertices(shapeA, cache->vertices, gsk.dimA, gsk.verticesA);
    shapeB->vtbl->convertVertexIdsToVertices(shapeB, cache->vertices + gsk.dimA, gsk.dimB, gsk.verticesB);
    fn_82DD5FF0(&gsk, shapeA, shapeB, &aTb, &separatingNormal);
    if (gsk.featureChange) {
        fn_82DD4940(&gsk, cache);
    }
    fn_82DD4A88(&gsk, &separatingNormal, output);

    t = bodyA->motion;
    n = output->normal;
    r = __vmulfp(t->col[0], __vspltw(n, 0));
    r = __vmaddfp(t->col[1], __vspltw(n, 1), r);
    output->normalWorld = __vmaddfp(t->col[2], __vspltw(n, 2), r);
    dist = output->distance - shapeA->radius - shapeB->radius;
    output->distance = dist;
    if (dist < input->tolerance) {
        __vector4 p, d;
        SubMul4(&output->pointA, shapeA->radius, &output->normal);
        SetAddMul4(&p, &output->pointA, &output->normal, -dist);
        d = __vsubfp(p, aTb.translation);
        output->pointB = __vmrghw(__vmrghw(__vmsum3fp(aTb.col[0], d), __vmsum3fp(aTb.col[2], d)),
                                  __vmrghw(__vmsum3fp(aTb.col[1], d), lbl_82132D00));
        return true;
    }
    return false;
}
