// Havok: sets the rotation of the transform at +0xf0 from a quaternion (hkRotation::set), then
// recomputes its translation as centre of mass minus the rotated local centre of mass
// (hkVector4::_setRotatedDir, setSub4).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);

typedef struct Rotation_82DA3640 {
    __vector4 col[3];
} Rotation_82DA3640;

typedef struct Transform_82DA3640 {
    Rotation_82DA3640 rotation;      // 0x00
    __vector4 translation;           // 0x30
} Transform_82DA3640;

typedef struct Body_82DA3640 {
    char pad0[0xf0];
    Transform_82DA3640 transform;    // 0xf0
    char pad130[0x10];
    __vector4 centerOfMass;          // 0x140
    char pad150[0x20];
    __vector4 centerOfMassLocal;     // 0x170
} Body_82DA3640;

extern void fn_82CE6010(Rotation_82DA3640 *self, const __vector4 *q);

static __forceinline __vector4 RotateDir(const Rotation_82DA3640 *r, const __vector4 *v)
{
    __vector4 c0 = r->col[0];
    __vector4 c1 = r->col[1];
    __vector4 c2 = r->col[2];
    __vector4 x = __vspltw(*v, 0);
    __vector4 y = __vspltw(*v, 1);
    __vector4 z = __vspltw(*v, 2);
    __vector4 result;

    result = __vmulfp(x, c0);
    result = __vmaddfp(c1, y, result);
    result = __vmaddfp(c2, z, result);
    return result;
}

void fn_82DA3640(Body_82DA3640 *self, const __vector4 *q)
{
    Transform_82DA3640 *t = &self->transform;
    __vector4 shift;

    fn_82CE6010(&t->rotation, q);
    shift = RotateDir(&t->rotation, &self->centerOfMassLocal);
    t->translation = __vsubfp(self->centerOfMass, shift);
}
