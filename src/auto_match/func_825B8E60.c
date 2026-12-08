#include "xdk/vectorintrinsics.h"

extern float fn_82539560();
extern int fn_8254A648();
extern int fn_8255AEF0();
extern float fn_82809950();
extern float lbl_8218E8E8;
extern unsigned int lbl_821961F4[];
extern unsigned int lbl_821CC0C0[];
extern float lbl_821CC0D0;
extern unsigned int lbl_821CE890[];
extern float lbl_83270020;
extern unsigned int lbl_832960A0[];
extern float ltcg_pool_0_0f;

double fn_825B8E60(double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r3 = 0, r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;
    __vector4 v0, v7, v11, v12, v13;

    *(double *)((stack + (-40))) = (double)(f31);
    r11 = (unsigned int)&lbl_83270020;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r31 = (unsigned int)&lbl_83270020;
    r11 = (unsigned int)&lbl_832960A0;
    r30 = (unsigned int)&lbl_832960A0;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r11) == (0))) goto L_825B9070;
    f1 = (double)(*(const float *)(((char *)(r31) + (32))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (236))));
    if (((f1) >= (f31))) goto L_825B8F28;
    r10 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r9 = ((unsigned int)stack) + (83);
    *(float *)(((char *)(r31) + (28))) = (float)(f31);
    r7 = ((unsigned int)stack) + (80);
    *(float *)(((char *)(r31) + (32))) = (float)(f31);
    r6 = (unsigned int)&lbl_821CC0D0;
    r5 = (unsigned int)&lbl_821CC0C0;
    v0 = __lvsl((const void *)(r10), (int)(0));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    v12 = *(const __vector4 *)(r9);
    r9 = (unsigned int)&lbl_821CC0D0;
    v7 = __vsldoi(v0, v0, 4);
    v11 = *(const __vector4 *)(r7);
    r7 = (unsigned int)&lbl_821CC0C0;
    r6 = (unsigned int)&lbl_821961F4;
    r11 = 255;
    v12 = __vperm(v11, v12, v7);
    v0 = *(const __vector4 *)(r9);
    v12 = __vupkd3d(v12, 0x0);
    v13 = *(const __vector4 *)(r7);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r11);
    r10 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_821961F4)));
    r9 = 1;
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r10);
    v0 = __vmaddfp(v0, v12, v13);
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r11);
    v0 = __vpermwi(v0, 198);
    *(__vector4 *)(r31) = v0;
    goto L_825B9074;
L_825B8F28:
    if (((r8) == (0))) goto L_825B8F38;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    goto L_825B8F3C;
L_825B8F38:
    r11 = 0;
L_825B8F3C:
    if (((r11) == (0))) goto L_825B8FB4;
    if (((r8) == (0))) goto L_825B8F54;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    goto L_825B8F58;
L_825B8F54:
    r11 = 0;
L_825B8F58:
    r3 = r11 + (2076);
    r4 = r31 + (32);
    r3 = (unsigned int)fn_8255AEF0(r3, r4);
    if (((r3) == (0))) goto L_825B8FB0;
    r9 = (unsigned int)&lbl_821961F4;
    *(float *)(((char *)(r31) + (28))) = (float)(f31);
    r11 = 255;
    *(float *)(((char *)(r31) + (32))) = (float)(f31);
    r7 = (unsigned int)&lbl_821CE890;
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r11);
    r10 = 0;
    r7 = (unsigned int)&lbl_821CE890;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_821961F4)));
    r9 = 0;
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r9);
    v0 = *(const __vector4 *)(r7);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r11);
    *(__vector4 *)(r31) = v0;
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r11);
    goto L_825B9074;
L_825B8FB0:
    f1 = (double)(*(const float *)(((char *)(r31) + (32))));
L_825B8FB4:
    r29 = (unsigned int)&lbl_8218E8E8;
    f2 = (double)(*(const float *)(((char *)(r31) + (28))));
    f4 = f31;
    r11 = (unsigned int)&lbl_8218E8E8;
    f3 = f31;
    f5 = (double)(*(const float *)(((char *)(r11) + (21864))));
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f1 = fn_82809950(f1);
    f0 = (double)(*(const float *)(((char *)(r31) + (28))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    f13 = (double)(float)(f0 * f13);
    f0 = (double)(*(const float *)(((char *)(r31) + (32))));
    if (((f0) >= (f13))) goto L_825B9014;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = (unsigned int)fn_8254A648(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    r10 = ((unsigned int)stack) + (83);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    v0 = __lvsl((const void *)(r11), (int)(0));
    v12 = *(const __vector4 *)(r10);
    v7 = __vsldoi(v0, v0, 4);
    goto L_825B9034;
L_825B9014:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (unsigned int)fn_8254A648(r3, r4, r5);
    r10 = ((unsigned int)stack) + (80);
    r11 = ((unsigned int)stack) + (83);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    v13 = __lvsl((const void *)(r10), (int)(0));
    v12 = *(const __vector4 *)(r11);
    v7 = __vsldoi(v13, v13, 4);
L_825B9034:
    r9 = ((unsigned int)stack) + (80);
    r7 = (unsigned int)&lbl_821CC0C0;
    r8 = (unsigned int)&lbl_821CC0D0;
    r10 = (unsigned int)&lbl_821CC0C0;
    r11 = (unsigned int)&lbl_821CC0D0;
    v11 = *(const __vector4 *)(r9);
    v12 = __vperm(v11, v12, v7);
    v13 = *(const __vector4 *)(r10);
    v0 = *(const __vector4 *)(r11);
    r11 = 1;
    v12 = __vupkd3d(v12, 0x0);
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r11);
    v0 = __vmaddfp(v0, v12, v13);
    v0 = __vpermwi(v0, 198);
    *(__vector4 *)(r31) = v0;
L_825B9070:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (236))));
L_825B9074:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    if (((r11) == (0))) goto L_825B918C;
    f11 = (double)(*(const float *)(((char *)(r31) + (52))));
    if (((f11) >= (f31))) goto L_825B90D0;
    r11 = 0;
    f0 = (double)(*(const float *)(((char *)(r31) + (56))));
    r10 = 0;
    f13 = (double)(*(const float *)(((char *)(r31) + (68))));
    r9 = 1;
    *(float *)(((char *)(r31) + (56))) = (float)(f31);
    *(float *)(((char *)(r31) + (60))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r11);
    *(float *)(((char *)(r31) + (68))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r10);
    *(float *)(((char *)(r31) + (72))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (88))) = (unsigned int)(r9);
    *(float *)(((char *)(r31) + (48))) = (float)(f31);
    *(float *)(((char *)(r31) + (52))) = (float)(f31);
    *(float *)(((char *)(r31) + (64))) = (float)(f0);
    *(float *)(((char *)(r31) + (76))) = (float)(f13);
    goto L_825B918C;
L_825B90D0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r11) == (1))) goto L_825B9154;
    if (((f11) == (f31))) goto L_825B9110;
    if (((r8) == (0))) goto L_825B90F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    goto L_825B90F8;
L_825B90F4:
    r11 = 0;
L_825B90F8:
    r3 = r11 + (2076);
    r4 = r31 + (52);
    r3 = (unsigned int)fn_8255AEF0(r3, r4);
    f11 = (double)(*(const float *)(((char *)(r31) + (52))));
    if (((r3) == (0))) goto L_825B9154;
L_825B9110:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    if (((r11) != (0))) goto L_825B9154;
    r10 = 0;
    *(float *)(((char *)(r31) + (56))) = (float)(f31);
    r9 = 0;
    *(float *)(((char *)(r31) + (60))) = (float)(f31);
    *(float *)(((char *)(r31) + (64))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r11);
    *(float *)(((char *)(r31) + (68))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (88))) = (unsigned int)(r10);
    *(float *)(((char *)(r31) + (72))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r9);
    *(float *)(((char *)(r31) + (76))) = (float)(f31);
    *(float *)(((char *)(r31) + (48))) = (float)(f31);
    *(float *)(((char *)(r31) + (52))) = (float)(f31);
    goto L_825B918C;
L_825B9154:
    r11 = 1;
    f5 = (double)(*(const float *)(((char *)(r31) + (60))));
    f4 = (double)(*(const float *)(((char *)(r31) + (56))));
    f3 = f31;
    f2 = (double)(*(const float *)(((char *)(r31) + (48))));
    *(unsigned int *)(((char *)(r31) + (88))) = (unsigned int)(r11);
    f1 = f11;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    *(float *)(((char *)(r31) + (64))) = (float)(f1);
    f1 = f11;
    f5 = (double)(*(const float *)(((char *)(r31) + (72))));
    f4 = (double)(*(const float *)(((char *)(r31) + (68))));
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    *(float *)(((char *)(r31) + (76))) = (float)(f1);
L_825B918C:
    f31 = (double)(*(const double *)((stack + (-40))));
    return f1;
}
