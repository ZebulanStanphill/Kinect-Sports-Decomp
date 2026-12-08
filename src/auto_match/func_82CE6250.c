#include "xdk/vectorintrinsics.h"

extern int fn_82CE5A90();
extern unsigned int lbl_82132D10[];
extern unsigned int lbl_8323B230[];

__vector4 fn_82CE6250(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v31;

    r31 = r3;
    r4 = r3;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82CE5A90(r3, r4);
    r11 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)&lbl_82132D10;
    r9 = (unsigned int)&lbl_8323B230;
    r8 = (unsigned int)&lbl_82132D10;
    r7 = (unsigned int)&lbl_8323B230;
    v0 = *(const __vector4 *)(r11);
    r6 = 128;
    v13 = __vaddfp(v0, v0);
    v11 = __vpermwi(v0, 99);
    v8 = __vspltw(v0, 0x3);
    r5 = 32;
    v5 = *(const __vector4 *)(r8);
    v6 = __vpermwi(v0, 135);
    r4 = 16;
    r3 = 32;
    v12 = *(const __vector4 *)(((const char *)(r7) + (32)));
    v3 = __vpermwi(v13, 99);
    v4 = __vmulfp(v11, v13);
    v2 = __vpermwi(v13, 135);
    v0 = *(const __vector4 *)(((const char *)(r7) + (128)));
    v9 = v3;
    v3 = __vmulfp(v3, v8);
    v5 = __vnmsubfp(v11, v9, v5);
    v10 = __vnmsubfp(v2, v8, v4);
    v1 = __vmaddfp(v6, v13, v3);
    v31 = __vnmsubfp(v6, v2, v5);
    v4 = __vsel(v10, v1, v0);
    v7 = __vsel(v1, v31, v0);
    v0 = __vsel(v31, v10, v0);
    v9 = __vsel(v4, v31, v12);
    v10 = __vsel(v7, v10, v12);
    v12 = __vsel(v0, v1, v12);
    *(__vector4 *)(((const char *)(r31) + (32))) = v9;
    *(__vector4 *)(r31) = v10;
    *(__vector4 *)(((const char *)(r31) + (16))) = v12;
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
