/* hkpConvexTransformShape::getMaximumProjection(const hkVector4 &direction) shape (child at +0x18,
   transform at +0x20): the direction rotated into the child's space, the child's projection, then the
   scaled local point transformed back and projected onto the direction. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vmrghw(__vector4 a, __vector4 b);
void __stvewx(__vector4 v, void *base, int offset);

extern const __vector4 lbl_82132D00; /* (0, 0, 0, 0) */

typedef struct Transform_82D3D278 {
    __vector4 col[4];       /* rotation columns, translation */
} Transform_82D3D278;

typedef struct Shape_82D3D278 Shape_82D3D278;
typedef struct {
    void *slot[3];
    float (*getMaximumProjection)(const Shape_82D3D278 *self, const __vector4 *direction);
} ShapeVtbl_82D3D278;

struct Shape_82D3D278 {
    const ShapeVtbl_82D3D278 *vt;
};

typedef struct TransformShape_82D3D278 {
    char pad0[0x18];
    const Shape_82D3D278 *child;      /* 0x18 */
    char pad1c[4];
    Transform_82D3D278 transform;     /* 0x20 */
} TransformShape_82D3D278;

static __forceinline float GetReal(__vector4 v)
{
    float r;
    __stvewx(v, &r, 0);
    return r;
}

static __forceinline __vector4 RotatedInverseDir(const Transform_82D3D278 *t, const __vector4 *v)
{
    __vector4 d0, d1, d2;

    d0 = __vmsum3fp(t->col[0], *v);
    d1 = __vmsum3fp(t->col[1], *v);
    d2 = __vmsum3fp(t->col[2], *v);
    return __vmrghw(__vmrghw(d0, d2), __vmrghw(d1, lbl_82132D00));
}

static __forceinline __vector4 TransformedPos(Transform_82D3D278 t, __vector4 v)
{
    __vector4 r;

    r = __vmulfp(t.col[0], __vspltw(v, 0));
    r = __vmaddfp(t.col[1], __vspltw(v, 1), r);
    r = __vmaddfp(t.col[2], __vspltw(v, 2), r);
    return __vaddfp(r, t.col[3]);
}

float fn_82D3D278(const TransformShape_82D3D278 *self, const __vector4 *direction)
{
    __vector4 localDir, localPoint, point;
    float proj;

    localDir = RotatedInverseDir(&self->transform, direction);
    proj = self->child->vt->getMaximumProjection(self->child, &localDir);
    localPoint = __vmulfp(localDir, __vspltw(__lvlx(&proj, 0), 0));
    point = TransformedPos(self->transform, localPoint);
    return GetReal(__vmsum3fp(point, *direction));
}
