typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vmaxfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmsum3fp(__vector4, __vector4);
__vector4 __vmrghw(__vector4, __vector4);
__vector4 __vrefp(__vector4);
__vector4 __vnmsubfp(__vector4, __vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
__vector4 __vspltw(__vector4, unsigned int);
void __stvewx(__vector4, void *, int);

typedef struct Metric_830B1C10 {
    char pad0[0x60];
    __vector4 scale;
    char pad70[4];
    const __vector4 *basis;
} Metric_830B1C10;

extern const __vector4 lbl_82132DA0;
extern const __vector4 lbl_82132D00;
extern const __vector4 lbl_82132D10;

float fn_830B1C10(const Metric_830B1C10 *self, const __vector4 *input)
{
    __vector4 squares = __vmulfp(input[0], input[0]);
    const __vector4 *basis = self->basis;
    __vector4 scale = __vmaxfp(self->scale, lbl_82132DA0);
    __vector4 direction = input[1];
    __vector4 x = __vmsum3fp(basis[0], direction);
    __vector4 y = __vmsum3fp(basis[1], direction);
    __vector4 z = __vmsum3fp(basis[2], direction);
    __vector4 reciprocal = __vrefp(scale);
    __vector4 yw = __vmrghw(y, lbl_82132D00);
    __vector4 xz = __vmrghw(x, z);
    __vector4 error = __vnmsubfp(reciprocal, scale, lbl_82132D10);
    __vector4 rotated = __vmrghw(xz, yw);
    __vector4 rotatedSquares = __vmulfp(rotated, rotated);
    __vector4 refined = __vmaddfp(error, reciprocal, reciprocal);
    __vector4 positionTerm = __vmulfp(squares, __vspltw(refined, 3));
    __vector4 metric = __vmaddfp(refined, rotatedSquares, positionTerm);
    __vector4 dot = __vmsum3fp(metric, lbl_82132D10);
    float result;
    __stvewx(dot, &result, 0);
    return result;
}
