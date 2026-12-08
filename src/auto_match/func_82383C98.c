#include "xdk/vectorintrinsics.h"

extern void fn_8227D9B0();
extern void fn_8227DA30();
extern float fn_82539560();
extern int fn_82672C20();
extern int memcpy();
extern float lbl_821917A8;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_82383C98(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13;

    *(double *)((stack + (-56))) = (double)(f30);
    *(double *)((stack + (-48))) = (double)(f31);
    r11 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r3) + (24))));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (224))));
    r11 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(float)(f1 + f0);
    *(float *)(((char *)(r3) + (24))) = (float)(f0);
    r31 = r3;
    r28 = 208;
    r29 = 1;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f30 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((r9) == (0))) goto L_82383E5C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (96))));
    if (((r11) != (0))) goto L_82383D20;
    f13 = (double)(*(const float *)(((char *)(r3) + (16))));
    if (((f0) >= (f13))) goto L_82383D08;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (228))));
    if (((r10) == (0))) goto L_82383D18;
L_82383D08:
    r3 = r31 + (112);
    fn_8227D9B0(r3);
    *(unsigned int *)(((char *)(r31) + (96))) = (unsigned int)(r29);
    goto L_82383D88;
L_82383D18:
    if (((r11) == (0))) goto L_82383D88;
L_82383D20:
    f13 = (double)(*(const float *)(((char *)(r31) + (16))));
    f0 = (double)(*(const float *)(((char *)(r31) + (20))));
    f0 = (double)(float)(f0 + f13);
    f13 = (double)(*(const float *)(((char *)(r31) + (24))));
    if (((f13) >= (f0))) goto L_82383D44;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (232))));
    if (((r11) == (0))) goto L_82383D88;
L_82383D44:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    r11 = r31 + (112);
    if (((r10) == (0))) goto L_82383D7C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    if (((r10) != (0))) goto L_82383D7C;
    *(unsigned int *)(((char *)(r11) + (56))) = (unsigned int)(r29);
    r6 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    r5 = 0;
    r3 = (unsigned int)fn_82672C20(r3, r5);
L_82383D7C:
    r11 = 0;
    *(unsigned int *)(((char *)(r31) + (224))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (96))) = (unsigned int)(r11);
L_82383D88:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    if (((r11) == (0))) goto L_82383E5C;
    f0 = (double)(*(const float *)(((char *)(r31) + (24))));
    f2 = f31;
    f13 = (double)(*(const float *)(((char *)(r31) + (16))));
    f11 = (double)(float)(f0 - f13);
    f3 = (double)(*(const float *)(((char *)(r31) + (20))));
    f5 = (double)(*(const float *)(((char *)(r31) + (68))));
    f4 = (double)(*(const float *)(((char *)(r31) + (64))));
    f1 = f11;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (228))));
    *(float *)(((char *)(r31) + (192))) = (float)(f1);
    if (((r10) == (0))) goto L_82383DE4;
    if (((f11) >= (f31))) goto L_82383DE4;
    r11 = (unsigned int)&lbl_821917A8;
    r11 = (unsigned int)&lbl_821917A8;
    f0 = (double)(*(const float *)(((char *)(r11) + (24))));
    *(float *)(((char *)(r31) + (192))) = (float)(f0);
    goto L_82383DE8;
L_82383DE4:
    *(float *)(((char *)(r31) + (192))) = (float)(f1);
L_82383DE8:
    f5 = (double)(*(const float *)(((char *)(r31) + (76))));
    f2 = f31;
    f4 = (double)(*(const float *)(((char *)(r31) + (72))));
    f1 = f11;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    r11 = 32;
    r9 = 48;
    f0 = (double)(float)(f11 / f3);
    r8 = ((unsigned int)stack) + (80);
    *(float *)((stack + (80))) = (float)(f0);
    *(float *)(((char *)(r31) + (196))) = (float)(f1);
    v0 = *(const __vector4 *)(((const char *)(r31) + (32)));
    v13 = *(const __vector4 *)(((const char *)(r31) + (48)));
    v13 = __vsubfp(v13, v0);
    v12 = __lvlx((const void *)(r8), (int)(0));
    v12 = __vspltw(v12, 0x0);
    v0 = __vmaddfp(v13, v12, v0);
    *(__vector4 *)(((const char *)(r31) + (int)(r28))) = v0;
    if (((f1) < (f30))) goto L_82383E44;
    if (((r10) == (0))) goto L_82383E44;
    *(unsigned int *)(((char *)(r31) + (232))) = (unsigned int)(r29);
L_82383E44:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    f0 = (double)(*(const float *)(((char *)(r31) + (80))));
    if (((r11) == (0))) goto L_82383E58;
    f0 = (-f0);
L_82383E58:
    *(float *)(((char *)(r31) + (84))) = (float)(f0);
L_82383E5C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    if (((r11) == (0))) goto L_82383F0C;
    f0 = (double)(*(const float *)(((char *)(r31) + (196))));
    r11 = (unsigned int)&lbl_821954B0;
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (r9 | r10);
    r8 = r11 + (40);
    r11 = r11 + (40);
    r30 = r31 + (112);
    r3 = r30;
    f13 = (double)(*(const float *)(((const char *)(r8) + (int)(r10))));
    f0 = (f13 >= 0.0) ? f0 : f31;
    f13 = (double)(float)(f0 - f30);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f1 = (f13 >= 0.0) ? f30 : f0;
    fn_8227DA30(r3, f1);
    r10 = 4;
    v0 = *(const __vector4 *)(((const char *)(r31) + (int)(r28)));
    r11 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r10);
    f0 = (double)(*(const float *)(((char *)(r31) + (84))));
    f13 = (double)(*(const float *)(((char *)(r31) + (88))));
    r4 = ((unsigned int)stack) + (96);
    f12 = (double)(*(const float *)(((char *)(r31) + (192))));
    r5 = 48;
    r3 = r30;
    *(__vector4 *)(r11) = v0;
    *(float *)((stack + (112))) = (float)(f0);
    *(float *)((stack + (116))) = (float)(f13);
    *(float *)((stack + (120))) = (float)(f12);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (100))));
    *(unsigned int *)((stack + (124))) = (unsigned int)(r10);
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_82383F0C:
    f30 = (double)(*(const double *)((stack + (-56))));
    f31 = (double)(*(const double *)((stack + (-48))));
    return;
}
