#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_822B83D0();
extern void fn_822C6880(unsigned int, __vector4);
extern int fn_82365BD8();
extern int fn_8255FD70();
extern __vector4 fn_825613E0(__vector4, double, double);
extern void fn_8265CA20();

__vector4 fn_822D80E0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0;
    __vector4 v1, v77;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (84))));
    r31 = r3;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (112))));
    r11 = r3 + (92);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (280))));
    if (((r9) < (16))) goto L_822D810C;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_822D810C:
    r5 = r11;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (36))));
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8255FD70(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (280))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)fn_822B83D0(r3, r4, r5);
    r4 = r31 + (120);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r29 = r3;
    r3 = r31 + (48);
    r4 = r29;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((r3) == (0))) goto L_822D815C;
    fn_822315A0(r3);
L_822D815C:
    v1 = v77;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    fn_822C6880(r3, v1);
    v1 = v77;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    f0 = (double)(*(const float *)(((char *)(r31) + (64))));
    f2 = f0;
    f1 = (-f0);
    v1 = fn_825613E0(v1, f1, f2);
    *(__vector4 *)(r31) = v1;
    r3 = r30;
    fn_8265CA20(r3);
    return v1;
}
