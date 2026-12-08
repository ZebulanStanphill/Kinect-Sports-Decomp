#include "xdk/vectorintrinsics.h"

extern int __restfpr_25();
extern void fn_822315A0();
extern int fn_8223AAC0();
extern double fn_822F5B38();
extern int fn_823AF8F8();
extern int fn_823F2E20();
extern float fn_82539560();
extern int fn_82F622E0();
extern unsigned int lbl_82192730[];
extern unsigned int lbl_821CA45C[];
extern float lbl_831CCDA8;
extern float ltcg_pool_0_0f;

double fn_822F58E0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r12 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f13 = 0.0, f25 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0;

    r12 = ((unsigned int)stack) + (-56);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (416))));
    r26 = r3;
    r28 = r4;
    if (((r11) == (0))) goto L_822F591C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (400))));
    if (((r11) == (0))) goto L_822F591C;
L_822F5914:
    r3 = 0;
    goto L_822F5B28;
L_822F591C:
    r4 = r28;
    r3 = ((unsigned int)stack) + (80);
    r31 = r26 + (40);
    r3 = (unsigned int)fn_823AF8F8(r3, r4);
    r4 = r3;
    r3 = r31;
    r3 = (unsigned int)fn_823F2E20(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_822F5948;
    fn_822315A0(r3);
L_822F5948:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r29 = 0;
    r27 = 0;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r30 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r31) == (0))) goto L_822F597C;
    r3 = r31;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_822F597C;
    r27 = r31;
    r29 = r30;
L_822F597C:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((r11) != (r10))) goto L_822F59A0;
L_822F598C:
    if (((r27) == (0))) goto L_822F5914;
    r3 = r27;
    fn_822315A0(r3);
    goto L_822F5914;
L_822F59A0:
    r9 = (unsigned int)&lbl_82192730;
    r10 = r10 - r11;
    r9 = (unsigned int)&lbl_82192730;
    r10 = (unsigned int)((int)r10 >> 5);
    f26 = (double)(*(const float *)(((char *)(r9) + (4))));
    f29 = f26;
    if (((r10) != (0))) goto L_822F59C8;
    r3 = (unsigned int)fn_82F622E0(r3, r4);
L_822F59C8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (388))));
    r28 = r11;
    r11 = (unsigned int)&lbl_831CCDA8;
    r30 = (unsigned int)&lbl_831CCDA8;
    if (((r10) == (0))) goto L_822F59E8;
    f27 = (double)(*(const float *)(((char *)(r30) + (76))));
    goto L_822F59EC;
L_822F59E8:
    f27 = (double)(*(const float *)(((char *)(r30) + (72))));
L_822F59EC:
    if (((r10) == (0))) goto L_822F59FC;
    f28 = (double)(*(const float *)(((char *)(r30) + (88))));
    goto L_822F5A00;
L_822F59FC:
    f28 = (double)(*(const float *)(((char *)(r30) + (84))));
L_822F5A00:
    r11 = (unsigned int)&lbl_821CA45C;
    r31 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = (unsigned int)&lbl_821CA45C;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f30 = (double)(*(const float *)(((char *)(r11) + (4))));
L_822F5A1C:
    if (((r31) == (r29))) goto L_822F5B0C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r10 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    *(__vector4 *)(r10) = v0;
    if (((r11) != (0))) goto L_822F5A58;
    f0 = (double)(*(const float *)((stack + (96))));
    f13 = (double)(*(const float *)((stack + (104))));
    f0 = (double)(float)(f0 * f26);
    f13 = (double)(float)(f13 * f26);
    *(float *)((stack + (96))) = (float)(f0);
    *(float *)((stack + (104))) = (float)(f13);
L_822F5A58:
    r11 = ((unsigned int)stack) + (96);
    f2 = (double)(*(const float *)(((char *)(r30) + (80))));
    r10 = ((unsigned int)stack) + (112);
    f5 = f30;
    f4 = f31;
    f3 = f28;
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    f11 = (double)(*(const float *)((stack + (116))));
    f1 = f11;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f10 = f1;
    f2 = (double)(*(const float *)(((char *)(r30) + (68))));
    f3 = f27;
    f1 = f11;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    r3 = r26;
    f25 = (double)(float)(f10 * f1);
    f1 = fn_822F5B38(r3);
    f9 = (double)(*(const float *)((stack + (120))));
    f8 = (double)(float)(f9 - f1);
    f11 = (double)(*(const float *)(((char *)(r30) + (96))));
    f10 = (double)(*(const float *)(((char *)(r30) + (92))));
    f3 = (-f11);
    f2 = (-f10);
    f5 = f30;
    f4 = f31;
    f1 = f8;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f7 = f1;
    f3 = f11;
    f2 = f10;
    f1 = f8;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f0 = (double)(float)(f7 * f1);
    f0 = (double)(float)(f0 * f25);
    if (((f0) <= (f29))) goto L_822F5B04;
    f13 = (double)(*(const float *)(((char *)(r30) + (164))));
    if (((f9) <= (f13))) goto L_822F5B04;
    f29 = f0;
    r28 = r31;
L_822F5B04:
    r31 = r31 + (32);
    goto L_822F5A1C;
L_822F5B0C:
    if (((f29) < (f31))) goto L_822F598C;
    if (((r27) == (0))) goto L_822F5B24;
    r3 = r27;
    fn_822315A0(r3);
L_822F5B24:
    r3 = r28;
L_822F5B28:
    r12 = ((unsigned int)stack) + (-56);
    r3 = (unsigned int)__restfpr_25(r3, r4);
    return f1;
}
