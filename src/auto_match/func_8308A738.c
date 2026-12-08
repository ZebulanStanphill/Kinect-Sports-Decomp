#include "xdk/vectorintrinsics.h"

void fn_8308A738(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0;
    unsigned int ctr = 0;

    r9 = ((unsigned int)stack) + (-16);
    r10 = r3;
    r11 = (unsigned int)((int)r4 >> 4);
    v0 = *(const __vector4 *)(r9);
    v0 = __vxor(v0, v0);
    r11 = r11 + (1);
    ctr = r11;
L_8308A758:
    r11 = r10;
    r10 = r10 + (16);
    *(__vector4 *)(r11) = v0;
    if (--ctr != 0) goto L_8308A758;
    return;
}
