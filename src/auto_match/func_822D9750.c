#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_822BD338();
extern void fn_822C6880(unsigned int, __vector4);
extern int fn_822C72E0();
extern int fn_822CEE40();
extern int fn_822CEEC8();
extern int fn_822CEF30();
extern float fn_822CF9D8();
extern int fn_822CFF20();
extern int fn_822DB498();
extern void fn_8234E660();
extern void fn_82359BB0();
extern int fn_8250A298();
extern float fn_8255A070(__vector4);
extern __vector4 fn_8255AE78(__vector4, double);
extern int fn_8288B760();
extern unsigned int fn_8250A5F8[];
extern float lbl_8218E8FC;
extern float lbl_8219124C;
extern float lbl_821916F4;
extern double lbl_821954B0;
extern unsigned int lbl_821ADB14[];
extern unsigned int lbl_821ADB2C[];
extern unsigned int lbl_821ADB44[];
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_8329EA20[];
extern unsigned int lbl_8329EAD0[];
extern float ltcg_pool_0_0f;

__vector4 fn_822D9750(unsigned int r3, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9)
{
    __declspec(align(16)) unsigned char stack_buf[672];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v6, v7, v8, v9, v10, v11, v12, v13, v67, v77, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-120))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (336))));
    r31 = r3;
    if (((r11) != (0))) goto L_822D977C;
    r3 = (unsigned int)fn_822DB498();
L_822D977C:
    r29 = (unsigned int)&ltcg_pool_0_0f;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    r23 = r31 + (352);
    r26 = 0;
    r20 = 1;
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r26);
    r19 = 32;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r24 = 368;
    *(__vector4 *)(r23) = v77;
    *(float *)(((char *)(r31) + (240))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (396))) = (unsigned int)(r26);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (560))));
    if (((r11) == (0))) goto L_822D97E4;
    r11 = 528;
    r10 = 544;
    v0 = *(const __vector4 *)(((const char *)(r30) + (528)));
    *(__vector4 *)(((const char *)(r31) + (368))) = v0;
    v0 = *(const __vector4 *)(((const char *)(r30) + (544)));
    *(__vector4 *)(r23) = v0;
    f0 = (double)(*(const float *)(((char *)(r30) + (568))));
    *(float *)(((char *)(r31) + (240))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (564))));
    *(unsigned int *)(((char *)(r31) + (396))) = (unsigned int)(r11);
    goto L_822D9844;
L_822D97E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (448))));
    r3 = ((unsigned int)stack) + (160);
    r4 = r11 + (388);
    r3 = (unsigned int)fn_822CFF20(r3, r4);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (160))));
L_822D97F8:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (164))));
    if (((r9) == (r11))) goto L_822D983C;
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
    r10 = r26;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (372))));
    if (((r8) != (0))) goto L_822D9820;
    r10 = r20;
    goto L_822D9828;
L_822D9820:
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r19)));
    *(__vector4 *)(r23) = v0;
L_822D9828:
    r11 = (r10 & 0xFFu);
    if (((r11) == (0))) goto L_822D9834;
    r9 = r9 + (8);
L_822D9834:
    if (((r11) != (0))) goto L_822D97F8;
L_822D983C:
    r3 = ((unsigned int)stack) + (160);
    fn_82359BB0(r3);
L_822D9844:
    r11 = (unsigned int)&lbl_821CA45C;
    *(unsigned int *)(((char *)(r30) + (560))) = (unsigned int)(r26);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (396))));
    r11 = (unsigned int)&lbl_821CA45C;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    f31 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((r10) == (0))) goto L_822D986C;
    f1 = f31;
    goto L_822D9878;
L_822D986C:
    r4 = 0;
    r3 = r8;
    f1 = fn_822CF9D8(r3, r4);
L_822D9878:
    r11 = (unsigned int)&lbl_8219124C;
    f12 = (double)(float)(f1 + f31);
    r27 = (unsigned int)&lbl_8218E8FC;
    r28 = (unsigned int)&lbl_8219124C;
    r3 = r31 + (84);
    f0 = (double)(*(const float *)((&lbl_8218E8FC)));
    f13 = (double)(*(const float *)(((char *)(r28) + (5048))));
    f13 = (double)(float)(f1 * f13 + f0);
    *(float *)(((char *)(r8) + (264))) = (float)(f13);
    f0 = (double)(float)(f12 * f0);
    *(float *)(((char *)(r8) + (268))) = (float)(f0);
    fn_8234E660(r3);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    *(unsigned int *)(((char *)(r31) + (436))) = (unsigned int)(r20);
    r21 = 16;
    *(unsigned int *)(((char *)(r31) + (428))) = (unsigned int)(r26);
    v0 = *(const __vector4 *)(r23);
    *(unsigned int *)(((char *)(r31) + (432))) = (unsigned int)(r26);
    r22 = 48;
    v8 = __vspltw(v0, 0x2);
    v12 = v67;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (20))));
    r11 = r11 + (304);
    v10 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v7 = __vspltw(v0, 0x1);
    v9 = *(const __vector4 *)(r11);
    v6 = __vspltw(v0, 0x0);
    v0 = *(const __vector4 *)(((const char *)(r11) + (48)));
    v13 = v77;
    v11 = *(const __vector4 *)(((const char *)(r11) + (int)(r19)));
    v0 = __vmaddfp(v11, v8, v0);
    v0 = __vmaddfp(v7, v10, v0);
    r4 = 2;
    r3 = r8;
    v0 = __vmaddfp(v6, v9, v0);
    v12 = __vsel(v0, v13, v12);
    v127 = v12;
    f1 = fn_822CF9D8(r3, r4);
    f0 = (double)(float)(f1 * f9);
    *(float *)((stack + (116))) = (float)(f0);
    f1 = fn_822CF9D8(r3, r4);
    f0 = (double)(*(const float *)(((char *)(r28) + (1396))));
    f0 = (double)(float)(f1 * f9 + f0);
    *(float *)((stack + (112))) = (float)(f0);
    r3 = (unsigned int)fn_822CEEC8(r3);
    if (((r3) == (0))) goto L_822D9940;
    f13 = f9;
    goto L_822D9944;
L_822D9940:
    f13 = (double)(*(const float *)((r28)));
L_822D9944:
    r11 = (unsigned int)&lbl_821954B0;
    *(float *)(((char *)(r31) + (384))) = (float)(f9);
    *(float *)(((char *)(r31) + (392))) = (float)(f9);
    r25 = (unsigned int)&lbl_821954B0;
    r3 = r31 + (4);
    f0 = (double)(*(const float *)(((char *)(r25) + (60))));
    f0 = (double)(float)(f13 * f0);
    *(float *)(((char *)(r31) + (388))) = (float)(f0);
    r3 = (unsigned int)fn_822BD338(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_822D99F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    r10 = 128;
    v0 = *(const __vector4 *)(r23);
    v13 = __vspltisw(0x1);
    v12 = __vspltisw(0x0);
    r9 = ((unsigned int)stack) + (128);
    v9 = *(const __vector4 *)(((const char *)(r11) + (128)));
    v10 = __vcfsx(v13, 0x1);
    v1 = __vsubfp(v0, v9);
    v7 = __vmsum3fp(v1, v1);
    v0 = __vrsqrtefp(v7);
    v8 = __vcmpeqfp(v7, v12);
    v13 = __vmulfp(v7, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v7, v0);
    v13 = __vsel(v0, v7, v8);
    *(__vector4 *)(r9) = v13;
    f0 = (double)(*(const float *)((stack + (128))));
    if (((f0) > (f31))) goto L_822D99D8;
    v0 = *(const __vector4 *)(((const char *)(r31) + (int)(r24)));
    v1 = __vsubfp(v0, v9);
L_822D99D8:
    f1 = fn_8255A070(v1);
    *(float *)(((char *)(r31) + (388))) = (float)(f1);
    v1 = v127;
    f0 = f1;
    f1 = (-f1);
    v1 = fn_8255AE78(v1, f1);
    v127 = v1;
L_822D99F4:
    r10 = ((unsigned int)stack) + (112);
    r9 = (unsigned int)&lbl_821ADB2C;
    *(unsigned int *)((stack + (128))) = (unsigned int)(r10);
    r10 = (unsigned int)&lbl_821ADB44;
    r9 = (unsigned int)&lbl_821ADB2C;
    r10 = (unsigned int)&lbl_821ADB44;
    r11 = (unsigned int)&fn_8250A5F8;
    *(unsigned int *)((stack + (240))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (208))) = (unsigned int)(r10);
    r10 = ((unsigned int)stack) + (208);
    r8 = ((unsigned int)stack) + (116);
    r11 = (unsigned int)&fn_8250A5F8;
    *(unsigned int *)((stack + (224))) = (unsigned int)(r10);
    r9 = ((unsigned int)stack) + (240);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (256))) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (128))));
    *(unsigned __int64 *)((stack + (212))) = (unsigned __int64)(r10);
    if (((r11) != (0))) goto L_822D9A4C;
    *(unsigned int *)((stack + (192))) = (unsigned int)(r26);
    goto L_822D9A64;
L_822D9A4C:
    r10 = (unsigned int)&lbl_821ADB14;
    *(unsigned int *)((stack + (180))) = (unsigned int)(r11);
    r11 = ((unsigned int)stack) + (176);
    r10 = (unsigned int)&lbl_821ADB14;
    *(unsigned int *)((stack + (192))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (176))) = (unsigned int)(r10);
L_822D9A64:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    r4 = 1;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (336))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (276))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    f11 = (double)(*(const float *)(((char *)(r11) + (76))));
    f10 = (double)(*(const float *)(((char *)(r11) + (72))));
    f1 = fn_822CF9D8(r3, r4);
    r10 = ((unsigned int)stack) + (208);
    v1 = v127;
    r11 = ((unsigned int)stack) + (240);
    f4 = f1;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r10);
    r4 = r8;
    r3 = ((unsigned int)stack) + (128);
    f3 = (double)(*(const float *)(((char *)(r31) + (240))));
    r9 = 1;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    r10 = ((unsigned int)stack) + (176);
    f2 = f11;
    f1 = f10;
    r3 = (unsigned int)fn_8250A298(r3, r4);
    r11 = 5;
    r29 = r31 + (164);
    r10 = r29 + (-4);
    ctr = r11;
    r11 = r3 + (-4);
L_822D9AD0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_822D9AD0;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (192))));
    if (((r3) == (0))) goto L_822D9B0C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = ((unsigned int)stack) + (176);
    r10 = r10 - r3;
    r9 = r10 + (-1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((stack + (192))) = (unsigned int)(r26);
L_822D9B0C:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (256))));
    if (((r3) == (0))) goto L_822D9B3C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = ((unsigned int)stack) + (240);
    r10 = r10 - r3;
    r9 = r10 + (-1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((stack + (256))) = (unsigned int)(r26);
L_822D9B3C:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (224))));
    if (((r3) == (0))) goto L_822D9B6C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = ((unsigned int)stack) + (208);
    r10 = r10 - r3;
    r9 = r10 + (-1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((stack + (224))) = (unsigned int)(r26);
L_822D9B6C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    v1 = v77;
    r3 = r11 + (192);
    fn_822C6880(r3, v1);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    r3 = r30;
    r3 = (unsigned int)fn_822CEE40(r3, r4);
    if (((r3) == (0))) goto L_822D9B9C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    if (((r11) != (0))) goto L_822D9BAC;
L_822D9B9C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (508))));
    if (((r11) <= (0))) goto L_822D9BB4;
L_822D9BAC:
    f8 = (double)(*(const float *)(((char *)(r28) + (1372))));
    goto L_822D9BB8;
L_822D9BB4:
    f8 = (double)(*(const float *)(((char *)(r28) + (792))));
L_822D9BB8:
    r11 = (unsigned int)&lbl_821916F4;
    r3 = r30;
    f1 = (double)(*(const float *)((&lbl_821916F4)));
    r3 = (unsigned int)fn_822CEF30(r3, r4);
    if (((r3) == (0))) goto L_822D9C54;
    f0 = (double)(*(const float *)(((char *)(r31) + (172))));
    if (((f0) <= (f8))) goto L_822D9CE4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (360))));
    if (((r3) == (0))) goto L_822D9BF4;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_822D9BF8;
L_822D9BF4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (364))));
L_822D9BF8:
    if (((r11) != (0))) goto L_822D9C04;
    *(unsigned int *)(((char *)(r30) + (560))) = (unsigned int)(r20);
L_822D9C04:
    f13 = (double)(*(const float *)(((char *)(r31) + (172))));
    r3 = r31;
    f0 = (double)(*(const float *)(((char *)(r28) + (3448))));
    if (((f13) <= (f0))) goto L_822D9C34;
    r3 = (unsigned int)fn_822C72E0(r3, r4);
    if (((r3) == (0))) goto L_822D9CE4;
L_822D9C2C:
    *(unsigned int *)(((char *)(r31) + (432))) = (unsigned int)(r20);
    goto L_822D9E14;
L_822D9C34:
L_822D9C3C:
    r3 = (unsigned int)fn_822C72E0(r3, r4);
    if (((r3) == (0))) goto L_822D9CE4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    *(unsigned int *)(((char *)(r11) + (588))) = (unsigned int)(r20);
    goto L_822D9C2C;
L_822D9C54:
    f13 = (double)(*(const float *)(((char *)(r31) + (172))));
    f0 = (double)(*(const float *)(((char *)(r28) + (3456))));
    if (((f13) <= (f0))) goto L_822D9CE4;
    r11 = ((unsigned int)stack) + (128);
    v0 = *(const __vector4 *)(r23);
    r3 = r30;
    *(__vector4 *)(r11) = v0;
    r3 = (unsigned int)fn_822CEEC8(r3);
    f9 = (double)(*(const float *)((stack + (136))));
    if (((r3) == (0))) goto L_822D9C90;
    f0 = (double)(*(const float *)(((char *)(r25) + (1208))));
    if (((f9) > (f0))) goto L_822D9CE4;
L_822D9C90:
    r3 = r30;
    r3 = (unsigned int)fn_822CEEC8(r3);
    if (((r3) != (0))) goto L_822D9CAC;
    if (((f9) < (f0))) goto L_822D9CE4;
L_822D9CAC:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (360))));
    if (((r3) == (0))) goto L_822D9CC4;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_822D9CC8;
L_822D9CC4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (364))));
L_822D9CC8:
    if (((r11) != (0))) goto L_822D9CD4;
    *(unsigned int *)(((char *)(r30) + (560))) = (unsigned int)(r20);
L_822D9CD4:
    r3 = r31;
    goto L_822D9C3C;
L_822D9CE4:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    *(unsigned int *)(((char *)(r31) + (420))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r31) + (188))) = (unsigned int)(r26);
    r10 = r11;
    *(unsigned int *)(((char *)(r31) + (184))) = (unsigned int)(r26);
    f13 = (double)(*(const float *)(((char *)(r11) + (32))));
    f0 = (double)(*(const float *)(((char *)(r29) + (12))));
    f12 = (double)(*(const float *)(((char *)(r11) + (64))));
    f0 = (double)(float)(f12 / f0);
    f0 = (double)(float)(f0 * f13);
    *(float *)(((char *)(r31) + (248))) = (float)(f0);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    if (((r30) == (0))) goto L_822D9D40;
    r10 = r30 + (4);
L_822D9D24:
    r9 = r9 + (1);
    if (((r3) != (0))) goto L_822D9D24;
L_822D9D40:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    *(unsigned int *)(((char *)(r9) + (572))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    *(unsigned int *)(((char *)(r9) + (576))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r11) == (1))) goto L_822D9D70;
    r10 = r26;
    if (((r11) != (2))) goto L_822D9D74;
L_822D9D70:
    r10 = r20;
L_822D9D74:
    if (((r11) == (0))) goto L_822D9D88;
    r11 = r26;
    if (((r11) != (2))) goto L_822D9D8C;
L_822D9D88:
    r11 = r20;
L_822D9D8C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    *(unsigned int *)(((char *)(r9) + (580))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r9) + (584))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    f1 = (double)(*(const float *)(((char *)(r31) + (388))));
    v1 = *(const __vector4 *)(((const char *)(r11) + (int)(r22)));
    v1 = fn_8255AE78(v1, f1);
    v0 = *(const __vector4 *)(r23);
    r11 = (unsigned int)&lbl_8329EA20;
    v0 = __vsubfp(v0, v1);
    v13 = v77;
    r10 = (unsigned int)&lbl_8329EA20;
    r9 = 224;
    r11 = (unsigned int)&lbl_8329EAD0;
    r7 = 32;
    r8 = (unsigned int)&lbl_8329EAD0;
    v12 = *(const __vector4 *)(r10);
    r11 = r31 + (256);
    r10 = 16;
    r6 = 48;
    v12 = __vsel(v0, v13, v12);
    *(__vector4 *)(((const char *)(r31) + (224))) = v12;
    v0 = *(const __vector4 *)(r8);
    *(__vector4 *)(r11) = v0;
    v0 = *(const __vector4 *)(((const char *)(r8) + (16)));
    *(__vector4 *)(((const char *)(r11) + (int)(r21))) = v0;
    v0 = *(const __vector4 *)(((const char *)(r8) + (32)));
    *(__vector4 *)(((const char *)(r11) + (int)(r19))) = v0;
    v0 = *(const __vector4 *)(((const char *)(r8) + (48)));
    *(__vector4 *)(((const char *)(r11) + (int)(r22))) = v0;
    if (((r30) == (0))) goto L_822D9E14;
    r3 = r30;
    fn_822315A0(r3);
L_822D9E14:
    f31 = (double)(*(const double *)((stack + (-120))));
    return v1;
}
