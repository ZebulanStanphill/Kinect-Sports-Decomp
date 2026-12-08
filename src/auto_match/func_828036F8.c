#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8201DF00[];

void fn_828036F8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, __vector4 v1)
{
    unsigned int r11 = 0;
    __vector4 v0, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v12 = __vmulfp(v1, v1);
    v13 = __vspltisw(0x0);
    r11 = (unsigned int)&lbl_8201DF00;
    v0 = __vspltisw(-0x1);
    v11 = v1;
    r11 = (unsigned int)&lbl_8201DF00;
    v10 = __vupkd3d(v13, 0x4);
    v9 = v13;
    v8 = __vslw(v0, v0);
    v10 = __vspltw(v10, 0x3);
    v0 = *(const __vector4 *)(r11);
    v8 = __vxor(v0, v8);
    v9 = __vrlimi(v9, v0, 0x4, 2);
    v7 = __vpermwi(v0, 64);
    v0 = __vspltw(v0, 0x3);
    v6 = __vmulfp(v1, v12);
    v11 = __vrlimi(v11, v10, 0x1, 0);
    v5 = __vsldoi(v8, v13, 4);
    v7 = __vrlimi(v7, v13, 0x2, 0);
    v0 = __vsldoi(v0, v13, 4);
    v9 = __vrlimi(v9, v8, 0x8, 3);
    v11 = __vrlimi(v11, v12, 0x4, 0);
    v7 = __vrlimi(v7, v10, 0x1, 0);
    v0 = __vrlimi(v0, v10, 0x4, 0);
    v11 = __vrlimi(v11, v6, 0x8, 0);
    v0 = __vmsum4fp(v11, v0);
    v13 = __vmsum4fp(v11, v7);
    v12 = __vmsum4fp(v11, v5);
    v11 = __vmsum4fp(v11, v9);
    *(__vector4 *)(r3) = v0;
    *(__vector4 *)(r4) = v13;
    *(__vector4 *)(r5) = v12;
    *(__vector4 *)(r6) = v11;
    return;
}
