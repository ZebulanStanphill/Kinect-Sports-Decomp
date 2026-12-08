#include "xdk/vectorintrinsics.h"

extern void fn_82CE5410();
extern int fn_82CEDCF0();
extern int fn_82CEE578();
extern int fn_82D127A0();
extern int fn_82D14790();
extern int fn_82D15750();
extern int fn_82D18590();
extern int fn_82D19900();
extern float lbl_82132D70;
extern unsigned int lbl_821C24F0[];
extern unsigned int lbl_8323B464[];

__vector4 fn_82D1B348(unsigned int r3, unsigned int r4, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[1152];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v29, v30, v31;
    unsigned int ctr = 0;

    *(double *)((stack + (-136))) = (double)(f31);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (17))));
    r21 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (424))));
    r27 = r4;
    r9 = r10 + (-1);
    r17 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (436))));
    r18 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (437))));
    r19 = r3 + (424);
    r25 = r3 + (437);
    if (((r11) < (3))) goto L_82D1BCCC;
    if (((r11) == (3))) goto L_82D1B400;
    r5 = 512;
    r4 = ((unsigned int)stack) + (240);
    r3 = ((unsigned int)stack) + (200);
    r3 = (unsigned int)fn_82CEE578(r3, r4, r5);
    r3 = ((unsigned int)stack) + (200);
    r10 = (unsigned int)&lbl_8323B464;
    r5 = 0x3E0A0000u;
    r8 = 1348;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B464)));
    r6 = ((unsigned int)stack) + (240);
    r5 = r5 | 0xBBABu;
    r4 = 3;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_82D1B3EC;
L_82D1B3EC:
    r3 = ((unsigned int)stack) + (200);
    f31 = (double)(*(const double *)((stack + (-136))));
    return;
L_82D1B400:
    r4 = (unsigned int)(*(const unsigned int *)((r27)));
    if (((int)(r4) < (int)(4))) goto L_82D1B434;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (4))));
    r3 = r21;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (40))));
    r10 = r11 + (-1);
    r3 = (unsigned int)fn_82D19900(r3, r4, r5);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (40))));
    r8 = r31 - r9;
    r7 = r8 + (-1);
L_82D1B434:
    f0 = (double)(*(const float *)(((char *)(r27) + (8))));
    r24 = 0;
    r23 = 16;
    r20 = 0x80000000u;
    if (((f0) <= (f13))) goto L_82D1B748;
    r10 = 0x55550000u;
    r26 = r21 + (60);
    r30 = r10 | 0x5556u;
    r29 = -1;
    r11 = (unsigned int)&lbl_82132D70;
    f31 = (double)(float)(f0 * f13);
    r28 = (unsigned int)&lbl_82132D70;
    v9 = *(const __vector4 *)(r28);
L_82D1B47C:
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    f0 = f31;
    r6 = r24;
    r31 = r24;
    if (((r11) == (0))) goto L_82D1B730;
    v8 = __vspltisw(0x0);
    r9 = r23;
L_82D1B49C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r7 = ((unsigned int)stack) + (188);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r10 = r10 + (16);
    v0 = *(const __vector4 *)(((const char *)(r8) + (int)(r9)));
    v13 = *(const __vector4 *)(r10);
    v12 = *(const __vector4 *)(((const char *)(r5) + (int)(r23)));
    v11 = __vsubfp(v0, v13);
    v7 = __vsubfp(v12, v13);
    v6 = __vpermwi(v11, 135);
    v5 = __vpermwi(v7, 99);
    v4 = __vpermwi(v7, 135);
    v3 = __vpermwi(v11, 99);
    v2 = __vmulfp(v6, v5);
    v1 = __vmulfp(v3, v4);
    v31 = __vsubfp(v1, v2);
    v30 = __vmsum3fp(v31, v31);
    v0 = __vrsqrtefp(v30);
    v11 = __vmulfp(v30, v9);
    v6 = __vcmpeqfp(v8, v30);
    v12 = __vmulfp(v0, v0);
    v7 = __vnmsubfp(v11, v12, v9);
    v0 = __vmaddfp(v0, v7, v0);
    v13 = __vmulfp(v0, v0);
    v12 = __vnmsubfp(v11, v13, v9);
    v0 = __vmaddfp(v0, v12, v0);
    v13 = __vsel(v0, v8, v6);
    v29 = __vmulfp(v30, v13);
    __stvewx(v29, (void *)(r7), (int)(0));
    f13 = (double)(*(const float *)((stack + (188))));
    if (((f13) >= (f0))) goto L_82D1B528;
    f0 = f13;
    r6 = r11;
L_82D1B528:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = r23;
    if (((r11) != (0))) goto L_82D1B49C;
    if (((r6) == (0))) goto L_82D1B730;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (12))));
    r10 = ((unsigned int)stack) + (196);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (8))));
    r11 = 2;
    r7 = r6 + (12);
    r3 = r24;
    r9 = 1;
    v0 = *(const __vector4 *)(((const char *)(r5) + (int)(r23)));
    v13 = *(const __vector4 *)(((const char *)(r4) + (int)(r23)));
    ctr = r11;
    v12 = __vsubfp(v13, v0);
    v11 = __vmsum3fp(v12, v12);
    __stvewx(v11, (void *)(r10), (int)(0));
    f0 = (double)(*(const float *)((stack + (196))));
L_82D1B578:
    r8 = (unsigned int)(*(const unsigned int *)((r7)));
    r11 = r9 + (1);
    r31 = ((unsigned int)stack) + (192);
    v0 = *(const __vector4 *)(((const char *)(r8) + (int)(r23)));
    r8 = (r10 >> 31);
    r10 = r10 + r8;
    r8 = (r10 << 1);
    r10 = r10 + r8;
    r10 = r11 - r10;
    r8 = r10 + (2);
    r10 = (r8 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r6))));
    v13 = *(const __vector4 *)(((const char *)(r8) + (int)(r23)));
    v12 = __vsubfp(v0, v13);
    v11 = __vmsum3fp(v12, v12);
    __stvewx(v11, (void *)(r31), (int)(0));
    f13 = (double)(*(const float *)((stack + (192))));
    if (((f13) <= (f0))) goto L_82D1B5D0;
    f0 = f13;
    r3 = r9;
L_82D1B5D0:
    r9 = r11;
    r7 = r7 + (4);
    if (--ctr != 0) goto L_82D1B578;
    if (((r3) != (0))) goto L_82D1B5F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (16))));
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r29);
    goto L_82D1B604;
L_82D1B5F0:
    if (((r3) != (1))) goto L_82D1B600;
    *(unsigned int *)(((char *)(r4) + (52))) = (unsigned int)(r29);
    goto L_82D1B604;
L_82D1B600:
    *(unsigned int *)(((char *)(r5) + (52))) = (unsigned int)(r29);
L_82D1B604:
    *(unsigned int *)((stack + (96))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r20);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (40))));
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (r11 & 0x3FFFFFFFu);
    if (((int)(r11) >= (int)(r31))) goto L_82D1B64C;
    r11 = (r11 << 1);
    if (((int)(r31) < (int)(r11))) goto L_82D1B63C;
    r11 = r31;
L_82D1B63C:
    r6 = 16;
    r5 = r11;
    r4 = ((unsigned int)stack) + (96);
L_82D1B64C:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (36))));
    if (((r31) == (0))) goto L_82D1B6BC;
L_82D1B658:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    if (((r11) == (-1))) goto L_82D1B6B0;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D1B68C;
    r5 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (96);
L_82D1B68C:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    v0 = *(const __vector4 *)(((const char *)(r31) + (int)(r23)));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r10 = (r10 << 4);
    r11 = r10 + r11;
    *(__vector4 *)(r11) = v0;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r8 = r9 + (1);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r8);
L_82D1B6B0:
    r31 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r31) != (0))) goto L_82D1B658;
L_82D1B6BC:
    r7 = 0;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r6 = 0;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r3 = r21;
    r3 = (unsigned int)fn_82D18590(r3, r4, r5);
    if (((r3) != (3))) goto L_82D1B6E4;
    r3 = r21;
    r3 = (unsigned int)fn_82D14790(r3, r4, r5);
L_82D1B6E4:
    r22 = 1;
    r31 = 1;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r24);
    if (((r10) != (0))) goto L_82D1B724;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 16;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D1B724:
    v9 = *(const __vector4 *)(r28);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r20);
L_82D1B730:
    r11 = (r31 & 0xFFu);
    if (((r11) == (0))) goto L_82D1B748;
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    if (((r11) == (3))) goto L_82D1B47C;
L_82D1B748:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r27) + (16))));
    if (((r11) == (0))) goto L_82D1BBA4;
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    if (((r11) != (3))) goto L_82D1BBA4;
    r11 = (unsigned int)(*(const unsigned char *)((r25)));
    if (((r11) != (0))) goto L_82D1B7EC;
    r5 = 512;
    r4 = ((unsigned int)stack) + (240);
    r3 = ((unsigned int)stack) + (216);
    r3 = (unsigned int)fn_82CEE578(r3, r4, r5);
    r3 = ((unsigned int)stack) + (216);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (432))));
    r4 = r31;
    r3 = (unsigned int)fn_82CEDCF0(r3, r4, r5);
    r10 = (unsigned int)&lbl_821C24F0;
    r4 = (unsigned int)&lbl_821C24F0;
    r9 = (unsigned int)&lbl_8323B464;
    r5 = 0x79F90000u;
    r8 = 326;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B464)));
    r6 = ((unsigned int)stack) + (240);
    r5 = r5 | 0xD886u;
    r4 = 3;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_82D1B7E4;
L_82D1B7E4:
    r3 = ((unsigned int)stack) + (216);
L_82D1B7EC:
    *(unsigned int *)((stack + (176))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (184))) = (unsigned int)(r20);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (168))) = (unsigned int)(r20);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r20);
L_82D1B804:
    *(unsigned int *)((stack + (180))) = (unsigned int)(r24);
    r6 = 0;
    *(unsigned int *)((stack + (164))) = (unsigned int)(r24);
    r5 = ((unsigned int)stack) + (160);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
    r4 = ((unsigned int)stack) + (176);
    r3 = r21;
    r28 = r24;
    r3 = (unsigned int)fn_82D15750(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (164))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r29 = r24;
    if (((int)(r11) <= (int)(0))) goto L_82D1B8E4;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    r30 = r24;
L_82D1B844:
    r10 = r24;
    if (((int)(r9) <= (int)(0))) goto L_82D1B880;
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r7))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82D1B858:
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r6) == (r8))) goto L_82D1B878;
    r10 = r10 + (1);
    r11 = r11 + (4);
    if (((int)(r10) < (int)(r9))) goto L_82D1B858;
    goto L_82D1B880;
L_82D1B878:
    if (((r10) != (-1))) goto L_82D1B8D0;
L_82D1B880:
    r31 = r30 + r7;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D1B8AC;
    r5 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (80);
L_82D1B8AC:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (r10 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r9);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = r8 + (1);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r9);
L_82D1B8D0:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (164))));
    r29 = r29 + (1);
    r30 = r30 + (4);
    if (((int)(r29) < (int)(r11))) goto L_82D1B844;
L_82D1B8E4:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (40))));
    if (((int)(r9) >= (int)(r31))) goto L_82D1BACC;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r24);
    r28 = 1;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r24);
    r22 = 1;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r20);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (136))) = (unsigned int)(r20);
    fn_82CE5410();
    r10 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r11 = r10 + r31;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r9 = (r9 & 0x3FFFFFFFu);
    r30 = r10;
    if (((int)(r9) >= (int)(r11))) goto L_82D1B958;
    r10 = (r9 << 1);
    if (((int)(r11) >= (int)(r10))) goto L_82D1B944;
    r11 = r10;
L_82D1B944:
    r6 = 16;
    r5 = r11;
    r4 = ((unsigned int)stack) + (112);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (116))));
L_82D1B958:
    r10 = r10 + r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (36))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r8 = (r30 << 4);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r10);
    r10 = r8 + r9;
    if (((r11) == (0))) goto L_82D1B998;
    r9 = r23;
L_82D1B97C:
    r8 = r10;
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    r10 = r10 + (16);
    *(__vector4 *)(r8) = v0;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (0))) goto L_82D1B97C;
L_82D1B998:
    r31 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (r11 & 0x3FFFFFFFu);
    if (((int)(r11) >= (int)(r31))) goto L_82D1B9D4;
    r11 = (r11 << 1);
    if (((int)(r31) < (int)(r11))) goto L_82D1B9C4;
    r11 = r31;
L_82D1B9C4:
    r6 = 16;
    r5 = r11;
    r4 = ((unsigned int)stack) + (128);
L_82D1B9D4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = r24;
    *(unsigned int *)((stack + (132))) = (unsigned int)(r31);
    if (((int)(r11) <= (int)(0))) goto L_82D1BA24;
    r10 = r24;
    r11 = r24;
L_82D1B9F0:
    r8 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = r9 + (1);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r6 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    r11 = r11 + (4);
    r4 = (r5 << 4);
    v0 = *(const __vector4 *)(((const char *)(r4) + (int)(r7)));
    *(__vector4 *)(((const char *)(r10) + (int)(r6))) = v0;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = r10 + (16);
    if (((int)(r9) < (int)(r3))) goto L_82D1B9F0;
L_82D1BA24:
    r7 = 0;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r6 = 0;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r3 = r21;
    r3 = (unsigned int)fn_82D18590(r3, r4, r5);
    if (((r3) != (3))) goto L_82D1BA4C;
    r3 = r21;
    r3 = (unsigned int)fn_82D14790(r3, r4, r5);
L_82D1BA4C:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r24);
    if (((r10) != (0))) goto L_82D1BA84;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 16;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D1BA84:
    *(unsigned int *)((stack + (128))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (136))) = (unsigned int)(r20);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r24);
    if (((r10) != (0))) goto L_82D1BAC4;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 16;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D1BAC4:
    *(unsigned int *)((stack + (112))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r20);
L_82D1BACC:
    r11 = (r28 & 0xFFu);
    if (((r11) == (0))) goto L_82D1BAE4;
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    if (((r11) == (3))) goto L_82D1B804;
L_82D1BAE4:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
    if (((r10) != (0))) goto L_82D1BB1C;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 4;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D1BB1C:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r20);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (168))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r24);
    if (((r10) != (0))) goto L_82D1BB5C;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 4;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D1BB5C:
    *(unsigned int *)((stack + (160))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (168))) = (unsigned int)(r20);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (184))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (180))) = (unsigned int)(r24);
    if (((r10) != (0))) goto L_82D1BB9C;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 4;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (176))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D1BB9C:
    *(unsigned int *)((stack + (176))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (184))) = (unsigned int)(r20);
L_82D1BBA4:
    r11 = (r22 & 0xFFu);
    if (((r11) == (0))) goto L_82D1BCCC;
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    if (((r11) != (3))) goto L_82D1BCCC;
    *(unsigned int *)((stack + (144))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r20);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (40))));
    fn_82CE5410();
    r10 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    r11 = r10 + r31;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r9 = (r9 & 0x3FFFFFFFu);
    r30 = r10;
    if (((int)(r9) >= (int)(r11))) goto L_82D1BC14;
    r10 = (r9 << 1);
    if (((int)(r11) >= (int)(r10))) goto L_82D1BC00;
    r11 = r10;
L_82D1BC00:
    r6 = 16;
    r5 = r11;
    r4 = ((unsigned int)stack) + (144);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (148))));
L_82D1BC14:
    r10 = r10 + r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (36))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r9 = (r30 << 4);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r10);
    r10 = r9 + r8;
    if (((r11) == (0))) goto L_82D1BC54;
    r9 = r23;
L_82D1BC38:
    r8 = r10;
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    r10 = r10 + (16);
    *(__vector4 *)(r8) = v0;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (0))) goto L_82D1BC38;
L_82D1BC54:
    r7 = 0;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    r6 = 0;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r3 = r21;
    r3 = (unsigned int)fn_82D18590(r3, r4, r5);
    r11 = (r18 & 0xFFu);
    if (((r11) == (0))) goto L_82D1BC80;
    r3 = r21;
    r3 = (unsigned int)fn_82D14790(r3, r4, r5);
L_82D1BC80:
    r11 = (r17 & 0xFFu);
    if (((r11) == (0))) goto L_82D1BC94;
    r3 = r21;
    r3 = (unsigned int)fn_82D127A0(r3, r4, r5);
L_82D1BC94:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r24);
    if (((r10) != (0))) goto L_82D1BCCC;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 16;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D1BCCC:
    f31 = (double)(*(const double *)((stack + (-136))));
    return v1;
}
