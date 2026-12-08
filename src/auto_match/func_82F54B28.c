#include "xdk/vectorintrinsics.h"

extern int __restvmx_124();
extern void fn_82F54A70();
extern float fn_8306E888();
extern float lbl_831BADA8;
extern unsigned int lbl_831BADF8[];

void fn_82F54B28(unsigned int r3, unsigned int r4, unsigned int r5, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[560];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13, v124, v125, v126, v127;

    *(double *)((stack + (-88))) = (double)(f30);
    *(double *)((stack + (-80))) = (double)(f31);
    r12 = ((unsigned int)stack) + (-96);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (8))));
    r10 = 16;
    r9 = ((unsigned int)stack) + (112);
    v13 = __vspltisw(0x1);
    v126 = __vspltisw(0x0);
    r7 = ((unsigned int)stack) + (112);
    r6 = ((unsigned int)stack) + (128);
    v0 = *(const __vector4 *)(((const char *)(r11) + (16)));
    *(__vector4 *)(r9) = v0;
    r9 = ((unsigned int)stack) + (96);
    v127 = __vcfsx(v13, 0x1);
    *(float *)((stack + (124))) = (float)(f31);
    r11 = (unsigned int)&lbl_831BADF8;
    v10 = *(const __vector4 *)(r7);
    r24 = 0;
    r28 = (unsigned int)&lbl_831BADF8;
    f0 = (double)(float)(f30 / f1);
    *(__vector4 *)(r6) = v0;
    *(float *)((stack + (96))) = (float)(f0);
    r11 = (unsigned int)&lbl_831BADA8;
    v0 = __lvlx((const void *)(r9), (int)(0));
    v125 = __vspltw(v0, 0x0);
    v11 = __vmsum3fp(v10, v10);
    v8 = v127;
    r26 = r3;
    r29 = r4;
    r27 = r24;
    r31 = r28;
    r10 = r24;
    r30 = r3 + (32);
    r25 = (unsigned int)&lbl_831BADA8;
    v0 = __vrsqrtefp(v11);
    v13 = v11;
    v12 = __vmulfp(v11, v127);
    v124 = __vcmpeqfp(v11, v126);
    v11 = __vmulfp(v0, v0);
    v0 = __vmaddfp(v0, v8, v0);
    v0 = __vmulfp(v10, v0);
L_82F54BF4:
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    v0 = *(const __vector4 *)(r30);
    v9 = v127;
    r11 = ((unsigned int)stack) + (112);
    r8 = r9 + (3);
    r7 = (r27 & 0xFFu);
    r8 = (r8 << 4);
    v13 = *(const __vector4 *)(((const char *)(r8) + (int)(r29)));
    v0 = __vsubfp(v13, v0);
    v0 = __vmulfp(v0, v125);
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    v11 = __vmulfp(v8, v127);
    v10 = __vcmpeqfp(v8, v126);
    v12 = __vmulfp(v0, v0);
    v0 = __vmaddfp(v0, v9, v0);
    v0 = __vmulfp(v8, v0);
    v12 = __vsel(v0, v8, v10);
    *(__vector4 *)(r11) = v12;
    if (((r7) != (0))) goto L_82F54C5C;
    f0 = (double)(*(const float *)(((char *)(r25) + (48))));
    r11 = r24;
    f13 = (double)(*(const float *)((stack + (112))));
    if (((f13) <= (f0))) goto L_82F54C60;
L_82F54C5C:
    r11 = 1;
L_82F54C60:
    r10 = (r10 & 0xFFu);
    r27 = (r11 & 0xFFu);
    if (((r10) != (0))) goto L_82F54CA4;
    r11 = r9 + (5);
    f0 = (double)(*(const float *)((stack + (140))));
    r10 = ((unsigned int)stack) + (96);
    r11 = (r11 << 4);
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r29)));
    v0 = __vmsum3fp(v0, v124);
    *(__vector4 *)(r10) = v0;
    f13 = (double)(*(const float *)((stack + (96))));
    f1 = (double)(float)(f0 + f13);
    f1 = fn_8306E888(f1);
    f0 = (double)(*(const float *)(((char *)(r25) + (44))));
    r10 = r24;
    if (((f1) <= (f0))) goto L_82F54CA8;
L_82F54CA4:
    r10 = 1;
L_82F54CA8:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r31 = r31 + (4);
    r9 = r28 + (8);
    r11 = r11 + (3);
    r10 = (r10 & 0xFFu);
    r11 = (r11 << 4);
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r29)));
    *(__vector4 *)(r30) = v0;
    r30 = r30 + (16);
    if (((int)(r31) < (int)(r9))) goto L_82F54BF4;
    r11 = (r27 & 0xFFu);
    if (((r11) != (0))) goto L_82F54CEC;
    r11 = (r10 & 0xFFu);
    if (((r11) != (0))) goto L_82F54CEC;
    *(unsigned char *)((stack + (80))) = (unsigned char)(r24);
    goto L_82F54CF4;
L_82F54CEC:
    r11 = 1;
    *(unsigned char *)((stack + (80))) = (unsigned char)(r11);
L_82F54CF4:
    r31 = r26 + (64);
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    fn_82F54A70(r3, r4);
    goto L_82F54D40;
L_82F54D08:
    if (((r10) == (0))) goto L_82F54D40;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r11 + (1);
    r9 = (r9 << 4);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r11);
    if (((r9) > (r11))) goto L_82F54D30;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r24);
L_82F54D30:
    r11 = r10 + (-1);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82F54D40;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r24);
L_82F54D40:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (52))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (80))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r4) > (r11))) goto L_82F54D08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    f0 = f31;
    r6 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = r11;
    r5 = r10 + r11;
L_82F54D68:
    if (((r9) == (r5))) goto L_82F54DBC;
    r8 = r24;
    if (((r6) == (0))) goto L_82F54D80;
    r8 = (unsigned int)(*(const unsigned int *)((r6)));
L_82F54D80:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    r11 = (r9 >> 4);
    r7 = (r9 & 0xFu);
    if (((r10) > (r11))) goto L_82F54D98;
    r11 = r11 - r10;
L_82F54D98:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r7))));
    if (((r11) != (0))) goto L_82F54DB4;
    f0 = (double)(float)(f0 + f30);
L_82F54DB4:
    r9 = r9 + (1);
    goto L_82F54D68;
L_82F54DBC:
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (96))));
    f13 = ((double)(float)(f13));
    f1 = (double)(float)(f0 / f13);
    r12 = ((unsigned int)stack) + (-96);
    r3 = (unsigned int)__restvmx_124(r3, r4, r5);
    f30 = (double)(*(const double *)((stack + (-88))));
    f31 = (double)(*(const double *)((stack + (-80))));
    return;
}
