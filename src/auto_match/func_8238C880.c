#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern unsigned int fn_822ABA88();
extern int fn_82374520();
extern float ltcg_pool_0_0f;

void fn_8238C880(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-32))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r31 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (112))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f1) <= (f31))) goto L_8238C95C;
    r3 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = (unsigned int)fn_82374520(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = r10 + (-1);
    if (((r11) == (0))) goto L_8238C8E8;
    r3 = r11;
    fn_822315A0(r3);
L_8238C8E8:
    r11 = (r30 & 0xFFu);
    if (((r11) == (0))) goto L_8238C8F8;
L_8238C8F0:
    r3 = 0;
    goto L_8238C970;
L_8238C8F8:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r4 = 0;
    if (((r8) == (0))) goto L_8238C948;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
L_8238C928:
    r3 = r7;
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (768))));
    if (((r11) != (0))) goto L_8238C8F0;
    r4 = r4 + (1);
    if (((r4) < (r8))) goto L_8238C928;
L_8238C948:
    f0 = (double)(*(const float *)(((char *)(r31) + (24))));
    r3 = 1;
    if (((f0) <= (f31))) goto L_8238C970;
    goto L_8238C8F0;
L_8238C95C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = -1;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
L_8238C970:
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
