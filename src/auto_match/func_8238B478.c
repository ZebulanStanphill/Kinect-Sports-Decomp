#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_822A1968();
extern int fn_822AA770();
extern unsigned int fn_822ABA88();
extern int fn_822AEA70();
extern void fn_822AF138();
extern int fn_822CDC98();
extern int fn_822CEE40();
extern int fn_822CEEC8();
extern int fn_822CF260();
extern void fn_82359698();
extern int fn_82365BD8();
extern int fn_8236FD90();
extern void fn_82371E10();
extern int fn_82372A58();
extern int fn_82372C00();
extern int fn_82372F88();
extern void fn_823738F0();
extern void fn_82374C88();
extern void fn_82375A98();
extern int fn_82375B78();
extern void fn_82375D78();
extern void fn_823807F0();
extern void fn_82387EE8();
extern int fn_8238BB70();
extern int fn_8238BC18();
extern int fn_8238BDD8();
extern int fn_8238C0E8();
extern void fn_824C8210(unsigned int, __vector4);
extern int fn_824D2AE8();
extern int fn_82535298();
extern void fn_82536288();
extern float fn_8255DA40();
extern int fn_8288B760();
extern float lbl_8218E8E8;
extern double lbl_821954B0;
extern unsigned int lbl_821B37CC[];
extern unsigned int lbl_821B37E4[];
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831DCD58[];
extern unsigned int lbl_83296BC0[];
extern unsigned int lbl_83296BD0[];
extern float ltcg_pool_0_0f;

__vector4 fn_8238B478(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f7 = 0.0, f9 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v1;

    *(double *)((stack + (-88))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r24 = r3;
    if (((r11) == (0))) goto L_8238B540;
    f0 = (double)(*(const float *)(((char *)(r3) + (24))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(float)(f0 - f1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    *(float *)(((char *)(r3) + (24))) = (float)(f13);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f13) > (f0))) goto L_8238BB64;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (212))));
    r3 = (unsigned int)fn_822A1968(r3);
    if (((r3) != (0))) goto L_8238BB64;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (2560))));
    if (((r11) != (0))) goto L_8238B514;
    r10 = (unsigned int)&lbl_821CA45C;
    f11 = (double)(*(const float *)(((char *)(r9) + (2464))));
    r11 = (unsigned int)&lbl_821954B0;
    f13 = (double)(*(const float *)(((char *)(r9) + (2476))));
    r10 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f12 = (double)(*(const float *)(((char *)(r11) + (320))));
    f11 = (double)(float)(f0 / f11);
    *(float *)(((char *)(r9) + (2472))) = (float)(f0);
    *(float *)(((char *)(r9) + (2468))) = (float)(f11);
    if (((f13) < (f12))) goto L_8238BB64;
    f0 = (double)(*(const float *)(((char *)(r11) + (392))));
    if (((f13) > (f0))) goto L_8238BB64;
L_8238B514:
    r4 = 1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    fn_82374C88(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    fn_82375D78(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r3 = (unsigned int)fn_82372A58(r3);
    r4 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    fn_82359698(r3, r4);
    goto L_8238BB64;
L_8238B540:
    r25 = r24 + (12);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r3 = ((unsigned int)stack) + (96);
    r4 = r25;
    r3 = (unsigned int)fn_824D2AE8(r3, r4);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r30) == (0))) goto L_8238BB54;
    r11 = 32;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (28))));
    v1 = *(const __vector4 *)(((const char *)(r30) + (32)));
    fn_824C8210(r3, v1);
    r3 = r31;
    r26 = 0;
    r3 = (unsigned int)fn_82372C00(r3, r4);
    r23 = 1;
    if (((r3) == (0))) goto L_8238B698;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (760))));
    if (((r11) == (0))) goto L_8238B698;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    *(unsigned int *)(((char *)(r11) + (2564))) = (unsigned int)(r23);
L_8238B59C:
    r3 = r31;
    r3 = (unsigned int)fn_82372C00(r3, r4);
    if (((r3) == (0))) goto L_8238B5D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    if (((r11) == (0))) goto L_8238B5D0;
    r4 = 0;
    r3 = (unsigned int)fn_822CF260(r3, r4);
    if (((r3) == (0))) goto L_8238B5D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2012))));
    *(unsigned int *)(((char *)(r11) + (40))) = (unsigned int)(r23);
L_8238B5D0:
    r4 = r25;
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_824D2AE8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r11) == (0))) goto L_8238B5F0;
    r10 = 0;
    *(unsigned int *)(((char *)(r11) + (372))) = (unsigned int)(r10);
L_8238B5F0:
    r3 = r31;
    fn_82375A98(r3);
    r3 = r31;
    fn_823738F0(r3);
    r11 = (unsigned int)&lbl_821B37CC;
    r10 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = (unsigned int)&lbl_821B37CC;
    *(unsigned int *)((stack + (128))) = (unsigned int)(r10);
    r4 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_822AEA70(r3, r4);
    r11 = (unsigned int)&lbl_821B37E4;
    r10 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = (unsigned int)&lbl_821B37E4;
    *(unsigned int *)((stack + (128))) = (unsigned int)(r10);
    r4 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_822AEA70(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (512))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (484))));
    r29 = 0;
    r11 = r11 + (-1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (496))));
    if (((r26) == (0))) goto L_8238B92C;
    if (((r11) != (r10))) goto L_8238B934;
    if (((r28) == (0))) goto L_8238B690;
    r3 = r31;
    r3 = (unsigned int)fn_82372C00(r3, r4);
    if (((r3) == (0))) goto L_8238B690;
    r3 = (unsigned int)fn_822CDC98(r3, r4);
L_8238B690:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (496))));
    goto L_8238B980;
L_8238B698:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (200))));
    if (((r11) != (0))) goto L_8238B59C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (204))));
    if (((r11) != (0))) goto L_8238B59C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (160))));
    if (((r11) == (0))) goto L_8238B8F4;
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r9 = 48;
    r8 = ((unsigned int)stack) + (112);
    r11 = (unsigned int)&lbl_821CA45C;
    v0 = *(const __vector4 *)(((const char *)(r30) + (48)));
    *(__vector4 *)(r8) = v0;
    f7 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((r10) == (0))) goto L_8238B6F0;
    r3 = (r10 & 0xFFFFFFFFu);
    f1 = fn_8255DA40(r3);
    goto L_8238B6F4;
L_8238B6F0:
    f1 = f7;
L_8238B6F4:
    f0 = (double)(float)(f7 / f1);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)((stack + (112))));
    f12 = (double)(*(const float *)((stack + (120))));
    f9 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)((stack + (116))) = (float)(f9);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    *(unsigned int *)(((char *)(r30) + (128))) = (unsigned int)(r11);
    f13 = (double)(float)(f0 * f13);
    *(float *)((stack + (120))) = (float)(f13);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    f0 = (double)(float)(f0 * f12);
    *(float *)((stack + (112))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    *(unsigned int *)(((char *)(r30) + (124))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r30) + (132))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8496))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8500))));
    if (((r11) == (0))) goto L_8238B764;
    if (((r10) == (0))) goto L_8238B764;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (44))));
    r11 = r10 - r11;
    r10 = r11 + (-1);
    goto L_8238B7C4;
L_8238B764:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = 64;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (496))));
    r8 = ((unsigned int)stack) + (112);
    r4 = 0;
    r9 = (r9 << 2);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    v0 = *(const __vector4 *)(((const char *)(r30) + (64)));
    *(__vector4 *)(r8) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r3 = (unsigned int)fn_822CEEC8(r3);
    f0 = (double)(*(const float *)((stack + (120))));
    if (((r3) == (0))) goto L_8238B7BC;
    if (((f0) >= (f9))) goto L_8238B7CC;
    goto L_8238B59C;
L_8238B7BC:
    if (((f0) <= (f9))) goto L_8238B7CC;
    r11 = 0;
L_8238B7C4:
    if (((r11) == (0))) goto L_8238B59C;
L_8238B7CC:
    r23 = 1;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8520))));
    r3 = r31;
    f31 = (double)(*(const float *)(((char *)(r30) + (8512))));
    r26 = r23;
    r3 = (unsigned int)fn_82372C00(r3, r4);
    if (((r3) == (0))) goto L_8238B820;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    if (((r11) == (0))) goto L_8238B814;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2012))));
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r23);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2012))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (832))));
    *(unsigned int *)(((char *)(r11) + (44))) = (unsigned int)(r10);
L_8238B814:
    r3 = (unsigned int)fn_822CDC98(r3, r4);
L_8238B820:
    r3 = r24;
    r3 = (unsigned int)fn_8238C0E8(r3);
    *(unsigned int *)(((char *)(r24) + (32))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (500))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (496))));
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r27 = r3;
    if (((int)(r29) >= (int)(24))) goto L_8238B5D0;
    r11 = (unsigned int)&lbl_831DCD58;
    r10 = (r29 << 2);
    r11 = (unsigned int)&lbl_831DCD58;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    if (((r11) != (3))) goto L_8238B5D0;
    r28 = (unsigned int)&lbl_8218E8E8;
    r11 = (unsigned int)((int)r29 * (328));
    f0 = (double)(*(const float *)((&lbl_8218E8E8)));
    r11 = r11 + r30;
    r11 = r11 + (476);
    if (((f31) < (f0))) goto L_8238B89C;
    r11 = r11 + (164);
L_8238B89C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r3 = r31;
    r11 = (unsigned int)(0 - (int)r11);
    r11 = (r11 & 0xFFFFFFFCu);
    r11 = ((r11) & 0xFFFFFFE7u);
    r4 = r11 + (29);
    r3 = (unsigned int)fn_8236FD90(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (36))));
    if (((r11) == (0))) goto L_8238B5D0;
    if (((f31) <= (f0))) goto L_8238B5D0;
    r3 = r27;
    r3 = (unsigned int)fn_822CEE40(r3, r4);
    if (((r3) == (0))) goto L_8238B5D0;
    r3 = (unsigned int)fn_822CDC98(r3, r4);
    goto L_8238B5D0;
L_8238B8F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (504))));
    r4 = 2;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    fn_822AF138(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (504))));
    r4 = 3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = ((((r11 << 29) | (r11 >> 3))) & 0x00000004u);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    fn_822AF138(r3, r4);
    goto L_8238BB54;
L_8238B92C:
    if (((r11) != (r10))) goto L_8238B978;
L_8238B934:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (516))));
    if (((r11) != (0))) goto L_8238B958;
    r3 = r31;
    r3 = (unsigned int)fn_82372F88(r3, r4);
    r11 = r3 + (1);
    r10 = r11 + (-1);
    goto L_8238B95C;
L_8238B958:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1624))));
L_8238B95C:
    if (((r11) != (0))) goto L_8238B970;
    r3 = r31;
    r3 = (unsigned int)fn_82375B78(r3, r4);
    r29 = r23;
L_8238B970:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (484))));
    goto L_8238B980;
L_8238B978:
L_8238B980:
    r4 = r30;
    r3 = r24;
    r3 = (unsigned int)fn_8238BDD8(r3, r4);
    r3 = r24;
    r3 = (unsigned int)fn_8238BB70(r3, r4);
    *(unsigned int *)(((char *)(r31) + (2560))) = (unsigned int)(r3);
    r4 = r30;
    r3 = r31;
    fn_82371E10(r3, r4);
    r4 = ((unsigned int)stack) + (88);
    r3 = ((unsigned int)stack) + (80);
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r26 = r3;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (1536))));
    r3 = ((unsigned int)stack) + (112);
    r4 = r26;
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r5 = r3;
    r4 = r30;
    r3 = r27;
    fn_82387EE8(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    if (((r3) == (0))) goto L_8238B9E8;
    fn_822315A0(r3);
L_8238B9E8:
    if (((r29) != (0))) goto L_8238BA10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (492))));
    if (((int)(r11) <= (int)(0))) goto L_8238BA10;
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (492))) = (unsigned int)(r11);
    if (((int)(r11) > (int)(0))) goto L_8238BA10;
    r3 = r31;
    r3 = (unsigned int)fn_82375B78(r3, r4, r5);
L_8238BA10:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r4 = 3;
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    fn_822AF138(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r4 = 3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    fn_822AF138(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (480))));
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_822AA770(r3, r4, r5);
    r11 = r3;
    if (((r11) == (0))) goto L_8238BA70;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (360))));
    if (((r3) == (0))) goto L_8238BA68;
    r3 = (unsigned int)fn_8288B760(r3);
    r10 = (r3 & 0xFFu);
    goto L_8238BA74;
L_8238BA68:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (364))));
    goto L_8238BA74;
L_8238BA70:
    r10 = 0;
L_8238BA74:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (544))));
    if (((r11) != (0))) goto L_8238BA90;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (540))));
    r11 = 0;
    if (((r11) == (0))) goto L_8238BA94;
L_8238BA90:
    r11 = r23;
L_8238BA94:
    if (((r10) == (0))) goto L_8238BAC4;
    if (((r11) != (0))) goto L_8238BABC;
    if (((r28) != (0))) goto L_8238BABC;
    r4 = 6;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1636))));
    fn_823807F0(r3, r4);
    goto L_8238BB0C;
L_8238BABC:
    r4 = 7;
    goto L_8238BAC8;
L_8238BAC4:
    r4 = 8;
L_8238BAC8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1636))));
    fn_823807F0(r3, r4);
    if (((r28) == (0))) goto L_8238BB0C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (784))));
    r10 = (unsigned int)&lbl_83296BD0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2488))));
    r8 = (unsigned int)&lbl_83296BC0;
    r6 = (unsigned int)&lbl_83296BD0;
    r5 = (unsigned int)&lbl_83296BC0;
    r3 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r4 = (unsigned int)(*(const unsigned int *)((r9)));
    r3 = (unsigned int)fn_82535298(r3, r4, r5);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r3 = ((unsigned int)stack) + (80);
    fn_82536288(r3);
L_8238BB0C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (516))));
    if (((r11) != (0))) goto L_8238BB30;
    r3 = (unsigned int)fn_82372F88(r3, r4, r5);
    r11 = r3 + (1);
    r10 = r11 + (-1);
    goto L_8238BB34;
L_8238BB30:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1624))));
L_8238BB34:
    if (((r11) == (0))) goto L_8238BB44;
    r3 = r24;
    r3 = (unsigned int)fn_8238BC18(r3, r4, r5);
L_8238BB44:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_8238BB54;
    fn_822315A0(r3);
L_8238BB54:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((r3) == (0))) goto L_8238BB64;
    fn_822315A0(r3);
L_8238BB64:
    f31 = (double)(*(const double *)((stack + (-88))));
    return v1;
}
