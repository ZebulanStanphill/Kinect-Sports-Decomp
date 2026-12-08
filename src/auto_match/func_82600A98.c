#include "xdk/vectorintrinsics.h"

extern void fn_82532C90();

void fn_82600A98(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13, v67, v77;

    r29 = r4;
    r4 = r5;
    r5 = (unsigned int)(*(const short *)(((char *)(r3) + (8))));
    r30 = r6;
    r31 = r7;
    if (((r5) != (-1))) goto L_82600ACC;
    v0 = *(const __vector4 *)(r6);
    *(__vector4 *)(r7) = v0;
    goto L_82600B20;
L_82600ACC:
    r3 = ((unsigned int)stack) + (80);
    fn_82532C90(r3, r4, r5);
    v0 = *(const __vector4 *)(r30);
    r11 = ((unsigned int)stack) + (128);
    v12 = v67;
    r10 = ((unsigned int)stack) + (112);
    v9 = __vspltw(v0, 0x2);
    r9 = ((unsigned int)stack) + (96);
    v8 = __vspltw(v0, 0x1);
    r8 = ((unsigned int)stack) + (80);
    v11 = __vspltw(v0, 0x0);
    v0 = v77;
    v10 = *(const __vector4 *)(r11);
    v13 = *(const __vector4 *)(r10);
    v9 = __vmaddfp(v13, v9, v10);
    v10 = *(const __vector4 *)(r9);
    v10 = __vmaddfp(v8, v10, v9);
    v13 = *(const __vector4 *)(r8);
    v13 = __vmaddfp(v11, v13, v10);
    v12 = __vsel(v13, v0, v12);
    *(__vector4 *)(r31) = v12;
L_82600B20:
    if (((r29) == (0))) goto L_82600B70;
    v0 = *(const __vector4 *)(r31);
    r11 = 32;
    r10 = 48;
    v13 = *(const __vector4 *)(r29);
    v6 = __vspltw(v0, 0x2);
    r9 = 16;
    v7 = __vspltw(v0, 0x1);
    v9 = v67;
    v8 = __vspltw(v0, 0x0);
    v0 = v77;
    v12 = *(const __vector4 *)(((const char *)(r29) + (32)));
    v11 = *(const __vector4 *)(((const char *)(r29) + (48)));
    v12 = __vmaddfp(v12, v6, v11);
    v10 = *(const __vector4 *)(((const char *)(r29) + (16)));
    v12 = __vmaddfp(v7, v10, v12);
    v13 = __vmaddfp(v8, v13, v12);
    v12 = __vsel(v13, v0, v9);
    *(__vector4 *)(r31) = v12;
L_82600B70:
    return;
}
