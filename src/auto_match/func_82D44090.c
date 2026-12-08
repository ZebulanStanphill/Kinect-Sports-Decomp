#include "xdk/vectorintrinsics.h"

void fn_82D44090(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r11 = -1;
    f0 = (double)(*(const float *)(((char *)(r6) + (4))));
    r10 = 0;
    *(float *)((stack + (112))) = (float)(f0);
    r9 = -1;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r10);
    r30 = r5;
    *(unsigned int *)((stack + (128))) = (unsigned int)(r9);
    r5 = r4;
    r8 = (unsigned int)(*(const unsigned int *)((r3)));
    r31 = r6;
    r4 = r3;
    r6 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (80);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (32))));
    ctr = r7;
    r3 = ((unsigned int (*)())ctr)();
    r6 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    if (((r6) == (0))) goto L_82D44154;
    r11 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r9 = 16;
    r8 = (unsigned int)(*(const unsigned int *)((r31)));
    r7 = 32;
    r6 = ((unsigned int)stack) + (96);
    r5 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r11);
    r4 = r30;
    v11 = __vspltw(v0, 0x0);
    v9 = *(const __vector4 *)(r10);
    v10 = __vspltw(v0, 0x1);
    v12 = *(const __vector4 *)(((const char *)(r10) + (16)));
    v0 = __vspltw(v0, 0x2);
    v13 = *(const __vector4 *)(((const char *)(r10) + (32)));
    r11 = (unsigned int)(*(const unsigned int *)((r8)));
    r3 = r31;
    v11 = __vmulfp(v9, v11);
    ctr = r11;
    v12 = __vmaddfp(v12, v10, v11);
    v0 = __vmaddfp(v13, v0, v12);
    *(__vector4 *)(r6) = v0;
    r3 = ((unsigned int (*)())ctr)();
L_82D44154:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
