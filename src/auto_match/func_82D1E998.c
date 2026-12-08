#include "xdk/vectorintrinsics.h"

void fn_82D1E998(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v11, v12, v13;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (20))));
    r10 = 16;
    v13 = *(const __vector4 *)(r5);
    r9 = ((unsigned int)stack) + (-16);
    r7 = ((unsigned int)stack) + (-32);
    r8 = 0;
    v12 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v0 = __vmsum3fp(v13, v12);
    *(__vector4 *)(r9) = v12;
    __stvewx(v0, (void *)(r7), (int)(0));
    f0 = (double)(*(const float *)((stack + (-32))));
    if (((r11) == (0))) goto L_82D1EA18;
    r9 = ((unsigned int)stack) + (-32);
L_82D1E9D0:
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r10)));
    v11 = __vmsum3fp(v13, v0);
    __stvewx(v11, (void *)(r9), (int)(0));
    f13 = (double)(*(const float *)((stack + (-32))));
    if (((f13) <= (f0))) goto L_82D1EA04;
    r9 = ((unsigned int)stack) + (-16);
    f0 = f13;
    r7 = ((unsigned int)stack) + (-16);
    r6 = r8 | 0x3F000000u;
    *(__vector4 *)(r9) = v0;
    *(unsigned int *)((stack + (-4))) = (unsigned int)(r6);
    v12 = *(const __vector4 *)(r7);
L_82D1EA04:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = r8 + (1);
    r9 = ((unsigned int)stack) + (-32);
    if (((r11) != (0))) goto L_82D1E9D0;
L_82D1EA18:
    *(__vector4 *)(r3) = v12;
    return;
}
