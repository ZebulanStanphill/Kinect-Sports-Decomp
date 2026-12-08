#include "xdk/vectorintrinsics.h"

extern void fn_82CE5410();
extern int fn_82DCB000();

void fn_82D4C088(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[544];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    f13 = (double)(*(const float *)(((char *)(r3) + (44))));
    r8 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r4);
    r11 = r3 + (32);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r10 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r31 = ((unsigned int)stack) + (207);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r5);
    r9 = ((unsigned int)stack) + (96);
    f12 = (double)(float)(f0 / f13);
    *(float *)((stack + (96))) = (float)(f12);
    v13 = *(const __vector4 *)(r8);
    v12 = __vspltw(v13, 0x0);
    v11 = *(const __vector4 *)(r11);
    r8 = (r31 & 0xFFFFFFF0u);
    v10 = __vaddfp(v11, v12);
    v9 = *(const __vector4 *)(((const char *)(r4) + (16)));
    v8 = __vmaxfp(v11, v0);
    r11 = ((unsigned int)stack) + (112);
    r30 = r6 | 0x80000000u;
    r31 = 0;
    *(__vector4 *)(((const char *)(r8) + (16))) = v11;
    *(unsigned int *)(((char *)(r8) + (32))) = (unsigned int)(r3);
    *(unsigned int *)(((char *)(r8) + (36))) = (unsigned int)(r7);
    r6 = ((unsigned int)stack) + (80);
    *(unsigned int *)(((char *)(r8) + (40))) = (unsigned int)(r7);
    r5 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
    r4 = r8;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r30);
    r3 = ((unsigned int)stack) + (128);
    v7 = __vminfp(v10, v9);
    *(__vector4 *)(r9) = v8;
    *(__vector4 *)(r11) = v7;
    r3 = (unsigned int)fn_82DCB000(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r9 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
    if (((r9) != (0))) goto L_82D4C174;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 4;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D4C174:
    r3 = r30;
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
