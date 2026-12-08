#include "xdk/vectorintrinsics.h"

extern void fn_82CE5410();

void fn_82D4C3D0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[928];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r11 = 0x80000000u;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r10 = ((unsigned int)stack) + (112);
    r9 = r11 | 0x10u;
    r27 = 0;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r9);
    r30 = r3;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r27);
    r31 = r4;
    r28 = r6;
    fn_82CE5410();
    r8 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (r8 & 0x3FFFFFFFu);
    if (((int)(r11) >= (int)(r29))) goto L_82D4C440;
    r11 = (r11 << 1);
    if (((int)(r29) < (int)(r11))) goto L_82D4C430;
    r11 = r29;
L_82D4C430:
    r6 = 32;
    r5 = r11;
    r4 = ((unsigned int)stack) + (96);
L_82D4C440:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r7 = 16;
    r6 = 32;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (r11 << 1);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r5 = 48;
    v11 = *(const __vector4 *)(r31);
    r11 = r11 + (-1);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r29);
    v10 = *(const __vector4 *)(((const char *)(r31) + (16)));
    r10 = (r11 << 4);
    v9 = *(const __vector4 *)(((const char *)(r31) + (32)));
    r9 = r10 + r9;
    v8 = *(const __vector4 *)(((const char *)(r31) + (48)));
    r10 = r10 + r8;
L_82D4C480:
    v0 = *(const __vector4 *)(r10);
    r11 = r11 + (-1);
    v7 = __vspltw(v0, 0x0);
    r10 = r10 + (-16);
    v13 = __vspltw(v0, 0x1);
    v12 = __vspltw(v0, 0x2);
    v0 = __vmulfp(v11, v7);
    v0 = __vmaddfp(v10, v13, v0);
    v0 = __vmaddfp(v9, v12, v0);
    v6 = __vaddfp(v0, v8);
    *(__vector4 *)(r9) = v6;
    r9 = r9 + (-16);
    if (((int)(r11) >= (int)(0))) goto L_82D4C480;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r8 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r5 = ((unsigned int)stack) + (80);
    *(float *)((stack + (80))) = (float)(f13);
    v13 = *(const __vector4 *)(r8);
    v13 = __vspltw(v13, 0x0);
    *(float *)((stack + (80))) = (float)(f0);
    v12 = *(const __vector4 *)(r5);
    v0 = __vspltw(v12, 0x0);
    if (((int)(r10) <= (int)(0))) goto L_82D4C51C;
    ctr = r10;
    r10 = r7;
L_82D4C4FC:
    v12 = *(const __vector4 *)(((const char *)(r11) + (int)(r10)));
    v11 = __vminfp(v0, v12);
    v10 = *(const __vector4 *)(r11);
    v9 = __vmaxfp(v13, v12);
    r11 = r11 + (32);
    v0 = __vminfp(v11, v10);
    v13 = __vmaxfp(v9, v10);
    if (--ctr != 0) goto L_82D4C4FC;
L_82D4C51C:
    *(__vector4 *)(r28) = v0;
    *(__vector4 *)(((const char *)(r28) + (int)(r7))) = v13;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r27);
    if (((r10) != (0))) goto L_82D4C55C;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 32;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D4C55C:
    return;
}
