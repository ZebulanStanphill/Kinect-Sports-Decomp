#include "xdk/vectorintrinsics.h"

void fn_8280CE38(unsigned int r3, unsigned int r4)
{
    unsigned int r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v8, v9, v10, v11, v12, v13;

    r11 = 16;
    v0 = __lvlx((const void *)(r4), (int)(0));
    v13 = __vspltisw(0x0);
    r9 = 48;
    r10 = 32;
    v12 = __lvrx((const void *)(r11), (int)(r4));
    v13 = __vupkd3d(v13, 0x4);
    v0 = __vor(v0, v12);
    v8 = __vpermwi(v13, 171);
    v11 = __vaddfp(v0, v0);
    v9 = __vspltw(v0, 0x3);
    v10 = __vpermwi(v0, 7);
    v12 = __vpermwi(v13, 254);
    *(__vector4 *)(((const char *)(r3) + (48))) = v8;
    v0 = __vmulfp(v0, v11);
    v8 = __vpermwi(v11, 155);
    v11 = __vpermwi(v11, 99);
    v10 = __vmulfp(v10, v8);
    v11 = __vmulfp(v9, v11);
    v9 = __vpermwi(v0, 64);
    v0 = __vpermwi(v0, 164);
    v12 = __vsubfp(v12, v9);
    v9 = __vaddfp(v10, v11);
    v11 = __vsubfp(v10, v11);
    v0 = __vsubfp(v12, v0);
    v12 = __vpermwi(v9, 66);
    v10 = __vsldoi(v11, v9, 8);
    v12 = __vrlimi(v12, v11, 0x6, 3);
    v11 = __vpermwi(v10, 136);
    v0 = __vrlimi(v0, v13, 0x1, 3);
    v10 = __vpermwi(v0, 7);
    v13 = v0;
    v11 = __vrlimi(v11, v0, 0x3, 0);
    v0 = __vmrglw(v12, v10);
    v13 = __vrlimi(v13, v12, 0x6, 3);
    *(__vector4 *)(((const char *)(r3) + (32))) = v11;
    *(__vector4 *)(r3) = v13;
    *(__vector4 *)(((const char *)(r3) + (16))) = v0;
    return;
}
