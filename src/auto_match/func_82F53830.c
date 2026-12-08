#include "xdk/vectorintrinsics.h"

extern int memset();
extern unsigned int lbl_832625F0[];

void fn_82F53830(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[352];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r10 = 0, r11 = 0, r31 = 0;
    __vector4 v0;
    unsigned int ctr = 0;

    r11 = 0;
    r5 = 2000;
    r4 = 0;
    *(unsigned __int64 *)(((char *)(r3) + (2000))) = (unsigned __int64)(r11);
    r31 = r3;
    *(unsigned char *)(((char *)(r3) + (2024))) = (unsigned char)(r11);
    r3 = (unsigned int)memset(r4, r5);
    r11 = 25;
    r10 = r31 + (32);
    ctr = r11;
    r11 = (unsigned int)&lbl_832625F0;
    r11 = (unsigned int)&lbl_832625F0;
    v0 = *(const __vector4 *)(r11);
L_82F53874:
    *(__vector4 *)(r10) = v0;
    r10 = r10 + (80);
    if (--ctr != 0) goto L_82F53874;
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
