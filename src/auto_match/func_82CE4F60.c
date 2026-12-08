#include "xdk/vectorintrinsics.h"

extern void fn_82CE4EC0();

void fn_82CE4F60(unsigned int r3, unsigned int r4, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[352];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r11 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v13;

    r6 = r3;
    r3 = ((unsigned int)stack) + (80);
    fn_82CE4EC0(r3, r4);
    r11 = (unsigned int)(*(const unsigned char *)((r3)));
    if (((r11) == (0))) goto L_82CE4FB4;
    v0 = *(const __vector4 *)(r4);
    r11 = ((unsigned int)stack) + (84);
    v13 = __vmsum3fp(v0, v0);
    __stvewx(v13, (void *)(r11), (int)(0));
    r11 = 1;
    f13 = (double)(*(const float *)((stack + (84))));
    f12 = (double)(float)(f13 - f0);
    f11 = (f12 < 0.0 ? -f12 : f12);
    if (((f11) < (f1))) goto L_82CE4FB8;
L_82CE4FB4:
    r11 = 0;
L_82CE4FB8:
    *(unsigned char *)((r6)) = (unsigned char)(r11);
    r3 = r6;
    return;
}
