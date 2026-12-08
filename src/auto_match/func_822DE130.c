#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_822CDE58(unsigned int, __vector4, double, unsigned int);
extern int fn_822CEE40();
extern int fn_822CEEC8();
extern int fn_822DF998();
extern float fn_822E0E38();
extern int fn_82365BD8();
extern int fn_82374520();
extern float fn_82539560();
extern float lbl_821917A8;
extern float ltcg_pool_0_0f;

__vector4 fn_822DE130(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v8, v9, v10, v12, v13, v127;

    *(double *)((stack + (-32))) = (double)(f31);
    r31 = r3;
    r3 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (unsigned int)fn_82374520(r3, r4);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r7) == (0))) goto L_822DE290;
    r11 = 32;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = ((unsigned int)stack) + (96);
    v127 = *(const __vector4 *)(((const char *)(r7) + (32)));
    *(__vector4 *)(r10) = v127;
    r3 = (unsigned int)fn_822CEEC8(r3);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)((stack + (104))));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r3) == (0))) goto L_822DE1A4;
    if (((f13) < (f0))) goto L_822DE1A8;
    goto L_822DE290;
L_822DE1A4:
    if (((f13) <= (f0))) goto L_822DE290;
L_822DE1A8:
    v0 = __vspltisw(0x1);
    r10 = 48;
    v12 = __vspltisw(0x0);
    r11 = (unsigned int)&lbl_821917A8;
    r9 = ((unsigned int)stack) + (96);
    r8 = (unsigned int)&lbl_821917A8;
    v10 = __vcfsx(v0, 0x1);
    v0 = *(const __vector4 *)(((const char *)(r7) + (48)));
    v8 = __vmsum3fp(v0, v0);
    f5 = (double)(*(const float *)(((char *)(r8) + (9544))));
    f4 = (double)(*(const float *)(((char *)(r8) + (3520))));
    f3 = (double)(*(const float *)(((char *)(r8) + (2860))));
    f2 = (double)(*(const float *)(((char *)(r8) + (3428))));
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r9) = v13;
    f1 = (double)(*(const float *)((stack + (96))));
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    f31 = f1;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (572))));
    r3 = (unsigned int)fn_822CEE40(r3, r4);
    if (((r3) == (0))) goto L_822DE22C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    if (((r11) != (0))) goto L_822DE23C;
L_822DE22C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (508))));
    if (((r11) <= (0))) goto L_822DE24C;
L_822DE23C:
    f0 = (double)(*(const float *)(((char *)(r8) + (8))));
    if (((f31) > (f0))) goto L_822DE24C;
    f31 = f0;
L_822DE24C:
    r4 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    f1 = fn_822E0E38(r3);
    v1 = v127;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    f1 = (double)(float)(f1 * f31);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    r3 = (unsigned int)fn_822CDE58(r3, v1, f1, r4);
    if (((r3) == (0))) goto L_822DE290;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    if (((int)(r11) >= (int)(24))) goto L_822DE290;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_822DF998(r3, r4, r5);
L_822DE290:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_822DE2A0;
    fn_822315A0(r3);
L_822DE2A0:
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
