#include "xdk/vectorintrinsics.h"

void fn_82D1EDA8(unsigned int r3, unsigned int r4, unsigned int r5, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v10, v11, v12, v13;

    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r31 = 0;
    r6 = 0;
    if (((r11) == (0))) goto L_82D1EE40;
    r10 = r5 + (12);
    r7 = (r10 << 2);
    r8 = r3 + (2004);
    r10 = 16;
    r9 = ((unsigned int)stack) + (-16);
L_82D1EDDC:
    v0 = *(const __vector4 *)(r4);
    v13 = *(const __vector4 *)(((const char *)(r11) + (int)(r10)));
    v12 = __vspltw(v0, 0x3);
    v11 = __vmsum3fp(v0, v13);
    v10 = __vaddfp(v11, v12);
    __stvewx(v10, (void *)(r9), (int)(0));
    f12 = (double)(*(const float *)((r8)));
    f0 = (double)(*(const float *)((stack + (-16))));
    f11 = (double)(float)(f0 * f0);
    if (((f11) > (f12))) goto L_82D1EE0C;
    f0 = f13;
L_82D1EE0C:
    *(float *)(((const char *)(r7) + (int)(r11))) = (float)(f0);
    if (((f0) >= (f13))) goto L_82D1EE20;
    r31 = 1;
    goto L_82D1EE2C;
L_82D1EE20:
    if (((f0) <= (f13))) goto L_82D1EE2C;
    r6 = 1;
L_82D1EE2C:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = 16;
    r9 = ((unsigned int)stack) + (-16);
    if (((r11) != (0))) goto L_82D1EDDC;
L_82D1EE40:
    r11 = (r6 & 0xFFu);
    r3 = 0;
    if (((r11) == (0))) goto L_82D1EE54;
    r3 = 1;
L_82D1EE54:
    r11 = (r31 & 0xFFu);
    if (((r11) == (0))) goto L_82D1EE64;
    r3 = r3 + (2);
L_82D1EE64:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return;
}
