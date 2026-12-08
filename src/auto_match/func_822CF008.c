#include "xdk/vectorintrinsics.h"

extern int fn_822CDCF8();

void fn_822CF008(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v13;

    r5 = ((unsigned int)stack) + (96);
    r4 = ((unsigned int)stack) + (80);
    r31 = r3;
    r3 = (unsigned int)fn_822CDCF8(r4, r5);
    r11 = ((unsigned int)stack) + (80);
    r10 = 128;
    f0 = (double)(float)(f1 * f1);
    r9 = ((unsigned int)stack) + (80);
    r3 = 1;
    v13 = *(const __vector4 *)(r11);
    v0 = *(const __vector4 *)(((const char *)(r31) + (128)));
    v0 = __vsubfp(v13, v0);
    v0 = __vmsum3fp(v0, v0);
    *(__vector4 *)(r9) = v0;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) <= (f0))) goto L_822CF060;
    r3 = 0;
L_822CF060:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
