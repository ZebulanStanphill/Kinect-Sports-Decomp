// Stores the distance between joints 7 and 11 of a skeleton (fn_824B46C0 fetches a joint
// position) and returns 1.0 when it is below the threshold lbl_831C4744, else 0.0.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

typedef struct Self_824B4D90 {
    char pad0[0x48];
    float distance;         // 0x48
} Self_824B4D90;

extern float lbl_831C4744;
extern const float lbl_821CA45C[2];
extern const float ltcg_pool_0_0f;

void fn_824B46C0(__vector4 *out, void *skeleton, int joint);

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    mask = __vcmpeqfp(d, zero);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

float fn_824B4D90(Self_824B4D90 *self, void *skeleton)
{
    __vector4 a;
    __vector4 b;
    __vector4 d;
    __vector4 length;
    float distance;
    float threshold;
    float result;

    fn_824B46C0(&a, skeleton, 7);
    fn_824B46C0(&b, skeleton, 0xb);
    length = Length3(__vsubfp(a, b));
    distance = length.vector4_f32[0];
    if (distance < lbl_831C4744) {
        self->distance = distance;
        return lbl_821CA45C[1];
    }
    self->distance = distance;
    return ltcg_pool_0_0f;
}
