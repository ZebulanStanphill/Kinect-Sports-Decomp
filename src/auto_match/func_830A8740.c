#include "xdk/vectorintrinsics.h"

extern int fn_830A7340();

void fn_830A8740(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[640];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    r10 = 0;
    r11 = r3 + (-1);
    r9 = r10 ^ 0x80000000u;
    r8 = r11 - r10;
    r10 = (r10 & r11);
    if (((r10) == (0))) goto L_830A882C;
    r11 = (unsigned int)((int)r10 * (960));
    r30 = r11 + r6;
    r31 = 16;
    r11 = r30 + (-192);
    r3 = 32;
    r9 = r11 + (48);
    r8 = r11 + (96);
    r7 = r11 + (144);
    v13 = *(const __vector4 *)(((const char *)(r11) + (16)));
    r29 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r11);
    r28 = ((unsigned int)stack) + (112);
    v9 = *(const __vector4 *)(((const char *)(r9) + (16)));
    r27 = ((unsigned int)stack) + (128);
    v7 = *(const __vector4 *)(((const char *)(r8) + (16)));
    r26 = ((unsigned int)stack) + (192);
    v4 = *(const __vector4 *)(((const char *)(r7) + (16)));
    r25 = ((unsigned int)stack) + (160);
    v12 = *(const __vector4 *)(((const char *)(r11) + (32)));
    r11 = ((unsigned int)stack) + (144);
    v11 = *(const __vector4 *)(r9);
    r24 = ((unsigned int)stack) + (176);
    v10 = *(const __vector4 *)(r8);
    r23 = ((unsigned int)stack) + (224);
    v8 = *(const __vector4 *)(((const char *)(r9) + (32)));
    r9 = ((unsigned int)stack) + (208);
    v6 = *(const __vector4 *)(((const char *)(r8) + (32)));
    r8 = ((unsigned int)stack) + (240);
    r22 = ((unsigned int)stack) + (256);
    v5 = *(const __vector4 *)(r7);
    r31 = ((unsigned int)stack) + (272);
    v3 = *(const __vector4 *)(((const char *)(r7) + (32)));
    r7 = r30 + (-576);
    *(__vector4 *)(r29) = v0;
    *(__vector4 *)(r28) = v13;
    *(__vector4 *)(r27) = v12;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r7);
    *(__vector4 *)(r11) = v11;
    *(__vector4 *)(r26) = v10;
    *(__vector4 *)(r25) = v9;
    *(__vector4 *)(r24) = v8;
    *(__vector4 *)(r9) = v7;
    *(__vector4 *)(r23) = v6;
    *(__vector4 *)(r8) = v5;
    *(__vector4 *)(r22) = v4;
    *(__vector4 *)(r31) = v3;
    goto L_830A88A4;
L_830A882C:
    r11 = ((unsigned int)stack) + (96);
    v11 = __vxor(v11, v11);
    r9 = ((unsigned int)stack) + (112);
    v10 = __vxor(v12, v12);
    r8 = ((unsigned int)stack) + (128);
    v9 = __vxor(v13, v13);
    r7 = ((unsigned int)stack) + (144);
    v8 = __vxor(v0, v0);
    r3 = ((unsigned int)stack) + (160);
    r31 = ((unsigned int)stack) + (176);
    *(__vector4 *)(r11) = v11;
    r11 = ((unsigned int)stack) + (192);
    *(__vector4 *)(r9) = v11;
    r9 = ((unsigned int)stack) + (208);
    *(__vector4 *)(r8) = v11;
    r8 = ((unsigned int)stack) + (224);
    *(__vector4 *)(r7) = v10;
    r7 = ((unsigned int)stack) + (240);
    *(__vector4 *)(r3) = v10;
    r3 = ((unsigned int)stack) + (256);
    *(__vector4 *)(r31) = v10;
    r31 = ((unsigned int)stack) + (272);
    *(__vector4 *)(r11) = v9;
    r11 = ((unsigned int)stack) + (96);
    *(__vector4 *)(r9) = v9;
    *(__vector4 *)(r8) = v9;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    *(__vector4 *)(r7) = v8;
    *(__vector4 *)(r3) = v8;
    *(__vector4 *)(r31) = v8;
L_830A88A4:
    if (((int)(r10) >= (int)(r4))) goto L_830A88F8;
    r31 = r4 - r10;
    r11 = (unsigned int)((int)r10 * (960));
    r10 = (r10 << 6);
    r30 = r31 + (-1);
    r28 = r11 + r6;
    r29 = r10 + r5;
L_830A88C4:
    r11 = r30 + (0);
    r7 = ((unsigned int)stack) + (80);
    r10 = r11 + (-1);
    r6 = ((unsigned int)stack) + (96);
    r5 = r29;
    r4 = r28;
    r3 = (unsigned int)fn_830A7340(r3, r4, r5);
    r31 = r31 + (-1);
    r30 = r30 + (-1);
    r29 = r29 + (64);
    r28 = r28 + (960);
    if (((r31) != (0))) goto L_830A88C4;
L_830A88F8:
    return;
}
