#include "xdk/vectorintrinsics.h"

extern int fn_82544918();
extern int fn_82623930();
extern void fn_82623E40();
extern void fn_82637CE0();
extern int fn_82F65FE0();
extern unsigned int fn_825F4998[];
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_8320A898[];
extern unsigned int lbl_83270290[];
extern unsigned int lbl_83280B88[];
extern float lbl_83296890;
extern float ltcg_pool_0_0f;

double fn_825F4738(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v8, v9, v10, v12, v13, v77;

    *(double *)((stack + (-96))) = (double)(f30);
    *(double *)((stack + (-88))) = (double)(f31);
    r11 = (unsigned int)&lbl_83270290;
    r28 = r3;
    r30 = (unsigned int)&lbl_83270290;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (17408))));
    if (((int)(r4) <= (int)(0))) goto L_825F4988;
    r11 = (unsigned int)&lbl_83296890;
    r23 = 16;
    r11 = (unsigned int)&lbl_83296890;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (592))));
    if (((r11) == (0))) goto L_825F4784;
    v0 = *(const __vector4 *)(((const char *)(r11) + (16)));
    goto L_825F4788;
L_825F4784:
    v0 = v77;
L_825F4788:
    r10 = 0;
    if (((int)(r4) <= (int)(0))) goto L_825F47D0;
    r11 = r30;
    r9 = r30 + (16380);
L_825F479C:
    v13 = *(const __vector4 *)(r11);
    r8 = ((unsigned int)stack) + (80);
    v13 = __vsubfp(v0, v13);
    r10 = r10 + (1);
    v13 = __vmsum3fp(v13, v13);
    *(__vector4 *)(r8) = v13;
    f0 = (double)(*(const float *)((stack + (80))));
    *(float *)(((char *)(r11) + (40))) = (float)(f0);
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r11);
    r9 = (unsigned int)(((char *)(r9) + (4)));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (17408))));
    r11 = r11 + (64);
    if (((int)(r10) < (int)(r4))) goto L_825F479C;
L_825F47D0:
    r11 = (unsigned int)&fn_825F4998;
    r5 = 4;
    r6 = (unsigned int)&fn_825F4998;
    r3 = r30 + (16384);
    r3 = (unsigned int)fn_82F65FE0(r3, r4, r5);
    r3 = r28;
    r3 = (unsigned int)fn_82623930(r3, r4, r5);
    r29 = (unsigned int)&lbl_8320A898;
    r3 = 2;
    r4 = (unsigned int)(*(const unsigned int *)((&lbl_8320A898)));
    r3 = (unsigned int)fn_82544918(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (17408))));
    r24 = 0;
    if (((int)(r11) <= (int)(0))) goto L_825F4970;
    r11 = (unsigned int)&lbl_821CA45C;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r8 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_83280B88;
    r10 = (unsigned int)&lbl_821954B0;
    r27 = r30 + (16384);
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r26 = (unsigned int)&lbl_83280B88;
    f30 = (double)(*(const float *)(((char *)(r8) + (4))));
    r25 = (unsigned int)&lbl_821954B0;
L_825F4834:
    r31 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = (unsigned int)(*(const short *)(((char *)(r31) + (38))));
    if (((r11) == (r28))) goto L_825F484C;
    if (((r11) != (-1))) goto L_825F495C;
L_825F484C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    if (((r11) == (0))) goto L_825F4864;
    r4 = 1;
    fn_82637CE0(r3, r4);
L_825F4864:
    f0 = (double)(*(const float *)(((char *)(r31) + (48))));
    if (((f0) == (f31))) goto L_825F4924;
    r10 = r26 + (16);
    v13 = __vspltisw(0x1);
    r11 = (r28 << 2);
    v0 = *(const __vector4 *)(r31);
    v12 = __vspltisw(0x0);
    r9 = ((unsigned int)stack) + (96);
    r8 = r25 + (40);
    f13 = (double)(*(const float *)(((char *)(r31) + (20))));
    v10 = __vcfsx(v13, 0x1);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    f12 = (double)(*(const float *)(((char *)(r31) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    v13 = *(const __vector4 *)(((const char *)(r11) + (int)(r23)));
    v0 = __vsubfp(v0, v13);
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r9) = v13;
    f11 = (double)(*(const float *)((stack + (96))));
    f0 = (double)(float)(f11 / f0);
    f11 = (double)(float)(f0 - f30);
    r10 = (((r11 << 27) | (r11 >> 5)) & 0x00000004u);
    r11 = (((r11 << 30) | (r11 >> 2)) & 0x00000004u);
    r11 = (r10 | r11);
    f11 = (double)(*(const float *)(((const char *)(r8) + (int)(r11))));
    f0 = (f11 >= 0.0) ? f0 : f30;
    f13 = (double)(float)(f13 * f0);
    *(float *)((stack + (80))) = (float)(f13);
    f0 = (double)(float)(f12 * f0);
    *(float *)((stack + (84))) = (float)(f0);
    if (((r7) == (0))) goto L_825F491C;
    f13 = (double)(*(const float *)(((char *)(r31) + (4))));
    f0 = (double)(float)(f0 + f13);
    *(float *)(((char *)(r31) + (4))) = (float)(f0);
L_825F491C:
    r5 = ((unsigned int)stack) + (80);
    goto L_825F4928;
L_825F4924:
    r5 = r31 + (20);
L_825F4928:
    r9 = r28;
    r8 = (unsigned int)(*(const short *)(((char *)(r31) + (36))));
    r4 = r31;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    f1 = (double)(*(const float *)(((char *)(r31) + (28))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    fn_82623E40(r3, r4, r5, r6, r7, r8, r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    if (((r11) == (0))) goto L_825F495C;
    r4 = 7;
    fn_82637CE0(r3, r4);
L_825F495C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (17408))));
    r24 = r24 + (1);
    r27 = r27 + (4);
    if (((int)(r24) < (int)(r11))) goto L_825F4834;
L_825F4970:
    r4 = 7;
    fn_82637CE0(r3, r4);
    r3 = 1;
    r3 = (unsigned int)fn_82544918(r3, r4, r5);
L_825F4988:
    f30 = (double)(*(const double *)((stack + (-96))));
    f31 = (double)(*(const double *)((stack + (-88))));
    return f1;
}
