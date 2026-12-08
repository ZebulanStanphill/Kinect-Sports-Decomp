#include "xdk/vectorintrinsics.h"

extern void fn_824B2210();
extern int fn_82F4EBC0();
extern double fn_82F4ED08();

double fn_824B1D10(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0;
    __vector4 v0, v13;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r31 = r3;
    r30 = r4;
    r3 = r4;
    r5 = ((unsigned int)stack) + (84);
    r4 = ((unsigned int)stack) + (88);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r5 = ((unsigned int)stack) + (80);
    r3 = r30;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r7 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = 336;
    r10 = 592;
    r9 = ((unsigned int)stack) + (96);
    r8 = ((unsigned int)stack) + (112);
    r3 = 0;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (64))));
    v0 = *(const __vector4 *)(((const char *)(r7) + (336)));
    v13 = *(const __vector4 *)(((const char *)(r7) + (592)));
    *(__vector4 *)(r9) = v0;
    *(__vector4 *)(r8) = v13;
    r3 = (unsigned int)fn_82F4EBC0(r3, r4, r5);
    f1 = fn_82F4ED08(r3);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    *(float *)((stack + (128))) = (float)(f1);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (20))));
    *(unsigned int *)((stack + (132))) = (unsigned int)(r6);
    if (((r11) == (0))) goto L_824B1DFC;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    r8 = 48;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    r11 = r11 + (-1);
    r5 = r10 - r7;
    r5 = (unsigned int)((int)r5 / (int)r8);
    if (((int)(r11) < (int)(r5))) goto L_824B1DE8;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r10 = r10 - r5;
    r10 = (unsigned int)((int)r10 / (int)r8);
    r11 = r11 - r10;
L_824B1DE8:
    r11 = (unsigned int)((int)r11 * (48));
    r11 = r11 + r7;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r11) == (r6))) goto L_824B1E08;
L_824B1DFC:
    r3 = r9 + (4);
    r4 = ((unsigned int)stack) + (96);
    fn_824B2210(r3, r4);
L_824B1E08:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
