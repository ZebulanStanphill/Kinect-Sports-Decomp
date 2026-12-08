typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vand(__vector4 a, __vector4 b);
__vector4 __vxor(__vector4 a, __vector4 b);

extern const __vector4 lbl_821CA820;   /* 0x7fffffff x4: abs mask */
extern const __vector4 lbl_8209AB20;   /* 0x80000000 x4: sign mask */

typedef struct Transform_82D511F8 {
    __vector4 col[3];
    __vector4 translation;
} Transform_82D511F8;

typedef struct Aabb_82D511F8 {
    __vector4 min;
    __vector4 max;
} Aabb_82D511F8;

typedef struct Shape_82D511F8 Shape_82D511F8;

typedef struct ShapeVtbl_82D511F8 {
    void *slots[12];
    void (*setAabb)(Shape_82D511F8 *self, const Aabb_82D511F8 *aabb, void *arg);   // 0x30
} ShapeVtbl_82D511F8;

struct Shape_82D511F8 {
    const ShapeVtbl_82D511F8 *vt;
};

void fn_82D511F8(Shape_82D511F8 *self, const Transform_82D511F8 *t, const __vector4 *halfExtents,
                 float tolerance, void *arg)
{
    __vector4 he = *halfExtents;
    __vector4 tmp;
    __vector4 x, y, z, tol, ext;
    Aabb_82D511F8 aabb;

    z = __vmulfp(__vspltw(he, 2), t->col[2]);
    y = __vmulfp(__vspltw(he, 1), t->col[1]);
    x = __vmulfp(__vspltw(he, 0), t->col[0]);
    tmp.vector4_f32[0] = tolerance;
    tol = __vspltw(tmp, 0);
    z = __vand(z, lbl_821CA820);
    y = __vand(y, lbl_821CA820);
    x = __vand(x, lbl_821CA820);
    ext = __vaddfp(__vaddfp(x, y), __vaddfp(z, tol));
    aabb.max = __vaddfp(ext, t->translation);
    aabb.min = __vaddfp(__vxor(ext, lbl_8209AB20), t->translation);
    self->vt->setAabb(self, &aabb, arg);
}
