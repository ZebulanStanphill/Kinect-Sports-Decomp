#include "xdk/vectorintrinsics.h"

typedef struct Source_8308AEC8 {
    char padding[0x40];
    __vector4 a;
    char padding50[0x10];
    __vector4 b;
} Source_8308AEC8;

extern __vector4 lbl_8209AB20;
extern __vector4 lbl_82132D10;
extern float lbl_82187980;

void fn_8308AEC8(Source_8308AEC8 *self, __vector4 *flipped, __vector4 *result)
{
    __vector4 one, d, r, e, scaled;

    *flipped = __vxor(self->a, lbl_8209AB20);
    one = lbl_82132D10;
    d = __vrlimi(self->b, one, 1, 0);
    r = __vrefp(d);
    e = __vnmsubfp(r, d, one);
    r = __vmaddfp(e, r, r);
    scaled = __vmulfp(r, __vspltw(__lvlx(&lbl_82187980, 0), 0));
    *result = scaled;
    *result = __vaddfp(scaled, *flipped);
}
