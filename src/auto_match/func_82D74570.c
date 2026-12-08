#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82132790[];

void fn_82D74570(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v11, v12, v13;
    unsigned int ctr = 0;

    r11 = 16;
    v12 = *(const __vector4 *)(r4);
    r10 = (unsigned int)&lbl_82132790;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (32))));
    r7 = ((unsigned int)stack) + (96);
    r6 = (unsigned int)&lbl_82132790;
    r5 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(((const char *)(r4) + (16)));
    r31 = r3;
    v11 = __vspltw(v0, 0x3);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r8);
    r4 = ((unsigned int)stack) + (80);
    v13 = *(const __vector4 *)(r6);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    v13 = __vxor(v0, v13);
    v0 = __vmaddfp(v0, v11, v12);
    *(__vector4 *)(r7) = v13;
    *(__vector4 *)(r5) = v0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    *(float *)(((char *)(r31) + (4))) = (float)(f0);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
