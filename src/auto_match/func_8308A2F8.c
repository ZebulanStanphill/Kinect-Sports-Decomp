#include "xdk/vectorintrinsics.h"

typedef union Halves_8308A2F8 {
    unsigned short u16[8];
    unsigned int u32[4];
    __vector4 v;
} Halves_8308A2F8;

void fn_8308A2F8(void *self, __vector4 *data, int count, const unsigned short *limits)
{
    Halves_8308A2F8 lo, hi, mask;
    __vector4 *p;
    __vector4 *end;

    lo.u16[4] = limits[4] - 1;
    lo.u16[5] = limits[4] - 1;
    lo.u16[0] = limits[0] - 1;
    lo.u16[2] = limits[0] - 1;
    lo.u16[1] = limits[1] - 1;
    lo.u16[3] = limits[1] - 1;
    hi.u16[4] = limits[5] - 2;
    hi.u16[5] = limits[5] - 2;
    hi.u16[0] = limits[2] - 2;
    hi.u16[2] = limits[2] - 2;
    hi.u16[1] = limits[3] - 2;
    hi.u16[3] = limits[3] - 2;
    mask.u32[0] = 0xffffffff;
    mask.u32[1] = 0xffffffff;
    mask.u32[2] = 0xffffffff;
    mask.u32[3] = 0;
    end = data + count;
    for (p = data; p < end; p++) {
        __vector4 v = *p;
        __vector4 over = __vadduhm(__vcmpgtuh(v, lo.v), __vcmpgtuh(v, hi.v));
        *p = __vsubuhm(v, __vand(over, mask.v));
    }
}
