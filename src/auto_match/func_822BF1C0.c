#include "xdk/vectorintrinsics.h"

extern int fn_822C0AA0();
extern int fn_822C0FD8();
extern void fn_82321138();
extern int fn_82321B10();
extern int fn_82321FA8(unsigned int, unsigned int, unsigned int, __vector4, __vector4);
extern int fn_82322080(unsigned int, unsigned int, unsigned int, unsigned int, __vector4, __vector4);
extern void fn_823223C0();
extern void fn_823276B8(unsigned int, __vector4, double, unsigned int, unsigned int, unsigned int, unsigned int);
extern void fn_823279C8();
extern int fn_82327B80();
extern void fn_823292D0();
extern void fn_8232B310();
extern int fn_8288B760();
extern void fn_828B5580();
extern void fn_828B55B0();
extern unsigned int lbl_82191EA0[];
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_822BF1C0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[576];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v2, v8, v9, v10, v11, v12, v13, v126, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-120))) = (double)(f31);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (624))));
    r31 = r3;
    r29 = r3 + (128);
    r20 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (360))));
    r3 = ((unsigned int)stack) + (112);
    v127 = v1;
    f31 = f1;
    r22 = r5;
    r25 = r6;
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r23 = r7;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (360))));
    v126 = *(const __vector4 *)(r29);
    r21 = r8;
    r30 = r9;
    r19 = r10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    v0 = *(const __vector4 *)(r3);
    v13 = __vspltisw(0x1);
    v8 = __vsubfp(v126, v0);
    v12 = __vspltisw(0x0);
    r24 = r31 + (672);
    v1 = v127;
    v10 = __vcfsx(v13, 0x1);
    r5 = r25;
    r3 = r24;
    r4 = r31;
    v9 = __vmsum3fp(v8, v8);
    v0 = __vrsqrtefp(v9);
    v11 = v9;
    v13 = __vmulfp(v9, v10);
    v9 = __vcmpeqfp(v9, v12);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v2 = __vsel(v0, v11, v9);
    if (((r30) == (0))) goto L_822BF290;
    r6 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)fn_82322080(r3, r4, r5, r6, v1, v2);
    goto L_822BF294;
L_822BF290:
    r3 = (unsigned int)fn_82321FA8(r3, r4, r5, v1, v2);
L_822BF294:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1952))));
    r11 = (unsigned int)&lbl_82191EA0;
    r28 = r3;
    r27 = (unsigned int)&lbl_82191EA0;
    if (((r10) == (0))) goto L_822BF2D8;
    f0 = (double)(*(const float *)(((char *)(r31) + (1992))));
    f13 = (double)(*(const float *)(((char *)(r31) + (524))));
    if (((f0) >= (f13))) goto L_822BF340;
    f0 = (double)(*(const float *)(((char *)(r31) + (1996))));
    f13 = (double)(*(const float *)(((char *)(r31) + (528))));
    if (((f0) >= (f13))) goto L_822BF340;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2000))));
    if (((r11) == (0))) goto L_822BF340;
L_822BF2D8:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (624))));
    r3 = ((unsigned int)stack) + (112);
    v126 = *(const __vector4 *)(r29);
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    v0 = *(const __vector4 *)(r3);
    r11 = ((unsigned int)stack) + (112);
    v0 = __vsubfp(v126, v0);
    f13 = (double)(*(const float *)(((char *)(r27) + (288))));
    *(__vector4 *)(r11) = v0;
    f0 = (double)(*(const float *)((stack + (112))));
    f12 = (double)(float)(f0 * f0);
    f0 = (double)(*(const float *)((stack + (120))));
    f0 = (double)(float)(f0 * f0 + f12);
    if (((f0) > (f13))) goto L_822BF340;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (616))));
    if (((r11) != (0))) goto L_822BF340;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1980))));
    r30 = 0;
    if (((r11) != (0))) goto L_822BF344;
L_822BF340:
    r30 = 1;
L_822BF344:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (360))));
    if (((r3) == (0))) goto L_822BF35C;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_822BF360;
L_822BF35C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (364))));
L_822BF360:
    if (((r11) != (0))) goto L_822BF460;
    if (((r26) == (0))) goto L_822BF49C;
    if (((r20) == (0))) goto L_822BF460;
    if (((r30) != (0))) goto L_822BF718;
    r4 = r20 + (20);
    r3 = ((unsigned int)stack) + (112);
    fn_828B5580(r3, r4);
    v1 = v127;
    r8 = r23;
    f1 = f31;
    r7 = ((unsigned int)stack) + (112);
    r6 = r25;
    r5 = r22;
    r3 = r26;
    fn_823276B8(r3, v1, f1, r4, r5, r6, r7);
    if (((r28) == (7))) goto L_822BF718;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r28);
    r5 = ((unsigned int)stack) + (96);
    r4 = r24;
    r3 = ((unsigned int)stack) + (112);
    fn_823223C0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1952))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r11) != (0))) goto L_822BF448;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r11) == (0))) goto L_822BF408;
    if (((r28) < (3))) goto L_822BF3F8;
    if (((r28) != (6))) goto L_822BF400;
L_822BF3F8:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1976))));
    goto L_822BF44C;
L_822BF400:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1972))));
    goto L_822BF44C;
L_822BF408:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1984))));
    if (((r11) != (0))) goto L_822BF448;
    if (((r28) < (3))) goto L_822BF424;
    if (((r28) != (6))) goto L_822BF438;
L_822BF424:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1448))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
L_822BF42C:
    goto L_822BF44C;
L_822BF438:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1448))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = r11 + (-1);
    goto L_822BF42C;
L_822BF448:
    r5 = 0;
L_822BF44C:
    r7 = r25;
    r6 = r22;
    r3 = r31;
    r3 = (unsigned int)fn_822C0FD8(r3, r4, r5);
    goto L_822BF718;
L_822BF460:
    if (((r26) == (0))) goto L_822BF49C;
    if (((r20) == (0))) goto L_822BF490;
    r3 = r20;
    r3 = (unsigned int)fn_82327B80(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_822BF490;
L_822BF480:
    r4 = r19;
    r3 = r26;
    fn_823279C8(r3, r4);
    goto L_822BF718;
L_822BF490:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (200))));
    if (((r11) != (0))) goto L_822BF480;
L_822BF49C:
    if (((r30) == (0))) goto L_822BF4B0;
    if (((r26) == (0))) goto L_822BF718;
    goto L_822BF480;
L_822BF4B0:
    if (((r28) == (7))) goto L_822BF718;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1952))));
    if (((r11) != (0))) goto L_822BF530;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r11) == (0))) goto L_822BF4F0;
    if (((r28) < (3))) goto L_822BF4E0;
    if (((r28) != (6))) goto L_822BF4E8;
L_822BF4E0:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1976))));
    goto L_822BF534;
L_822BF4E8:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1972))));
    goto L_822BF534;
L_822BF4F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1984))));
    if (((r11) != (0))) goto L_822BF530;
    if (((r28) < (3))) goto L_822BF50C;
    if (((r28) != (6))) goto L_822BF520;
L_822BF50C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1448))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
L_822BF514:
    goto L_822BF534;
L_822BF520:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1448))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = r11 + (-1);
    goto L_822BF514;
L_822BF530:
    r30 = 0;
L_822BF534:
    if (((r30) == (0))) goto L_822BF594;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1956))));
    if (((r11) != (0))) goto L_822BF604;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1472))));
    r3 = r31 + (1472);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1732))));
    r11 = r4 + (1);
    r9 = (r11 >> 31);
    r9 = r9 + (-1);
    r11 = (r9 & r11);
    if (((int)(r11) < (int)(r10))) goto L_822BF570;
    r11 = r10;
L_822BF570:
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    r10 = 0;
    r11 = 1;
    f0 = (double)(*(const float *)(((char *)(r3) + (264))));
    *(float *)(((char *)(r3) + (4))) = (float)(f0);
    *(unsigned int *)(((char *)(r3) + (352))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    fn_8232B310(r3, r4);
    goto L_822BF604;
L_822BF594:
    f13 = (double)(*(const float *)(((char *)(r31) + (1944))));
    r9 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r27) + (296))));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f12 = (double)(float)(f13 + f0);
    r9 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f13 = (double)(*(const float *)(((char *)(r9) + (4))));
    r10 = r11 + (40);
    r11 = r11 + (40);
    r8 = ((((r9 << 27) | (r9 >> 5))) & 0x00000004u);
    r9 = ((((r9 << 30) | (r9 >> 2))) & 0x00000004u);
    r9 = (r8 | r9);
    f11 = (double)(*(const float *)(((const char *)(r10) + (int)(r9))));
    f12 = (f11 >= 0.0) ? f12 : f0;
    f11 = (double)(float)(f12 - f13);
    r9 = ((((r10 << 27) | (r10 >> 5))) & 0x00000004u);
    r10 = ((((r10 << 30) | (r10 >> 2))) & 0x00000004u);
    r10 = (r9 | r10);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f0 >= 0.0) ? f13 : f12;
    *(float *)(((char *)(r31) + (1944))) = (float)(f0);
L_822BF604:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1928))));
    if (((r30) == (0))) goto L_822BF618;
    r30 = 8;
    goto L_822BF630;
L_822BF618:
    r6 = r22;
    f1 = f31;
    r4 = r31;
    r3 = r31 + (1248);
    r3 = (unsigned int)fn_82321B10(r3, r4, r5, r6, f1);
    r30 = r3;
L_822BF630:
    *(float *)((stack + (156))) = (float)(f31);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r21);
    r4 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (136))) = (unsigned int)(r23);
    r3 = r31 + (1288);
    *(unsigned int *)((stack + (140))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r22);
    fn_82321138(r3, r4);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r28);
    r5 = ((unsigned int)stack) + (112);
    r4 = r24;
    r3 = ((unsigned int)stack) + (96);
    fn_823223C0(r3, r4, r5);
    r11 = r30 + (-8);
    r7 = r25;
    r6 = r22;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r4 = r29;
    r3 = (unsigned int)fn_822C0FD8(r3, r4, r5);
    r5 = r29;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_822C0AA0(r3, r4, r5);
    if (((r26) == (0))) goto L_822BF718;
    if (((r20) == (0))) goto L_822BF718;
    r4 = r20 + (20);
    r3 = ((unsigned int)stack) + (112);
    fn_828B5580(r3, r4);
    r4 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (96);
    fn_828B5580(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r31 = r3;
    r3 = r26;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r3 + (208);
    f1 = f31;
    r4 = r28;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r19);
    r5 = r30;
    r6 = r22;
    r7 = r25;
    r8 = r31;
    r9 = r23;
    fn_823292D0(r3, r4, r5, r6, r7, r8, r9, f1, r10);
    r3 = ((unsigned int)stack) + (112);
    fn_828B55B0(r3);
L_822BF718:
    f31 = (double)(*(const double *)((stack + (-120))));
    return;
}
