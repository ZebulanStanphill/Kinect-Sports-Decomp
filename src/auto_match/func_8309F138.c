// Rotate all four columns, then add the parent translation to the last column.
#include "xdk/vectorintrinsics.h"

typedef struct Transform_8309F138 {
    __vector4 col[4]; /* rotation columns 0..2, translation */
} Transform_8309F138;

void fn_8309F138(const __vector4 *in, const Transform_8309F138 *m, __vector4 *out)
{
    __vector4 c0 = m->col[0];
    __vector4 c1 = m->col[1];
    __vector4 c2 = m->col[2];
    int i = 3;
    do {
        __vector4 x = __vspltw(in[i], 0);
        __vector4 y = __vspltw(in[i], 1);
        __vector4 z = __vspltw(in[i], 2);
        x = __vmulfp(c0, x);
        y = __vmaddfp(c1, y, x);
        z = __vmaddfp(c2, z, y);
        out[i] = z;
    } while (--i >= 0);
    out[3] = __vaddfp(out[3], m->col[3]);
}
