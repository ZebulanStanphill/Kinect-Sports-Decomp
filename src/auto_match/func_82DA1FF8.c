typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vsubfp(__vector4, __vector4);
__vector4 __vmsum3fp(__vector4, __vector4);
__vector4 __vrsqrtefp(__vector4);
__vector4 __vnmsubfp(__vector4, __vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
__vector4 __vcmpeqfp(__vector4, __vector4);
__vector4 __vsel(__vector4, __vector4, __vector4);
__vector4 __vspltw(__vector4, unsigned int);
__vector4 __vpermwi(__vector4, int);
__vector4 __vspltisw(int);
extern const __vector4 lbl_82132D70;

typedef struct Rotation_82DA1FF8 { __vector4 col[3]; } Rotation_82DA1FF8;
typedef struct Frames_82DA1FF8 { char pad[0x20]; Rotation_82DA1FF8 a; Rotation_82DA1FF8 b; } Frames_82DA1FF8;

static __forceinline void Normalize3(__vector4 *v)
{
    const __vector4 len2 = __vmsum3fp(*v, *v);
    const __vector4 half = lbl_82132D70;
    const __vector4 zero = __vspltisw(0);
    const __vector4 halfLen2 = __vmulfp(len2, half);
    __vector4 e = __vrsqrtefp(len2);
    __vector4 t = __vmulfp(e, e);
    __vector4 mask;
    t = __vnmsubfp(halfLen2, t, half);
    e = __vmaddfp(e, t, e);
    t = __vmulfp(e, e);
    t = __vnmsubfp(halfLen2, t, half);
    e = __vmaddfp(e, t, e);
    mask = __vcmpeqfp(zero, len2);
    e = __vsel(e, zero, mask);
    *v = __vmulfp(*v, __vspltw(e, 0));
}

static __forceinline void SetCross(__vector4 *r, const __vector4 *a, const __vector4 *b)
{
    const __vector4 t0 = __vmulfp(__vpermwi(*a, 99), __vpermwi(*b, 135));
    const __vector4 t1 = __vmulfp(__vpermwi(*a, 135), __vpermwi(*b, 99));
    *r = __vsubfp(t0, t1);
}

static __forceinline void SetFrame(Rotation_82DA1FF8 *r, const __vector4 *axis, const __vector4 *perp)
{
    r->col[0] = *axis;
    Normalize3(&r->col[0]);
    r->col[1] = *perp;
    Normalize3(&r->col[1]);
    SetCross(&r->col[2], &r->col[0], &r->col[1]);
}

void fn_82DA1FF8(Frames_82DA1FF8 *self, const __vector4 *perpA, const __vector4 *perpB,
                 const __vector4 *axisA, const __vector4 *axisB)
{
    SetFrame(&self->a, axisA, perpA);
    SetFrame(&self->b, axisB, perpB);
}
