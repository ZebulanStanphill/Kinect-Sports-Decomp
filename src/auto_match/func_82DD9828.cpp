// Havok hkpGskCache::init(shapeA, shapeB, aTb) for two convex shapes: vertex 0 of each shape gives a
// first direction; the cache starts with the two supporting vertices (dimensions 1 / 1).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern "C" {
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vmrghw(__vector4 a, __vector4 b);
__vector4 __vxor(__vector4 a, __vector4 b);

extern const __vector4 lbl_8209AB20;   /* sign mask */
extern const __vector4 lbl_82132D00;   /* zero */
}

struct Transform_82DD9828 {
    __vector4 col[4];
};

class ConvexShape_82DD9828 {
public:
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0c();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual int getMaxDim() const;                                                       /* 0x2c */
    virtual void slot30();
    virtual void slot34();
    virtual void getSupportingVertex(const __vector4 *dir, __vector4 *out) const;          /* 0x38 */
    virtual void convertVertexIdsToVertices(const unsigned short *ids, int n, __vector4 *out) const;   /* 0x3c */
};

typedef struct GskCache_82DD9828 {
    unsigned short vertices[4];   /* 0x0 */
    unsigned char dimA;           /* 0x8 */
    unsigned char dimB;           /* 0x9 */
    unsigned char maxDimA : 4;    /* 0xa */
    unsigned char maxDimB : 4;
    unsigned char flags;          /* 0xb */
} GskCache_82DD9828;

static __forceinline __vector4 TransformPos(const Transform_82DD9828 *m, __vector4 v)
{
    __vector4 r;

    r = __vmulfp(m->col[0], __vspltw(v, 0));
    r = __vmaddfp(m->col[1], __vspltw(v, 1), r);
    r = __vmaddfp(m->col[2], __vspltw(v, 2), r);
    return __vaddfp(r, m->col[3]);
}

static __forceinline __vector4 RotateInverse(const Transform_82DD9828 *m, __vector4 v)
{
    __vector4 d0 = __vmsum3fp(m->col[0], v);
    __vector4 d1 = __vmsum3fp(m->col[1], v);
    __vector4 d2 = __vmsum3fp(m->col[2], v);
    __vector4 xz = __vmrghw(d0, d2);
    __vector4 yw = __vmrghw(d1, lbl_82132D00);
    return __vmrghw(xz, yw);
}

// hkpGskCache::init(shapeA, shapeB, aTb)
extern "C" void fn_82DD9828(GskCache_82DD9828 *cache, const ConvexShape_82DD9828 *shapeA, const ConvexShape_82DD9828 *shapeB,
                 const Transform_82DD9828 *aTb)
{
    unsigned short id = 0;
    __vector4 vertexA, vertexB, w, dir, dirB, supportA, supportB;
    int maxDimA, maxDimB;

    shapeA->convertVertexIdsToVertices(&id, 1, &vertexA);
    shapeB->convertVertexIdsToVertices(&id, 1, &vertexB);
    w = TransformPos(aTb, vertexB);
    dir = __vsubfp(w, vertexA);
    shapeA->getSupportingVertex(&dir, &supportA);
    dir = __vsubfp(w, supportA);
    dirB = __vxor(RotateInverse(aTb, dir), lbl_8209AB20);
    shapeB->getSupportingVertex(&dirB, &supportB);
    cache->vertices[2] = 0;
    cache->vertices[3] = 0;
    cache->dimA = 1;
    cache->dimB = 1;
    cache->vertices[1] = (unsigned short)((const int *)&supportB)[3];
    cache->vertices[0] = (unsigned short)((const int *)&supportA)[3];
    maxDimA = shapeA->getMaxDim();
    maxDimB = shapeB->getMaxDim();
    if (maxDimA > 3)
        maxDimA = 15;
    cache->maxDimA = maxDimA;
    if (maxDimB > 3)
        maxDimB = 15;
    cache->flags = 0;
    cache->maxDimB = maxDimB;
}
