#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern unsigned int fn_822ABA88();
extern int fn_822EFBF0();
extern void fn_82396CA0();
extern int fn_823993D0();
extern int fn_82399530();
extern int fn_8239B2A0();
extern void fn_8239B5B8();
extern int fn_8239FF60();
extern int fn_823A1208();
extern void fn_823A86F0();
extern int fn_82508078();
extern int fn_82522588();
extern int fn_8288B760();
extern float lbl_82193AD8;
extern float lbl_831C9CE0;
extern float ltcg_pool_0_0f;

__vector4 fn_823970D0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[576];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v8, v9, v10, v11, v12, v13, v69, v71, v72, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-160))) = (double)(f31);
    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (736))));
    r29 = r4;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (132))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (736))));
    r14 = 1;
    r3 = r11;
    r20 = r14;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r19);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (24))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (736))));
    r30 = r3;
    r4 = r29;
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (124))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (r30 << 2);
    r4 = 0;
    r25 = r3;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = (unsigned int)&lbl_82193AD8;
    r16 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (132))));
    r15 = 0;
    r17 = r3;
    r18 = (unsigned int)&lbl_82193AD8;
    if (((r19) != (0))) goto L_82397610;
    if (((r16) == (0))) goto L_82397268;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (360))));
    if (((r3) == (0))) goto L_823971B8;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_823971BC;
L_823971B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (364))));
L_823971BC:
    if (((r11) != (0))) goto L_82397268;
    r4 = r16;
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_822EFBF0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    if (((r10) == (0))) goto L_823971F4;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    *(unsigned int *)(((char *)(r11) + (68))) = (unsigned int)(r14);
    goto L_82397200;
L_823971F4:
    r27 = -1;
    r28 = 9;
    r26 = r15;
L_82397200:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r19 = r10;
    if (((r3) == (0))) goto L_82397214;
    fn_822315A0(r3);
L_82397214:
    if (((r19) == (0))) goto L_8239725C;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (736))));
    r6 = r28;
    r5 = r27;
    r4 = r31;
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (156))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r28) != (0))) goto L_82397260;
    *(unsigned int *)(((char *)(r30) + (72))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r30) + (68))) = (unsigned int)(r11);
    goto L_82397260;
L_8239725C:
    r20 = r15;
L_82397260:
    if (((r19) != (0))) goto L_82397610;
L_82397268:
    r28 = r29 + (16);
    f13 = (double)(*(const float *)(((char *)(r31) + (688))));
    r11 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(r28);
    *(__vector4 *)(r11) = v0;
    f0 = (double)(*(const float *)((stack + (112))));
    if (((f0) < (f13))) goto L_823972B4;
    f13 = (double)(*(const float *)(((char *)(r31) + (704))));
    if (((f0) >= (f13))) goto L_823972B4;
    f13 = (double)(*(const float *)(((char *)(r31) + (696))));
    f0 = (double)(*(const float *)((stack + (120))));
    if (((f0) < (f13))) goto L_823972B4;
    f13 = (double)(*(const float *)(((char *)(r31) + (712))));
    r11 = r14;
    if (((f0) < (f13))) goto L_823972B8;
L_823972B4:
    r11 = r15;
L_823972B8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (416))));
    r21 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (276))));
    if (((r10) == (0))) goto L_823972F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (396))));
    if (((r11) != (0))) goto L_823972F8;
    if (((r10) == (0))) goto L_823972F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (400))));
    if (((r11) != (0))) goto L_823972F8;
L_823972F0:
    r23 = r15;
    goto L_823972FC;
L_823972F8:
    r23 = r14;
L_823972FC:
    r11 = ((unsigned int)stack) + (128);
    v127 = v0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (376))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (284))));
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (292))));
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (300))));
    *(__vector4 *)(r11) = v127;
    if (((r10) != (2))) goto L_82397378;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = ((unsigned int)stack) + (112);
    r4 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    *(__vector4 *)(r10) = v0;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = 128;
    f13 = (double)(*(const float *)((stack + (120))));
    r10 = ((unsigned int)stack) + (112);
    f0 = (double)(*(const float *)(((char *)(r18) + (-6924))));
    r30 = r14;
    v0 = *(const __vector4 *)(((const char *)(r3) + (128)));
    *(__vector4 *)(r10) = v0;
    f12 = (double)(*(const float *)((stack + (120))));
    f0 = (double)(float)(f12 - f0);
    if (((f13) < (f0))) goto L_8239737C;
L_82397378:
    r30 = r15;
L_8239737C:
    if (((r23) == (0))) goto L_8239738C;
    r4 = r31 + (1468);
    goto L_82397398;
L_8239738C:
    if (((r27) == (0))) goto L_823973A0;
    r4 = r31 + (1380);
L_82397398:
    r3 = r31;
    fn_8239B5B8(r3, r4);
L_823973A0:
    if (((r21) == (0))) goto L_82397470;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r20) == (0))) goto L_823973F0;
    f0 = (double)(*(const float *)((stack + (136))));
    if (((f0) >= (f31))) goto L_823973CC;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (508))));
    goto L_823973D0;
L_823973CC:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (512))));
L_823973D0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (736))));
    r5 = r29;
    r4 = r31;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (92))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r19 = r3;
L_823973F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (376))));
    if (((r11) != (2))) goto L_82397450;
    r11 = 32;
    v0 = __vspltisw(0x1);
    v12 = __vspltisw(0x0);
    r10 = ((unsigned int)stack) + (128);
    v10 = __vcfsx(v0, 0x1);
    v8 = *(const __vector4 *)(((const char *)(r29) + (32)));
    v9 = __vmsum3fp(v8, v8);
    v0 = __vrsqrtefp(v9);
    v11 = v9;
    v13 = __vmulfp(v9, v10);
    v9 = __vcmpeqfp(v9, v12);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v11, v9);
    v0 = __vmsum3fp(v13, v71);
    *(__vector4 *)(r10) = v0;
    f0 = (double)(*(const float *)((stack + (128))));
    if (((f0) > (f31))) goto L_82397470;
L_82397450:
    r11 = 176;
    v0 = v69;
    v2 = v72;
    r3 = r31;
    v13 = __lvlx((const void *)(r29), (int)(176));
    v1 = __vspltw(v13, 0x0);
    v1 = __vmaddfp(v1, v0, v127);
    r3 = (unsigned int)fn_8239B2A0(r3, r4, r5);
L_82397470:
    if (((r26) == (0))) goto L_823974B0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (736))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (128))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r10 = (r25 << 1);
    r11 = r31 + (2260);
    r10 = r10 + r3;
    r10 = (unsigned int)((int)r10 * (176));
    r11 = r10 + r11;
    r10 = r11 + (120);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (120))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (120))) = (unsigned int)(r10);
L_823974B0:
    if (((r24) != (0))) goto L_82397550;
    if (((r22) != (0))) goto L_82397550;
    if (((r26) != (0))) goto L_82397550;
    if (((r30) != (0))) goto L_82397550;
    if (((r23) == (0))) goto L_82397578;
    r11 = 432;
    v1 = *(const __vector4 *)(r28);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (372))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (740))));
    v2 = *(const __vector4 *)(((const char *)(r29) + (432)));
    r3 = (unsigned int)fn_823A1208(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (736))));
    r4 = r29;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (96))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_823993D0(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (736))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (128))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r10 = (r25 << 1);
    r11 = r31 + (2260);
    r10 = r10 + r3;
    r10 = (unsigned int)((int)r10 * (176));
    r11 = r10 + r11;
    r10 = r11 + (88);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (88))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (88))) = (unsigned int)(r10);
    goto L_82397578;
L_82397550:
    if (((r20) == (0))) goto L_82397578;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (736))));
    r5 = r29;
    r4 = r31;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r19 = r3;
L_82397578:
    if (((r27) == (0))) goto L_823975B8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (736))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (128))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r10 = (r25 << 1);
    r11 = r31 + (2260);
    r10 = r10 + r3;
    r10 = (unsigned int)((int)r10 * (176));
    r11 = r10 + r11;
    r10 = r11 + (104);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (104))) = (unsigned int)(r10);
L_823975B8:
    if (((r23) != (0))) goto L_823975C8;
    if (((r27) == (0))) goto L_823975E0;
L_823975C8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (376))));
    if (((r11) != (0))) goto L_823975E0;
    r4 = 24;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (732))));
    r3 = (unsigned int)fn_8239FF60(r3, r4, r5);
L_823975E0:
    if (((r22) != (0))) goto L_82397608;
    if (((r21) != (0))) goto L_82397608;
    if (((r23) != (0))) goto L_82397608;
    if (((r24) != (0))) goto L_82397608;
    if (((r26) == (0))) goto L_82397620;
L_82397608:
    *(unsigned int *)(((char *)(r29) + (184))) = (unsigned int)(r15);
    goto L_82397620;
L_82397610:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (376))));
    if (((r11) != (2))) goto L_82397620;
    r19 = r14;
L_82397620:
    if (((r19) == (0))) goto L_823977C4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (688))));
    if (((r11) != (0))) goto L_82397678;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (340))));
    if (((r11) == (0))) goto L_82397644;
    *(unsigned int *)(((char *)(r29) + (348))) = (unsigned int)(r14);
L_82397644:
    r11 = (unsigned int)&lbl_831C9CE0;
    f0 = (double)(*(const float *)(((char *)(r29) + (316))));
    *(unsigned int *)(((char *)(r29) + (340))) = (unsigned int)(r15);
    r11 = (unsigned int)&lbl_831C9CE0;
    f13 = (double)(*(const float *)(((char *)(r11) + (64))));
    if (((f0) < (f13))) goto L_82397678;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (196))));
    if (((r11) == (0))) goto L_82397678;
    f13 = (double)(*(const float *)(((char *)(r18) + (24))));
    f0 = (double)(float)(f0 - f13);
    *(float *)(((char *)(r29) + (316))) = (float)(f0);
L_82397678:
    *(unsigned int *)(((char *)(r29) + (344))) = (unsigned int)(r14);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    goto L_823976AC;
L_82397684:
    r4 = r30;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82522588(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    *(unsigned int *)(((char *)(r11) + (660))) = (unsigned int)(r15);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((r3) == (0))) goto L_823976A8;
    fn_822315A0(r3);
L_823976A8:
    r30 = r30 + (8);
L_823976AC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    if (((r30) != (r11))) goto L_82397684;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (376))));
    if (((r11) == (2))) goto L_823976CC;
    r3 = r31;
    fn_82396CA0(r3);
L_823976CC:
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_82399530(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (736))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (120))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_82397720;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (376))));
    if (((r11) != (0))) goto L_82397714;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    r5 = 0;
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_82397714:
    r4 = r31 + (1292);
    r3 = r31;
    fn_8239B5B8(r3, r4);
L_82397720:
    if (((r16) == (0))) goto L_823977C4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (360))));
    if (((r3) == (0))) goto L_82397740;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_82397744;
L_82397740:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (364))));
L_82397744:
    if (((r11) == (0))) goto L_823977C4;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) != (0))) goto L_823977C4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (736))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (736))));
    r30 = r3;
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (144))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r29 = r3;
    r4 = r16;
    r3 = ((unsigned int)stack) + (104);
    r3 = (unsigned int)fn_822EFBF0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 0;
    r5 = r29;
    r4 = r30;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = r11 + (504);
    fn_823A86F0(r3, r4, r5, r6);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    if (((r3) == (0))) goto L_823977C4;
    fn_822315A0(r3);
L_823977C4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (736))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_823977EC;
    r11 = r14;
    if (((r19) != (0))) goto L_823977F0;
L_823977EC:
    r11 = r15;
L_823977F0:
    if (((r11) == (0))) goto L_82397804;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (608))));
    r11 = r11 | 0x200u;
    *(unsigned int *)(((char *)(r31) + (608))) = (unsigned int)(r11);
L_82397804:
    r3 = r19;
    f31 = (double)(*(const double *)((stack + (-160))));
    return v1;
}
