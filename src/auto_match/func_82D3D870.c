// Havok convex transform shape: asks the child shape for a point in child space (vtable slot 13),
// then writes it transformed by the transform at +0x20 (hkVector4::setTransformedPos).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);

typedef struct Child_82D3D870 Child_82D3D870;
typedef struct VTable_82D3D870 {
    void *pad[13];
    void (*getPoint)(Child_82D3D870 *self, __vector4 *out);
} VTable_82D3D870;
struct Child_82D3D870 {
    VTable_82D3D870 *vt;
};

typedef struct Rotation_82D3D870 {
    __vector4 col[3];
} Rotation_82D3D870;

typedef struct Transform_82D3D870 {
    Rotation_82D3D870 rotation;
    __vector4 translation;
} Transform_82D3D870;

typedef struct Shape_82D3D870 {
    char pad[0x18];
    Child_82D3D870 *child;          // 0x18
    char pad1[4];
    Transform_82D3D870 transform;   // 0x20
} Shape_82D3D870;

static __forceinline void RotatedDir(__vector4 *self, const Rotation_82D3D870 *r, const __vector4 *b)
{
    __vector4 b0 = __vspltw(*b, 0);
    __vector4 r0 = __vmulfp(r->col[0], b0);
    __vector4 b1 = __vspltw(*b, 1);
    __vector4 b2 = __vspltw(*b, 2);
    __vector4 r1 = __vmaddfp(r->col[1], b1, r0);
    *self = __vmaddfp(r->col[2], b2, r1);
}

static __forceinline void TransformedPos(__vector4 *self, const Transform_82D3D870 *t, const __vector4 *b)
{
    __vector4 rotated;

    RotatedDir(&rotated, &t->rotation, b);
    *self = __vaddfp(rotated, t->translation);
}

void fn_82D3D870(Shape_82D3D870 *self, __vector4 *out)
{
    __vector4 local;

    self->child->vt->getPoint(self->child, &local);
    TransformedPos(out, &self->transform, &local);
}
