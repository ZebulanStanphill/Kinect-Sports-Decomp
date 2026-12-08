#include "xdk/vectorintrinsics.h"

extern int __restfpr_24();
extern void fn_822315A0();
extern int fn_822EB0E0();
extern float fn_822F7690();
extern int fn_82522588();
extern float fn_82539560();
extern float lbl_8218E8FC;
extern float lbl_821916FC;
extern unsigned int lbl_82192730[];
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float lbl_8329766C;
extern float lbl_83297670;
extern float lbl_83297674;
extern float lbl_83297678;
extern float lbl_8329767C;
extern float ltcg_pool_0_0f;

double fn_822F78F0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f24 = 0.0, f25 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0;

    r12 = ((unsigned int)stack) + (-40);
    r11 = (unsigned int)&lbl_82192730;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    f1 = (double)(*(const float *)(((char *)(r4) + (8))));
    r31 = r3;
    r10 = (unsigned int)&lbl_82192730;
    r11 = (unsigned int)&lbl_821CA45C;
    r30 = r4;
    r11 = (unsigned int)&lbl_821CA45C;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (2116))));
    f24 = (double)(*(const float *)(((char *)(r10) + (4))));
    f11 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((int)(r29) <= (int)(2))) goto L_822F7954;
    r9 = (unsigned int)&lbl_8218E8FC;
    f0 = (double)(*(const float *)(((char *)(r10) + (-15944))));
    f13 = (double)(*(const float *)((&lbl_8218E8FC)));
    f13 = (double)(float)(f1 * f13 + f0);
    f0 = (double)(float)(f13 + f0);
    f25 = (double)(float)(f11 / f0);
    goto L_822F798C;
L_822F7954:
    f3 = (double)(*(const float *)(((char *)(r10) + (-15944))));
    if (((f1) >= (f3))) goto L_822F7974;
    r9 = (unsigned int)&lbl_8329767C;
    f5 = f3;
    f4 = f11;
    f2 = (double)(*(const float *)((&lbl_8329767C)));
    goto L_822F7984;
L_822F7974:
    f2 = f3;
    f4 = (double)(*(const float *)(((char *)(r10) + (-368))));
    f5 = f24;
    f3 = f11;
L_822F7984:
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f25 = f1;
L_822F798C:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f3 = (double)(*(const float *)(((char *)(r10) + (-1120))));
    r9 = (unsigned int)&lbl_8329766C;
    f1 = (double)(*(const float *)(((char *)(r30) + (4))));
    f4 = f11;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f2 = (double)(*(const float *)((&lbl_8329766C)));
    f5 = f31;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)&lbl_83297670;
    f30 = f1;
    r28 = (unsigned int)&lbl_821916FC;
    f1 = (double)(*(const float *)(((char *)(r9) + (32))));
    f2 = (double)(*(const float *)((&lbl_83297670)));
    f3 = (double)(*(const float *)((&lbl_821916FC)));
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    r11 = 16;
    f3 = (double)(*(const float *)(((char *)(r10) + (-300))));
    r8 = ((unsigned int)stack) + (80);
    f29 = f1;
    r10 = (unsigned int)&lbl_83297674;
    v0 = *(const __vector4 *)(((const char *)(r9) + (16)));
    *(__vector4 *)(r8) = v0;
    f0 = (double)(*(const float *)((stack + (80))));
    f13 = (double)(float)(f0 * f0);
    f0 = (double)(*(const float *)((stack + (88))));
    f0 = (double)(float)(f0 * f0 + f13);
    f2 = (double)(*(const float *)((&lbl_83297674)));
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    r11 = 48;
    r10 = ((unsigned int)stack) + (80);
    r8 = (unsigned int)&lbl_83297678;
    v0 = *(const __vector4 *)(((const char *)(r9) + (48)));
    *(__vector4 *)(r10) = v0;
    f2 = (double)(*(const float *)((&lbl_83297678)));
    f0 = (double)(*(const float *)((stack + (80))));
    f13 = (double)(*(const float *)((stack + (88))));
    f0 = (double)(float)(f0 * f0);
    f28 = f1;
    f0 = (double)(float)(f13 * f13 + f0);
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (376))));
    f27 = f1;
    if (((r11) != (1))) goto L_822F7A58;
L_822F7A50:
    f26 = f31;
    goto L_822F7AD0;
L_822F7A58:
    r4 = r9 + (76);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82522588(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (24))));
    if (((r11) == (4))) goto L_822F7AB4;
    if (((r11) == (5))) goto L_822F7AB4;
    r4 = r10 + (20);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r3 = (unsigned int)fn_822EB0E0(r3, r4);
    r11 = (r3 & 0xFFu);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r11) != (0))) goto L_822F7AA8;
    if (((r3) == (0))) goto L_822F7AA0;
    fn_822315A0(r3);
L_822F7AA0:
    f26 = f24;
    goto L_822F7AD0;
L_822F7AA8:
    if (((r3) == (0))) goto L_822F7A50;
    fn_822315A0(r3);
    goto L_822F7A50;
L_822F7AB4:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_822F7AC4;
    fn_822315A0(r3);
L_822F7AC4:
    r11 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    f26 = (double)(*(const float *)(((char *)(r11) + (408))));
L_822F7AD0:
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    f1 = fn_822F7690(r3, r4);
    if (((f1) <= (f31))) goto L_822F7AE8;
    f31 = (double)(float)(f24 - f1);
L_822F7AE8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = r29 + (141);
    r9 = r29 + (146);
    r10 = (r10 << 2);
    r9 = (r9 << 2);
    r8 = r29 + (136);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2108))));
    r7 = r29 + (131);
    r8 = (r8 << 2);
    r7 = (r7 << 2);
    r6 = r29 + (126);
    r5 = r29 + (121);
    f13 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    r10 = (r6 << 2);
    f12 = (double)(*(const float *)(((const char *)(r9) + (int)(r11))));
    r9 = (r5 << 2);
    f11 = (double)(float)(f12 + f13);
    f10 = (double)(*(const float *)(((const char *)(r8) + (int)(r11))));
    f9 = (double)(*(const float *)(((const char *)(r7) + (int)(r11))));
    f12 = (double)(float)(f12 * f26);
    f8 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    f7 = (double)(*(const float *)(((const char *)(r9) + (int)(r11))));
    f11 = (double)(float)(f11 + f10);
    f11 = (double)(float)(f11 + f9);
    f11 = (double)(float)(f11 + f8);
    f11 = (double)(float)(f11 + f7);
    f11 = (double)(float)(f11 * f31);
    f0 = (double)(float)(f11 * f0 + f12);
    f0 = (double)(float)(f13 * f27 + f0);
    f0 = (double)(float)(f10 * f28 + f0);
    f0 = (double)(float)(f9 * f29 + f0);
    f0 = (double)(float)(f8 * f30 + f0);
    f1 = (double)(float)(f7 * f25 + f0);
    r12 = ((unsigned int)stack) + (-40);
    r3 = (unsigned int)__restfpr_24(r3, r4, r5);
    return f1;
}
