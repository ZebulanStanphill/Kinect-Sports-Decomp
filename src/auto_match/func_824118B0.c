#include "xdk/vectorintrinsics.h"

extern int fn_82250A18();
extern void fn_822C18B8();
extern void fn_822CD140();
extern void fn_82417FC0();
extern void fn_8241CE30();
extern int fn_8241CEB8();
extern int fn_825354B8();
extern void fn_82535F50();
extern void fn_82536288();
extern float fn_82539560();
extern void fn_82864898();
extern int fn_82864988();
extern double lbl_821954B0;
extern unsigned int lbl_832975B0[];
extern float ltcg_pool_0_0f;

void fn_824118B0(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0;
    unsigned int ctr = 0;

    *(double *)((stack + (-80))) = (double)(f30);
    *(double *)((stack + (-72))) = (double)(f31);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    if (((r9) == (0))) goto L_82411918;
    if (((r9) == (6))) goto L_8241190C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    if (((r11) < (1))) goto L_82411904;
    if (((r11) == (1))) goto L_824118FC;
    r27 = r11 + (5308);
    goto L_82411920;
L_824118FC:
    r27 = r11 + (5304);
    goto L_82411920;
L_82411904:
    r27 = r11 + (5300);
    goto L_82411920;
L_8241190C:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r27 = r11 + (5312);
    goto L_82411920;
L_82411918:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r27 = r11 + (5316);
L_82411920:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r11 = (unsigned int)&lbl_821954B0;
    r8 = (unsigned int)&ltcg_pool_0_0f;
    r26 = (unsigned int)&lbl_821954B0;
    r30 = 0;
    r25 = 1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (896))));
    r6 = r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (900))));
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r28 = r25;
    if (((r11) == (r10))) goto L_82411964;
    if (((r9) == (7))) goto L_82411964;
    if (((r9) != (8))) goto L_824119F0;
L_82411964:
    f0 = (double)(*(const float *)(((char *)(r31) + (16))));
    if (((f0) <= (f31))) goto L_824119AC;
    f0 = (double)(float)(f0 - f1);
    r11 = r26 + (40);
    r28 = r25;
    f13 = (-f0);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f13 >= 0.0) ? f31 : f0;
    *(float *)(((char *)(r31) + (16))) = (float)(f0);
    if (((f0) == (f31))) goto L_824119AC;
L_824119A8:
    r28 = r30;
L_824119AC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r11) == (0))) goto L_82411A18;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (644))));
    r4 = r31;
    if (((r11) != (0))) goto L_82411A04;
    r5 = 0;
    r3 = (unsigned int)fn_8241CEB8(r3, r4, r5);
    if (((r3) == (0))) goto L_82411A18;
    *(unsigned int *)(((char *)(r31) + (644))) = (unsigned int)(r25);
    goto L_82411A18;
L_824119E0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (156))));
    r9 = (r9 & 0x1u);
    if (((r9) != (0))) goto L_824119FC;
    r11 = r11 + (208);
L_824119F0:
    if (((r11) < (r10))) goto L_824119E0;
    goto L_824119AC;
L_824119FC:
    r6 = r11;
    goto L_824119A8;
L_82411A04:
    r5 = 1;
    r3 = (unsigned int)fn_8241CEB8(r3, r4, r5);
    if (((r3) == (0))) goto L_82411A18;
    *(unsigned int *)(((char *)(r31) + (644))) = (unsigned int)(r30);
L_82411A18:
    if (((r6) != (0))) goto L_82411A2C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (644))));
    if (((r11) == (0))) goto L_82411A60;
L_82411A2C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r11 + (1);
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    f0 = (double)(*(const float *)(((char *)(r9) + (2232))));
    *(float *)(((char *)(r31) + (16))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (2240))));
    r10 = r10 + (1);
    if (((int)(r11) < (int)(r10))) goto L_82411A5C;
    r11 = r10;
L_82411A5C:
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r11);
L_82411A60:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r11 = 224;
    r10 = ((unsigned int)stack) + (112);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    v0 = *(const __vector4 *)(((const char *)(r9) + (224)));
    *(__vector4 *)(r10) = v0;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    f0 = (double)(*(const float *)((stack + (112))));
    f11 = (f0 < 0.0 ? -f0 : f0);
    f2 = (double)(*(const float *)(((char *)(r11) + (2236))));
    f13 = (double)(*(const float *)((stack + (120))));
    f12 = (double)(*(const float *)((stack + (116))));
    if (((f11) > (f2))) goto L_82411AB4;
    f11 = (f12 < 0.0 ? -f12 : f12);
    if (((f11) > (f2))) goto L_82411AB4;
    f11 = (f13 < 0.0 ? -f13 : f13);
    r10 = r30;
    if (((f11) <= (f2))) goto L_82411AB8;
L_82411AB4:
    r10 = r25;
L_82411AB8:
    f12 = (f12 < 0.0 ? -f12 : f12);
    r8 = r26 + (40);
    f0 = (f0 < 0.0 ? -f0 : f0);
    r7 = r26 + (40);
    f13 = (f13 < 0.0 ? -f13 : f13);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    f11 = (double)(float)(f0 - f12);
    r4 = (((r5 << 27) | (r5 >> 5)) & 0x00000004u);
    r5 = (((r5 << 30) | (r5 >> 2)) & 0x00000004u);
    r5 = (r4 | r5);
    f11 = (double)(*(const float *)(((const char *)(r8) + (int)(r5))));
    f0 = (f11 >= 0.0) ? f0 : f12;
    f12 = (double)(float)(f0 - f13);
    r5 = (((r8 << 27) | (r8 >> 5)) & 0x00000004u);
    r8 = (((r8 << 30) | (r8 >> 2)) & 0x00000004u);
    r8 = (r5 | r8);
    f12 = (double)(*(const float *)(((const char *)(r7) + (int)(r8))));
    f30 = (f12 >= 0.0) ? f0 : f13;
    if (((r6) == (0))) goto L_82411CDC;
    if (((r10) == (0))) goto L_82411B48;
    if (((r28) != (0))) goto L_82411B48;
    f3 = (double)(*(const float *)(((char *)(r11) + (2244))));
    f4 = f31;
    f1 = f30;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    *(float *)(((char *)(r31) + (20))) = (float)(f1);
    goto L_82411B58;
L_82411B48:
    f0 = (double)(*(const float *)(((char *)(r11) + (2248))));
    f13 = (double)(*(const float *)(((char *)(r31) + (20))));
    f0 = (double)(float)(-(f0 * f1 - f13));
    *(float *)(((char *)(r31) + (20))) = (float)(f0);
L_82411B58:
    f0 = (double)(*(const float *)(((char *)(r31) + (20))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r29 = r31 + (24);
    if (((f0) > (f31))) goto L_82411BDC;
    if (((r3) == (0))) goto L_82411B84;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82411B84:
    r3 = r29;
    fn_82536288(r3);
    r11 = (unsigned int)&lbl_832975B0;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    if (((r11) != (0))) goto L_82411BA4;
    r3 = (unsigned int)fn_82250A18(r3, r4, r5);
    r11 = r3;
L_82411BA4:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    if (((r11) == (0))) goto L_82411BD0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    if (((r11) == (0))) goto L_82411BD0;
    r5 = 1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r4 = r31;
    f1 = f31;
    fn_8241CE30(r3, r4, r5, f1);
L_82411BD0:
    *(float *)(((char *)(r31) + (16))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r30);
    goto L_82411CE4;
L_82411BDC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r10 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (r10))) goto L_82411C8C;
    if (((r3) == (0))) goto L_82411C08;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82411C08:
    r3 = r29;
    fn_82536288(r3);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r30);
    r4 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    *(unsigned int *)((stack + (112))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r30);
    r30 = r11 + (80);
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r3 = r28;
    fn_82417FC0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r8 = ((unsigned int)stack) + (96);
    r7 = ((unsigned int)stack) + (112);
    r5 = 0;
    r4 = r30;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r3 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (11096))));
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_825354B8(r3, r4, r5);
    r30 = r3;
    r3 = ((unsigned int)stack) + (96);
    fn_822C18B8(r3);
    r3 = ((unsigned int)stack) + (112);
    fn_822CD140(r3);
    *(unsigned int *)((r29)) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r27);
    goto L_82411C94;
L_82411C8C:
    r4 = r9 + (80);
    fn_82535F50(r3, r4);
L_82411C94:
    r30 = (unsigned int)(*(const unsigned int *)((r29)));
    f31 = (double)(*(const float *)(((char *)(r31) + (20))));
    if (((r30) == (0))) goto L_82411E3C;
    r31 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82864988(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r4 = r3;
    f1 = f31;
    r3 = r30;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = ((unsigned int)stack) + (128);
    fn_82864898(r3);
    goto L_82411E3C;
L_82411CDC:
    if (((r10) != (0))) goto L_82411CEC;
L_82411CE4:
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r30);
    goto L_82411E3C;
L_82411CEC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2228))));
    if (((r10) == (0))) goto L_82411D10;
    if (((r28) != (0))) goto L_82411D10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2240))));
    if (((int)(r10) > (int)(r11))) goto L_82411D1C;
L_82411D10:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (644))));
    if (((r11) == (0))) goto L_82411E3C;
L_82411D1C:
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r30);
    r4 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r30);
    r3 = r29;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r30);
    r30 = r9 + (80);
    fn_82417FC0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r8 = ((unsigned int)stack) + (96);
    r7 = ((unsigned int)stack) + (112);
    r5 = 0;
    r4 = r30;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r3 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (11096))));
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_825354B8(r3, r4, r5);
    r30 = r3;
    r3 = ((unsigned int)stack) + (96);
    fn_822C18B8(r3);
    r3 = ((unsigned int)stack) + (112);
    fn_822CD140(r3);
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r30);
    f4 = f31;
    f1 = f30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    f3 = (double)(*(const float *)(((char *)(r11) + (2244))));
    f2 = (double)(*(const float *)(((char *)(r11) + (2236))));
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    *(float *)(((char *)(r31) + (20))) = (float)(f1);
    f30 = f1;
    if (((r30) == (0))) goto L_82411DFC;
    r29 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82864988(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r4 = r3;
    f1 = f30;
    r3 = r30;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = ((unsigned int)stack) + (128);
    fn_82864898(r3);
L_82411DFC:
    r11 = (unsigned int)&lbl_832975B0;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    if (((r3) != (0))) goto L_82411E10;
    r3 = (unsigned int)fn_82250A18(r3, r4, r5);
L_82411E10:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (4))));
    if (((r11) == (0))) goto L_82411E3C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    if (((r11) == (0))) goto L_82411E3C;
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r4 = r31;
    f1 = f31;
    fn_8241CE30(r3, r4, r5, f1);
L_82411E3C:
    f30 = (double)(*(const double *)((stack + (-80))));
    f31 = (double)(*(const double *)((stack + (-72))));
    return;
}
