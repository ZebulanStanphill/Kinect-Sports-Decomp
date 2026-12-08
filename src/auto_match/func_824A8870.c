#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_824A8870(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v77, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-56))) = (double)(f30);
    *(double *)((stack + (-48))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((r5)));
    r30 = r5;
    r28 = r3;
    r31 = r4;
    r5 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (84);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = r30;
    r29 = r6;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    v127 = v77;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r31 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = r10 - r31;
    if (((int)(r9) < (int)(r11))) goto L_824A88E0;
    r31 = r10 - r11;
L_824A88E0:
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = r10 + (1);
    r11 = (unsigned int)&lbl_821CA45C;
    f30 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((r31) >= (r10))) goto L_824A8948;
    r29 = (r29 << 6);
L_824A88FC:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r5 = ((unsigned int)stack) + (88);
    r4 = r31;
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = 16;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r31 = r31 + (1);
    f31 = (double)(float)(f31 + f30);
    r9 = r9 + (1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r11 = r11 + r29;
    v0 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v127 = __vaddfp(v127, v0);
    if (((r31) < (r9))) goto L_824A88FC;
L_824A8948:
    r11 = ((unsigned int)stack) + (88);
    f0 = (double)(float)(f30 / f31);
    *(float *)((stack + (88))) = (float)(f0);
    r3 = r28;
    v0 = __lvlx((const void *)(r11), (int)(0));
    v0 = __vspltw(v0, 0x0);
    v0 = __vmulfp(v127, v0);
    *(__vector4 *)(r28) = v0;
    f30 = (double)(*(const double *)((stack + (-56))));
    f31 = (double)(*(const double *)((stack + (-48))));
    return;
}
