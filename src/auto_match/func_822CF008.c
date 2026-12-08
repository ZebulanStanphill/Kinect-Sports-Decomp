typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);

typedef struct Self_822CF008 {
    char pad0[0x80];
    __vector4 position;
} Self_822CF008;

extern float fn_822CDCF8(Self_822CF008 *self, __vector4 *center, __vector4 *extra);

/* Whether the object's position lies inside the bounding sphere fn_822CDCF8 returns. */
int fn_822CF008(Self_822CF008 *self)
{
    __vector4 center;
    __vector4 extra;
    __vector4 d;
    __vector4 dot;
    float radius;

    radius = fn_822CDCF8(self, &center, &extra);
    d = __vsubfp(center, self->position);
    dot = __vmsum3fp(d, d);
    return dot.vector4_f32[0] <= radius * radius;
}
