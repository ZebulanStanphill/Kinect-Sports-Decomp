#include "xdk/vectorintrinsics.h"

void fn_82D3BCD8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v10, v11, v12, v13;

    r11 = 32;
    v12 = *(const __vector4 *)(r4);
    r10 = 48;
    r9 = ((unsigned int)stack) + (-16);
    v0 = *(const __vector4 *)(((const char *)(r3) + (32)));
    v13 = *(const __vector4 *)(((const char *)(r3) + (48)));
    v11 = __vsubfp(v13, v0);
    v10 = __vmsum3fp(v11, v12);
    __stvewx(v10, (void *)(r9), (int)(0));
    f13 = (double)(*(const float *)((stack + (-16))));
    if (((f13) >= (f0))) goto L_82D3BD24;
    r11 = 0;
    *(__vector4 *)(r5) = v0;
    r11 = r11 | 0x3F000000u;
    *(unsigned int *)(((char *)(r5) + (12))) = (unsigned int)(r11);
    return;
L_82D3BD24:
    r11 = 16;
    *(__vector4 *)(r5) = v13;
    r11 = r11 | 0x3F000000u;
    *(unsigned int *)(((char *)(r5) + (12))) = (unsigned int)(r11);
    return;
}
