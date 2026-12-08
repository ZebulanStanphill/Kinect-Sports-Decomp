#include "xdk/vectorintrinsics.h"

extern int fn_822B6A58();
extern unsigned int fn_822C1928();
extern int fn_822E5640();
extern void fn_822E5710();
extern void fn_822F1D80();
extern int fn_822F20C0();
extern int fn_82397F88();
extern void fn_823AFE00(unsigned int, __vector4);
extern int fn_824D7610();
extern float lbl_8218E8E8;
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

__vector4 fn_822F1290(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v12, v13;

    *(double *)((stack + (-56))) = (double)(f30);
    *(double *)((stack + (-48))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    f30 = f1;
    r28 = 0;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (484))));
    if (((r30) == (0))) goto L_822F139C;
    r3 = (unsigned int)fn_82397F88(r3);
    if (((r3) == (0))) goto L_822F12E4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_822E5640(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    fn_822E5710(r3);
L_822F12E4:
    if (((r29) == (0))) goto L_822F1364;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (628))));
    if (((r11) == (0))) goto L_822F1364;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (532))));
    r3 = ((unsigned int)stack) + (112);
    r5 = r11 + (12);
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (532))));
    r11 = r11 ^ 0x1u;
    r5 = r11 + (32);
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    r11 = ((unsigned int)stack) + (96);
    r10 = ((unsigned int)stack) + (112);
    r9 = (unsigned int)&lbl_8218E8E8;
    r3 = r29;
    r9 = (unsigned int)&lbl_8218E8E8;
    v13 = *(const __vector4 *)(r11);
    v0 = *(const __vector4 *)(r10);
    v13 = __vsubfp(v13, v0);
    v12 = __lvlx((const void *)(r9), (int)(0));
    v12 = __vspltw(v12, 0x0);
    v1 = __vmaddfp(v13, v12, v0);
    fn_823AFE00(r3, v1);
L_822F1364:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)((stack + (80))) = (float)(f0);
    if (((r10) == (0))) goto L_822F1538;
    r4 = ((unsigned int)stack) + (80);
    r3 = r30;
    r3 = (unsigned int)fn_824D7610(r3, r4);
    r28 = r3;
    if (((r28) == (0))) goto L_822F1538;
    f1 = (double)(*(const float *)((stack + (80))));
    r6 = 0;
    goto L_822F1528;
L_822F139C:
    r9 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)(((char *)(r31) + (36))));
    f0 = (double)(float)(f0 - f30);
    *(float *)(((char *)(r31) + (36))) = (float)(f0);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (676))));
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r8) == (0))) goto L_822F13F4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (680))));
    if (((r10) == (0))) goto L_822F13F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (276))));
    r4 = r30;
    r6 = 5;
    r5 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r3 = r11 + (4);
    r3 = (unsigned int)fn_822C1928(r3, r4, r5, r6);
    if (((r3) != (-1))) goto L_822F1410;
L_822F13F4:
    f0 = (double)(*(const float *)(((char *)(r31) + (36))));
    if (((f0) <= (f31))) goto L_822F1410;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_822E5640(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    fn_822E5710(r3);
L_822F1410:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    if (((r11) == (0))) goto L_822F1434;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    if (((r11) != (0))) goto L_822F143C;
    r3 = r31;
    fn_822F1D80(r3);
    goto L_822F143C;
L_822F1434:
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
L_822F143C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (676))));
    if (((r10) == (0))) goto L_822F147C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (680))));
    if (((r10) == (0))) goto L_822F147C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (276))));
    r4 = r30;
    r6 = 5;
    r5 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r3 = r11 + (4);
    r3 = (unsigned int)fn_822C1928(r3, r4, r5, r6);
    if (((r3) != (-1))) goto L_822F1488;
L_822F147C:
    f0 = (double)(*(const float *)(((char *)(r31) + (36))));
    if (((f0) > (f31))) goto L_822F1538;
L_822F1488:
    f0 = (double)(*(const float *)(((char *)(r31) + (40))));
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(float)(f0 - f30);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = r11 + (40);
    f13 = (-f0);
    r9 = ((((r10 << 27) | (r10 >> 5))) & 0x00000004u);
    r10 = ((((r10 << 30) | (r10 >> 2))) & 0x00000004u);
    r10 = (r9 | r10);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f13 >= 0.0) ? f31 : f0;
    *(float *)(((char *)(r31) + (40))) = (float)(f0);
    if (((f0) > (f31))) goto L_822F1538;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (276))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (192))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (148))));
    if (((r10) != (0))) goto L_822F1538;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (200))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (148))));
    if (((r10) != (0))) goto L_822F1538;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (208))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (148))));
    if (((r11) != (0))) goto L_822F1538;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (376))));
    if (((r10) != (2))) goto L_822F1520;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (736))));
    f0 = (double)(*(const float *)(((char *)(r11) + (140))));
    if (((f0) <= (f31))) goto L_822F1538;
L_822F1520:
    r6 = 1;
    f1 = f31;
L_822F1528:
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_822F20C0(r3, r4, r5);
    r28 = r3;
L_822F1538:
    r3 = r28;
    f30 = (double)(*(const double *)((stack + (-56))));
    f31 = (double)(*(const double *)((stack + (-48))));
    return v1;
}
