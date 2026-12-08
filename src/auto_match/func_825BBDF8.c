#include "xdk/vectorintrinsics.h"

extern int fn_825BBEF0();

__vector4 fn_825BBDF8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v13;

    r9 = r4;
    if (((r5) == (0))) goto L_825BBE48;
    r11 = 32;
    v0 = *(const __vector4 *)(r4);
    f0 = (double)(*(const float *)(((char *)(r3) + (76))));
    r10 = ((unsigned int)stack) + (80);
    f0 = (double)(float)(f0 * f0);
    v13 = *(const __vector4 *)(((const char *)(r3) + (32)));
    v0 = __vsubfp(v0, v13);
    v0 = __vmsum3fp(v0, v0);
    *(__vector4 *)(r10) = v0;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) <= (f0))) goto L_825BBE48;
    r3 = 0;
    goto L_825BBEDC;
L_825BBE48:
    f13 = (double)(*(const float *)(((char *)(r3) + (32))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (48))));
    f0 = (double)(*(const float *)((r9)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    f0 = (double)(float)(f0 - f13);
    f13 = (double)(*(const float *)(((char *)(r3) + (76))));
    r4 = 0;
    r8 = 0;
    r7 = r5;
    f1 = (double)(float)(f13 - f0);
    if (((r5) >= (r10))) goto L_825BBEC4;
L_825BBE78:
    if (((r4) == (0))) goto L_825BBE94;
    v1 = *(const __vector4 *)(r9);
    r3 = (unsigned int)fn_825BBEF0(r3, r4, r5);
    if (((r3) == (0))) goto L_825BBE94;
    r8 = r8 + (1);
L_825BBE94:
    r4 = r5;
    r5 = r5 + (20);
    if (((r5) < (r10))) goto L_825BBE78;
    if (((r4) == (0))) goto L_825BBEC4;
    r5 = r7;
    v1 = *(const __vector4 *)(r9);
    r3 = (unsigned int)fn_825BBEF0(r3, r4, r5);
    if (((r3) == (0))) goto L_825BBEC4;
    r8 = r8 + (1);
L_825BBEC4:
    r11 = (unsigned int)((int)r8 >> 1);
    r11 = (r11 << 1);
    r11 = r8 - r11;
    r10 = r11 + (-1);
L_825BBEDC:
    return v1;
}
