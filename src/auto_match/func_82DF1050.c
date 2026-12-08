#include "xdk/vectorintrinsics.h"

extern void fn_82CE4118();
extern void fn_82D8BCD8();

double fn_82DF1050(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0;
    __vector4 v0, v13;
    unsigned int ctr = 0;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r9 = (r4 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r11 = r3 + (32);
    r10 = r10 + (-1);
    r11 = r7;
    r6 = r10 - r4;
    r11 = r11 + r9;
    r8 = (r6 << 2);
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r7))));
    *(unsigned int *)(((char *)(r3) + (36))) = (unsigned int)(r10);
    r10 = r11 + (4);
    if (((int)(r8) <= (int)(0))) goto L_82DF10BC;
    r9 = r8 + (-1);
    r8 = r10 - r11;
    r9 = (r9 >> 2);
    r10 = r9 + (1);
    ctr = r10;
L_82DF10AC:
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r11))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82DF10AC;
L_82DF10BC:
    r11 = 416;
    r10 = ((unsigned int)stack) + (80);
    r3 = r31;
    v0 = *(const __vector4 *)(((const char *)(r31) + (416)));
    v13 = __vspltw(v0, 0x3);
    __stvewx(v13, (void *)(r10), (int)(0));
    f13 = (double)(*(const float *)((stack + (80))));
    f1 = (double)(float)(f13 * f0);
    fn_82D8BCD8(r3);
    r3 = r31;
    fn_82CE4118(r3);
    r3 = r31;
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
