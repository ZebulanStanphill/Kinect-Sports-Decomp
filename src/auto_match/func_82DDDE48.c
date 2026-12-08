#include "xdk/vectorintrinsics.h"

extern int fn_82DE2FC0();

void fn_82DDDE48(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v12, v13;
    unsigned int ctr = 0;

    r8 = 4;
    r31 = r3;
    r11 = r3 + (32);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r8);
    r10 = 16;
    r9 = 32;
    ctr = r8;
    r30 = 0;
L_82DDDE7C:
    v0 = *(const __vector4 *)(r4);
    r4 = r4 + (16);
    *(__vector4 *)(((const char *)(r11) + (int)(r10))) = v0;
    v13 = *(const __vector4 *)(r5);
    r5 = r5 + (16);
    *(__vector4 *)(((const char *)(r11) + (int)(r9))) = v13;
    v12 = *(const __vector4 *)(r6);
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r30);
    *(__vector4 *)(r11) = v12;
    r6 = r6 + (16);
    r11 = r11 + (64);
    if (--ctr != 0) goto L_82DDDE7C;
    r3 = r31;
    r3 = (unsigned int)fn_82DE2FC0(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r30);
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
