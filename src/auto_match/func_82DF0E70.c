#include "xdk/vectorintrinsics.h"

extern void fn_82D89BD8();
extern unsigned int lbl_82132D10[];

void fn_82DF0E70(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[592];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13, v125, v126, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-120))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r20 = r5;
    r19 = r3 + (36);
    r28 = 0;
    if (((int)(r11) <= (int)(0))) goto L_82DF1028;
    r8 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)&lbl_82132D10;
    r26 = r3 + (64);
    v0 = __lvlx((const void *)(r9), (int)(0));
    f0 = (double)(float)(f0 / f1);
    v126 = __vspltw(v0, 0x0);
    *(float *)((stack + (80))) = (float)(f0);
    v13 = __lvlx((const void *)(r8), (int)(0));
    r25 = r3 + (80);
    r24 = r3 + (32);
    v125 = __vspltw(v13, 0x0);
    r23 = r6 + (432);
    r29 = 0;
    v127 = __vspltw(v126, 0x0);
    r21 = 320;
    r22 = 448;
    r27 = (unsigned int)&lbl_82132D10;
L_82DF0F0C:
    r11 = r28;
    v12 = *(const __vector4 *)(r26);
    r10 = ((unsigned int)stack) + (84);
    v13 = *(const __vector4 *)(r25);
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (88))));
    r9 = ((unsigned int)stack) + (112);
    f12 = ((double)(float)(f13));
    *(float *)((stack + (84))) = (float)(f12);
    v0 = __lvlx((const void *)(r10), (int)(0));
    v0 = __vspltw(v0, 0x0);
    v0 = __vmaddfp(v13, v0, v12);
    r5 = ((unsigned int)stack) + (112);
    r4 = r20;
    r3 = ((unsigned int)stack) + (128);
    *(__vector4 *)(r9) = v0;
    r4 = (unsigned int)(*(const unsigned int *)((r24)));
    v0 = *(const __vector4 *)(r27);
    r8 = ((unsigned int)stack) + (96);
    v13 = __vsubfp(v0, v127);
    r7 = ((unsigned int)stack) + (96);
    r6 = ((unsigned int)stack) + (96);
    r5 = ((unsigned int)stack) + (128);
    v12 = *(const __vector4 *)(r5);
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r29))));
    v0 = *(const __vector4 *)(r23);
    r11 = r31 + (432);
    r3 = r31;
    v11 = *(const __vector4 *)(r11);
    *(__vector4 *)(r8) = v11;
    v10 = *(const __vector4 *)(r11);
    v13 = __vmulfp(v13, v10);
    v0 = __vmaddfp(v0, v127, v13);
    *(__vector4 *)(r6) = v0;
    v9 = *(const __vector4 *)(((const char *)(r31) + (int)(r21)));
    v13 = __vsubfp(v12, v9);
    *(__vector4 *)(r7) = v0;
    fn_82D89BD8(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (224))));
    r30 = r31 + (224);
    r4 = ((unsigned int)stack) + (96);
    r3 = r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    v8 = *(const __vector4 *)(((const char *)(r31) + (int)(r22)));
    r9 = ((unsigned int)stack) + (144);
    v0 = __vmulfp(v8, v126);
    r8 = ((unsigned int)stack) + (80);
    v7 = __vmsum3fp(v0, v0);
    *(__vector4 *)(r9) = v0;
    __stvewx(v7, (void *)(r8), (int)(0));
    f11 = (double)(*(const float *)((stack + (80))));
    if (((f11) <= (f31))) goto L_82DF1014;
    r3 = r31;
    fn_82D89BD8(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = ((unsigned int)stack) + (144);
    r3 = r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (68))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_82DF1014:
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r28 = r28 + (1);
    r29 = r29 + (4);
    if (((int)(r28) < (int)(r11))) goto L_82DF0F0C;
L_82DF1028:
    f31 = (double)(*(const double *)((stack + (-120))));
    return;
}
