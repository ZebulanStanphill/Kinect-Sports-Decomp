#include "xdk/vectorintrinsics.h"

extern int fn_822A1018();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_8251FBA8();
extern int fn_82528948();
extern int fn_82528FA8();
extern void fn_82536690();
extern void fn_8265C9E0();
extern void fn_8265CA60();
extern int memset();
extern float lbl_8218E8E8;
extern double lbl_821954B0;
extern unsigned int lbl_821962C0[];
extern unsigned int lbl_821CA1A0[];
extern unsigned int lbl_821CA45C[];
extern float lbl_831C9958;

double fn_823D32F8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[544];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13, v72;

    *(double *)((stack + (-168))) = (double)(f29);
    *(double *)((stack + (-160))) = (double)(f30);
    *(double *)((stack + (-152))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r24 = r3;
    r21 = r4;
    r20 = r5;
    r18 = r6;
    if (((r11) == (0))) goto L_823D3A24;
    r15 = 0;
    r4 = 0;
    r3 = r21;
    r19 = r15;
    r17 = r15;
    r16 = r15;
    r3 = (unsigned int)fn_8251F720(r3, r4);
    r23 = r3;
    r31 = r15;
    r11 = r23;
    if (((r23) == (0))) goto L_823D3394;
L_823D3358:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (0))) goto L_823D3384;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = r11 + (4);
    r31 = r31 + (1);
    r10 = (unsigned int)(0 - (int)r10);
    r11 = (r10 & r11);
    if (((r11) != (0))) goto L_823D3358;
L_823D3384:
    r11 = 0x3FFF0000u;
    r11 = r11 | 0xFFFFu;
    if (((r31) > (r11))) goto L_823D339C;
L_823D3394:
    r29 = (r31 << 2);
    goto L_823D33A0;
L_823D339C:
    r29 = -1;
L_823D33A0:
    r3 = r29;
    fn_8265CA60(r3);
    r30 = r3;
    if (((r30) == (0))) goto L_823D33C4;
    r5 = r29;
    r4 = 0;
    r3 = r30;
    r3 = (unsigned int)memset(r3, r4, r5);
    goto L_823D33C8;
L_823D33C4:
    r30 = r15;
L_823D33C8:
    *(unsigned int *)(((char *)(r24) + (248))) = (unsigned int)(r30);
    if (((int)(r31) <= (int)(0))) goto L_823D34D4;
    r29 = r15;
    r22 = r31;
L_823D33DC:
    r3 = 16;
    fn_8265C9E0(r3);
    r11 = r3;
    if (((r11) == (0))) goto L_823D33FC;
    *(unsigned int *)((r11)) = (unsigned int)(r15);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r15);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r15);
    goto L_823D3400;
L_823D33FC:
    r11 = r15;
L_823D3400:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (248))));
    r4 = 0;
    r3 = r29 + r23;
    *(unsigned int *)(((const char *)(r29) + (int)(r10))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r28 = r3;
    r3 = (unsigned int)fn_8251FBA8(r3, r4, r5);
    r11 = 12;
    r27 = r15;
    r26 = r15;
    r25 = r15;
    if (((int)(r11) <= (int)(0))) goto L_823D349C;
    r31 = r28 + (8);
    r30 = r11;
L_823D343C:
    r11 = (unsigned int)(*(const unsigned char *)((r31)));
    f0 = (double)(*(const float *)(((char *)(r31) + (-8))));
    f13 = (double)(*(const float *)(((char *)(r31) + (-4))));
    *(unsigned int *)((stack + (108))) = (unsigned int)(r15);
    *(float *)((stack + (96))) = (float)(f0);
    *(float *)((stack + (100))) = (float)(f13);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    if (((r11) < (1))) goto L_823D347C;
    if (((r11) == (1))) goto L_823D3474;
    if (((r11) >= (3))) goto L_823D3480;
    r25 = r25 + (1);
    goto L_823D3480;
L_823D3474:
    r26 = r26 + (1);
    goto L_823D3480;
L_823D347C:
    r27 = r27 + (1);
L_823D3480:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (248))));
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r11))));
    r30 = r30 + (-1);
    r31 = r31 + (12);
    if (((r30) != (0))) goto L_823D343C;
L_823D349C:
    if (((int)(r19) >= (int)(r27))) goto L_823D34A8;
    r19 = r27;
L_823D34A8:
    if (((int)(r17) >= (int)(r26))) goto L_823D34B4;
    r17 = r26;
L_823D34B4:
    if (((int)(r16) >= (int)(r25))) goto L_823D34C0;
    r16 = r25;
L_823D34C0:
    r3 = r28;
    r3 = (unsigned int)fn_8251FA58(r3);
    r22 = r22 + (-1);
    r29 = r29 + (4);
    if (((r22) != (0))) goto L_823D33DC;
L_823D34D4:
    r3 = r23;
    r3 = (unsigned int)fn_8251FA58(r3);
    r10 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821962C0;
    r9 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&lbl_821CA1A0;
    r27 = (unsigned int)&lbl_821962C0;
    r26 = (unsigned int)&lbl_821CA1A0;
    f31 = (double)(*(const float *)(((char *)(r9) + (4))));
    if (((int)(r16) <= (int)(0))) goto L_823D3584;
    r31 = r21 + (24);
    r30 = r24 + (284);
    r28 = r24 + (332);
    r29 = r16;
L_823D3510:
    r6 = r26;
    f1 = f31;
    r5 = r27;
    r8 = 0;
    r4 = r31;
    r3 = r20;
    r3 = (unsigned int)fn_82528FA8(r3, r4, r5);
    r11 = r3;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r4 = ((unsigned int)stack) + (80);
    r3 = r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (464))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (464))) = (unsigned int)(r10);
    fn_82536690(r3, r4);
    r3 = 48;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_823D356C;
    r4 = r21 + (12);
    r3 = (unsigned int)fn_822A1018(r3, r4);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    goto L_823D3570;
L_823D356C:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r15);
L_823D3570:
    r4 = ((unsigned int)stack) + (80);
    r3 = r28;
    fn_82536690(r3, r4);
    r29 = r29 + (-1);
    if (((r29) != (0))) goto L_823D3510;
L_823D3584:
    if (((int)(r17) <= (int)(0))) goto L_823D3610;
    r31 = r21 + (20);
    r30 = r24 + (268);
    r28 = r24 + (316);
    r29 = r17;
L_823D359C:
    r6 = r26;
    f1 = f31;
    r5 = r27;
    r8 = 0;
    r4 = r31;
    r3 = r20;
    r3 = (unsigned int)fn_82528FA8(r3, r4, r5);
    r11 = r3;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r4 = ((unsigned int)stack) + (80);
    r3 = r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (464))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (464))) = (unsigned int)(r10);
    fn_82536690(r3, r4);
    r3 = 48;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_823D35F8;
    r4 = r21 + (8);
    r3 = (unsigned int)fn_822A1018(r3, r4);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    goto L_823D35FC;
L_823D35F8:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r15);
L_823D35FC:
    r4 = ((unsigned int)stack) + (80);
    r3 = r28;
    fn_82536690(r3, r4);
    r29 = r29 + (-1);
    if (((r29) != (0))) goto L_823D359C;
L_823D3610:
    if (((int)(r19) <= (int)(0))) goto L_823D369C;
    r31 = r21 + (16);
    r30 = r24 + (252);
    r28 = r24 + (300);
    r29 = r19;
L_823D3628:
    r6 = r26;
    f1 = f31;
    r5 = r27;
    r8 = 0;
    r4 = r31;
    r3 = r20;
    r3 = (unsigned int)fn_82528FA8(r3, r4, r5);
    r11 = r3;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r4 = ((unsigned int)stack) + (80);
    r3 = r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (464))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (464))) = (unsigned int)(r10);
    fn_82536690(r3, r4);
    r3 = 48;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_823D3684;
    r4 = r21 + (4);
    r3 = (unsigned int)fn_822A1018(r3, r4);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    goto L_823D3688;
L_823D3684:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r15);
L_823D3688:
    r4 = ((unsigned int)stack) + (80);
    r3 = r28;
    fn_82536690(r3, r4);
    r29 = r29 + (-1);
    if (((r29) != (0))) goto L_823D3628;
L_823D369C:
    r29 = r24 + (128);
    r10 = r24 + (124);
    if (((r29) == (0))) goto L_823D36C8;
    f13 = (double)(*(const float *)(((char *)(r18) + (720))));
    f0 = (double)(*(const float *)(((char *)(r18) + (736))));
    f0 = (double)(float)(f0 - f13);
    f13 = (double)(*(const float *)(((char *)(r18) + (2236))));
    f12 = (double)(*(const float *)(((char *)(r18) + (160))));
    f0 = (double)(float)(f0 * f13);
    f0 = (double)(float)(f0 * f12);
    *(float *)((r29)) = (float)(f0);
L_823D36C8:
    if (((r10) == (0))) goto L_823D36F0;
    f13 = (double)(*(const float *)(((char *)(r18) + (724))));
    f0 = (double)(*(const float *)(((char *)(r18) + (740))));
    f0 = (double)(float)(f0 - f13);
    f13 = (double)(*(const float *)(((char *)(r18) + (2236))));
    f12 = (double)(*(const float *)(((char *)(r18) + (164))));
    f0 = (double)(float)(f0 * f13);
    f0 = (double)(float)(f0 * f12);
    *(float *)((r10)) = (float)(f0);
L_823D36F0:
    r9 = (unsigned int)&lbl_8218E8E8;
    f13 = (double)(*(const float *)((r10)));
    v0 = __vspltisw(0x1);
    r8 = 80;
    r7 = (unsigned int)&lbl_8218E8E8;
    f12 = (double)(*(const float *)((r29)));
    r11 = r24 + (80);
    v13 = v72;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r5 = 32;
    v9 = __vcfsx(v0, 0x1);
    r4 = 16;
    r3 = ((unsigned int)stack) + (80);
    f30 = (double)(*(const float *)((&lbl_8218E8E8)));
    f0 = (double)(*(const float *)(((char *)(r7) + (21544))));
    v8 = __vspltisw(0x0);
    f0 = (double)(float)(f13 - f0);
    *(float *)((r10)) = (float)(f0);
    v12 = __lvlx((const void *)(r10), (int)(0));
    r9 = (unsigned int)&lbl_831C9958;
    f0 = (double)(*(const float *)(((char *)(r7) + (14048))));
    r10 = (unsigned int)&lbl_821954B0;
    f0 = (double)(float)(f12 - f0);
    *(float *)((r29)) = (float)(f0);
    v0 = *(const __vector4 *)(((const char *)(r18) + (80)));
    *(__vector4 *)(r11) = v0;
    r27 = (unsigned int)&lbl_831C9958;
    v12 = __vspltw(v12, 0x0);
    f13 = (double)(float)(f0 * f30);
    *(float *)((stack + (80))) = (float)(f13);
    r28 = (unsigned int)&lbl_821954B0;
    v11 = __lvlx((const void *)(r3), (int)(0));
    v7 = __vspltw(v11, 0x0);
    v10 = __vmaddfp(v13, v12, v0);
    *(__vector4 *)(r11) = v10;
    v0 = *(const __vector4 *)(((const char *)(r6) + (32)));
    v13 = *(const __vector4 *)(((const char *)(r6) + (16)));
    v6 = __vsubfp(v13, v0);
    v12 = __vmsum3fp(v6, v6);
    v0 = __vrsqrtefp(v12);
    v11 = v12;
    v13 = __vmulfp(v12, v9);
    v8 = __vcmpeqfp(v12, v8);
    v12 = __vmulfp(v0, v0);
    v9 = __vnmsubfp(v13, v12, v9);
    v0 = __vmaddfp(v0, v9, v0);
    v0 = __vmulfp(v6, v0);
    v13 = __vsel(v0, v11, v8);
    v0 = __vmaddfp(v13, v7, v10);
    *(__vector4 *)(r11) = v0;
    if (((r19) == (0))) goto L_823D3884;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (252))));
    r11 = r24 + (252);
    f13 = (double)(*(const float *)(((char *)(r28) + (2444))));
    f31 = (double)(float)(f0 * f13);
    r31 = (r10 & 0xFFFFFFFFu);
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    f13 = (double)(*(const float *)(((char *)(r11) + (720))));
    f0 = (double)(*(const float *)(((char *)(r11) + (736))));
    f0 = (double)(float)(f0 - f13);
    f13 = (double)(*(const float *)(((char *)(r11) + (2236))));
    f11 = (double)(*(const float *)(((char *)(r11) + (160))));
    f12 = (double)(float)(f31 * f30);
    *(float *)(((char *)(r24) + (132))) = (float)(f12);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (256))));
    f0 = (double)(float)(f0 * f13);
    f0 = (double)(float)(f0 * f11);
    f29 = (double)(float)(f31 / f0);
L_823D3804:
    if (((r31) == (r30))) goto L_823D3858;
    f0 = (double)(*(const float *)(((char *)(r27) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    f0 = (double)(float)(f29 * f0);
    f13 = (double)(*(const float *)(((char *)(r3) + (160))));
    if (((f13) != (f0))) goto L_823D383C;
    f13 = (double)(*(const float *)(((char *)(r3) + (164))));
    if (((f13) != (f0))) goto L_823D383C;
    f13 = (double)(*(const float *)(((char *)(r3) + (168))));
    if (((f13) == (f0))) goto L_823D3850;
L_823D383C:
    *(float *)(((char *)(r3) + (160))) = (float)(f0);
    *(unsigned int *)(((char *)(r3) + (368))) = (unsigned int)(r15);
    *(float *)(((char *)(r3) + (164))) = (float)(f0);
    *(float *)(((char *)(r3) + (168))) = (float)(f0);
    r3 = (unsigned int)fn_82528948(r3, r4, r5);
L_823D3850:
    r31 = r31 + (4);
    goto L_823D3804;
L_823D3858:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (300))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (304))));
L_823D3860:
    if (((r11) == (r10))) goto L_823D3884;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    f0 = (double)(*(const float *)(((char *)(r27) + (4))));
    f0 = (double)(float)(f31 * f0);
    r11 = r11 + (4);
    *(float *)(((char *)(r9) + (32))) = (float)(f0);
    *(float *)(((char *)(r9) + (36))) = (float)(f0);
    goto L_823D3860;
L_823D3884:
    if (((r17) == (0))) goto L_823D3954;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (268))));
    r11 = r24 + (268);
    f13 = (double)(*(const float *)((r29)));
    f0 = (double)(*(const float *)(((char *)(r28) + (2448))));
    r31 = (r10 & 0xFFFFFFFFu);
    f31 = (double)(float)(f13 * f0);
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    f13 = (double)(*(const float *)(((char *)(r11) + (720))));
    f0 = (double)(*(const float *)(((char *)(r11) + (736))));
    f0 = (double)(float)(f0 - f13);
    f13 = (double)(*(const float *)(((char *)(r11) + (2236))));
    f12 = (double)(*(const float *)(((char *)(r11) + (160))));
    f11 = (double)(float)(f31 * f30);
    *(float *)(((char *)(r24) + (136))) = (float)(f11);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (272))));
    f0 = (double)(float)(f0 * f13);
    f0 = (double)(float)(f0 * f12);
    f29 = (double)(float)(f31 / f0);
L_823D38D4:
    if (((r31) == (r30))) goto L_823D3928;
    f0 = (double)(*(const float *)(((char *)(r27) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    f0 = (double)(float)(f29 * f0);
    f13 = (double)(*(const float *)(((char *)(r3) + (160))));
    if (((f13) != (f0))) goto L_823D390C;
    f13 = (double)(*(const float *)(((char *)(r3) + (164))));
    if (((f13) != (f0))) goto L_823D390C;
    f13 = (double)(*(const float *)(((char *)(r3) + (168))));
    if (((f13) == (f0))) goto L_823D3920;
L_823D390C:
    *(float *)(((char *)(r3) + (160))) = (float)(f0);
    *(unsigned int *)(((char *)(r3) + (368))) = (unsigned int)(r15);
    *(float *)(((char *)(r3) + (164))) = (float)(f0);
    *(float *)(((char *)(r3) + (168))) = (float)(f0);
    r3 = (unsigned int)fn_82528948(r3, r4, r5);
L_823D3920:
    r31 = r31 + (4);
    goto L_823D38D4;
L_823D3928:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (316))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (320))));
L_823D3930:
    if (((r11) == (r10))) goto L_823D3954;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    f0 = (double)(*(const float *)(((char *)(r27) + (4))));
    f0 = (double)(float)(f31 * f0);
    r11 = r11 + (4);
    *(float *)(((char *)(r9) + (32))) = (float)(f0);
    *(float *)(((char *)(r9) + (36))) = (float)(f0);
    goto L_823D3930;
L_823D3954:
    if (((r16) == (0))) goto L_823D3A24;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (284))));
    r11 = r24 + (284);
    f13 = (double)(*(const float *)((r29)));
    f0 = (double)(*(const float *)(((char *)(r28) + (2452))));
    r31 = (r10 & 0xFFFFFFFFu);
    f31 = (double)(float)(f13 * f0);
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    f13 = (double)(*(const float *)(((char *)(r11) + (720))));
    f0 = (double)(*(const float *)(((char *)(r11) + (736))));
    f0 = (double)(float)(f0 - f13);
    f13 = (double)(*(const float *)(((char *)(r11) + (2236))));
    f12 = (double)(*(const float *)(((char *)(r11) + (160))));
    f11 = (double)(float)(f31 * f30);
    *(float *)(((char *)(r24) + (140))) = (float)(f11);
    f0 = (double)(float)(f0 * f13);
    f0 = (double)(float)(f0 * f12);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (288))));
    f30 = (double)(float)(f31 / f0);
L_823D39A4:
    if (((r31) == (r30))) goto L_823D39F8;
    f0 = (double)(*(const float *)(((char *)(r27) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    f0 = (double)(float)(f30 * f0);
    f13 = (double)(*(const float *)(((char *)(r3) + (160))));
    if (((f13) != (f0))) goto L_823D39DC;
    f13 = (double)(*(const float *)(((char *)(r3) + (164))));
    if (((f13) != (f0))) goto L_823D39DC;
    f13 = (double)(*(const float *)(((char *)(r3) + (168))));
    if (((f13) == (f0))) goto L_823D39F0;
L_823D39DC:
    *(float *)(((char *)(r3) + (160))) = (float)(f0);
    *(unsigned int *)(((char *)(r3) + (368))) = (unsigned int)(r15);
    *(float *)(((char *)(r3) + (164))) = (float)(f0);
    *(float *)(((char *)(r3) + (168))) = (float)(f0);
    r3 = (unsigned int)fn_82528948(r3, r4, r5);
L_823D39F0:
    r31 = r31 + (4);
    goto L_823D39A4;
L_823D39F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (332))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (336))));
L_823D3A00:
    if (((r11) == (r10))) goto L_823D3A24;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    f0 = (double)(*(const float *)(((char *)(r27) + (4))));
    f0 = (double)(float)(f31 * f0);
    r11 = r11 + (4);
    *(float *)(((char *)(r9) + (32))) = (float)(f0);
    *(float *)(((char *)(r9) + (36))) = (float)(f0);
    goto L_823D3A00;
L_823D3A24:
    f29 = (double)(*(const double *)((stack + (-168))));
    f30 = (double)(*(const double *)((stack + (-160))));
    f31 = (double)(*(const double *)((stack + (-152))));
    return f1;
}
