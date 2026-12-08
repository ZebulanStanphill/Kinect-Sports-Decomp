// When the owner's current target (+0x24 of the owner at +0x0c) changed, resets the target's
// scale (+0x140) to (1, 1, 1, 0), raises its flag (+0x160) and places it at the owner's position
// (+0x80) minus an offset built from the owner's rotated axis (fn_822B69A0) and its cross product
// with the axis in v72, weighted by the target's scaled size (+0x150 * +0x140) x and z.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vrlimi(__vector4 a, __vector4 b, unsigned int mask, unsigned int rotate);
__vector4 __vpermwi(__vector4 v, int control);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __VMXGetReg(int n);

typedef struct Target_82306678 {
    char pad0[0x130];
    __vector4 position;     // 0x130
    __vector4 scale;        // 0x140
    __vector4 size;         // 0x150
    int placed;             // 0x160
} Target_82306678;

typedef struct Owner_82306678 {
    char pad0[0x24];
    Target_82306678 *target; // 0x24
    char pad28[0x58];
    __vector4 position;     // 0x80
} Owner_82306678;

typedef struct Obj_82306678 {
    char pad0[0xc];
    Owner_82306678 *owner;  // 0x0c
    char pad10[0x4];
    Target_82306678 *placedTarget; // 0x14
} Obj_82306678;

extern const float lbl_821CA45C[2];

__vector4 *fn_822B69A0(__vector4 *out, const Owner_82306678 *obj);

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

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

static __forceinline __vector4 Cross3Axis72(__vector4 a)
{
    __vector4 a99, b135, a135, b99, r;
    b99 = __vpermwi(__VMXGetReg(72), 99);
    a99 = __vpermwi(a, 99);
    b135 = __vpermwi(__VMXGetReg(72), 135);
    a135 = __vpermwi(a, 135);
    r = __vmulfp(b135, a99);
    return __vnmsubfp(a135, b99, r);
}

void fn_82306678(Obj_82306678 *self)
{
    Target_82306678 *target = self->owner->target;
    __vector4 fwd, forward, side, size, base, sx, sz, a99, b135, a135, b99, r;

    if (target == 0 || self->placedTarget == target)
        return;
    target->scale = VectorSet(lbl_821CA45C[1], lbl_821CA45C[1], lbl_821CA45C[1], 0.0f);
    base = self->owner->position;
    forward = *fn_822B69A0(&fwd, self->owner);
    size = __vmulfp(target->size, target->scale);
    b99 = __vpermwi(__VMXGetReg(72), 99);
    a99 = __vpermwi(forward, 99);
    b135 = __vpermwi(__VMXGetReg(72), 135);
    a135 = __vpermwi(forward, 135);
    r = __vmulfp(b135, a99);
    side = __vnmsubfp(a135, b99, r);
    target->placed = 1;
    sx = __vspltw(__lvlx(&size.vector4_f32[0], 0), 0);
    sz = __vspltw(__lvlx(&size.vector4_f32[2], 0), 0);
    r = __vmulfp(forward, sz);
    r = __vmaddfp(side, sx, r);
    target->position = __vsubfp(base, r);
    self->placedTarget = target;
}
