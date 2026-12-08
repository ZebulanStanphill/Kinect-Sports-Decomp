#include "xdk/vectorintrinsics.h"

extern void fn_82543BE0();
extern float lbl_82192604;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_82542968(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (20))));
    r9 = -1;
    r11 = r5;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (140))));
    *(unsigned int *)(((char *)(r3) + (48))) = (unsigned int)(r9);
    r10 = (unsigned int)(1 - (int)r10);
    *(unsigned int *)(((char *)(r3) + (64))) = (unsigned int)(r6);
    r10 = (r10 & 0x1u);
    *(unsigned int *)(((char *)(r3) + (60))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (140))));
    r9 = (unsigned int)((int)r6 / (int)r10);
    *(unsigned int *)(((char *)(r3) + (68))) = (unsigned int)(r10);
    r10 = (r10 & 0xFFFFFFFFu);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (68))));
    r7 = (unsigned int)((int)r6 / (int)r8);
    r8 = (unsigned int)((int)r7 * (int)r8);
    *(unsigned int *)(((char *)(r3) + (72))) = (unsigned int)(r9);
    r9 = r6 - r8;
    *(unsigned int *)(((char *)(r3) + (76))) = (unsigned int)(r9);
    if (((int)(r10) <= (int)(1))) goto L_82542AB8;
    if (((int)(r6) <= (int)(0))) goto L_82542A40;
    r10 = r3 + (112);
    r9 = 16;
    r7 = -32;
    r8 = -16;
L_825429E8:
    r5 = 32;
    v0 = *(const __vector4 *)(r11);
    r4 = 48;
    v13 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    r6 = r6 + (-1);
    v12 = *(const __vector4 *)(((const char *)(r11) + (32)));
    v11 = *(const __vector4 *)(((const char *)(r11) + (48)));
    r11 = r11 + (64);
    v10 = __vmrghw(v0, v12);
    v0 = __vmrglw(v0, v12);
    v12 = __vmrghw(v13, v11);
    v13 = __vmrglw(v13, v11);
    v11 = __vmrghw(v10, v12);
    v12 = __vmrglw(v10, v12);
    v10 = __vmrghw(v0, v13);
    v0 = __vmrglw(v0, v13);
    *(__vector4 *)(((const char *)(r10) + (int)(r7))) = v11;
    *(__vector4 *)(((const char *)(r10) + (int)(r8))) = v12;
    *(__vector4 *)(r10) = v10;
    *(__vector4 *)(((const char *)(r10) + (int)(r9))) = v0;
    r10 = r10 + (64);
    if (((r6) != (0))) goto L_825429E8;
L_82542A40:
    r8 = (unsigned int)&lbl_821CA45C;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (80))));
    r10 = (unsigned int)&lbl_82192604;
    r9 = r11;
    r9 = (unsigned int)&lbl_821CA45C;
    r8 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)&lbl_82192604;
    f0 = (double)(*(const float *)((&lbl_82192604)));
    r6 = 1;
    *(float *)((stack + (92))) = (float)(f0);
    r5 = ((unsigned int)stack) + (80);
    r4 = 132;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)((stack + (88))) = (float)(f0);
    f0 = ((double)(float)(f11));
    f12 = (double)(*(const float *)(((char *)(r11) + (304))));
    f10 = ((double)(float)(f13));
    f13 = (double)(*(const float *)(((char *)(r9) + (4))));
    f0 = (double)(float)(f0 * f12);
    *(float *)((stack + (84))) = (float)(f0);
    f13 = (double)(float)(f13 / f10);
    *(float *)((stack + (80))) = (float)(f13);
    fn_82543BE0(r3, r4, r5, r6);
    goto L_82542B04;
L_82542AB8:
    if (((int)(r6) <= (int)(0))) goto L_82542B04;
    r11 = r11 + (32);
    ctr = r6;
    r10 = r3 + (112);
    r9 = 16;
    r7 = -32;
    r8 = -16;
L_82542AD8:
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r7)));
    *(__vector4 *)(((const char *)(r10) + (int)(r7))) = v0;
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r8)));
    *(__vector4 *)(((const char *)(r10) + (int)(r8))) = v0;
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    r11 = r11 + (64);
    *(__vector4 *)(((const char *)(r10) + (int)(r9))) = v0;
    r10 = r10 + (64);
    if (--ctr != 0) goto L_82542AD8;
L_82542B04:
    return;
}
