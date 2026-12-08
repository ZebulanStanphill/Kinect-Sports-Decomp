#include "xdk/vectorintrinsics.h"

extern int fn_82A05578();

__vector4 fn_82A08368(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v1;

    r11 = r3;
    r10 = (r5 << 4);
    r9 = ((unsigned int)stack) + (96);
    r3 = r4;
    r31 = 1;
    v1 = *(const __vector4 *)(((const char *)(r10) + (int)(r11)));
    *(__vector4 *)(r9) = v1;
    f13 = (double)(*(const float *)((stack + (96))));
    if (((f13) != (f0))) goto L_82A083C0;
    f13 = (double)(*(const float *)((stack + (100))));
    if (((f13) != (f0))) goto L_82A083C0;
    f13 = (double)(*(const float *)((stack + (104))));
    if (((f13) == (f0))) goto L_82A0841C;
L_82A083C0:
    r10 = r5 + (4156);
    r9 = (r10 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    if (((r8) != (2))) goto L_82A0841C;
    r11 = 0;
    r6 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r5 = 7;
    r4 = 7;
    r3 = (unsigned int)fn_82A05578(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r10) != (49))) goto L_82A0841C;
    r11 = r3 + (-49);
    r11 = (unsigned int)(0 - (int)r11);
    r3 = (r9 & r31);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
L_82A0841C:
    r3 = r31;
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
