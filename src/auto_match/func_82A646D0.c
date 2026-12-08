#include "xdk/vectorintrinsics.h"

extern int _blkmov();

void fn_82A646D0(unsigned int r3, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    unsigned int ctr = 0;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r9 = 0;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r8 = r11 + (16);
    r31 = (unsigned int)(*(const unsigned int *)((r3)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    f13 = (double)(*(const float *)((stack + (80))));
    *(double *)((stack + (80))) = (double)(f12);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r4 = r5;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r4);
    f11 = (double)(*(const double *)((stack + (80))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r7);
    f9 = ((double)(float)(f10));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    f0 = (double)(*(const float *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r5 = (r5 << 1);
    f12 = (double)(float)(f13 - f9);
    if (((r6) == (0))) goto L_82A64754;
    f13 = (double)(*(const float *)((r31)));
    f11 = (double)(*(const float *)(((char *)(r31) + (4))));
    *(float *)((r8)) = (float)(f13);
    *(float *)(((char *)(r8) + (4))) = (float)(f11);
L_82A64754:
    if (((int)(r11) >= (int)(2))) goto L_82A647D8;
    r10 = r4;
L_82A64768:
    if (((r9) >= (r30))) goto L_82A64850;
    r7 = (r11 << 2);
    r29 = r11 + (-2);
    r7 = r7 + r8;
    r29 = (r29 << 2);
    r9 = r9 + (2);
    r11 = r5 + r11;
    f11 = (double)(*(const float *)(((char *)(r7) + (-4))));
    f10 = (double)(*(const float *)(((const char *)(r29) + (int)(r8))));
    f9 = (double)(*(const float *)((r7)));
    f8 = (double)(*(const float *)(((char *)(r7) + (4))));
    f7 = (double)(float)(f9 - f10);
    f6 = (double)(float)(f8 - f11);
    f5 = (double)(float)(f7 * f0 + f10);
    *(float *)((r10)) = (float)(f5);
    f4 = (double)(float)(f6 * f0 + f11);
    *(float *)(((char *)(r10) + (4))) = (float)(f4);
    f0 = (double)(float)(f12 + f0);
    r10 = r10 + (4);
    if (((f0) < (f13))) goto L_82A647D0;
L_82A647C0:
    f0 = (double)(float)(f0 - f13);
    r11 = r11 + (2);
    if (((f0) >= (f13))) goto L_82A647C0;
L_82A647D0:
    if (((int)(r11) < (int)(2))) goto L_82A64768;
L_82A647D8:
    if (((r9) >= (r30))) goto L_82A64850;
    r10 = (r9 << 2);
    r10 = r10 + r4;
L_82A647E8:
    r7 = (r11 << 2);
    r4 = r11 + (-2);
    r7 = r7 + r31;
    r4 = (r4 << 2);
    r9 = r9 + (2);
    r11 = r5 + r11;
    f11 = (double)(*(const float *)(((char *)(r7) + (-4))));
    f10 = (double)(*(const float *)(((const char *)(r4) + (int)(r31))));
    f9 = (double)(*(const float *)((r7)));
    f8 = (double)(*(const float *)(((char *)(r7) + (4))));
    f7 = (double)(float)(f9 - f10);
    f6 = (double)(float)(f8 - f11);
    f5 = (double)(float)(f7 * f0 + f10);
    *(float *)((r10)) = (float)(f5);
    f4 = (double)(float)(f6 * f0 + f11);
    *(float *)(((char *)(r10) + (4))) = (float)(f4);
    f0 = (double)(float)(f12 + f0);
    r10 = r10 + (4);
    if (((f0) < (f13))) goto L_82A64848;
L_82A64838:
    f0 = (double)(float)(f0 - f13);
    r11 = r11 + (2);
    if (((f0) >= (f13))) goto L_82A64838;
L_82A64848:
    if (((r9) < (r30))) goto L_82A647E8;
L_82A64850:
    r10 = r6 + (-2);
    if (((int)(r11) >= (int)(r10))) goto L_82A64860;
    r11 = r10;
L_82A64860:
    r10 = r11 - r6;
    *(float *)((stack + (80))) = (float)(f0);
    r7 = (unsigned int)(-(int)r6);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = r10 + (-2);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r3) + (36))) = (unsigned int)(r10);
    if (((int)(r11) >= (int)(r7))) goto L_82A64930;
    r10 = r7 - r11;
    if (((int)(r10) < (int)(4))) goto L_82A648F4;
    r10 = r11 + r6;
    r9 = (r11 << 2);
    r5 = r10 + (-3);
    r10 = r9 + r8;
    r9 = (r5 << 2);
    r5 = r6 + (2);
    r4 = r6 + (3);
    r3 = r7 + (-3);
    r10 = r10 + (-4);
    r9 = r9 + r8;
L_82A648B8:
    f0 = (double)(*(const float *)(((char *)(r9) + (12))));
    r30 = r5 + r11;
    *(float *)(((char *)(r10) + (4))) = (float)(f0);
    r29 = r4 + r11;
    f0 = (double)(*(const float *)(((char *)(r9) + (16))));
    r30 = (r30 << 2);
    *(float *)(((char *)(r10) + (8))) = (float)(f0);
    r29 = (r29 << 2);
    f13 = (double)(*(const float *)(((const char *)(r30) + (int)(r8))));
    r11 = r11 + (4);
    *(float *)(((char *)(r10) + (12))) = (float)(f13);
    f12 = (double)(*(const float *)(((const char *)(r29) + (int)(r8))));
    *(float *)(((char *)(r10) + (16))) = (float)(f12);
    if (((int)(r11) < (int)(r3))) goto L_82A648B8;
L_82A648F4:
    if (((int)(r11) >= (int)(r7))) goto L_82A64930;
    r5 = r11 + r6;
    r10 = r7 - r11;
    r9 = (r11 << 2);
    r7 = (r5 << 2);
    r9 = r9 + r8;
    r7 = r7 + r8;
    r5 = r9 + (-4);
    ctr = r10;
    r9 = r7 + (-4);
    r11 = r10 + r11;
L_82A64924:
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    *(float *)(((char *)(r5) + (4))) = (float)(f0);
    if (--ctr != 0) goto L_82A64924;
L_82A64930:
    r10 = (unsigned int)(-(int)r11);
    if (((int)(r10) < (int)(4))) goto L_82A649A8;
    r9 = (unsigned int)(-4 - (int)r11);
    r10 = r11 + r6;
    r9 = (r9 >> 2);
    r7 = (r11 << 2);
    r9 = r9 + (1);
    r5 = r10 + (-3);
    r10 = r7 + r8;
    r7 = (r5 << 2);
    r5 = r6 + (2);
    ctr = r9;
    r4 = r6 + (3);
    r10 = r10 + (-4);
    r9 = r7 + r31;
L_82A64970:
    r7 = r5 + r11;
    f13 = (double)(*(const float *)(((char *)(r9) + (12))));
    r3 = r4 + r11;
    f0 = (double)(*(const float *)(((char *)(r9) + (16))));
    r7 = (r7 << 2);
    *(float *)(((char *)(r10) + (4))) = (float)(f13);
    r3 = (r3 << 2);
    *(float *)(((char *)(r10) + (8))) = (float)(f0);
    r11 = r11 + (4);
    f12 = (double)(*(const float *)(((const char *)(r7) + (int)(r31))));
    f11 = (double)(*(const float *)(((const char *)(r3) + (int)(r31))));
    *(float *)(((char *)(r10) + (12))) = (float)(f12);
    *(float *)(((char *)(r10) + (16))) = (float)(f11);
    if (--ctr != 0) goto L_82A64970;
L_82A649A8:
    if (((int)(r11) >= (int)(0))) goto L_82A649D0;
    r10 = (r11 << 2);
    r9 = r11 + r6;
    r3 = r10 + r8;
    r9 = (r9 << 2);
    r8 = (unsigned int)(-(int)r11);
    r4 = r9 + r31;
    r5 = (r8 << 2);
    r3 = (unsigned int)_blkmov(r3, r4, r5);
L_82A649D0:
    return;
}
