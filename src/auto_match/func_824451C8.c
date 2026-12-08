#include "xdk/vectorintrinsics.h"

extern int __restfpr_27();
extern int fn_8243D2D8();
extern void fn_82441F88(unsigned int, __vector4);
extern void fn_82453C20(__vector4, unsigned int, unsigned int, unsigned int, double, unsigned int);
extern int fn_82508078();
extern int fn_82526C70();
extern int fn_8252A1B0();
extern void fn_8252CAF8();
extern int fn_825327A8();
extern int fn_82559FF0(__vector4, unsigned int);
extern float fn_82809D40();
extern float lbl_821916FC;
extern float lbl_82193E50;
extern double lbl_821954B0;
extern unsigned int lbl_82196750[];
extern unsigned int lbl_821CA45C[];
extern float lbl_831E4E38;
extern float ltcg_pool_0_0f;

__vector4 fn_824451C8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[608];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r12 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v8, v9, v10, v12, v13, v77, v126, v127;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-64);
    r25 = (unsigned int)&lbl_831E4E38;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    *(unsigned char *)(((char *)(r10) + (176))) = (unsigned char)(r5);
    r26 = (r5 & 0xFFu);
    r31 = r3;
    r28 = r4;
    f0 = (double)(*(const float *)((&lbl_831E4E38)));
    r27 = r5;
    f27 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)((stack + (144))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    *(float *)((stack + (148))) = (float)(f27);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    *(float *)((stack + (152))) = (float)(f27);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    *(unsigned int *)((stack + (152))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    *(unsigned int *)((stack + (144))) = (unsigned int)(r10);
    r11 = r11 + (8);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r26) == (1))) goto L_82445318;
    if (((r26) == (2))) goto L_82445300;
    if (((r26) == (3))) goto L_824452E8;
    if (((r26) == (5))) goto L_824452D0;
    if (((r26) == (6))) goto L_8244528C;
    if (((r26) != (7))) goto L_82445318;
    if (((r10) < (16))) goto L_82445280;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_82445280:
    goto L_8244532C;
L_8244528C:
    if (((r10) < (16))) goto L_82445298;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_82445298:
    r6 = r11;
    r4 = 32;
    r3 = ((unsigned int)stack) + (176);
    r3 = (unsigned int)fn_82526C70(r3, r4, r5);
    r5 = 1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (164))));
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
    goto L_82445344;
L_824452D0:
    if (((r10) < (16))) goto L_824452DC;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_824452DC:
    goto L_8244532C;
L_824452E8:
    if (((r10) < (16))) goto L_824452F4;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_824452F4:
    goto L_8244532C;
L_82445300:
    if (((r10) < (16))) goto L_8244530C;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_8244530C:
    goto L_8244532C;
L_82445318:
    if (((r10) < (16))) goto L_82445324;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_82445324:
L_8244532C:
    r6 = r11;
    r4 = 32;
    r3 = ((unsigned int)stack) + (176);
    r3 = (unsigned int)fn_82526C70(r3, r4, r5);
L_82445344:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r6 = ((unsigned int)stack) + (144);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r4 = ((unsigned int)stack) + (176);
    r5 = r11 + (128);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (36))));
    r3 = (unsigned int)fn_8243D2D8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r29 = 128;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (180))));
    if (((r11) != (0))) goto L_824454E8;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r4 = r31;
    *(unsigned int *)((stack + (144))) = (unsigned int)(r10);
    r3 = ((unsigned int)stack) + (160);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r8);
    r30 = 1;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    v0 = *(const __vector4 *)(r3);
    v13 = __vspltisw(0x1);
    v8 = __vmsum3fp(v0, v0);
    v126 = __vspltisw(0x0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = ((unsigned int)stack) + (160);
    v127 = __vcfsx(v13, 0x1);
    f0 = (double)(*(const float *)(((char *)(r11) + (156))));
    v10 = v127;
    v0 = __vrsqrtefp(v8);
    v13 = __vmulfp(v8, v127);
    v9 = __vcmpeqfp(v8, v126);
    v12 = __vmulfp(v0, v0);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r10) = v13;
    f13 = (double)(*(const float *)((stack + (160))));
    if (((f13) >= (f0))) goto L_82445410;
    r30 = 0;
    goto L_82445474;
L_82445410:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = r31;
    r3 = ((unsigned int)stack) + (160);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    v0 = *(const __vector4 *)(r3);
    v10 = v127;
    v8 = __vmsum3fp(v0, v0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = ((unsigned int)stack) + (160);
    f0 = (double)(*(const float *)(((char *)(r11) + (160))));
    v0 = __vrsqrtefp(v8);
    v13 = __vmulfp(v8, v127);
    v9 = __vcmpeqfp(v8, v126);
    v12 = __vmulfp(v0, v0);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r10) = v13;
    f13 = (double)(*(const float *)((stack + (160))));
    if (((f13) <= (f0))) goto L_82445474;
    r30 = 2;
L_82445474:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = (r30 << 2);
    r9 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r3 = (unsigned int)fn_825327A8(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (212))));
    if (((r11) != (0))) goto L_824454E8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (372))));
    r11 = r11 + (28);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (468))));
    if (((r9) != (-1))) goto L_824454BC;
    r3 = 0;
    goto L_824454D0;
L_824454BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (468))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (452))));
    r9 = (r9 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
L_824454D0:
    r7 = r27;
    v1 = *(const __vector4 *)(((const char *)(r10) + (int)(r29)));
    r5 = 0;
    f1 = f27;
    r4 = 2;
    fn_82453C20(v1, r3, r4, r5, f1, r6);
L_824454E8:
    if (((r26) != (1))) goto L_824457F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (180))));
    if (((r10) != (0))) goto L_824457F0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (224))));
    r10 = r11 + (220);
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r11) == (0))) goto L_8244552C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (464))));
    if (((r9) != (1))) goto L_8244552C;
    r9 = (r9 & 0xFFFFFFFFu);
    r9 = r9 + (-1);
    *(unsigned int *)(((char *)(r11) + (464))) = (unsigned int)(r9);
L_8244552C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = 1;
    *(unsigned int *)(((char *)(r11) + (44))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    v1 = *(const __vector4 *)(((const char *)(r11) + (int)(r29)));
    r3 = r11 + (220);
    fn_82441F88(r3, v1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (0))) goto L_82445564;
    r10 = 192;
    v0 = *(const __vector4 *)(((const char *)(r11) + (192)));
    goto L_82445570;
L_82445564:
    r11 = (unsigned int)&lbl_82196750;
    r11 = (unsigned int)&lbl_82196750;
    v0 = *(const __vector4 *)(r11);
L_82445570:
    r10 = ((unsigned int)stack) + (144);
    r9 = (unsigned int)&lbl_821916FC;
    r8 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821954B0;
    r8 = (unsigned int)&lbl_821CA45C;
    *(__vector4 *)(r10) = v0;
    r27 = (unsigned int)&lbl_821954B0;
    f11 = (double)(*(const float *)((stack + (148))));
    f13 = (double)(*(const float *)((stack + (144))));
    f0 = (double)(*(const float *)((&lbl_821916FC)));
    f7 = (double)(*(const float *)((stack + (152))));
    f4 = (double)(float)(f7 * f0);
    f5 = (double)(float)(f11 * f0);
    f10 = (double)(*(const float *)((stack + (156))));
    f8 = (double)(float)(f13 * f0);
    f12 = (double)(*(const float *)(((char *)(r8) + (4))));
    f3 = (double)(float)(f4 * f13);
    f6 = (double)(*(const float *)(((char *)(r27) + (376))));
    f7 = (double)(float)(f7 * f4);
    f9 = (double)(float)(f11 * f5);
    f0 = (double)(float)(f13 * f8);
    f2 = (double)(float)(f10 * f8);
    f31 = (double)(float)(f10 * f5 + f3);
    f8 = (double)(float)(f10 * f4);
    f13 = (double)(float)(f5 * f13);
    f10 = (double)(float)(f9 + f0);
    f28 = (double)(float)(f4 * f11 - f2);
    f11 = (double)(float)(f31 * f31);
    f30 = (double)(float)(f12 - f10);
    f11 = (double)(float)(f30 * f30 + f11);
    if (((f29) <= (f6))) goto L_82445624;
    f0 = (double)(float)(f7 + f0);
    f1 = (double)(float)(f13 + f8);
    f2 = (double)(float)(f12 - f0);
    f1 = fn_82809D40(f1, f2);
    f2 = f29;
    f1 = (-f28);
    f1 = fn_82809D40(f1, f2);
    f29 = f1;
    f2 = f30;
    f1 = f31;
    f1 = fn_82809D40(f1, f2);
    goto L_8244564C;
L_82445624:
    f0 = (double)(float)(f7 + f9);
    f13 = (double)(float)(f13 - f8);
    f2 = (double)(float)(f12 - f0);
    f1 = (-f13);
    f1 = fn_82809D40(f1, f2);
    f2 = f29;
    f1 = (-f28);
    f1 = fn_82809D40(f1, f2);
    f29 = f1;
    f1 = f27;
L_8244564C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    f0 = (double)(float)(f1 - f0);
    *(float *)((stack + (148))) = (float)(f0);
    *(float *)((stack + (144))) = (float)(f27);
    r28 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    *(float *)((stack + (152))) = (float)(f27);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (224))));
    r3 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r3) == (0))) goto L_824457C4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (148))));
    if (((r10) != (0))) goto L_824456CC;
    f13 = (double)(*(const float *)(((char *)(r11) + (228))));
    f0 = (double)(*(const float *)(((char *)(r27) + (1400))));
    f13 = (double)(float)(f13 * f0);
    if (((f29) <= (f13))) goto L_824456A8;
    r5 = 1;
    goto L_824457BC;
L_824456A8:
    f13 = (double)(*(const float *)(((char *)(r11) + (232))));
    r4 = 0;
    f0 = (double)(float)(f13 * f0);
    if (((f29) >= (f0))) goto L_824456C4;
    r5 = 2;
    goto L_824457C0;
L_824456C4:
    r5 = 0;
    goto L_824457C0;
L_824456CC:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = r31;
    r3 = ((unsigned int)stack) + (160);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    v0 = *(const __vector4 *)(r3);
    v13 = __vspltisw(0x1);
    v8 = __vmsum3fp(v0, v0);
    v12 = __vspltisw(0x0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = ((unsigned int)stack) + (160);
    *(float *)((stack + (128))) = (float)(f27);
    v10 = __vcfsx(v13, 0x1);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r10) = v13;
    if (((r11) == (0))) goto L_82445740;
    r10 = 80;
    v0 = *(const __vector4 *)(((const char *)(r11) + (80)));
    goto L_82445744;
L_82445740:
    v0 = v77;
L_82445744:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = 112;
    r3 = ((unsigned int)stack) + (128);
    v13 = *(const __vector4 *)(((const char *)(r11) + (112)));
    v1 = __vsubfp(v0, v13);
    r3 = (unsigned int)fn_82559FF0(v1, r3);
    r10 = (unsigned int)&lbl_82193E50;
    f12 = (double)(*(const float *)((stack + (128))));
    *(float *)((stack + (152))) = (float)(f27);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    f13 = (double)(*(const float *)((stack + (160))));
    *(float *)((stack + (144))) = (float)(f27);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    f0 = (double)(*(const float *)((&lbl_82193E50)));
    f0 = (double)(float)(f12 + f0);
    *(float *)((stack + (148))) = (float)(f0);
    f11 = (double)(*(const float *)(((char *)(r11) + (236))));
    r29 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    if (((f13) <= (f11))) goto L_824457A0;
    r5 = 1;
    goto L_824457B4;
L_824457A0:
    f0 = (double)(*(const float *)(((char *)(r11) + (240))));
    r5 = 2;
    if (((f13) < (f0))) goto L_824457B4;
    r5 = 0;
L_824457B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (224))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
L_824457BC:
    r4 = 0;
L_824457C0:
    fn_8252CAF8(r3, r4, r5);
L_824457C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    *(unsigned int *)((stack + (144))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r29);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (224))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r3) == (0))) goto L_824457F0;
    r5 = 0;
    r4 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_8252A1B0(r3, r4, r5);
L_824457F0:
    r12 = ((unsigned int)stack) + (-64);
    r3 = (unsigned int)__restfpr_27(r3, r4, r5);
    return v1;
}
