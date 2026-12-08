#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_823730C0();
extern float fn_82379A60();
extern void fn_8237AFE8(unsigned int, __vector4);
extern void fn_82F63108();
extern float ltcg_pool_0_0f;

void fn_82377B20(unsigned int r3, double f1, __vector4 v1, __vector4 v2, __vector4 v3)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v125, v126, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-24))) = (double)(f31);
    r4 = r3;
    v127 = v1;
    r3 = ((unsigned int)stack) + (80);
    v126 = v2;
    v125 = v3;
    f31 = f1;
    r3 = (unsigned int)fn_823730C0(r3, r4);
    v1 = v127;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = r31;
    fn_8237AFE8(r3, v1);
    r11 = r31 + (48);
    r9 = 400;
    r10 = 0;
    r8 = 24;
    r7 = ((unsigned int)stack) + (96);
    *(__vector4 *)(r11) = v126;
    r3 = r31;
    *(float *)(((char *)(r31) + (280))) = (float)(f31);
    *(float *)(((char *)(r31) + (284))) = (float)(f31);
    *(__vector4 *)(((const char *)(r31) + (400))) = v125;
    *(unsigned int *)(((char *)(r31) + (8496))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (8500))) = (unsigned int)(r10);
    v0 = *(const __vector4 *)(r11);
    *(unsigned int *)(((char *)(r31) + (8504))) = (unsigned int)(r10);
    *(__vector4 *)(r7) = v0;
    *(unsigned int *)(((char *)(r31) + (8520))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r31) + (220))) = (unsigned int)(r10);
    f1 = fn_82379A60(r3);
    f0 = (double)(*(const float *)((stack + (100))));
    f13 = (-f0);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f13 = (double)(float)(f13 / f1);
    *(float *)(((char *)(r31) + (288))) = (float)(f13);
    f13 = (double)(*(const float *)(((char *)(r31) + (56))));
    if (((f13) < (f0))) goto L_82377BE8;
    r10 = 1;
L_82377BE8:
    r9 = 32;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8544))));
    r11 = r31 + (8528);
    v1 = *(const __vector4 *)(((const char *)(r31) + (32)));
    if (((r8) != (0))) goto L_82377C04;
    fn_82F63108();
L_82377C04:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r5 = 0;
    r4 = r10;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (204))) = (unsigned int)(r11);
    if (((r3) == (0))) goto L_82377C38;
    fn_822315A0(r3);
L_82377C38:
    f31 = (double)(*(const double *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
