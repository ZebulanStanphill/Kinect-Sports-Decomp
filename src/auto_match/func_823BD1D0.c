#include "xdk/vectorintrinsics.h"

extern void fn_8265C9E0();
extern unsigned int lbl_821B5EBC[];
extern unsigned int lbl_821B5EF4[];
extern unsigned int lbl_821C7FB8[];

void fn_823BD1D0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    __vector4 v0;
    unsigned int ctr = 0;

    r30 = r3;
    r3 = 64;
    r31 = r4;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_823BD248;
    r11 = (unsigned int)&lbl_821B5EF4;
    r10 = (unsigned int)&lbl_821C7FB8;
    r11 = (unsigned int)&lbl_821B5EF4;
    r8 = (unsigned int)&lbl_821B5EBC;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    r7 = (unsigned int)&lbl_821C7FB8;
    r9 = 16;
    r11 = r3 + (16);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r7);
    r10 = 32;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r8 = (unsigned int)&lbl_821B5EBC;
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r8);
    v0 = *(const __vector4 *)(((const char *)(r31) + (16)));
    *(__vector4 *)(((const char *)(r11) + (16))) = v0;
    v0 = *(const __vector4 *)(((const char *)(r31) + (32)));
    *(__vector4 *)(((const char *)(r11) + (32))) = v0;
    goto L_823BD24C;
L_823BD248:
    r3 = 0;
L_823BD24C:
    r11 = r3;
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    if (((r3) == (0))) goto L_823BD274;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_823BD274:
    r3 = r30;
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
