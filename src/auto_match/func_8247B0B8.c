#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_8247B210();
extern float ltcg_pool_0_0f;

void fn_8247B0B8(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-32))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (60))));
    r31 = r3;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    f31 = f1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r3) == (0))) goto L_8247B104;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
    goto L_8247B108;
L_8247B104:
    r30 = r4;
L_8247B108:
    f0 = (double)(*(const float *)(((char *)(r31) + (56))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    f0 = (double)(float)(f0 + f31);
    *(float *)(((char *)(r31) + (56))) = (float)(f0);
    if (((r30) == (r11))) goto L_8247B150;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = r30;
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)&ltcg_pool_0_0f;
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r30);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)(((char *)(r31) + (56))) = (float)(f0);
L_8247B150:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r11) == (0))) goto L_8247B1D8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    if (((r10) == (r11))) goto L_8247B170;
    if (((r10) != (0))) goto L_8247B1A0;
L_8247B170:
    r4 = r31;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8247B210(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r5 = 1;
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_8247B1C8;
L_8247B1A0:
    r4 = r31;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8247B210(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_8247B1C8:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_8247B1D8;
    fn_822315A0(r3);
L_8247B1D8:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
