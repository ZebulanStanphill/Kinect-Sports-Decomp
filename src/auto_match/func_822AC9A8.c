#include "xdk/vectorintrinsics.h"

extern void fn_822B3058(__vector4, __vector4, __vector4, __vector4);
extern int fn_82507978();
extern unsigned int lbl_82196750[];

__vector4 fn_822AC9A8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v77;

    r31 = r3;
    r10 = r5;
    r3 = r4;
    r30 = r6;
    r5 = r7;
L_822AC9D0:
    if (((r3) == (0))) goto L_822ACAA4;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    if (((r11) == (0))) goto L_822ACAA4;
    if (((r11) != (2))) goto L_822AC9F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r11) == (r10))) goto L_822ACA04;
L_822AC9F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r3 = r11 + r3;
    goto L_822AC9D0;
L_822ACA04:
    r4 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82507978(r3, r4, r5);
    r11 = 144;
    if (((r5) == (0))) goto L_822ACA74;
    v0 = __vspltisw(-0x1);
    v13 = *(const __vector4 *)(((const char *)(r31) + (144)));
    v12 = *(const __vector4 *)(r5);
    v11 = __vpermwi(v12, 177);
    v0 = __vslw(v0, v0);
    v10 = __vpermwi(v12, 78);
    v9 = __vpermwi(v12, 228);
    v0 = __vxor(v13, v0);
    v8 = v0;
    v7 = v0;
    v6 = v0;
    v0 = __vrlimi(v0, v13, 0xb, 0);
    v8 = __vrlimi(v8, v13, 0x1, 0);
    v7 = __vrlimi(v7, v13, 0xd, 0);
    v6 = __vrlimi(v6, v13, 0x7, 0);
    v0 = __vmsum4fp(v0, v9);
    v13 = __vmsum4fp(v8, v12);
    v12 = __vmsum4fp(v7, v11);
    v11 = __vmsum4fp(v6, v10);
    v13 = __vmrghw(v12, v13);
    v0 = __vmrghw(v0, v11);
    v0 = __vmrghw(v0, v13);
    *(__vector4 *)(r5) = v0;
L_822ACA74:
    if (((r30) == (0))) goto L_822ACA9C;
    r10 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = ((unsigned int)stack) + (96);
    v2 = *(const __vector4 *)(((const char *)(r31) + (int)(r11)));
    v1 = *(const __vector4 *)(r10);
    fn_822B3058(v1, v2, v3, v4);
    v0 = *(const __vector4 *)(r3);
    *(__vector4 *)(r30) = v0;
L_822ACA9C:
    r3 = 1;
    goto L_822ACABC;
L_822ACAA4:
    r11 = (unsigned int)&lbl_82196750;
    *(__vector4 *)(r30) = v77;
    r3 = 0;
    r11 = (unsigned int)&lbl_82196750;
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r5) = v0;
L_822ACABC:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
