#include "xdk/vectorintrinsics.h"

extern int fn_822CEEC8();

void fn_822CEF30(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f9 = 0.0;
    __vector4 v0;

    r11 = 128;
    r10 = ((unsigned int)stack) + (80);
    r7 = r3;
    v0 = *(const __vector4 *)(((const char *)(r3) + (128)));
    *(__vector4 *)(r10) = v0;
    r3 = (unsigned int)fn_822CEEC8(r3);
    f9 = (double)(*(const float *)((stack + (88))));
    if (((r3) == (0))) goto L_822CEF6C;
    f0 = (-f1);
    if (((f9) > (f0))) goto L_822CEF84;
L_822CEF6C:
    r3 = r7;
    r3 = (unsigned int)fn_822CEEC8(r3);
    if (((r3) != (0))) goto L_822CEF8C;
    if (((f9) >= (f1))) goto L_822CEF8C;
L_822CEF84:
    r3 = 1;
    goto L_822CEF90;
L_822CEF8C:
    r3 = 0;
L_822CEF90:
    return;
}
