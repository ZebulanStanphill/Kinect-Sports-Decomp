#include "xdk/vectorintrinsics.h"

void fn_82A965C8(unsigned int r3, unsigned int r4, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    unsigned int ctr = 0;

    r8 = ((unsigned int)stack) + (-16);
    r9 = 4;
    r10 = ((unsigned int)stack) + (-20);
    r11 = r4 + (12);
    *(__vector4 *)(r8) = v1;
    ctr = r9;
L_82A965E0:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(((char *)(r10) + (4)));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = r11 + (4);
    r8 = (r8 << (r7 & 31));
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r3))));
    r8 = (r8 & r6);
    r8 = (r8 | r7);
    *(unsigned char *)(((const char *)(r9) + (int)(r3))) = (unsigned char)(r8);
    if (--ctr != 0) goto L_82A965E0;
    return;
}
