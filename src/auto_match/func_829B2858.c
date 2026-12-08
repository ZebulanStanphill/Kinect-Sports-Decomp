#include "xdk/vectorintrinsics.h"

extern int fn_829B1720();

void fn_829B2858(unsigned int r3, unsigned int r4, unsigned int r5, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack[192];
    unsigned int r6, r7, r8, r9, r10, r11, r31;
    double f0;
    unsigned int ctr;

    r9 = 0;
    r7 = r3;
    r6 = r5;
    *(unsigned int *)((r3)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r9);
    if (((r5) == (0))) goto L_829B2894;
    r11 = 8;
    r10 = ((unsigned int)stack) + (88);
    ctr = r11;
L_829B288C:
    if (--ctr != 0) goto L_829B288C;
L_829B2894:
    r11 = 16;
    ctr = r11;
    r8 = ((unsigned int)stack) + (100);
    r3 = r4 + (12);
L_829B28DC:
    f0 = (double)(*(const float *)((r3)));
    if (((r6) == (0))) goto L_829B28F0;
    f6 = (double)(*(const float *)(((char *)(r8) + (-4))));
    f0 = (double)(float)(f6 + f0);
L_829B28F0:
    f6 = (double)(float)(f0 * f13 + f12);
    r11 = ((((r9 << 31) | (r9 >> 1))) & 0x7FFFFFFCu);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r7))));
    r5 = (r10 >> 4);
    f6 = (double)(int)(f6);
    *(double *)((stack + (80))) = (double)(f6);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r31 = (r10 << 28);
    r5 = (r5 | r31);
    *(unsigned int *)(((const char *)(r11) + (int)(r7))) = (unsigned int)(r5);
    if (((r6) == (0))) goto L_829B298C;
    r10 = (r10 & 0xFFFFFFFFu);
    r11 = (r9 & 0x3u);
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r10);
    f6 = (double)(*(const double *)((stack + (88))));
    f6 = (double)(__int64)(f6);
    f6 = ((double)(float)(f6));
    f0 = (double)(float)(-(f6 * f11 - f0));
    if (((r11) == (3))) goto L_829B2950;
    f6 = (double)(*(const float *)((r8)));
    f6 = (double)(float)(f0 * f10 + f6);
    *(float *)((r8)) = (float)(f6);
L_829B2950:
    if (((r9) >= (12))) goto L_829B298C;
    if (((r11) == (0))) goto L_829B296C;
    f6 = (double)(*(const float *)(((char *)(r8) + (8))));
    f6 = (double)(float)(f0 * f9 + f6);
    *(float *)(((char *)(r8) + (8))) = (float)(f6);
L_829B296C:
    f6 = (double)(*(const float *)(((char *)(r8) + (12))));
    f6 = (double)(float)(f0 * f8 + f6);
    *(float *)(((char *)(r8) + (12))) = (float)(f6);
    if (((r11) == (3))) goto L_829B298C;
    f6 = (double)(*(const float *)(((char *)(r8) + (16))));
    f0 = (double)(float)(f0 * f7 + f6);
    *(float *)(((char *)(r8) + (16))) = (float)(f0);
L_829B298C:
    r9 = r9 + (1);
    r3 = r3 + (16);
    r8 = r8 + (4);
    if (--ctr != 0) goto L_829B28DC;
    r11 = (unsigned int)(*(const unsigned int *)((r7)));
    r5 = 0;
    r3 = r7 + (8);
    *(unsigned int *)((r7)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    *(unsigned int *)(((char *)(r7) + (4))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_829B1720(r3, r5);
    return;
}
