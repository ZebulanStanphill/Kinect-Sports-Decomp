#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82132D10[];
extern unsigned int lbl_82132D80[];

void fn_82CE51C0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    r11 = r4 + (16);
    v0 = *(const __vector4 *)(r4);
    v13 = *(const __vector4 *)(r5);
    r10 = (unsigned int)&lbl_82132D80;
    v11 = __vsubfp(v13, v0);
    r9 = (unsigned int)&lbl_82132D10;
    r8 = (unsigned int)&lbl_82132D80;
    r7 = (unsigned int)&lbl_82132D10;
    v0 = *(const __vector4 *)(r11);
    r6 = 32;
    v13 = __vspltw(v0, 0x3);
    v10 = __vpermwi(v0, 99);
    v12 = *(const __vector4 *)(r8);
    v9 = __vpermwi(v0, 135);
    v12 = __vmaddfp(v13, v13, v12);
    v8 = __vmsum3fp(v0, v11);
    v7 = __vpermwi(v11, 135);
    v6 = __vpermwi(v11, 99);
    v5 = __vmulfp(v7, v10);
    v4 = __vmulfp(v6, v9);
    v12 = __vmulfp(v11, v12);
    v11 = __vspltw(v8, 0x0);
    v10 = __vsubfp(v4, v5);
    v0 = __vmaddfp(v11, v0, v12);
    v0 = __vmaddfp(v13, v10, v0);
    v3 = __vaddfp(v0, v0);
    *(__vector4 *)(r3) = v3;
    v11 = *(const __vector4 *)(r7);
    v12 = *(const __vector4 *)(((const char *)(r4) + (32)));
    v0 = __vrefp(v12);
    v11 = __vnmsubfp(v0, v12, v11);
    v0 = __vmaddfp(v11, v0, v0);
    v2 = __vmulfp(v3, v0);
    *(__vector4 *)(r3) = v2;
    return;
}
