#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern void fn_8253C548(unsigned int, __vector4, unsigned int);
extern int fn_82604A20();
extern float fn_82809D40();
extern float lbl_821916FC;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float lbl_83297910;
extern unsigned int lbl_83297920[];
extern float ltcg_pool_0_0f;

double fn_825ABCB8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v75, v77;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-40);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (128))));
    r28 = r3;
    r30 = r4;
    r29 = r5;
    if (((r31) == (0))) goto L_825ABEA8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    if (((r11) != (0))) goto L_825ABEA8;
    if (((r5) == (0))) goto L_825ABE0C;
    r11 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r5);
    r10 = (unsigned int)&lbl_821916FC;
    r9 = (unsigned int)&lbl_821CA45C;
    r8 = (unsigned int)&lbl_821954B0;
    r9 = (unsigned int)&lbl_821CA45C;
    *(__vector4 *)(r11) = v0;
    r11 = (unsigned int)&lbl_821954B0;
    f11 = (double)(*(const float *)((stack + (100))));
    f7 = (double)(*(const float *)((stack + (104))));
    f10 = (double)(*(const float *)((stack + (108))));
    f0 = (double)(*(const float *)((&lbl_821916FC)));
    f13 = (double)(*(const float *)((stack + (96))));
    f9 = (double)(float)(f13 * f0);
    f4 = (double)(float)(f11 * f0);
    f12 = (double)(*(const float *)(((char *)(r9) + (4))));
    f5 = (double)(float)(f7 * f0);
    f6 = (double)(*(const float *)(((char *)(r11) + (376))));
    f0 = (double)(float)(f13 * f9);
    f3 = (double)(float)(f10 * f9);
    f9 = (double)(float)(f11 * f4);
    f2 = (double)(float)(f5 * f13);
    f8 = (double)(float)(f10 * f5);
    f28 = (double)(float)(f5 * f11 - f3);
    f13 = (double)(float)(f4 * f13);
    f7 = (double)(float)(f7 * f5);
    f11 = (double)(float)(f9 + f0);
    f31 = (double)(float)(f10 * f4 + f2);
    f30 = (double)(float)(f12 - f11);
    f10 = (double)(float)(f31 * f31);
    f11 = (double)(float)(f30 * f30 + f10);
    if (((f29) <= (f6))) goto L_825ABDB8;
    f0 = (double)(float)(f7 + f0);
    f1 = (double)(float)(f13 + f8);
    f2 = (double)(float)(f12 - f0);
    f1 = fn_82809D40(f1, f2);
    *(float *)((stack + (88))) = (float)(f1);
    f2 = f29;
    f1 = (-f28);
    f1 = fn_82809D40(f1, f2);
    *(float *)((stack + (80))) = (float)(f1);
    f2 = f30;
    f1 = f31;
    f1 = fn_82809D40(f1, f2);
    *(float *)((stack + (84))) = (float)(f1);
    goto L_825ABDEC;
L_825ABDB8:
    f0 = (double)(float)(f7 + f9);
    f13 = (double)(float)(f13 - f8);
    f2 = (double)(float)(f12 - f0);
    f1 = (-f13);
    f1 = fn_82809D40(f1, f2);
    *(float *)((stack + (88))) = (float)(f1);
    f2 = f29;
    f1 = (-f28);
    f1 = fn_82809D40(f1, f2);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    *(float *)((stack + (80))) = (float)(f1);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)((stack + (84))) = (float)(f0);
L_825ABDEC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r5 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r9);
    goto L_825ABE10;
L_825ABE0C:
    r5 = 0;
L_825ABE10:
    r4 = r30;
    r3 = r31;
    fn_8253C548(r3, v1, r4);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (1264))));
    if (((r11) == (0))) goto L_825ABE84;
    r10 = (unsigned int)&lbl_83297920;
    r11 = (unsigned int)&lbl_83297910;
    r7 = (unsigned int)&lbl_83297910;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83297920)));
    r9 = (r11 & 0x1u);
    if (((r9) != (0))) goto L_825ABE50;
    v0 = v77;
    r11 = r11 | 0x1u;
    *(unsigned int *)((&lbl_83297920)) = (unsigned int)(r11);
    *(__vector4 *)(r7) = v0;
L_825ABE50:
    r9 = (r11 & 0x1u);
    if (((r9) != (0))) goto L_825ABE68;
    v0 = v77;
    r11 = r11 | 0x1u;
    *(__vector4 *)(r7) = v0;
L_825ABE68:
    r5 = r29;
    r6 = r7;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82604A20(r3, r4, r5);
    r11 = 1360;
    *(__vector4 *)(((const char *)(r31) + (1360))) = v75;
L_825ABE84:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r3 = r28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (96))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = 1;
    r3 = 1;
    *(unsigned char *)(((char *)(r28) + (292))) = (unsigned char)(r11);
    goto L_825ABEAC;
L_825ABEA8:
    r3 = 0;
L_825ABEAC:
    r12 = ((unsigned int)stack) + (-40);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return f1;
}
