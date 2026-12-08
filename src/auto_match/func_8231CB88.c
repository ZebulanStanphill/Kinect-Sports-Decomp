#include "xdk/vectorintrinsics.h"

extern unsigned int fn_822ABA88();
extern int memcpy();
extern unsigned int lbl_82192950[];
extern double lbl_821954B0;
extern unsigned int lbl_8329EA20[];

void fn_8231CB88(unsigned int r3, unsigned int r4, double f1, double f2)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13, v72, v126, v127;

    *(double *)((stack + (-32))) = (double)(f31);
    r11 = r4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    r4 = 0;
    f31 = f1;
    r31 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (44))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = (((r10 << 29) | (r10 >> 3)) & 0x00000004u);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    if (((r11) == (0))) goto L_8231CC18;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (352))));
    if (((r10) == (0))) goto L_8231CC18;
    r10 = 304;
    v126 = *(const __vector4 *)(((const char *)(r11) + (304)));
    goto L_8231CC20;
L_8231CC18:
    r11 = 128;
    v126 = *(const __vector4 *)(((const char *)(r3) + (128)));
L_8231CC20:
    r10 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r9 = ((unsigned int)stack) + (96);
    v127 = v72;
    r30 = (unsigned int)&lbl_821954B0;
    r11 = r11 + (240);
    r3 = ((unsigned int)stack) + (112);
    r5 = 48;
    r4 = r11 + (16);
    f0 = (double)(*(const float *)(((char *)(r30) + (1284))));
    v0 = *(const __vector4 *)(r11);
    f0 = (double)(float)(f2 * f0);
    *(float *)((stack + (80))) = (float)(f0);
    *(__vector4 *)(r9) = v0;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)&lbl_82192950;
    v0 = v126;
    r10 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)&lbl_82192950;
    r7 = ((unsigned int)stack) + (84);
    r9 = 1280;
    r8 = (unsigned int)&lbl_8329EA20;
    v13 = __lvlx((const void *)(r10), (int)(0));
    r3 = r31;
    f0 = (double)(*(const float *)(((char *)(r11) + (124))));
    r8 = (unsigned int)&lbl_8329EA20;
    f0 = (double)(float)(f31 * f0);
    v9 = __vspltw(v13, 0x0);
    *(float *)((stack + (84))) = (float)(f0);
    r11 = ((unsigned int)stack) + (96);
    v13 = __lvlx((const void *)(r7), (int)(0));
    v11 = __vspltw(v13, 0x0);
    v13 = __lvlx((const void *)(r30), (int)(1280));
    v13 = __vspltw(v13, 0x0);
    v12 = *(const __vector4 *)(r8);
    v12 = __vsel(v0, v13, v12);
    v10 = *(const __vector4 *)(r11);
    v0 = v9;
    v0 = __vmaddfp(v0, v127, v12);
    v0 = __vmaddfp(v10, v11, v0);
    *(__vector4 *)(r31) = v0;
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
