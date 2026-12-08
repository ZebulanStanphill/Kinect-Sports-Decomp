#include "xdk/vectorintrinsics.h"

extern int fn_822B6A58();
extern int fn_822CEEC8();
extern unsigned int lbl_82191EA0[];
extern unsigned int lbl_821CA45C[];
extern float lbl_831CD458;
extern float ltcg_pool_0_0f;

void fn_822E1DF8(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r7 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13;

    *(double *)((stack + (-56))) = (double)(f30);
    *(double *)((stack + (-48))) = (double)(f31);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    r31 = r3;
    f30 = f1;
    r28 = 1;
    r29 = 0;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r10) != (2))) goto L_822E1FCC;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    if (((r11) == (0))) goto L_822E1FCC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (240))));
    if (((r11) == (0))) goto L_822E1E54;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    goto L_822E1E58;
L_822E1E54:
    r30 = r28;
L_822E1E58:
    r5 = 13;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    r5 = 11;
    r3 = ((unsigned int)stack) + (112);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    r11 = ((unsigned int)stack) + (128);
    r10 = ((unsigned int)stack) + (112);
    v0 = __vspltisw(0x1);
    v12 = __vspltisw(0x0);
    r9 = ((unsigned int)stack) + (128);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    v10 = __vcfsx(v0, 0x1);
    v13 = *(const __vector4 *)(r11);
    r3 = r7;
    v0 = *(const __vector4 *)(r10);
    v8 = __vsubfp(v0, v13);
    v9 = __vmsum3fp(v8, v8);
    v0 = __vrsqrtefp(v9);
    v11 = v9;
    v13 = __vmulfp(v9, v10);
    v9 = __vcmpeqfp(v9, v12);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v11, v9);
    *(__vector4 *)(r9) = v13;
    f8 = (double)(*(const float *)((stack + (132))));
    f0 = (f8 < 0.0 ? -f8 : f8);
    *(float *)((stack + (80))) = (float)(f0);
    r3 = (unsigned int)fn_822CEEC8(r3);
    r10 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_82191EA0;
    r10 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_82191EA0;
    f10 = (double)(*(const float *)(((char *)(r10) + (4))));
    f9 = (double)(*(const float *)(((char *)(r11) + (2196))));
    if (((r3) == (0))) goto L_822E1F04;
    f11 = f10;
    goto L_822E1F08;
L_822E1F04:
    f11 = f9;
L_822E1F08:
    if (((r30) == (0))) goto L_822E1F18;
    f0 = f11;
    goto L_822E1F1C;
L_822E1F18:
    f0 = (-f11);
L_822E1F1C:
    f13 = (double)(*(const float *)(((char *)(r11) + (296))));
    r10 = ((unsigned int)stack) + (108);
    f12 = (double)(*(const float *)(((char *)(r11) + (304))));
    r11 = ((unsigned int)stack) + (140);
    r9 = ((unsigned int)stack) + (124);
    f9 = (double)(float)(f0 * f9);
    f13 = (double)(float)(f11 * f13);
    *(float *)((stack + (96))) = (float)(f9);
    f0 = (double)(float)(f0 * f12);
    *(float *)((stack + (100))) = (float)(f31);
    *(float *)((stack + (104))) = (float)(f13);
    *(unsigned int *)((r10)) = (unsigned int)(r29);
    *(float *)((stack + (112))) = (float)(f0);
    *(float *)((stack + (116))) = (float)(f10);
    *(float *)((stack + (120))) = (float)(f31);
    *(unsigned int *)((r9)) = (unsigned int)(r29);
    *(float *)((stack + (128))) = (float)(f31);
    *(float *)((stack + (132))) = (float)(f10);
    *(float *)((stack + (136))) = (float)(f31);
    *(unsigned int *)((r11)) = (unsigned int)(r29);
    r11 = ((unsigned int)stack) + (96);
    if (((f8) > (f31))) goto L_822E1F7C;
    r11 = ((unsigned int)stack) + (112);
L_822E1F7C:
    r10 = ((unsigned int)stack) + (128);
    v13 = *(const __vector4 *)(r11);
    r9 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (280))));
    r11 = r11 + (336);
    v0 = *(const __vector4 *)(r10);
    v12 = __vsubfp(v13, v0);
    v13 = __lvlx((const void *)(r9), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v0 = __vmaddfp(v12, v13, v0);
    if (((r30) == (0))) goto L_822E1FBC;
    r10 = 64;
    *(unsigned char *)(((char *)(r11) + (132))) = (unsigned char)(r28);
    *(unsigned char *)(((char *)(r11) + (133))) = (unsigned char)(r29);
    goto L_822E1FC8;
L_822E1FBC:
    r10 = 192;
    *(unsigned char *)(((char *)(r11) + (260))) = (unsigned char)(r28);
    *(unsigned char *)(((char *)(r11) + (261))) = (unsigned char)(r29);
L_822E1FC8:
    *(__vector4 *)(((const char *)(r11) + (int)(r10))) = v0;
L_822E1FCC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    if (((int)(r11) <= (int)(2))) goto L_822E1FE8;
    f0 = (double)(*(const float *)(((char *)(r31) + (84))));
    f0 = (double)(float)(f30 + f0);
    *(float *)(((char *)(r31) + (84))) = (float)(f0);
    goto L_822E1FEC;
L_822E1FE8:
    *(float *)(((char *)(r31) + (84))) = (float)(f31);
L_822E1FEC:
    r11 = (unsigned int)&lbl_831CD458;
    f13 = (double)(*(const float *)(((char *)(r31) + (84))));
    r11 = (unsigned int)&lbl_831CD458;
    f0 = (double)(*(const float *)(((char *)(r11) + (48))));
    r11 = r28;
    if (((f13) > (f0))) goto L_822E200C;
    r11 = r29;
L_822E200C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    *(unsigned int *)(((char *)(r10) + (624))) = (unsigned int)(r11);
    f30 = (double)(*(const double *)((stack + (-56))));
    f31 = (double)(*(const double *)((stack + (-48))));
    return;
}
