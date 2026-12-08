#include "xdk/vectorintrinsics.h"

extern void fn_8265C9E0();
extern unsigned int lbl_821A8D8C[];
extern unsigned int lbl_821B9BC8[];
extern float ltcg_pool_0_0f;

void fn_82454A88(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v77;

    r31 = r3;
    r3 = 64;
    r30 = r5;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_82454B10;
    r11 = (unsigned int)&lbl_821A8D8C;
    r10 = 1;
    r9 = (unsigned int)&lbl_821A8D8C;
    r11 = r3 + (16);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r10);
    *(unsigned int *)((r3)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_82454B14;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r30);
    r8 = (unsigned int)&lbl_821B9BC8;
    r7 = 16;
    r10 = 0;
    r8 = (unsigned int)&lbl_821B9BC8;
    r6 = 3;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)(((char *)(r11) + (32))) = (float)(f0);
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    *(__vector4 *)(((const char *)(r11) + (16))) = v77;
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r10);
    *(unsigned char *)(((char *)(r11) + (36))) = (unsigned char)(r10);
    goto L_82454B14;
L_82454B10:
    r3 = 0;
L_82454B14:
    r11 = r3 + (16);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r3);
    r3 = r31;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
