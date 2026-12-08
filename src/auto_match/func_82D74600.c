#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82132790[];

void fn_82D74600(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r11 = 16;
    v12 = *(const __vector4 *)(r4);
    r31 = r3;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    r10 = (unsigned int)&lbl_82132790;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (32))));
    r7 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r6 = (unsigned int)&lbl_82132790;
    v10 = *(const __vector4 *)(((const char *)(r4) + (16)));
    r5 = ((unsigned int)stack) + (80);
    v11 = __vspltw(v10, 0x3);
    v13 = *(const __vector4 *)(((const char *)(r31) + (16)));
    *(unsigned int *)((stack + (112))) = (unsigned int)(r9);
    r4 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r8);
    v0 = *(const __vector4 *)(r6);
    v13 = __vmaddfp(v13, v11, v12);
    v9 = __vxor(v10, v0);
    *(__vector4 *)(r7) = v9;
    *(__vector4 *)(r5) = v13;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    *(float *)(((char *)(r31) + (4))) = (float)(f0);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
