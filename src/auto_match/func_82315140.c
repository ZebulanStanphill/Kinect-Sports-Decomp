#include "xdk/vectorintrinsics.h"

extern int fn_82368CD8(unsigned int, __vector4, __vector4, unsigned int, unsigned int);
extern unsigned int lbl_821CA45C[];

void fn_82315140(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v1, v2, v77;

    r11 = (unsigned int)&lbl_821CA45C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = ((unsigned int)stack) + (128);
    r11 = (unsigned int)&lbl_821CA45C;
    r9 = 3;
    r8 = 6;
    r31 = 131;
    r7 = ((unsigned int)stack) + (88);
    *(__vector4 *)(r10) = v77;
    r6 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    r5 = ((unsigned int)stack) + (128);
    *(float *)((stack + (152))) = (float)(f0);
    r4 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (156))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r8);
    *(unsigned char *)((stack + (148))) = (unsigned char)(r31);
    r3 = (unsigned int)fn_82368CD8(r3, v1, v2, r4, r5);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
