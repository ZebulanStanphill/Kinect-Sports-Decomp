// Sets a placement (position, normalized direction) on the object's transform target.
// project: replace the position by fn_822B3488's projection onto the play area; snapHeight:
// take the height (y) from the play area.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

typedef struct Area_822C8C60 {
    float unk0;
    float height;
} Area_822C8C60;

typedef struct Placement_822C8C60 {
    __vector4 position;
    __vector4 direction;
} Placement_822C8C60;

typedef struct Self_822C8C60 {
    char pad0[0x30];
    Area_822C8C60 *area;
    char pad34[0x10];
    Placement_822C8C60 *placement;
} Self_822C8C60;

typedef struct Result_822B3488 {
    __vector4 v;
} Result_822B3488;

extern Result_822B3488 fn_822B3488(Area_822C8C60 *area, float margin, __vector4 position);

static __forceinline __vector4 Normalize4(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum4fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

void fn_822C8C60(Self_822C8C60 *self, int snapHeight, int project, __vector4 position, __vector4 direction)
{
    __vector4 p = position;

    if (project != 0) {
        p = fn_822B3488(self->area, 0.0f, position).v;
    }
    if (snapHeight != 0) {
        p.vector4_f32[1] = self->area->height;
    }
    self->placement->position = p;
    self->placement->direction = Normalize4(direction);
}
