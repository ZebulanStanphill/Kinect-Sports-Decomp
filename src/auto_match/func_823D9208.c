#include "xdk/vectorintrinsics.h"

extern void fn_822B2E00(__vector4, unsigned int, __vector4);
extern void fn_822B3668(__vector4, __vector4, __vector4);
extern void fn_822B3718(__vector4, __vector4, __vector4);
extern unsigned int lbl_821924E8[];
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831D18A8[];

void fn_823D9208(unsigned int r3, unsigned int r4, unsigned int r5, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v27, v72;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r7 = r3;
    r6 = r4;
    v27 = v1;
    r3 = ((unsigned int)stack) + (80);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r4 = r8;
    fn_822B2E00(v1, r3, v2);
    r3 = ((unsigned int)stack) + (96);
    fn_822B3668(v1, v2, v3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (28))));
    v1 = v27;
    r3 = ((unsigned int)stack) + (112);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    fn_822B3718(v1, v2, v3);
    r11 = (unsigned int)&lbl_831D18A8;
    v0 = v72;
    r10 = 388;
    v13 = v72;
    r11 = (unsigned int)&lbl_831D18A8;
    r9 = ((unsigned int)stack) + (80);
    r8 = ((unsigned int)stack) + (96);
    r7 = 392;
    r4 = ((unsigned int)stack) + (112);
    v10 = __lvlx((const void *)(r11), (int)(388));
    r3 = (unsigned int)&lbl_821924E8;
    v9 = *(const __vector4 *)(r9);
    r9 = 216;
    v8 = __vspltw(v10, 0x0);
    v12 = *(const __vector4 *)(r8);
    v7 = __lvlx((const void *)(r11), (int)(392));
    r8 = (unsigned int)&lbl_821924E8;
    v11 = *(const __vector4 *)(r4);
    r3 = 396;
    v7 = __vspltw(v7, 0x0);
    r4 = 400;
    v8 = __vmaddfp(v12, v8, v9);
    r31 = (unsigned int)&lbl_821CA45C;
    r30 = 4;
    r31 = (unsigned int)&lbl_821CA45C;
    v5 = __lvlx((const void *)(r11), (int)(396));
    v5 = __vspltw(v5, 0x0);
    v10 = __lvlx((const void *)(r8), (int)(216));
    v4 = __lvlx((const void *)(r31), (int)(4));
    v6 = __vspltw(v10, 0x0);
    v10 = __lvlx((const void *)(r11), (int)(400));
    v9 = __vspltw(v10, 0x0);
    v10 = __vspltw(v4, 0x0);
    v8 = __vmaddfp(v11, v7, v8);
    v0 = __vmaddfp(v0, v6, v8);
    v12 = __vmaddfp(v12, v5, v0);
    v12 = __vmaddfp(v11, v9, v12);
    v13 = __vmaddfp(v13, v10, v12);
    v12 = __vminfp(v0, v13);
    v0 = __vmaxfp(v0, v13);
    *(__vector4 *)(r6) = v12;
    *(__vector4 *)(r5) = v0;
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
