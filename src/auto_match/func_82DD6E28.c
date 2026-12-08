#include "xdk/vectorintrinsics.h"

extern void fn_82DD4940();
extern int fn_82DD5FF0();

void fn_82DD6E28(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[800];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r29 = r5;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (10))));
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (8))));
    r11 = 0;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (9))));
    r8 = (r10 >> 4);
    r7 = (r10 & 0xFu);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r11);
    r31 = r3;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r8);
    r28 = r6;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r5);
    r6 = ((unsigned int)stack) + (144);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r7);
    r30 = r4;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r9);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r9 = (unsigned int)(*(const unsigned int *)((r27)));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r6 = ((unsigned int)stack) + (336);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (60))));
    r3 = r27;
    r11 = (r8 << 1);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r4 = r11 + r30;
    ctr = r7;
    r3 = ((unsigned int (*)())ctr)();
    r7 = ((unsigned int)stack) + (96);
    r6 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = ((unsigned int)stack) + (112);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = (unsigned int)fn_82DD5FF0(r3, r4, r5);
    r6 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    if (((r6) == (0))) goto L_82DD6EE8;
    r4 = r30;
    r3 = ((unsigned int)stack) + (112);
    fn_82DD4940(r3, r4);
L_82DD6EE8:
    r9 = ((unsigned int)stack) + (96);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = 16;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    f0 = (double)(*(const float *)((stack + (108))));
    r10 = 32;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    v0 = *(const __vector4 *)(r9);
    v11 = __vspltw(v0, 0x0);
    v8 = *(const __vector4 *)(r8);
    v10 = __vspltw(v0, 0x1);
    v12 = *(const __vector4 *)(((const char *)(r8) + (16)));
    f13 = (double)(*(const float *)(((char *)(r7) + (16))));
    v13 = __vspltw(v0, 0x2);
    f12 = (double)(float)(f0 - f13);
    v9 = *(const __vector4 *)(((const char *)(r8) + (32)));
    v11 = __vmulfp(v8, v11);
    f11 = (double)(*(const float *)(((char *)(r6) + (16))));
    f10 = (double)(float)(f12 - f11);
    v12 = __vmaddfp(v12, v10, v11);
    v13 = __vmaddfp(v9, v13, v12);
    *(__vector4 *)(r29) = v13;
    *(float *)(((char *)(r29) + (12))) = (float)(f10);
    f9 = (double)(*(const float *)(((char *)(r31) + (16))));
    if (((f10) >= (f9))) goto L_82DD6FF0;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r9) != (1))) goto L_82DD6F64;
    r7 = ((unsigned int)stack) + (144);
    goto L_82DD6F88;
L_82DD6F64:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    if (((r9) != (1))) goto L_82DD6F84;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r8 = ((unsigned int)stack) + (272);
    v13 = __lvlx((const void *)(r9), (int)(r11));
    v12 = *(const __vector4 *)(r8);
    goto L_82DD6FA4;
L_82DD6F84:
    r7 = ((unsigned int)stack) + (416);
L_82DD6F88:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r8 = ((unsigned int)stack) + (80);
    v12 = *(const __vector4 *)(r7);
    f13 = (double)(*(const float *)(((char *)(r9) + (16))));
    f12 = (double)(float)(f13 - f0);
    *(float *)((stack + (80))) = (float)(f12);
    v13 = __lvlx((const void *)(r8), (int)(0));
L_82DD6FA4:
    v13 = __vspltw(v13, 0x0);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r8 = 48;
    r3 = 0;
    v0 = __vmaddfp(v0, v13, v12);
    v11 = *(const __vector4 *)(r9);
    v10 = *(const __vector4 *)(((const char *)(r9) + (int)(r11)));
    v9 = *(const __vector4 *)(((const char *)(r9) + (48)));
    v13 = __vspltw(v0, 0x0);
    v12 = __vspltw(v0, 0x1);
    v0 = __vspltw(v0, 0x2);
    v11 = __vmulfp(v11, v13);
    v13 = *(const __vector4 *)(((const char *)(r9) + (int)(r10)));
    v12 = __vmaddfp(v10, v12, v11);
    v0 = __vmaddfp(v13, v0, v12);
    v8 = __vaddfp(v0, v9);
    *(__vector4 *)(r28) = v8;
    return;
L_82DD6FF0:
    r3 = 1;
    return;
}
