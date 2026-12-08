#include "xdk/vectorintrinsics.h"

void fn_82DAC678(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    __vector4 v0, v13;
    unsigned int ctr = 0;

    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r31 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (10))));
    r6 = (unsigned int)(short)r4;
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (6))));
    r11 = (r4 << 5);
    r10 = (unsigned int)((int)r31 * (int)r6);
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (4))));
    r11 = r11 + r3;
    r10 = r10 + r9;
    r5 = r31;
    r9 = r10 + r3;
    r10 = r8 + (-1);
    r11 = r11 + (48);
    r9 = r9 + (48);
    *(unsigned short *)(((char *)(r3) + (4))) = (unsigned short)(r10);
    if (((int)(r4) >= (int)(r10))) goto L_82DAC724;
    r3 = (unsigned int)((int)r31 >> 2);
    r4 = r10 - r4;
    r8 = 48;
    r7 = 16;
L_82DAC6D0:
    r5 = r11 + (32);
    r10 = r9 + r31;
    r6 = r10;
    v0 = *(const __vector4 *)(r5);
    *(__vector4 *)(r11) = v0;
    v13 = *(const __vector4 *)(((const char *)(r11) + (int)(r8)));
    *(__vector4 *)(((const char *)(r11) + (int)(r7))) = v13;
    if (((int)(r3) <= (int)(0))) goto L_82DAC70C;
    r11 = r9 - r10;
    ctr = r3;
L_82DAC6FC:
    r9 = (unsigned int)(*(const unsigned int *)((r6)));
    *(unsigned int *)(((const char *)(r11) + (int)(r6))) = (unsigned int)(r9);
    r6 = r6 + (4);
    if (--ctr != 0) goto L_82DAC6FC;
L_82DAC70C:
    r4 = r4 + (-1);
    r11 = r5;
    r9 = r10;
    r8 = 48;
    r7 = 16;
    if (((r4) != (0))) goto L_82DAC6D0;
L_82DAC724:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return;
}
