#include "xdk/vectorintrinsics.h"

extern void fn_8254F298();

void fn_8254F208(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v77;
    unsigned int ctr = 0;

    r9 = 32;
    r4 = (unsigned int)(*(const unsigned int *)((r4)));
    r10 = 48;
    r11 = 768;
    ctr = r9;
L_8254F228:
    r8 = ((unsigned int)stack) + (80);
    r7 = 1;
    r9 = r11 + r4;
    r6 = r11 + r4;
    r5 = (r10 >> 2);
    *(__vector4 *)(r8) = v77;
    r10 = r10 + (1);
    r11 = r11 + (16);
    f0 = (double)(*(const float *)((stack + (80))));
    f13 = (double)(*(const float *)((stack + (84))));
    f12 = (double)(*(const float *)((stack + (88))));
    f11 = (double)(*(const float *)((stack + (92))));
    *(float *)(((char *)(r9) + (1924))) = (float)(f13);
    *(float *)(((char *)(r9) + (1928))) = (float)(f12);
    *(float *)(((char *)(r9) + (1932))) = (float)(f11);
    *(float *)(((char *)(r6) + (1920))) = (float)(f0);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r4)));
    r9 = (r8 | r9);
    *(unsigned __int64 *)((r4)) = (unsigned __int64)(r9);
    if (--ctr != 0) goto L_8254F228;
    r5 = 1;
    fn_8254F298(r3, r4, r5);
    return;
}
