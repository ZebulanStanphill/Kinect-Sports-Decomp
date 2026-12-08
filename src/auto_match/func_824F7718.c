#include "xdk/vectorintrinsics.h"

extern int fn_824F8BE0();
extern int fn_824FA0F8();
extern int fn_824FA188();
extern int fn_82535298();
extern void fn_82536288();
extern int fn_8255A780();
extern unsigned int fn_828647D8();
extern void fn_82864898();
extern int fn_82864988();
extern int fn_82F4EBC0();
extern void fn_82F50108();
extern unsigned int lbl_82191EA0[];
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float lbl_831D42F8;
extern float lbl_831D4378;
extern unsigned int lbl_83296BC0[];
extern unsigned int lbl_83296BD0[];
extern float ltcg_pool_0_0f;

__vector4 fn_824F7718(unsigned int r3, unsigned int r4, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[640];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v67, v77;

    *(double *)((stack + (-88))) = (double)(f30);
    *(double *)((stack + (-80))) = (double)(f31);
    r31 = r3;
    f30 = f1;
    r3 = 0;
    r26 = r4;
    r3 = (unsigned int)fn_82F4EBC0(r3);
    r9 = 0;
    r8 = ((unsigned int)stack) + (96);
    r7 = ((unsigned int)stack) + (256);
    r6 = ((unsigned int)stack) + (128);
    r5 = 2;
    r4 = 10;
    r29 = r3;
    r30 = 0;
    r25 = 0;
    fn_82F50108(r3, r4, r5, r6, r7, r8, r9);
    r3 = r29;
    r9 = 0;
    r8 = ((unsigned int)stack) + (144);
    r7 = ((unsigned int)stack) + (272);
    r6 = ((unsigned int)stack) + (176);
    r5 = 2;
    r4 = 15;
    fn_82F50108(r3, r4, r5, r6, r7, r8, r9);
    r11 = ((unsigned int)stack) + (96);
    r10 = ((unsigned int)stack) + (144);
    v0 = __vspltisw(0x1);
    v9 = __vspltisw(0x0);
    r28 = ((unsigned int)stack) + (112);
    r27 = ((unsigned int)stack) + (192);
    r9 = 0;
    v5 = *(const __vector4 *)(r11);
    v0 = __vcfsx(v0, 0x1);
    v4 = *(const __vector4 *)(r10);
    v7 = __vmsum3fp(v5, v5);
    v3 = __vmsum3fp(v4, v4);
    r8 = 0;
    r7 = 0;
    r6 = ((unsigned int)stack) + (160);
    r5 = 2;
    r4 = 3;
    r3 = r29;
    v13 = __vrsqrtefp(v7);
    v6 = v7;
    v12 = __vrsqrtefp(v3);
    v11 = v3;
    v8 = __vmulfp(v3, v0);
    v1 = __vcmpeqfp(v7, v9);
    v3 = __vcmpeqfp(v3, v9);
    v10 = __vmulfp(v7, v0);
    v9 = __vmulfp(v13, v13);
    v7 = __vmulfp(v12, v12);
    v2 = __vnmsubfp(v10, v9, v0);
    v0 = __vnmsubfp(v8, v7, v0);
    v13 = __vmaddfp(v13, v2, v13);
    v0 = __vmaddfp(v12, v0, v12);
    v13 = __vmulfp(v5, v13);
    v0 = __vmulfp(v4, v0);
    v12 = __vsel(v13, v6, v1);
    v13 = __vsel(v0, v11, v3);
    *(__vector4 *)(r28) = v12;
    *(__vector4 *)(r27) = v13;
    fn_82F50108(r3, r4, r5, r6, r7, r8, r9);
    f13 = (double)(*(const float *)((stack + (136))));
    r11 = (unsigned int)&lbl_831D42F8;
    f12 = (double)(*(const float *)((stack + (168))));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(float)(f13 - f12);
    r28 = (unsigned int)&lbl_831D42F8;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f0 = (double)(*(const float *)(((char *)(r28) + (28))));
    if (((f13) <= (f0))) goto L_824F789C;
    f13 = (double)(*(const float *)(((char *)(r28) + (92))));
    f0 = (double)(*(const float *)(((char *)(r31) + (804))));
    if (((f0) >= (f13))) goto L_824F78A4;
    f0 = (double)(float)(f0 + f30);
    *(float *)(((char *)(r31) + (804))) = (float)(f0);
L_824F7868:
    *(float *)(((char *)(r31) + (808))) = (float)(f31);
L_824F786C:
    f0 = (double)(*(const float *)(((char *)(r31) + (796))));
    f0 = (double)(float)(f0 - f30);
    *(float *)(((char *)(r31) + (796))) = (float)(f0);
    if (((f0) >= (f31))) goto L_824F7884;
    *(float *)(((char *)(r31) + (796))) = (float)(f31);
L_824F7884:
    f0 = (double)(*(const float *)(((char *)(r28) + (4))));
    f12 = (double)(*(const float *)(((char *)(r31) + (544))));
    if (((f12) <= (f0))) goto L_824F79F4;
    *(float *)(((char *)(r31) + (544))) = (float)(f0);
    goto L_824F7A04;
L_824F789C:
    *(float *)(((char *)(r31) + (804))) = (float)(f31);
    goto L_824F7868;
L_824F78A4:
    f0 = (double)(*(const float *)(((char *)(r28) + (12))));
    f13 = (-f0);
    f12 = (double)(*(const float *)((stack + (96))));
    if (((f12) < (f13))) goto L_824F78C0;
    if (((f12) < (f0))) goto L_824F7868;
L_824F78C0:
    f0 = (double)(*(const float *)(((char *)(r28) + (88))));
    f13 = (double)(*(const float *)((stack + (112))));
    if (((f13) > (f0))) goto L_824F78DC;
    f0 = (-f0);
    if (((f13) >= (f0))) goto L_824F7868;
L_824F78DC:
    f0 = (double)(*(const float *)(((char *)(r28) + (80))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (-f0);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f31 = (double)(*(const float *)((r11)));
    if (((f12) < (f13))) goto L_824F7900;
    if (((f12) < (f0))) goto L_824F7918;
L_824F7900:
    f0 = (double)(*(const float *)(((char *)(r31) + (796))));
    if (((f0) != (f31))) goto L_824F7910;
    *(float *)(((char *)(r31) + (800))) = (float)(f12);
L_824F7910:
    f0 = (double)(*(const float *)(((char *)(r28) + (84))));
    *(float *)(((char *)(r31) + (796))) = (float)(f0);
L_824F7918:
    f13 = (double)(*(const float *)(((char *)(r31) + (796))));
    if (((f13) == (f31))) goto L_824F7950;
    f0 = (double)(*(const float *)(((char *)(r31) + (800))));
    if (((f0) <= (f31))) goto L_824F7938;
    if (((f12) > (f31))) goto L_824F7950;
L_824F7938:
    if (((f0) >= (f31))) goto L_824F7948;
    if (((f12) < (f31))) goto L_824F7950;
L_824F7948:
    r11 = 0;
    goto L_824F7954;
L_824F7950:
    r11 = 1;
L_824F7954:
    if (((f13) <= (f31))) goto L_824F796C;
    if (((r11) == (0))) goto L_824F786C;
    f0 = (double)(*(const float *)(((char *)(r28) + (84))));
    *(float *)(((char *)(r31) + (796))) = (float)(f0);
L_824F796C:
    if (((r11) == (0))) goto L_824F786C;
    f0 = (double)(*(const float *)((r28)));
    f0 = (double)(float)(f12 * f0);
    f13 = (double)(*(const float *)(((char *)(r31) + (816))));
    f13 = (-f0);
    if (((f13) != (f31))) goto L_824F79C4;
    f0 = (double)(*(const float *)(((char *)(r28) + (96))));
    f11 = (-f0);
    if (((f13) < (f11))) goto L_824F79A4;
    if (((f13) < (f0))) goto L_824F79C4;
L_824F79A4:
    f12 = (double)(*(const float *)(((char *)(r31) + (808))));
    if (((f12) < (f11))) goto L_824F79C4;
    if (((f12) >= (f0))) goto L_824F79C4;
    f0 = (double)(*(const float *)(((char *)(r28) + (100))));
    r30 = 1;
    *(float *)(((char *)(r31) + (816))) = (float)(f0);
L_824F79C4:
    f0 = (double)(*(const float *)(((char *)(r31) + (544))));
    r4 = 2;
    f0 = (double)(float)(f0 + f13);
    f12 = (double)(*(const float *)((stack + (100))));
    *(float *)(((char *)(r31) + (544))) = (float)(f0);
    r3 = r31;
    f0 = (double)(*(const float *)((r28)));
    f0 = (double)(float)(f12 * f0);
    *(float *)(((char *)(r31) + (548))) = (float)(f0);
    *(float *)(((char *)(r31) + (808))) = (float)(f13);
    r3 = (unsigned int)fn_824FA188(r3, r4, r5);
    goto L_824F786C;
L_824F79F4:
    f13 = (-f0);
    if (((f12) >= (f13))) goto L_824F7A08;
    *(float *)(((char *)(r31) + (544))) = (float)(f13);
L_824F7A04:
    f0 = (double)(*(const float *)(((char *)(r28) + (4))));
L_824F7A08:
    f13 = (double)(*(const float *)(((char *)(r31) + (548))));
    if (((f13) > (f0))) goto L_824F7A20;
    f0 = (-f0);
    if (((f13) >= (f0))) goto L_824F7A24;
L_824F7A20:
    *(float *)(((char *)(r31) + (548))) = (float)(f0);
L_824F7A24:
    r3 = r31;
    r3 = (unsigned int)fn_824FA0F8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (112))));
    r10 = (unsigned int)&lbl_82191EA0;
    *(float *)(((char *)(r31) + (540))) = (float)(f1);
    r9 = (unsigned int)&lbl_821954B0;
    r8 = (unsigned int)&lbl_82191EA0;
    r27 = (unsigned int)&lbl_821954B0;
    if (((r11) == (2))) goto L_824F7AF0;
    if (((r11) != (3))) goto L_824F7B3C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (728))));
    f0 = (double)(*(const float *)(((char *)(r31) + (544))));
    f13 = (double)(*(const float *)(((char *)(r31) + (536))));
    r11 = (r11 << 4);
    f13 = (double)(float)(f13 + f0);
    *(float *)(((char *)(r31) + (536))) = (float)(f13);
    r11 = r11 + r31;
    if (((f0) <= (f31))) goto L_824F7A84;
    f12 = (double)(*(const float *)(((char *)(r11) + (696))));
    if (((f13) > (f12))) goto L_824F7A9C;
L_824F7A84:
    if (((f0) >= (f31))) goto L_824F7AA8;
    f0 = (double)(*(const float *)(((char *)(r31) + (536))));
    f13 = (double)(*(const float *)(((char *)(r11) + (696))));
    if (((f0) >= (f13))) goto L_824F7AA8;
L_824F7A9C:
    f0 = (double)(*(const float *)(((char *)(r11) + (696))));
    *(float *)(((char *)(r31) + (536))) = (float)(f0);
    *(float *)(((char *)(r31) + (544))) = (float)(f31);
L_824F7AA8:
    f0 = (double)(*(const float *)(((char *)(r28) + (20))));
    f13 = (double)(*(const float *)(((char *)(r8) + (-1740))));
    f2 = (double)(*(const float *)(((char *)(r11) + (700))));
    f3 = (double)(float)(f0 + f13);
    r3 = (unsigned int)fn_8255A780(f1, f2, f3);
    if (((r3) == (0))) goto L_824F7AE0;
    f0 = (double)(*(const float *)(((char *)(r31) + (544))));
    if (((f0) != (f31))) goto L_824F7B3C;
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_824FA188(r3, r4, r5);
    goto L_824F7B3C;
L_824F7AE0:
    f0 = (double)(*(const float *)(((char *)(r31) + (732))));
    f0 = (double)(float)(f0 + f1);
    *(float *)(((char *)(r31) + (540))) = (float)(f0);
    goto L_824F7B3C;
L_824F7AF0:
    f0 = (double)(*(const float *)(((char *)(r28) + (32))));
    f13 = (double)(*(const float *)(((char *)(r31) + (544))));
    f0 = (double)(float)(f13 * f0);
    f12 = (double)(*(const float *)(((char *)(r31) + (536))));
    *(float *)(((char *)(r31) + (544))) = (float)(f0);
    f13 = (double)(*(const float *)(((char *)(r8) + (8112))));
    f0 = (double)(float)(f12 + f0);
    *(float *)(((char *)(r31) + (536))) = (float)(f0);
    if (((f0) <= (f13))) goto L_824F7B24;
    f13 = (double)(*(const float *)(((char *)(r8) + (8076))));
    f0 = (double)(float)(f0 - f13);
    goto L_824F7B38;
L_824F7B24:
    f13 = (double)(*(const float *)(((char *)(r27) + (524))));
    if (((f0) >= (f13))) goto L_824F7B3C;
    f13 = (double)(*(const float *)(((char *)(r8) + (8076))));
    f0 = (double)(float)(f0 + f13);
L_824F7B38:
    *(float *)(((char *)(r31) + (536))) = (float)(f0);
L_824F7B3C:
    r11 = (unsigned int)&lbl_831D4378;
    f12 = (double)(*(const float *)((stack + (104))));
    r10 = (unsigned int)&lbl_821CA45C;
    f11 = (double)(*(const float *)(((char *)(r8) + (216))));
    r11 = (unsigned int)&lbl_831D4378;
    r10 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r11) + (36))));
    f10 = (double)(*(const float *)(((char *)(r10) + (4))));
    if (((f12) <= (f0))) goto L_824F7BB8;
    f0 = (double)(*(const float *)((stack + (120))));
    if (((f0) <= (f11))) goto L_824F7BB8;
    f0 = (double)(*(const float *)(((char *)(r11) + (48))));
    f9 = (-f0);
    f13 = (double)(*(const float *)((stack + (128))));
    if (((f13) < (f9))) goto L_824F7BB8;
    if (((f13) >= (f0))) goto L_824F7BB8;
    f0 = (double)(*(const float *)(((char *)(r31) + (744))));
    f13 = (double)(float)(f0 + f12);
    *(float *)(((char *)(r31) + (744))) = (float)(f13);
    f0 = (double)(*(const float *)(((char *)(r11) + (44))));
    if (((f13) <= (f0))) goto L_824F7BBC;
    f0 = (double)(*(const float *)(((char *)(r31) + (760))));
    if (((f0) != (f31))) goto L_824F7BB4;
    r25 = 1;
L_824F7BB4:
    *(float *)(((char *)(r31) + (760))) = (float)(f10);
L_824F7BB8:
    *(float *)(((char *)(r31) + (744))) = (float)(f31);
L_824F7BBC:
    f0 = (double)(*(const float *)(((char *)(r11) + (36))));
    f12 = (double)(*(const float *)((stack + (152))));
    if (((f12) <= (f0))) goto L_824F7C20;
    f0 = (double)(*(const float *)((stack + (200))));
    if (((f0) <= (f11))) goto L_824F7C20;
    f0 = (double)(*(const float *)(((char *)(r11) + (48))));
    f11 = (-f0);
    f13 = (double)(*(const float *)((stack + (176))));
    if (((f13) < (f11))) goto L_824F7C20;
    if (((f13) >= (f0))) goto L_824F7C20;
    f0 = (double)(*(const float *)(((char *)(r31) + (748))));
    f13 = (double)(float)(f12 + f0);
    *(float *)(((char *)(r31) + (748))) = (float)(f13);
    f0 = (double)(*(const float *)(((char *)(r11) + (44))));
    if (((f13) <= (f0))) goto L_824F7C24;
    f0 = (double)(*(const float *)(((char *)(r31) + (764))));
    if (((f0) != (f31))) goto L_824F7C1C;
    r25 = 1;
L_824F7C1C:
    *(float *)(((char *)(r31) + (764))) = (float)(f10);
L_824F7C20:
    *(float *)(((char *)(r31) + (748))) = (float)(f31);
L_824F7C24:
    r11 = (unsigned int)&lbl_83296BC0;
    r10 = (unsigned int)&lbl_83296BD0;
    r30 = (unsigned int)&lbl_83296BC0;
    r29 = (unsigned int)&lbl_83296BD0;
    if (((r30) == (0))) goto L_824F7C80;
    r3 = ((unsigned int)stack) + (208);
    r3 = (unsigned int)fn_82864988(r3, r4, r5);
    r3 = (unsigned int)fn_828647D8(r3);
    r24 = r3;
    r3 = ((unsigned int)stack) + (208);
    fn_82864898(r3);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r24);
    r6 = r29;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (2124))));
    r5 = r30;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82535298(r3, r4, r5);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r3 = ((unsigned int)stack) + (80);
    fn_82536288(r3);
L_824F7C80:
    if (((r25) == (0))) goto L_824F7CCC;
    r3 = ((unsigned int)stack) + (208);
    r3 = (unsigned int)fn_82864988(r3, r4, r5);
    r3 = (unsigned int)fn_828647D8(r3);
    r24 = r3;
    r3 = ((unsigned int)stack) + (208);
    fn_82864898(r3);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r24);
    r6 = r29;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (2124))));
    r5 = r30;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82535298(r3, r4, r5);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r3 = ((unsigned int)stack) + (80);
    fn_82536288(r3);
L_824F7CCC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (820))));
    if (((r11) == (0))) goto L_824F7D08;
    f0 = (double)(*(const float *)(((char *)(r31) + (820))));
    r11 = r27 + (40);
    f0 = (double)(float)(f0 - f30);
    f13 = (-f0);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f13 >= 0.0) ? f31 : f0;
    *(float *)(((char *)(r31) + (820))) = (float)(f0);
L_824F7D08:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (816))));
    if (((r11) == (0))) goto L_824F7D44;
    f0 = (double)(*(const float *)(((char *)(r31) + (816))));
    r11 = r27 + (40);
    f0 = (double)(float)(f0 - f30);
    f13 = (-f0);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f13 >= 0.0) ? f31 : f0;
    *(float *)(((char *)(r31) + (816))) = (float)(f0);
L_824F7D44:
    r4 = r25;
    r3 = r31;
    r3 = (unsigned int)fn_824F8BE0(r3, r4, r5);
    f0 = (double)(*(const float *)(((char *)(r31) + (760))));
    if (((f0) <= (f31))) goto L_824F7D94;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (760))));
    if (((r11) == (0))) goto L_824F7D94;
    f0 = (double)(float)(f0 - f30);
    r11 = r27 + (40);
    f13 = (-f0);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f13 >= 0.0) ? f31 : f0;
    *(float *)(((char *)(r31) + (760))) = (float)(f0);
L_824F7D94:
    f0 = (double)(*(const float *)(((char *)(r31) + (764))));
    if (((f0) <= (f31))) goto L_824F7DD8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (764))));
    if (((r11) == (0))) goto L_824F7DD8;
    f0 = (double)(float)(f0 - f30);
    r11 = r27 + (40);
    f13 = (-f0);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f13 >= 0.0) ? f31 : f0;
    *(float *)(((char *)(r31) + (764))) = (float)(f0);
L_824F7DD8:
    r10 = 12;
    v12 = v67;
    r9 = r28 + (60);
    v0 = v77;
    r8 = 60;
    r11 = r31 + (128);
    r7 = 16;
    r6 = 1;
    v13 = __lvrx((const void *)(r10), (int)(r9));
    v11 = __lvlx((const void *)(r28), (int)(60));
    *(unsigned int *)(((char *)(r31) + (336))) = (unsigned int)(r6);
    v13 = __vsldoi(v13, v13, 4);
    v13 = __vor(v11, v13);
    v12 = __vsel(v13, v0, v12);
    *(__vector4 *)(((const char *)(r11) + (16))) = v12;
    f0 = (double)(*(const float *)(((char *)(r28) + (76))));
    f13 = (double)(*(const float *)(((char *)(r31) + (792))));
    f0 = (double)(float)(f0 * f30 + f13);
    *(float *)(((char *)(r31) + (792))) = (float)(f0);
    f30 = (double)(*(const double *)((stack + (-88))));
    f31 = (double)(*(const double *)((stack + (-80))));
    return v1;
}
