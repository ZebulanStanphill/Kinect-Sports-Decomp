#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern unsigned int fn_822ABA88();
extern int fn_823730C0();
extern float fn_82379A60();
extern void fn_8237AFE8(unsigned int, __vector4);
extern void fn_82F63108();
extern float lbl_8218E8E8;
extern float ltcg_pool_0_0f;

void fn_82377D58(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, double f2, __vector4 v1, __vector4 v2, __vector4 v3)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v125, v126, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-56))) = (double)(f30);
    *(double *)((stack + (-48))) = (double)(f31);
    r30 = r3;
    v127 = v1;
    r4 = r3;
    v126 = v2;
    r3 = ((unsigned int)stack) + (80);
    v125 = v3;
    f31 = f1;
    r29 = r6;
    r28 = r7;
    f30 = f2;
    r3 = (unsigned int)fn_823730C0(r3, r4);
    r11 = (unsigned int)&lbl_8218E8E8;
    f0 = (double)(*(const float *)((&lbl_8218E8E8)));
    r31 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = r31 + (6052);
    if (((f30) < (f0))) goto L_82377DCC;
    r11 = r11 + (164);
L_82377DCC:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    v1 = v127;
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (292))) = (unsigned int)(r11);
    fn_8237AFE8(r3, v1);
    r8 = r31 + (48);
    r11 = 400;
    r10 = (r29 << 2);
    r4 = r28;
    *(__vector4 *)(r8) = v126;
    *(__vector4 *)(((const char *)(r31) + (400))) = v125;
    *(float *)(((char *)(r31) + (280))) = (float)(f31);
    *(float *)(((char *)(r31) + (284))) = (float)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r30 = 0;
    *(unsigned int *)(((char *)(r31) + (8496))) = (unsigned int)(r3);
    r11 = 17;
    v0 = *(const __vector4 *)(r8);
    *(unsigned int *)(((char *)(r31) + (8500))) = (unsigned int)(r30);
    r10 = ((unsigned int)stack) + (96);
    *(unsigned int *)(((char *)(r31) + (8504))) = (unsigned int)(r30);
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (8520))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (220))) = (unsigned int)(r30);
    *(__vector4 *)(r10) = v0;
    f1 = fn_82379A60(r3);
    f0 = (double)(*(const float *)((stack + (100))));
    f13 = (-f0);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r4 = 1;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f13 = (double)(float)(f13 / f1);
    *(float *)(((char *)(r31) + (288))) = (float)(f13);
    f13 = (double)(*(const float *)(((char *)(r31) + (56))));
    if (((f13) < (f0))) goto L_82377E7C;
    r4 = r30;
L_82377E7C:
    r10 = 32;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8544))));
    r11 = r31 + (8528);
    v1 = *(const __vector4 *)(((const char *)(r31) + (32)));
    if (((r9) != (0))) goto L_82377E98;
    fn_82F63108();
L_82377E98:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r5 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (180))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (208))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (184))) = (unsigned int)(r30);
    if (((r3) == (0))) goto L_82377ED0;
    fn_822315A0(r3);
L_82377ED0:
    f30 = (double)(*(const double *)((stack + (-56))));
    f31 = (double)(*(const double *)((stack + (-48))));
    return;
}
