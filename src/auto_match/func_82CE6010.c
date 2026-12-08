#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82132D10[];
extern unsigned int lbl_8323B230[];

__vector4 fn_82CE6010(unsigned int r3, unsigned int r4)
{
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13;

    v13 = *(const __vector4 *)(r4);
    r11 = (unsigned int)&lbl_82132D10;
    v0 = __vaddfp(v13, v13);
    v10 = __vpermwi(v13, 99);
    r10 = (unsigned int)&lbl_82132D10;
    v9 = __vspltw(v13, 0x3);
    v7 = __vpermwi(v13, 135);
    r9 = (unsigned int)&lbl_8323B230;
    r8 = 128;
    r7 = (unsigned int)&lbl_8323B230;
    r6 = 32;
    v5 = *(const __vector4 *)(r10);
    r5 = 16;
    r4 = 32;
    v13 = *(const __vector4 *)(((const char *)(r7) + (128)));
    v12 = *(const __vector4 *)(((const char *)(r7) + (32)));
    v6 = __vpermwi(v0, 99);
    v4 = __vmulfp(v10, v0);
    v2 = __vpermwi(v0, 135);
    v3 = __vmulfp(v6, v9);
    v5 = __vnmsubfp(v10, v6, v5);
    v11 = __vnmsubfp(v2, v9, v4);
    v0 = __vmaddfp(v7, v0, v3);
    v1 = __vnmsubfp(v7, v2, v5);
    v4 = __vsel(v11, v0, v13);
    v7 = __vsel(v0, v1, v13);
    v13 = __vsel(v1, v11, v13);
    v9 = __vsel(v4, v1, v12);
    v10 = __vsel(v7, v11, v12);
    v12 = __vsel(v13, v0, v12);
    *(__vector4 *)(((const char *)(r3) + (32))) = v9;
    *(__vector4 *)(r3) = v10;
    *(__vector4 *)(((const char *)(r3) + (16))) = v12;
    return v1;
}
