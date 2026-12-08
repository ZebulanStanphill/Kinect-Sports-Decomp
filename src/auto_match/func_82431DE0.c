#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern int fn_82359558();
extern int fn_82430F70();
extern double fn_82F65018();
extern unsigned int lbl_82192950[];
extern double lbl_821954B0;
extern unsigned int lbl_821CA1A0[];
extern unsigned int lbl_821CA45C[];
extern float lbl_831C7AF0;
extern unsigned int lbl_831D3488[];
extern unsigned int lbl_831E4D50[];
extern float ltcg_pool_0_0f;

double fn_82431DE0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v11, v12, v13, v77, v127;

    r12 = ((unsigned int)stack) + (-40);
    r11 = (unsigned int)&lbl_821CA1A0;
    v0 = v77;
    r10 = ((unsigned int)stack) + (96);
    r9 = (unsigned int)&lbl_821CA1A0;
    r31 = r4;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r30 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (576))));
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_821CA1A0)));
    *(__vector4 *)(r10) = v77;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    r3 = (unsigned int)fn_82359558(r3, r4);
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (580))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r9 = 80;
    r7 = (unsigned int)&lbl_821CA45C;
    r29 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (56))));
    v13 = *(const __vector4 *)(((const char *)(r8) + (80)));
    f11 = (double)(*(const float *)(((char *)(r7) + (4))));
    f28 = f11;
    if (((r11) == (0))) goto L_82431E84;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (0))) goto L_82431E80;
    v0 = *(const __vector4 *)(((const char *)(r11) + (80)));
    goto L_82431E84;
L_82431E80:
    v0 = v77;
L_82431E84:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    if (((r11) == (0))) goto L_82431EA0;
    r11 = 176;
    r9 = ((unsigned int)stack) + (96);
    v12 = *(const __vector4 *)(((const char *)(r10) + (176)));
    *(__vector4 *)(r9) = v12;
L_82431EA0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    if (((r11) == (0))) goto L_82431EB4;
    r11 = ((unsigned int)stack) + (96);
    *(__vector4 *)(r11) = v13;
L_82431EB4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r8 = 192;
    if (((r11) == (0))) goto L_82431EE8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (564))));
    if (((int)(r11) >= (int)(0))) goto L_82431EE0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    if (((r11) == (0))) goto L_82431EE0;
    v0 = *(const __vector4 *)(((const char *)(r10) + (192)));
L_82431EE0:
    r11 = ((unsigned int)stack) + (96);
    *(__vector4 *)(r11) = v0;
L_82431EE8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    if (((r11) == (0))) goto L_82431EFC;
    r11 = 1;
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r11);
L_82431EFC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    if (((r11) == (0))) goto L_82431F10;
    f0 = (double)(*(const float *)((r31)));
    goto L_82431F1C;
L_82431F10:
    f0 = (double)(*(const float *)((stack + (96))));
    f13 = (double)(*(const float *)((r31)));
    f0 = (double)(float)(f13 + f0);
L_82431F1C:
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r11 = (unsigned int)&lbl_821954B0;
    *(float *)((stack + (96))) = (float)(f0);
    r11 = (unsigned int)&lbl_821954B0;
    f10 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r9) == (0))) goto L_82431FA8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    if (((r10) == (0))) goto L_82431FA0;
    r10 = (unsigned int)&lbl_831D3488;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (580))));
    r7 = r11 + (40);
    f9 = (double)(*(const float *)(((char *)(r31) + (4))));
    r10 = (unsigned int)&lbl_831D3488;
    f8 = (double)(*(const float *)(((char *)(r9) + (212))));
    f0 = (double)(*(const float *)(((char *)(r10) + (120))));
    f7 = (double)(float)(f8 - f0);
    f13 = (double)(*(const float *)(((char *)(r10) + (128))));
    f12 = (double)(*(const float *)(((char *)(r10) + (124))));
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f7 = (double)(*(const float *)(((const char *)(r7) + (int)(r10))));
    f8 = (f7 >= 0.0) ? f8 : f0;
    f0 = (double)(float)(f8 - f0);
    f13 = (double)(float)(f0 * f13 + f9);
    f28 = (double)(float)(f0 * f12 + f11);
    f29 = (double)(float)(f13 + f8);
    goto L_82431FB4;
L_82431FA0:
    f29 = (double)(*(const float *)(((char *)(r31) + (4))));
    goto L_82431FB4;
L_82431FA8:
    f0 = (double)(*(const float *)((stack + (100))));
    f13 = (double)(*(const float *)(((char *)(r31) + (4))));
    f29 = (double)(float)(f13 + f0);
L_82431FB4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    *(float *)((stack + (100))) = (float)(f29);
    if (((r10) == (0))) goto L_82431FCC;
    f12 = (double)(*(const float *)(((char *)(r31) + (8))));
    goto L_82431FD8;
L_82431FCC:
    f0 = (double)(*(const float *)((stack + (104))));
    f13 = (double)(*(const float *)(((char *)(r31) + (8))));
    f12 = (double)(float)(f13 + f0);
L_82431FD8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (100))));
    *(float *)((stack + (104))) = (float)(f12);
    if (((r10) == (0))) goto L_82432058;
    r10 = (unsigned int)&lbl_831E4D50;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (580))));
    r7 = ((unsigned int)stack) + (112);
    r10 = (unsigned int)&lbl_831E4D50;
    r6 = ((unsigned int)stack) + (96);
    r5 = ((unsigned int)stack) + (128);
    v12 = *(const __vector4 *)(((const char *)(r9) + (int)(r8)));
    r9 = (unsigned int)&lbl_831C7AF0;
    v0 = *(const __vector4 *)(r10);
    r10 = (unsigned int)&lbl_831C7AF0;
    v0 = __vsubfp(v12, v0);
    v11 = *(const __vector4 *)(r6);
    v12 = __vsubfp(v12, v11);
    f13 = (double)(*(const float *)((&lbl_831C7AF0)));
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    *(__vector4 *)(r7) = v0;
    f9 = (double)(*(const float *)((stack + (120))));
    *(__vector4 *)(r5) = v12;
    f8 = (double)(*(const float *)((stack + (112))));
    f7 = (double)(*(const float *)((stack + (128))));
    f8 = (double)(float)(f7 / f8);
    f9 = (double)(float)(f8 * f9);
    f9 = (-f9);
    f0 = (double)(float)(f9 + f0);
    f9 = (f0 < 0.0 ? -f0 : f0);
    f0 = (double)(float)(f0 + f12);
    *(float *)((stack + (104))) = (float)(f0);
    f28 = (double)(float)(f9 * f13 + f11);
L_82432058:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (580))));
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r10) != (0))) goto L_824320D8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    if (((r10) == (0))) goto L_824320B0;
    r10 = 432;
    r7 = ((unsigned int)stack) + (128);
    r11 = r11 + (40);
    v0 = *(const __vector4 *)(((const char *)(r30) + (432)));
    *(__vector4 *)(r7) = v0;
    f0 = (double)(*(const float *)((stack + (132))));
    f13 = (double)(float)(f29 - f0);
    r7 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r7 | r10);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f29 = (f13 >= 0.0) ? f29 : f0;
    *(float *)((stack + (100))) = (float)(f29);
L_824320B0:
    f0 = (double)(*(const float *)(((char *)(r9) + (20))));
    f13 = (double)(*(const float *)(((char *)(r31) + (28))));
    if (((f0) <= (f13))) goto L_824320C8;
    r29 = 2;
    goto L_824320D8;
L_824320C8:
    f13 = (double)(*(const float *)(((char *)(r31) + (24))));
    if (((f0) <= (f13))) goto L_824320D8;
    r29 = 1;
L_824320D8:
    r11 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    v127 = *(const __vector4 *)(r11);
    if (((r10) != (0))) goto L_824320F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    if (((r11) == (0))) goto L_824321AC;
L_824320F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (564))));
    if (((int)(r11) >= (int)(0))) goto L_82432118;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    if (((r7) == (0))) goto L_82432118;
    v0 = *(const __vector4 *)(((const char *)(r9) + (int)(r8)));
    goto L_82432164;
L_82432118:
    if (((r10) != (0))) goto L_82432148;
    if (((int)(r11) < (int)(0))) goto L_82432148;
    r11 = (unsigned int)&lbl_82192950;
    r4 = r30;
    r11 = (unsigned int)&lbl_82192950;
    r3 = ((unsigned int)stack) + (128);
    f1 = (double)(*(const float *)(((char *)(r11) + (96))));
    r3 = (unsigned int)fn_82430F70(r3, r4, r5);
    v0 = *(const __vector4 *)(r3);
    goto L_82432164;
L_82432148:
    r11 = ((unsigned int)stack) + (96);
    r10 = ((unsigned int)stack) + (96);
    *(__vector4 *)(r11) = v13;
    f0 = (double)(*(const float *)((stack + (100))));
    f0 = (double)(float)(f0 + f11);
    *(float *)((stack + (100))) = (float)(f0);
    v0 = *(const __vector4 *)(r10);
L_82432164:
    v0 = __vsubfp(v0, v127);
    r11 = ((unsigned int)stack) + (96);
    *(__vector4 *)(r11) = v0;
    f30 = (double)(*(const float *)((stack + (104))));
    f2 = (-f30);
    f31 = (double)(*(const float *)((stack + (96))));
    f1 = (-f31);
    f1 = fn_82F65018(f1, f2);
    f0 = (double)(float)(f31 * f31);
    f31 = ((double)(float)(f1));
    f1 = (double)(*(const float *)((stack + (100))));
    *(float *)((stack + (84))) = (float)(f31);
    f0 = (double)(float)(f30 * f30 + f0);
    f1 = fn_82F65018(f1, f2);
    f13 = ((double)(float)(f1));
    *(float *)((stack + (80))) = (float)(f13);
    goto L_824321B4;
L_824321AC:
    f31 = (double)(*(const float *)((stack + (84))));
    f13 = (double)(*(const float *)((stack + (80))));
L_824321B4:
    f0 = (double)(*(const float *)(((char *)(r31) + (12))));
    if (((r29) < (1))) goto L_824321FC;
    if (((r29) == (1))) goto L_824321E8;
    if (((r29) >= (3))) goto L_82432214;
    f0 = (double)(*(const float *)(((char *)(r31) + (48))));
    f11 = (double)(float)(f0 + f31);
    f12 = (double)(*(const float *)(((char *)(r31) + (52))));
    f0 = (double)(*(const float *)(((char *)(r31) + (20))));
L_824321DC:
    *(float *)((stack + (84))) = (float)(f11);
    f13 = (double)(float)(f12 + f13);
    goto L_82432210;
L_824321E8:
    f0 = (double)(*(const float *)(((char *)(r31) + (40))));
    f11 = (double)(float)(f0 + f31);
    f12 = (double)(*(const float *)(((char *)(r31) + (44))));
    f0 = (double)(*(const float *)(((char *)(r31) + (16))));
    goto L_824321DC;
L_824321FC:
    f12 = (double)(*(const float *)(((char *)(r31) + (32))));
    f11 = (double)(*(const float *)(((char *)(r31) + (36))));
    f12 = (double)(float)(f12 + f31);
    *(float *)((stack + (84))) = (float)(f12);
    f13 = (double)(float)(f11 + f13);
L_82432210:
    *(float *)((stack + (80))) = (float)(f13);
L_82432214:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    f13 = (double)(*(const float *)(((char *)(r31) + (140))));
    f0 = (double)(float)(f0 * f28);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (580))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (112))));
    if (((r11) == (0))) goto L_82432234;
    f13 = (double)(float)(f29 - f13);
L_82432234:
    *(float *)(((char *)(r11) + (1056))) = (float)(f13);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = 416;
    *(float *)(((char *)(r30) + (552))) = (float)(f0);
    *(unsigned int *)(((char *)(r30) + (540))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r30) + (532))) = (unsigned int)(r11);
    *(__vector4 *)(((const char *)(r30) + (416))) = v127;
    *(unsigned int *)(((char *)(r30) + (536))) = (unsigned int)(r9);
    r12 = ((unsigned int)stack) + (-40);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return f1;
}
