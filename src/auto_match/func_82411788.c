#include "xdk/vectorintrinsics.h"

extern int fn_8240E9B8();
extern int fn_82416D20();
extern void fn_8252AF80();
extern void fn_82573988();
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_82411788(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[352];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;

    f0 = (double)(*(const float *)(((char *)(r3) + (148))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(float)(f0 - f1);
    *(float *)(((char *)(r3) + (148))) = (float)(f0);
    r31 = r3;
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f0) >= (f13))) goto L_82411810;
    r11 = (unsigned int)&lbl_821CA45C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r4 = 0;
    r11 = (unsigned int)&lbl_821CA45C;
    f1 = (double)(*(const float *)(((char *)(r11) + (4))));
    fn_8252AF80(r3, r4, f1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r3 = r31;
    r11 = r11 + (464);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r10 = (r10 & 0xFFFFFFDFu);
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r10);
    r3 = (unsigned int)fn_8240E9B8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r3 = r11 + (160);
    if (((r10) == (0))) goto L_82411804;
    r3 = r11 + (272);
L_82411804:
    r4 = r31;
    r3 = (unsigned int)fn_82416D20(r3, r4);
    goto L_8241189C;
L_82411810:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3256))));
    if (((r10) == (0))) goto L_8241182C;
    f13 = (double)(*(const float *)(((char *)(r11) + (692))));
    goto L_82411830;
L_8241182C:
    f13 = (double)(*(const float *)(((char *)(r11) + (696))));
L_82411830:
    f13 = (double)(float)(f0 / f13);
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    f1 = f13;
    fn_8252AF80(r3, r4, f1);
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = 1;
    r11 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((f13) < (f0))) goto L_82411860;
    r10 = 0;
L_82411860:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r10 = (r10 & 0xFFu);
    r11 = r11 + (464);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_8241187C;
    r10 = r10 | 0x20u;
    goto L_82411880;
L_8241187C:
    r10 = (r10 & 0xFFFFFFDFu);
L_82411880:
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (600))));
    if (((r11) == (0))) goto L_8241189C;
    r4 = r31 + (496);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    fn_82573988(r3, r4);
L_8241189C:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
