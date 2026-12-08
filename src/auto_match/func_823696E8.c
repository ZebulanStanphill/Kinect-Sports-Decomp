typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vpermwi(__vector4 v, int control);
__vector4 __VMXGetReg(int n);

typedef struct {
    char pad[0x78];
    float forwardScale;
    float sideScale;
} Tuning_823696E8;

typedef struct {
    char pad[0x150];
    __vector4 speed;
} Mover_823696E8;

typedef struct {
    char pad[0x24];
    Mover_823696E8 *mover;
    char pad28[0x58];
    __vector4 position;
} Owner_823696E8;

extern Tuning_823696E8 lbl_831D18A8;
extern __vector4 *fn_822B69A0(__vector4 *out, Owner_823696E8 *self);

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v = __lvlx(&value, 0);
    return __vspltw(v, 0);
}

__vector4 *fn_823696E8(__vector4 *out, Owner_823696E8 *self)
{
    __vector4 position = self->position;
    __vector4 forward;
    __vector4 result;

    fn_822B69A0(&forward, self);
    result = __vmaddfp(forward, Replicate(lbl_831D18A8.forwardScale), position);
    if (self->mover != 0) {
        __vector4 side = __vnmsubfp(__vpermwi(forward, 135), __vpermwi(__VMXGetReg(72), 99),
                                    __vmulfp(__vpermwi(forward, 99), __vpermwi(__VMXGetReg(72), 135)));
        __vector4 speed = self->mover->speed;
        result = __vmaddfp(side, Replicate(lbl_831D18A8.sideScale * speed.vector4_f32[0]), result);
    }
    *out = result;
    return out;
}
