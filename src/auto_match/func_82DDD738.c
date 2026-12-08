#include "xdk/vectorintrinsics.h"

extern int fn_82DDC940();
extern int fn_82DDCA78(unsigned int, unsigned int, unsigned int, __vector4, unsigned int);
extern void fn_82DDCBA8();
extern int fn_82DDCE28();
extern int fn_82DDDE48();
extern int fn_82DDDFE0();
extern float lbl_8208E088;
extern float lbl_8208ED40;

void fn_82DDD738(unsigned int r3, unsigned int r4, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[12432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v13;

    *(double *)((stack + (-88))) = (double)(f29);
    *(double *)((stack + (-80))) = (double)(f30);
    *(double *)((stack + (-72))) = (double)(f31);
    r12 = (unsigned int)(*(const unsigned __int64 *)((stack + (-4096))));
    r12 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8192))));
    r11 = (unsigned int)&lbl_8208ED40;
    r9 = (unsigned int)&lbl_8208E088;
    r8 = 0x3E390000u;
    r31 = r3;
    f30 = (double)(*(const float *)((&lbl_8208ED40)));
    r26 = r4;
    r28 = 0;
    f29 = (double)(*(const float *)((&lbl_8208E088)));
    r25 = 1;
    r27 = r8 | 0xB193u;
L_82DDD788:
    r5 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r28);
    r4 = r26;
    r3 = r31;
    r3 = (unsigned int)fn_82DDCE28(r3, r4, r5);
    if (((r3) != (1))) goto L_82DDD7B4;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r29) != (3))) goto L_82DDD938;
    goto L_82DDD88C;
L_82DDD7B4:
    r3 = ((unsigned int)stack) + (128);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (100))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r3 = (unsigned int)fn_82DDDE48(r3, r4, r5);
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82DDDFE0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    r10 = ((unsigned int)stack) + (160);
    r9 = (r11 << 6);
    r11 = r11 + (1);
    r29 = r9 + r10;
    *(unsigned int *)((stack + (136))) = (unsigned int)(r11);
    r30 = r3;
    r3 = r31;
    r4 = r30;
    r5 = r29;
    *(unsigned int *)(((char *)(r29) + (48))) = (unsigned int)(r28);
    r3 = (unsigned int)fn_82DDC940(r3, r4, r5);
    r7 = ((unsigned int)stack) + (80);
    r6 = r29;
    r5 = r30;
    r4 = ((unsigned int)stack) + (128);
    r3 = r31;
    r3 = (unsigned int)fn_82DDCA78(r3, r4, r5, v1, r6);
    if (((r3) == (1))) goto L_82DDD880;
L_82DDD820:
    r29 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    if (((int)(r29) >= (int)(55))) goto L_82DDD920;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82DDDFE0(r3, r4, r5);
    r10 = (r29 << 6);
    r11 = ((unsigned int)stack) + (160);
    r9 = r29 + (1);
    r29 = r10 + r11;
    *(unsigned int *)((stack + (136))) = (unsigned int)(r9);
    r30 = r3;
    r3 = r31;
    r4 = r30;
    r5 = r29;
    *(unsigned int *)(((char *)(r29) + (48))) = (unsigned int)(r28);
    r3 = (unsigned int)fn_82DDC940(r3, r4, r5);
    r7 = ((unsigned int)stack) + (80);
    r6 = r29;
    r5 = r30;
    r4 = ((unsigned int)stack) + (128);
    r3 = r31;
    r3 = (unsigned int)fn_82DDCA78(r3, r4, r5, v1, r6);
    if (((r3) != (1))) goto L_82DDD820;
L_82DDD880:
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r29) != (3))) goto L_82DDD924;
L_82DDD88C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r10 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (92))) = (unsigned int)(r10);
    if (((r10) != (1))) goto L_82DDD8A8;
    *(unsigned int *)(((char *)(r31) + (108))) = (unsigned int)(r25);
    goto L_82DDD788;
L_82DDD8A8:
    if (((int)(r10) >= (int)(20))) goto L_82DDD938;
    r11 = (unsigned int)((int)r10 * (int)r27);
    *(unsigned int *)(((char *)(r31) + (108))) = (unsigned int)(r28);
    r10 = (unsigned int)(12345 - (int)r11);
    r11 = r31 + (48);
    r9 = (r10 & 0x7FFFFFFFu);
    r8 = ((unsigned int)stack) + (96);
    r7 = r9;
    r6 = ((unsigned int)stack) + (96);
    *(unsigned __int64 *)((stack + (112))) = (unsigned __int64)(r7);
    f0 = (double)(*(const double *)((stack + (112))));
    v0 = *(const __vector4 *)(r11);
    f12 = ((double)(float)(f13));
    f11 = (double)(float)(f12 * f29);
    f10 = (double)(float)(f11 - f31);
    f9 = (double)(float)(f11 - f31);
    f8 = (double)(float)(f11 - f31);
    f7 = (double)(float)(f10 * f30);
    *(float *)((stack + (96))) = (float)(f7);
    f6 = (double)(float)(f9 * f30);
    *(float *)((stack + (100))) = (float)(f6);
    f5 = (double)(float)(f8 * f30);
    *(float *)((stack + (104))) = (float)(f5);
    v13 = *(const __vector4 *)(r8);
    v0 = __vaddfp(v13, v0);
    *(__vector4 *)(r6) = v0;
    *(__vector4 *)(r11) = v0;
    goto L_82DDD788;
L_82DDD920:
    r29 = 2;
L_82DDD924:
    r6 = r26;
    r5 = r30;
    r4 = ((unsigned int)stack) + (128);
    r3 = r31;
    fn_82DDCBA8(r3, r4, r5, r6);
L_82DDD938:
    r3 = r29;
    f29 = (double)(*(const double *)((stack + (-88))));
    f30 = (double)(*(const double *)((stack + (-80))));
    f31 = (double)(*(const double *)((stack + (-72))));
    return;
}
