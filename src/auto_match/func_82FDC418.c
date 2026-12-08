#include "xdk/vectorintrinsics.h"

extern int XMemSet();
extern int __restfpr_28();
extern int _blkmov();
extern int fn_82FC8FD0();
extern float lbl_82057B54;
extern unsigned int lbl_8216E460[];
extern float lbl_8216E470;
extern float lbl_8216E7E0;
extern float lbl_8217BA98;
extern unsigned int lbl_832642D0[];

double fn_82FDC418(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[592];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v126, v127;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-152);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (12))));
    r28 = r4;
    r10 = (unsigned int)(*(const unsigned int *)((r4)));
    r14 = r3;
    *(unsigned int *)((stack + (364))) = (unsigned int)(r4);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r26 = r3 + (12);
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (324))));
    *(unsigned int *)((stack + (356))) = (unsigned int)(r3);
    r3 = r11 + r8;
    r7 = r11 + r9;
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (328))));
    r6 = (r3 << 2);
    r7 = (r7 << 2);
    r6 = r6 + r10;
    r31 = 8;
    r20 = r10;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r6);
    r5 = r26 + (80);
    r19 = r9 + r10;
    r18 = r8 + r10;
    r17 = r7 + r10;
    r16 = r11 + r10;
    r3 = (r4 << 2);
    r30 = 0;
L_82FDC4B4:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (-32))));
    r4 = (unsigned int)(*(const unsigned int *)((r5)));
    r8 = r3;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (-64))));
    if (((r3) < (1024))) goto L_82FDC4D0;
    r8 = 1024;
L_82FDC4D0:
    r10 = r7 - r4;
    if (((r10) < (r8))) goto L_82FDC4E0;
    r10 = r8;
L_82FDC4E0:
    r11 = r30;
    if (((r10) == (0))) goto L_82FDC508;
    r9 = r10 + (-1);
    r9 = (r9 >> 7);
    r9 = r9 + (1);
    ctr = r9;
L_82FDC4FC:
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82FDC4FC;
L_82FDC508:
    if (((r10) >= (r8))) goto L_82FDC54C;
    r11 = r7 - r6;
    r10 = r8 - r10;
    if (((r11) < (r10))) goto L_82FDC524;
    r11 = r10;
L_82FDC524:
    r9 = r30;
    if (((r11) == (0))) goto L_82FDC54C;
    r11 = r11 + (-1);
    r11 = (r11 >> 7);
    r11 = r11 + (1);
    ctr = r11;
L_82FDC540:
    r9 = r9 + (128);
    if (--ctr != 0) goto L_82FDC540;
L_82FDC54C:
    r31 = r31 + (-1);
    r5 = r5 + (4);
    if (((r31) != (0))) goto L_82FDC4B4;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r4 = r26 + (264);
    r31 = 4;
    r3 = (r11 << 3);
L_82FDC568:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-16))));
    r5 = (unsigned int)(*(const unsigned int *)((r4)));
    r8 = r3;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-32))));
    if (((r3) < (1024))) goto L_82FDC584;
    r8 = 1024;
L_82FDC584:
    r10 = r7 - r5;
    if (((r10) < (r8))) goto L_82FDC594;
    r10 = r8;
L_82FDC594:
    r11 = r30;
    if (((r10) == (0))) goto L_82FDC5BC;
    r9 = r10 + (-1);
    r9 = (r9 >> 7);
    r9 = r9 + (1);
    ctr = r9;
L_82FDC5B0:
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82FDC5B0;
L_82FDC5BC:
    if (((r10) >= (r8))) goto L_82FDC600;
    r11 = r7 - r6;
    r10 = r8 - r10;
    if (((r11) < (r10))) goto L_82FDC5D8;
    r11 = r10;
L_82FDC5D8:
    r9 = r30;
    if (((r11) == (0))) goto L_82FDC600;
    r11 = r11 + (-1);
    r11 = (r11 >> 7);
    r11 = r11 + (1);
    ctr = r11;
L_82FDC5F4:
    r9 = r9 + (128);
    if (--ctr != 0) goto L_82FDC5F4;
L_82FDC600:
    r31 = r31 + (-1);
    r4 = r4 + (4);
    if (((r31) != (0))) goto L_82FDC568;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    f13 = (double)(*(const float *)(((char *)(r14) + (356))));
    f0 = (double)(*(const float *)(((char *)(r14) + (344))));
    r11 = 20;
    r9 = r14 + (344);
    f12 = (double)(*(const float *)(((char *)(r8) + (16))));
    *(unsigned int *)(((char *)(r14) + (360))) = (unsigned int)(r30);
    f10 = (double)(float)(f12 - f13);
    *(float *)(((char *)(r14) + (352))) = (float)(f12);
    f11 = f12;
    f9 = (f10 < 0.0 ? -f10 : f10);
    f8 = (double)(float)(f9 / f0);
    if (((f10) > (f13))) goto L_82FDC65C;
    f0 = (-f0);
L_82FDC65C:
    *(float *)(((char *)(r9) + (4))) = (float)(f0);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    f0 = (double)(*(const float *)(((char *)(r14) + (368))));
    r10 = r14 + (368);
    f12 = (double)(*(const float *)(((char *)(r14) + (380))));
    f11 = (double)(*(const float *)(((char *)(r9) + (4))));
    f9 = (double)(float)(f11 - f12);
    f8 = (f9 < 0.0 ? -f9 : f9);
    *(float *)(((char *)(r14) + (376))) = (float)(f11);
    *(unsigned int *)(((char *)(r14) + (384))) = (unsigned int)(r30);
    f10 = f11;
    f7 = (double)(float)(f8 / f0);
    if (((f9) > (f13))) goto L_82FDC6A0;
    f0 = (-f0);
L_82FDC6A0:
    *(float *)(((char *)(r10) + (4))) = (float)(f0);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    f12 = (double)(*(const float *)(((char *)(r14) + (404))));
    r10 = r14 + (392);
    f0 = (double)(*(const float *)(((char *)(r14) + (392))));
    f11 = (double)(*(const float *)(((char *)(r9) + (12))));
    *(unsigned int *)(((char *)(r14) + (408))) = (unsigned int)(r30);
    f9 = (double)(float)(f11 - f12);
    *(float *)(((char *)(r14) + (400))) = (float)(f11);
    f8 = (f9 < 0.0 ? -f9 : f9);
    f10 = f11;
    f7 = (double)(float)(f8 / f0);
    if (((f9) > (f13))) goto L_82FDC6E4;
    f0 = (-f0);
L_82FDC6E4:
    *(float *)(((char *)(r10) + (4))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r24 = (unsigned int)(*(const unsigned short *)(((char *)(r28) + (14))));
    r11 = r11 + (-17);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r24);
    *(unsigned char *)((stack + (80))) = (unsigned char)(r11);
    if (((r11) == (0))) goto L_82FDC7E4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    f13 = (double)(*(const float *)(((char *)(r14) + (420))));
    f0 = (double)(*(const float *)(((char *)(r11) + (8))));
    if (((f0) != (f13))) goto L_82FDC72C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r14) + (424))));
    if (((r11) != (0))) goto L_82FDC754;
L_82FDC72C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (332))));
    r10 = 416;
    *(float *)(((char *)(r14) + (420))) = (float)(f0);
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r9);
    f13 = (double)(*(const double *)((stack + (96))));
    f11 = ((double)(float)(f12));
    f10 = (double)(float)(f11 * f0);
L_82FDC754:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r28) + (12))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (416))));
    r11 = r11 - r24;
    if (((r30) < (r11))) goto L_82FDC76C;
    r30 = r11;
L_82FDC76C:
    r27 = (r30 << 2);
    r31 = (r24 << 2);
    r5 = r27;
    r4 = 0;
    r3 = r31 + r20;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r5 = r27;
    r4 = 0;
    r3 = r31 + r19;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r5 = r27;
    r4 = 0;
    r3 = r31 + r18;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r5 = r27;
    r4 = 0;
    r3 = r31 + r17;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r5 = r27;
    r4 = 0;
    r3 = r31 + r16;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (416))));
    r24 = r30 + r24;
    r10 = r11 - r30;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r14) + (416))) = (unsigned int)(r10);
    if (((r10) == (0))) goto L_82FDC7E4;
    r11 = 45;
    *(unsigned int *)(((char *)(r28) + (8))) = (unsigned int)(r11);
L_82FDC7E4:
    if (((r24) == (0))) goto L_82FDDD04;
    r9 = (unsigned int)&lbl_8216E7E0;
    v63 = __lvlx((const void *)(r29), (int)(0));
    r8 = (unsigned int)&lbl_82057B54;
    r7 = (unsigned int)&lbl_8216E470;
    v126 = __vspltw(v63, 0x0);
    r11 = (unsigned int)&lbl_8216E460;
    r10 = (unsigned int)&lbl_832642D0;
    f29 = (double)(*(const float *)((&lbl_8216E7E0)));
    r15 = r14 + (308);
    f30 = (double)(*(const float *)((&lbl_82057B54)));
    r22 = (unsigned int)&lbl_8216E460;
    f28 = (double)(*(const float *)((&lbl_8216E470)));
    r21 = (unsigned int)&lbl_832642D0;
L_82FDC820:
    r28 = r24;
    if (((r24) < (32))) goto L_82FDC830;
    r28 = 32;
L_82FDC830:
    r31 = (r28 >> 2);
    v63 = *(const __vector4 *)(r22);
    r5 = (r28 & 0xFFFFFFFCu);
    *(__vector4 *)(r21) = v63;
    r24 = r24 - r28;
    r6 = r23;
    r7 = r16;
    r8 = r17;
    r9 = r18;
    r11 = r19;
    r10 = r20;
    r5 = r28 - r5;
    if (((r31) == (0))) goto L_82FDC8B4;
    ctr = r31;
L_82FDC86C:
    v62 = *(const __vector4 *)(r10);
    r10 = r10 + (16);
    v61 = *(const __vector4 *)(r11);
    r11 = r11 + (16);
    v60 = __vaddfp(v61, v62);
    v59 = *(const __vector4 *)(r9);
    v58 = *(const __vector4 *)(r8);
    r9 = r9 + (16);
    v57 = *(const __vector4 *)(r7);
    r8 = r8 + (16);
    r7 = r7 + (16);
    v56 = __vaddfp(v59, v60);
    v55 = __vaddfp(v58, v56);
    v54 = __vaddfp(v57, v55);
    v53 = __vmulfp(v54, v63);
    *(__vector4 *)(r6) = v53;
    r6 = r6 + (16);
    if (--ctr != 0) goto L_82FDC86C;
L_82FDC8B4:
    if (((r5) == (0))) goto L_82FDC908;
    r8 = r8 - r11;
    ctr = r5;
    r7 = r7 - r11;
    r10 = r10 - r11;
    r9 = r9 - r11;
    r6 = r6 - r11;
L_82FDC8D4:
    f0 = (double)(*(const float *)(((const char *)(r7) + (int)(r11))));
    f13 = (double)(*(const float *)(((const char *)(r8) + (int)(r11))));
    f12 = (double)(float)(f0 + f13);
    f11 = (double)(*(const float *)(((const char *)(r9) + (int)(r11))));
    f10 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    f9 = (double)(*(const float *)((r11)));
    f8 = (double)(float)(f12 + f11);
    f7 = (double)(float)(f8 + f10);
    f6 = (double)(float)(f7 + f9);
    f5 = (double)(float)(f6 * f28);
    *(float *)(((const char *)(r6) + (int)(r11))) = (float)(f5);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FDC8D4;
L_82FDC908:
    r27 = (r28 << 2);
    f13 = (double)(*(const float *)(((char *)(r15) + (4))));
    f12 = (double)(*(const float *)(((char *)(r15) + (8))));
    r11 = r23;
    r10 = r27 + r23;
    f0 = (double)(*(const float *)(((char *)(r15) + (12))));
    if (((r23) >= (r10))) goto L_82FDC9C8;
    r9 = r10 - r23;
    r9 = r9 + (3);
    r8 = (unsigned int)((int)r9 >> 2);
    if (((int)(r7) < (int)(4))) goto L_82FDC990;
    r9 = r10 + (-12);
L_82FDC944:
    f11 = (double)(*(const float *)((r11)));
    f10 = (double)(float)(f11 - f13);
    f9 = (double)(*(const float *)(((char *)(r11) + (4))));
    f8 = (double)(float)(f9 - f11);
    f7 = (double)(*(const float *)(((char *)(r11) + (8))));
    f6 = (double)(float)(f7 - f9);
    f13 = (double)(*(const float *)(((char *)(r11) + (12))));
    f5 = (double)(float)(f13 - f7);
    f4 = (double)(float)(f0 * f12 + f10);
    *(float *)((r11)) = (float)(f4);
    f3 = (double)(float)(f0 * f4 + f8);
    *(float *)(((char *)(r11) + (4))) = (float)(f3);
    f2 = (double)(float)(f0 * f3 + f6);
    *(float *)(((char *)(r11) + (8))) = (float)(f2);
    f12 = (double)(float)(f0 * f2 + f5);
    *(float *)(((char *)(r11) + (12))) = (float)(f12);
    r11 = r11 + (16);
    if (((int)(r11) < (int)(r9))) goto L_82FDC944;
L_82FDC990:
    if (((r11) >= (r10))) goto L_82FDC9C8;
    r10 = r10 - r11;
    r11 = r11 + (-4);
    r10 = r10 + (-1);
    r10 = (r10 >> 2);
    r10 = r10 + (1);
    ctr = r10;
L_82FDC9B0:
    f11 = (double)(*(const float *)(((char *)(r11) + (4))));
    f10 = (double)(float)(f11 - f13);
    f13 = f11;
    f12 = (double)(float)(f0 * f12 + f10);
    *(float *)(((char *)(r11) + (4))) = (float)(f12);
    if (--ctr != 0) goto L_82FDC9B0;
L_82FDC9C8:
    *(float *)(((char *)(r15) + (4))) = (float)(f13);
    *(float *)(((char *)(r15) + (8))) = (float)(f12);
    r29 = r11;
    if (((r11) != (0))) goto L_82FDCAA8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r4 = r26 + (48);
    r30 = 8;
    r3 = (r11 << 2);
L_82FDC9F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (32))));
    r7 = (unsigned int)(*(const unsigned int *)((r4)));
    r6 = r11 + r3;
    if (((r6) < (r7))) goto L_82FDCA0C;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-32))));
L_82FDCA0C:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-32))));
    r8 = r3;
    if (((r3) < (1024))) goto L_82FDCA20;
    r8 = 1024;
L_82FDCA20:
    r10 = r7 - r6;
    if (((r10) < (r8))) goto L_82FDCA30;
    r10 = r8;
L_82FDCA30:
    r11 = 0;
    if (((r10) == (0))) goto L_82FDCA58;
    r9 = r10 + (-1);
    r9 = (r9 >> 7);
    r9 = r9 + (1);
    ctr = r9;
L_82FDCA4C:
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82FDCA4C;
L_82FDCA58:
    if (((r10) >= (r8))) goto L_82FDCA9C;
    r11 = r7 - r5;
    r10 = r8 - r10;
    if (((r11) < (r10))) goto L_82FDCA74;
    r11 = r10;
L_82FDCA74:
    r9 = 0;
    if (((r11) == (0))) goto L_82FDCA9C;
    r11 = r11 + (-1);
    r11 = (r11 >> 7);
    r11 = r11 + (1);
    ctr = r11;
L_82FDCA90:
    r9 = r9 + (128);
    if (--ctr != 0) goto L_82FDCA90;
L_82FDCA9C:
    r30 = r30 + (-1);
    r4 = r4 + (4);
    if (((r30) != (0))) goto L_82FDC9F4;
L_82FDCAA8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (80))));
    f0 = (double)(*(const float *)(((char *)(r26) + (144))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (48))));
    f13 = (double)(*(const float *)(((char *)(r26) + (176))));
    r10 = r25;
    r8 = r4 - r11;
    r9 = r23;
    r8 = (unsigned int)((int)r8 >> 2);
    if (((r8) >= (r28))) goto L_82FDCBA8;
    r5 = r8;
    if (((r8) != (r28))) goto L_82FDCBB0;
L_82FDCADC:
    r8 = 0;
    if (((int)(r5) < (int)(4))) goto L_82FDCB6C;
    r7 = r5 + (-3);
    r6 = r23 - r25;
L_82FDCAF0:
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    r4 = r10 + r6;
    f11 = (double)(*(const float *)(((char *)(r11) + (8))));
    f10 = (double)(float)(f12 * f13);
    f9 = (double)(*(const float *)(((char *)(r11) + (12))));
    f8 = (double)(float)(f11 * f13);
    f7 = (double)(*(const float *)((r9)));
    f6 = (double)(float)(f9 * f13);
    f5 = (double)(float)(f7 * f0);
    f4 = (double)(*(const float *)((r11)));
    f1 = (double)(*(const float *)(((char *)(r4) + (4))));
    r8 = r8 + (4);
    f3 = (double)(*(const float *)(((char *)(r9) + (8))));
    f2 = (double)(*(const float *)(((char *)(r9) + (12))));
    r9 = r9 + (16);
    f12 = (double)(float)(f1 * f0 + f10);
    *(float *)(((char *)(r11) + (4))) = (float)(f12);
    f11 = (double)(float)(f3 * f0 + f8);
    *(float *)(((char *)(r10) + (4))) = (float)(f12);
    f10 = (double)(float)(f2 * f0 + f6);
    *(float *)(((char *)(r11) + (8))) = (float)(f11);
    f9 = (double)(float)(f13 * f4 + f5);
    *(float *)((r11)) = (float)(f9);
    *(float *)((r10)) = (float)(f9);
    *(float *)(((char *)(r10) + (8))) = (float)(f11);
    *(float *)(((char *)(r11) + (12))) = (float)(f10);
    r11 = r11 + (16);
    *(float *)(((char *)(r10) + (12))) = (float)(f10);
    r10 = r10 + (16);
    if (((r8) < (r7))) goto L_82FDCAF0;
L_82FDCB6C:
    if (((r8) >= (r5))) goto L_82FDCD5C;
    r8 = r5 - r8;
    r9 = r9 - r11;
    r10 = r10 - r11;
    ctr = r8;
L_82FDCB84:
    f12 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f13 * f12);
    f10 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    f9 = (double)(float)(f10 * f0 + f11);
    *(float *)((r11)) = (float)(f9);
    *(float *)(((const char *)(r11) + (int)(r10))) = (float)(f9);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FDCB84;
    goto L_82FDCD5C;
L_82FDCBA8:
    r5 = r28;
    goto L_82FDCADC;
L_82FDCBB0:
    r8 = 0;
    if (((int)(r5) < (int)(4))) goto L_82FDCC40;
    r7 = r5 + (-3);
    r6 = r23 - r25;
L_82FDCBC4:
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    r3 = r10 + r6;
    f11 = (double)(*(const float *)(((char *)(r11) + (8))));
    f10 = (double)(float)(f12 * f13);
    f9 = (double)(*(const float *)(((char *)(r11) + (12))));
    f8 = (double)(float)(f11 * f13);
    f7 = (double)(*(const float *)((r9)));
    f6 = (double)(float)(f9 * f13);
    f5 = (double)(float)(f7 * f0);
    f4 = (double)(*(const float *)((r11)));
    f1 = (double)(*(const float *)(((char *)(r3) + (4))));
    r8 = r8 + (4);
    f3 = (double)(*(const float *)(((char *)(r9) + (8))));
    f2 = (double)(*(const float *)(((char *)(r9) + (12))));
    r9 = r9 + (16);
    f12 = (double)(float)(f1 * f0 + f10);
    *(float *)(((char *)(r11) + (4))) = (float)(f12);
    f11 = (double)(float)(f3 * f0 + f8);
    *(float *)(((char *)(r10) + (4))) = (float)(f12);
    f10 = (double)(float)(f2 * f0 + f6);
    *(float *)(((char *)(r11) + (8))) = (float)(f11);
    f9 = (double)(float)(f13 * f4 + f5);
    *(float *)((r11)) = (float)(f9);
    *(float *)((r10)) = (float)(f9);
    *(float *)(((char *)(r10) + (8))) = (float)(f11);
    *(float *)(((char *)(r11) + (12))) = (float)(f10);
    r11 = r11 + (16);
    *(float *)(((char *)(r10) + (12))) = (float)(f10);
    r10 = r10 + (16);
    if (((r8) < (r7))) goto L_82FDCBC4;
L_82FDCC40:
    if (((r8) >= (r5))) goto L_82FDCC78;
    r8 = r5 - r8;
    ctr = r8;
L_82FDCC50:
    f12 = (double)(*(const float *)((r9)));
    r9 = r9 + (4);
    f11 = (double)(float)(f12 * f0);
    f10 = (double)(*(const float *)((r11)));
    f9 = (double)(float)(f13 * f10 + f11);
    *(float *)((r11)) = (float)(f9);
    *(float *)((r10)) = (float)(f9);
    r10 = r10 + (4);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FDCC50;
L_82FDCC78:
    if (((r11) < (r4))) goto L_82FDCC84;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (16))));
L_82FDCC84:
    r7 = r4 - r11;
    r8 = r28 - r5;
    r7 = (unsigned int)((int)r7 >> 2);
    if (((r7) < (r8))) goto L_82FDCC9C;
    r7 = r8;
L_82FDCC9C:
    r8 = 0;
    if (((int)(r7) < (int)(4))) goto L_82FDCD24;
    r6 = r7 + (-3);
L_82FDCCAC:
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    r8 = r8 + (4);
    f11 = (double)(*(const float *)(((char *)(r11) + (8))));
    f10 = (double)(float)(f12 * f13);
    f9 = (double)(*(const float *)(((char *)(r11) + (12))));
    f8 = (double)(float)(f11 * f13);
    f7 = (double)(*(const float *)((r9)));
    f6 = (double)(float)(f9 * f13);
    f5 = (double)(float)(f7 * f0);
    f3 = (double)(*(const float *)(((char *)(r9) + (4))));
    f4 = (double)(*(const float *)((r11)));
    f2 = (double)(*(const float *)(((char *)(r9) + (8))));
    f1 = (double)(*(const float *)(((char *)(r9) + (12))));
    r9 = r9 + (16);
    f12 = (double)(float)(f3 * f0 + f10);
    *(float *)(((char *)(r11) + (4))) = (float)(f12);
    f11 = (double)(float)(f2 * f0 + f8);
    *(float *)(((char *)(r10) + (4))) = (float)(f12);
    f10 = (double)(float)(f1 * f0 + f6);
    *(float *)(((char *)(r11) + (8))) = (float)(f11);
    f9 = (double)(float)(f13 * f4 + f5);
    *(float *)((r11)) = (float)(f9);
    *(float *)((r10)) = (float)(f9);
    *(float *)(((char *)(r10) + (8))) = (float)(f11);
    *(float *)(((char *)(r11) + (12))) = (float)(f10);
    r11 = r11 + (16);
    *(float *)(((char *)(r10) + (12))) = (float)(f10);
    r10 = r10 + (16);
    if (((r8) < (r6))) goto L_82FDCCAC;
L_82FDCD24:
    if (((r8) >= (r7))) goto L_82FDCD5C;
    r8 = r7 - r8;
    r9 = r9 - r10;
    ctr = r8;
L_82FDCD38:
    f12 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f13 * f12);
    f10 = (double)(*(const float *)(((const char *)(r9) + (int)(r10))));
    f9 = (double)(float)(f10 * f0 + f11);
    *(float *)((r11)) = (float)(f9);
    *(float *)((r10)) = (float)(f9);
    r10 = r10 + (4);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FDCD38;
L_82FDCD5C:
    *(unsigned int *)(((char *)(r26) + (80))) = (unsigned int)(r11);
    r3 = r26 + (52);
    r30 = 7;
L_82FDCD68:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    f0 = (double)(*(const float *)(((char *)(r3) + (96))));
    r4 = (unsigned int)(*(const unsigned int *)((r3)));
    f13 = (double)(*(const float *)(((char *)(r3) + (128))));
    r10 = r25;
    r8 = r4 - r11;
    r9 = r23;
    r8 = (unsigned int)((int)r8 >> 2);
    if (((r8) >= (r28))) goto L_82FDCE90;
    r5 = r8;
    if (((r8) != (r28))) goto L_82FDCE98;
L_82FDCD9C:
    r8 = 0;
    if (((int)(r5) < (int)(4))) goto L_82FDCE4C;
    r7 = r5 + (-3);
    r6 = r23 - r25;
L_82FDCDB0:
    f12 = (double)(*(const float *)((r11)));
    r4 = r10 + r6;
    f11 = (double)(*(const float *)(((char *)(r11) + (4))));
    f10 = (double)(float)(f13 * f12);
    f9 = (double)(*(const float *)(((char *)(r9) + (8))));
    f8 = (double)(float)(f11 * f13);
    f7 = (double)(*(const float *)(((char *)(r9) + (12))));
    f6 = (double)(float)(f9 * f0);
    f5 = (double)(float)(f7 * f0);
    f2 = (double)(*(const float *)((r9)));
    f1 = (double)(*(const float *)(((char *)(r4) + (4))));
    r8 = r8 + (4);
    f4 = (double)(*(const float *)(((char *)(r11) + (8))));
    r9 = r9 + (16);
    f3 = (double)(*(const float *)(((char *)(r11) + (12))));
    f12 = (double)(*(const float *)((r10)));
    f11 = (double)(*(const float *)(((char *)(r10) + (4))));
    f9 = (double)(*(const float *)(((char *)(r10) + (8))));
    f7 = (double)(float)(f0 * f2 + f10);
    f2 = (double)(*(const float *)(((char *)(r10) + (12))));
    f1 = (double)(float)(f1 * f0 + f8);
    *(float *)((r11)) = (float)(f7);
    f10 = (double)(float)(f4 * f13 + f6);
    *(float *)(((char *)(r11) + (4))) = (float)(f1);
    f8 = (double)(float)(f3 * f13 + f5);
    *(float *)(((char *)(r11) + (8))) = (float)(f10);
    *(float *)(((char *)(r11) + (12))) = (float)(f8);
    r11 = r11 + (16);
    f7 = (double)(float)(f7 + f12);
    *(float *)((r10)) = (float)(f7);
    f6 = (double)(float)(f11 + f1);
    *(float *)(((char *)(r10) + (4))) = (float)(f6);
    f5 = (double)(float)(f9 + f10);
    *(float *)(((char *)(r10) + (8))) = (float)(f5);
    f4 = (double)(float)(f2 + f8);
    *(float *)(((char *)(r10) + (12))) = (float)(f4);
    r10 = r10 + (16);
    if (((r8) < (r7))) goto L_82FDCDB0;
L_82FDCE4C:
    if (((r8) >= (r5))) goto L_82FDD098;
    r8 = r5 - r8;
    r9 = r9 - r11;
    r10 = r10 - r11;
    ctr = r8;
L_82FDCE64:
    f12 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f13 * f12);
    f10 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    f9 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f8 = (double)(float)(f10 * f0 + f11);
    *(float *)((r11)) = (float)(f8);
    f7 = (double)(float)(f8 + f9);
    *(float *)(((const char *)(r11) + (int)(r10))) = (float)(f7);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FDCE64;
    goto L_82FDD098;
L_82FDCE90:
    r5 = r28;
    goto L_82FDCD9C;
L_82FDCE98:
    r8 = 0;
    if (((int)(r5) < (int)(4))) goto L_82FDCF4C;
    r7 = r5 + (-3);
    r6 = r23 - r25;
L_82FDCEAC:
    f12 = (double)(*(const float *)((r11)));
    r14 = r10 + r6;
    f11 = (double)(*(const float *)(((char *)(r11) + (4))));
    f10 = (double)(float)(f13 * f12);
    f9 = (double)(*(const float *)(((char *)(r9) + (8))));
    f8 = (double)(float)(f11 * f13);
    f7 = (double)(*(const float *)(((char *)(r9) + (12))));
    f6 = (double)(float)(f9 * f0);
    f5 = (double)(float)(f7 * f0);
    f2 = (double)(*(const float *)((r9)));
    f1 = (double)(*(const float *)(((char *)(r14) + (4))));
    r8 = r8 + (4);
    f4 = (double)(*(const float *)(((char *)(r11) + (8))));
    r9 = r9 + (16);
    f3 = (double)(*(const float *)(((char *)(r11) + (12))));
    f12 = (double)(*(const float *)((r10)));
    f11 = (double)(*(const float *)(((char *)(r10) + (4))));
    f9 = (double)(*(const float *)(((char *)(r10) + (8))));
    f7 = (double)(float)(f0 * f2 + f10);
    f2 = (double)(*(const float *)(((char *)(r10) + (12))));
    f1 = (double)(float)(f1 * f0 + f8);
    *(float *)((r11)) = (float)(f7);
    f10 = (double)(float)(f4 * f13 + f6);
    *(float *)(((char *)(r11) + (4))) = (float)(f1);
    f8 = (double)(float)(f3 * f13 + f5);
    *(float *)(((char *)(r11) + (8))) = (float)(f10);
    *(float *)(((char *)(r11) + (12))) = (float)(f8);
    r11 = r11 + (16);
    f7 = (double)(float)(f7 + f12);
    *(float *)((r10)) = (float)(f7);
    f6 = (double)(float)(f11 + f1);
    *(float *)(((char *)(r10) + (4))) = (float)(f6);
    f5 = (double)(float)(f9 + f10);
    *(float *)(((char *)(r10) + (8))) = (float)(f5);
    f4 = (double)(float)(f2 + f8);
    *(float *)(((char *)(r10) + (12))) = (float)(f4);
    r10 = r10 + (16);
    if (((r8) < (r7))) goto L_82FDCEAC;
    r14 = (unsigned int)(*(const unsigned int *)((stack + (356))));
L_82FDCF4C:
    if (((r8) >= (r5))) goto L_82FDCF8C;
    r8 = r5 - r8;
    ctr = r8;
L_82FDCF5C:
    f12 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f13 * f12);
    f10 = (double)(*(const float *)((r9)));
    f9 = (double)(*(const float *)((r10)));
    r9 = r9 + (4);
    f8 = (double)(float)(f0 * f10 + f11);
    *(float *)((r11)) = (float)(f8);
    r11 = r11 + (4);
    f7 = (double)(float)(f8 + f9);
    *(float *)((r10)) = (float)(f7);
    r10 = r10 + (4);
    if (--ctr != 0) goto L_82FDCF5C;
L_82FDCF8C:
    if (((r11) < (r4))) goto L_82FDCF98;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (-32))));
L_82FDCF98:
    r7 = r4 - r11;
    r8 = r28 - r5;
    r7 = (unsigned int)((int)r7 >> 2);
    if (((r7) < (r8))) goto L_82FDCFB0;
    r7 = r8;
L_82FDCFB0:
    r8 = 0;
    if (((int)(r7) < (int)(4))) goto L_82FDD058;
    r6 = r7 + (-3);
L_82FDCFC0:
    f12 = (double)(*(const float *)((r11)));
    r8 = r8 + (4);
    f11 = (double)(*(const float *)(((char *)(r9) + (4))));
    f10 = (double)(float)(f13 * f12);
    f9 = (double)(*(const float *)(((char *)(r9) + (8))));
    f8 = (double)(float)(f11 * f0);
    f7 = (double)(*(const float *)(((char *)(r9) + (12))));
    f6 = (double)(float)(f9 * f0);
    f5 = (double)(float)(f7 * f0);
    f1 = (double)(*(const float *)((r9)));
    f4 = (double)(*(const float *)(((char *)(r11) + (4))));
    f3 = (double)(*(const float *)(((char *)(r11) + (8))));
    r9 = r9 + (16);
    f2 = (double)(*(const float *)(((char *)(r11) + (12))));
    f12 = (double)(*(const float *)((r10)));
    f11 = (double)(*(const float *)(((char *)(r10) + (4))));
    f9 = (double)(*(const float *)(((char *)(r10) + (8))));
    f7 = (double)(float)(f0 * f1 + f10);
    f1 = (double)(*(const float *)(((char *)(r10) + (12))));
    f10 = (double)(float)(f4 * f13 + f8);
    *(float *)((r11)) = (float)(f7);
    f8 = (double)(float)(f3 * f13 + f6);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    f6 = (double)(float)(f2 * f13 + f5);
    *(float *)(((char *)(r11) + (8))) = (float)(f8);
    *(float *)(((char *)(r11) + (12))) = (float)(f6);
    r11 = r11 + (16);
    f5 = (double)(float)(f7 + f12);
    *(float *)((r10)) = (float)(f5);
    f4 = (double)(float)(f11 + f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f4);
    f3 = (double)(float)(f9 + f8);
    *(float *)(((char *)(r10) + (8))) = (float)(f3);
    f2 = (double)(float)(f1 + f6);
    *(float *)(((char *)(r10) + (12))) = (float)(f2);
    r10 = r10 + (16);
    if (((r8) < (r6))) goto L_82FDCFC0;
L_82FDD058:
    if (((r8) >= (r7))) goto L_82FDD098;
    r8 = r7 - r8;
    r9 = r9 - r10;
    ctr = r8;
L_82FDD06C:
    f12 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f13 * f12);
    f10 = (double)(*(const float *)(((const char *)(r9) + (int)(r10))));
    f9 = (double)(*(const float *)((r10)));
    f8 = (double)(float)(f10 * f0 + f11);
    *(float *)((r11)) = (float)(f8);
    r11 = r11 + (4);
    f7 = (double)(float)(f8 + f9);
    *(float *)((r10)) = (float)(f7);
    r10 = r10 + (4);
    if (--ctr != 0) goto L_82FDD06C;
L_82FDD098:
    *(unsigned int *)(((char *)(r3) + (32))) = (unsigned int)(r11);
    r30 = r30 + (-1);
    r3 = r3 + (4);
    if (((r30) != (0))) goto L_82FDCD68;
    if (((r29) != (0))) goto L_82FDD174;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r4 = r26 + (248);
    r30 = 4;
    r3 = (r11 << 3);
L_82FDD0C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (16))));
    r7 = (unsigned int)(*(const unsigned int *)((r4)));
    r6 = r3 + r11;
    if (((r6) < (r7))) goto L_82FDD0D8;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-16))));
L_82FDD0D8:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-16))));
    r8 = r3;
    if (((r3) < (1024))) goto L_82FDD0EC;
    r8 = 1024;
L_82FDD0EC:
    r10 = r7 - r6;
    if (((r10) < (r8))) goto L_82FDD0FC;
    r10 = r8;
L_82FDD0FC:
    r11 = 0;
    if (((r10) == (0))) goto L_82FDD124;
    r9 = r10 + (-1);
    r9 = (r9 >> 7);
    r9 = r9 + (1);
    ctr = r9;
L_82FDD118:
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82FDD118;
L_82FDD124:
    if (((r10) >= (r8))) goto L_82FDD168;
    r11 = r7 - r5;
    r10 = r8 - r10;
    if (((r11) < (r10))) goto L_82FDD140;
    r11 = r10;
L_82FDD140:
    r9 = 0;
    if (((r11) == (0))) goto L_82FDD168;
    r11 = r11 + (-1);
    r11 = (r11 >> 7);
    r11 = r11 + (1);
    ctr = r11;
L_82FDD15C:
    r9 = r9 + (128);
    if (--ctr != 0) goto L_82FDD15C;
L_82FDD168:
    r30 = r30 + (-1);
    r4 = r4 + (4);
    if (((r30) != (0))) goto L_82FDD0C0;
L_82FDD174:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (248))));
    r10 = r25;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (264))));
    r9 = r5 - r11;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = (r8 >> 1);
    if (((r9) >= (r28))) goto L_82FDD284;
    r8 = r9;
    if (((r9) != (r28))) goto L_82FDD28C;
L_82FDD1A0:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FDD244;
    r7 = r8 + (-3);
L_82FDD1B0:
    f13 = (double)(*(const float *)(((char *)(r10) + (4))));
    r9 = r9 + (4);
    f9 = (double)(*(const float *)(((char *)(r11) + (12))));
    f0 = (double)(*(const float *)((r10)));
    f6 = (double)(float)(f13 - f9);
    f12 = (double)(*(const float *)(((char *)(r10) + (8))));
    f11 = (double)(*(const float *)(((char *)(r10) + (12))));
    f10 = (double)(*(const float *)(((char *)(r11) + (4))));
    f7 = (double)(*(const float *)(((char *)(r11) + (20))));
    f8 = (double)(float)(f0 - f10);
    f5 = (double)(*(const float *)(((char *)(r11) + (28))));
    f4 = (double)(float)(f12 - f7);
    f3 = (double)(float)(f11 - f5);
    f1 = (double)(*(const float *)(((char *)(r11) + (8))));
    f2 = (double)(*(const float *)((r11)));
    f10 = (double)(*(const float *)(((char *)(r11) + (16))));
    f9 = (double)(*(const float *)(((char *)(r11) + (24))));
    f7 = (double)(float)(f6 * f30 + f1);
    *(float *)((r11)) = (float)(f0);
    *(float *)(((char *)(r11) + (8))) = (float)(f13);
    *(float *)(((char *)(r11) + (16))) = (float)(f12);
    *(float *)(((char *)(r11) + (12))) = (float)(f7);
    f8 = (double)(float)(f8 * f30 + f2);
    *(float *)(((char *)(r11) + (4))) = (float)(f8);
    f6 = (double)(float)(f4 * f30 + f10);
    *(float *)((r10)) = (float)(f8);
    f5 = (double)(float)(f3 * f30 + f9);
    *(float *)(((char *)(r10) + (4))) = (float)(f7);
    *(float *)(((char *)(r11) + (24))) = (float)(f11);
    *(float *)(((char *)(r11) + (20))) = (float)(f6);
    *(float *)(((char *)(r10) + (8))) = (float)(f6);
    *(float *)(((char *)(r11) + (28))) = (float)(f5);
    r11 = r11 + (32);
    *(float *)(((char *)(r10) + (12))) = (float)(f5);
    r10 = r10 + (16);
    if (((r9) < (r7))) goto L_82FDD1B0;
L_82FDD244:
    if (((r9) >= (r8))) goto L_82FDD3AC;
    r9 = r8 - r9;
    r10 = r10 + (-4);
    ctr = r9;
L_82FDD258:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FDD258;
    goto L_82FDD3AC;
L_82FDD284:
    r8 = r28;
    goto L_82FDD1A0;
L_82FDD28C:
    r6 = 0;
    if (((r28) == (0))) goto L_82FDD3AC;
    r10 = r10 + (-4);
L_82FDD29C:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FDD340;
    r7 = r8 + (-3);
L_82FDD2AC:
    f13 = (double)(*(const float *)(((char *)(r10) + (8))));
    r9 = r9 + (4);
    f9 = (double)(*(const float *)(((char *)(r11) + (12))));
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f6 = (double)(float)(f13 - f9);
    f12 = (double)(*(const float *)(((char *)(r10) + (12))));
    f11 = (double)(*(const float *)(((char *)(r10) + (16))));
    f10 = (double)(*(const float *)(((char *)(r11) + (4))));
    f7 = (double)(*(const float *)(((char *)(r11) + (20))));
    f8 = (double)(float)(f0 - f10);
    f5 = (double)(*(const float *)(((char *)(r11) + (28))));
    f4 = (double)(float)(f12 - f7);
    f3 = (double)(float)(f11 - f5);
    f1 = (double)(*(const float *)(((char *)(r11) + (8))));
    f2 = (double)(*(const float *)((r11)));
    f10 = (double)(*(const float *)(((char *)(r11) + (16))));
    f9 = (double)(*(const float *)(((char *)(r11) + (24))));
    f7 = (double)(float)(f6 * f30 + f1);
    *(float *)((r11)) = (float)(f0);
    *(float *)(((char *)(r11) + (8))) = (float)(f13);
    *(float *)(((char *)(r11) + (16))) = (float)(f12);
    *(float *)(((char *)(r11) + (12))) = (float)(f7);
    f8 = (double)(float)(f8 * f30 + f2);
    *(float *)(((char *)(r11) + (4))) = (float)(f8);
    f6 = (double)(float)(f4 * f30 + f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f8);
    f5 = (double)(float)(f3 * f30 + f9);
    *(float *)(((char *)(r10) + (8))) = (float)(f7);
    *(float *)(((char *)(r11) + (24))) = (float)(f11);
    *(float *)(((char *)(r11) + (20))) = (float)(f6);
    *(float *)(((char *)(r10) + (12))) = (float)(f6);
    *(float *)(((char *)(r11) + (28))) = (float)(f5);
    r11 = r11 + (32);
    *(float *)(((char *)(r10) + (16))) = (float)(f5);
    r10 = r10 + (16);
    if (((r9) < (r7))) goto L_82FDD2AC;
L_82FDD340:
    if (((r9) >= (r8))) goto L_82FDD378;
    r9 = r8 - r9;
    ctr = r9;
L_82FDD350:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FDD350;
L_82FDD378:
    if (((r11) < (r5))) goto L_82FDD384;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (232))));
L_82FDD384:
    r9 = r5 - r11;
    r6 = r6 + r8;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = r28 - r6;
    r8 = (r8 >> 1);
    if (((r8) < (r9))) goto L_82FDD3A4;
    r8 = r9;
L_82FDD3A4:
    if (((r6) < (r28))) goto L_82FDD29C;
L_82FDD3AC:
    *(unsigned int *)(((char *)(r26) + (264))) = (unsigned int)(r11);
    r10 = r25;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (252))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (268))));
    r9 = r5 - r11;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = (r8 >> 1);
    if (((r9) >= (r28))) goto L_82FDD4C0;
    r8 = r9;
    if (((r9) != (r28))) goto L_82FDD4C8;
L_82FDD3DC:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FDD480;
    r7 = r8 + (-3);
L_82FDD3EC:
    f13 = (double)(*(const float *)(((char *)(r10) + (4))));
    r9 = r9 + (4);
    f9 = (double)(*(const float *)(((char *)(r11) + (12))));
    f0 = (double)(*(const float *)((r10)));
    f6 = (double)(float)(f13 - f9);
    f12 = (double)(*(const float *)(((char *)(r10) + (8))));
    f11 = (double)(*(const float *)(((char *)(r10) + (12))));
    f10 = (double)(*(const float *)(((char *)(r11) + (4))));
    f7 = (double)(*(const float *)(((char *)(r11) + (20))));
    f8 = (double)(float)(f0 - f10);
    f5 = (double)(*(const float *)(((char *)(r11) + (28))));
    f4 = (double)(float)(f12 - f7);
    f3 = (double)(float)(f11 - f5);
    f1 = (double)(*(const float *)(((char *)(r11) + (8))));
    f2 = (double)(*(const float *)((r11)));
    f10 = (double)(*(const float *)(((char *)(r11) + (16))));
    f9 = (double)(*(const float *)(((char *)(r11) + (24))));
    f7 = (double)(float)(f6 * f30 + f1);
    *(float *)((r11)) = (float)(f0);
    *(float *)(((char *)(r11) + (8))) = (float)(f13);
    *(float *)(((char *)(r11) + (16))) = (float)(f12);
    *(float *)(((char *)(r11) + (12))) = (float)(f7);
    f8 = (double)(float)(f8 * f30 + f2);
    *(float *)(((char *)(r11) + (4))) = (float)(f8);
    f6 = (double)(float)(f4 * f30 + f10);
    *(float *)((r10)) = (float)(f8);
    f5 = (double)(float)(f3 * f30 + f9);
    *(float *)(((char *)(r10) + (4))) = (float)(f7);
    *(float *)(((char *)(r11) + (24))) = (float)(f11);
    *(float *)(((char *)(r11) + (20))) = (float)(f6);
    *(float *)(((char *)(r10) + (8))) = (float)(f6);
    *(float *)(((char *)(r11) + (28))) = (float)(f5);
    r11 = r11 + (32);
    *(float *)(((char *)(r10) + (12))) = (float)(f5);
    r10 = r10 + (16);
    if (((r9) < (r7))) goto L_82FDD3EC;
L_82FDD480:
    if (((r9) >= (r8))) goto L_82FDD5E8;
    r9 = r8 - r9;
    r10 = r10 + (-4);
    ctr = r9;
L_82FDD494:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FDD494;
    goto L_82FDD5E8;
L_82FDD4C0:
    r8 = r28;
    goto L_82FDD3DC;
L_82FDD4C8:
    r6 = 0;
    if (((r28) == (0))) goto L_82FDD5E8;
    r10 = r10 + (-4);
L_82FDD4D8:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FDD57C;
    r7 = r8 + (-3);
L_82FDD4E8:
    f13 = (double)(*(const float *)(((char *)(r10) + (8))));
    r9 = r9 + (4);
    f9 = (double)(*(const float *)(((char *)(r11) + (12))));
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f6 = (double)(float)(f13 - f9);
    f12 = (double)(*(const float *)(((char *)(r10) + (12))));
    f11 = (double)(*(const float *)(((char *)(r10) + (16))));
    f10 = (double)(*(const float *)(((char *)(r11) + (4))));
    f7 = (double)(*(const float *)(((char *)(r11) + (20))));
    f8 = (double)(float)(f0 - f10);
    f5 = (double)(*(const float *)(((char *)(r11) + (28))));
    f4 = (double)(float)(f12 - f7);
    f3 = (double)(float)(f11 - f5);
    f1 = (double)(*(const float *)(((char *)(r11) + (8))));
    f2 = (double)(*(const float *)((r11)));
    f10 = (double)(*(const float *)(((char *)(r11) + (16))));
    f9 = (double)(*(const float *)(((char *)(r11) + (24))));
    f7 = (double)(float)(f6 * f30 + f1);
    *(float *)((r11)) = (float)(f0);
    *(float *)(((char *)(r11) + (8))) = (float)(f13);
    *(float *)(((char *)(r11) + (16))) = (float)(f12);
    *(float *)(((char *)(r11) + (12))) = (float)(f7);
    f8 = (double)(float)(f8 * f30 + f2);
    *(float *)(((char *)(r11) + (4))) = (float)(f8);
    f6 = (double)(float)(f4 * f30 + f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f8);
    f5 = (double)(float)(f3 * f30 + f9);
    *(float *)(((char *)(r10) + (8))) = (float)(f7);
    *(float *)(((char *)(r11) + (24))) = (float)(f11);
    *(float *)(((char *)(r11) + (20))) = (float)(f6);
    *(float *)(((char *)(r10) + (12))) = (float)(f6);
    *(float *)(((char *)(r11) + (28))) = (float)(f5);
    r11 = r11 + (32);
    *(float *)(((char *)(r10) + (16))) = (float)(f5);
    r10 = r10 + (16);
    if (((r9) < (r7))) goto L_82FDD4E8;
L_82FDD57C:
    if (((r9) >= (r8))) goto L_82FDD5B4;
    r9 = r8 - r9;
    ctr = r9;
L_82FDD58C:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FDD58C;
L_82FDD5B4:
    if (((r11) < (r5))) goto L_82FDD5C0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (236))));
L_82FDD5C0:
    r9 = r5 - r11;
    r6 = r6 + r8;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = r28 - r6;
    r8 = (r8 >> 1);
    if (((r8) < (r9))) goto L_82FDD5E0;
    r8 = r9;
L_82FDD5E0:
    if (((r6) < (r28))) goto L_82FDD4D8;
L_82FDD5E8:
    *(unsigned int *)(((char *)(r26) + (268))) = (unsigned int)(r11);
    r10 = r25;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (256))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (272))));
    r9 = r5 - r11;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = (r8 >> 1);
    if (((r9) >= (r28))) goto L_82FDD6FC;
    r8 = r9;
    if (((r9) != (r28))) goto L_82FDD704;
L_82FDD618:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FDD6BC;
    r7 = r8 + (-3);
L_82FDD628:
    f13 = (double)(*(const float *)(((char *)(r10) + (4))));
    r9 = r9 + (4);
    f9 = (double)(*(const float *)(((char *)(r11) + (12))));
    f0 = (double)(*(const float *)((r10)));
    f6 = (double)(float)(f13 - f9);
    f12 = (double)(*(const float *)(((char *)(r10) + (8))));
    f11 = (double)(*(const float *)(((char *)(r10) + (12))));
    f10 = (double)(*(const float *)(((char *)(r11) + (4))));
    f7 = (double)(*(const float *)(((char *)(r11) + (20))));
    f8 = (double)(float)(f0 - f10);
    f5 = (double)(*(const float *)(((char *)(r11) + (28))));
    f4 = (double)(float)(f12 - f7);
    f3 = (double)(float)(f11 - f5);
    f1 = (double)(*(const float *)(((char *)(r11) + (8))));
    f2 = (double)(*(const float *)((r11)));
    f10 = (double)(*(const float *)(((char *)(r11) + (16))));
    f9 = (double)(*(const float *)(((char *)(r11) + (24))));
    f7 = (double)(float)(f6 * f30 + f1);
    *(float *)((r11)) = (float)(f0);
    *(float *)(((char *)(r11) + (8))) = (float)(f13);
    *(float *)(((char *)(r11) + (16))) = (float)(f12);
    *(float *)(((char *)(r11) + (12))) = (float)(f7);
    f8 = (double)(float)(f8 * f30 + f2);
    *(float *)(((char *)(r11) + (4))) = (float)(f8);
    f6 = (double)(float)(f4 * f30 + f10);
    *(float *)((r10)) = (float)(f8);
    f5 = (double)(float)(f3 * f30 + f9);
    *(float *)(((char *)(r10) + (4))) = (float)(f7);
    *(float *)(((char *)(r11) + (24))) = (float)(f11);
    *(float *)(((char *)(r11) + (20))) = (float)(f6);
    *(float *)(((char *)(r10) + (8))) = (float)(f6);
    *(float *)(((char *)(r11) + (28))) = (float)(f5);
    r11 = r11 + (32);
    *(float *)(((char *)(r10) + (12))) = (float)(f5);
    r10 = r10 + (16);
    if (((r9) < (r7))) goto L_82FDD628;
L_82FDD6BC:
    if (((r9) >= (r8))) goto L_82FDD824;
    r9 = r8 - r9;
    r10 = r10 + (-4);
    ctr = r9;
L_82FDD6D0:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FDD6D0;
    goto L_82FDD824;
L_82FDD6FC:
    r8 = r28;
    goto L_82FDD618;
L_82FDD704:
    r6 = 0;
    if (((r28) == (0))) goto L_82FDD824;
    r10 = r10 + (-4);
L_82FDD714:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FDD7B8;
    r7 = r8 + (-3);
L_82FDD724:
    f13 = (double)(*(const float *)(((char *)(r10) + (8))));
    r9 = r9 + (4);
    f9 = (double)(*(const float *)(((char *)(r11) + (12))));
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f6 = (double)(float)(f13 - f9);
    f12 = (double)(*(const float *)(((char *)(r10) + (12))));
    f11 = (double)(*(const float *)(((char *)(r10) + (16))));
    f10 = (double)(*(const float *)(((char *)(r11) + (4))));
    f7 = (double)(*(const float *)(((char *)(r11) + (20))));
    f8 = (double)(float)(f0 - f10);
    f5 = (double)(*(const float *)(((char *)(r11) + (28))));
    f4 = (double)(float)(f12 - f7);
    f3 = (double)(float)(f11 - f5);
    f1 = (double)(*(const float *)(((char *)(r11) + (8))));
    f2 = (double)(*(const float *)((r11)));
    f10 = (double)(*(const float *)(((char *)(r11) + (16))));
    f9 = (double)(*(const float *)(((char *)(r11) + (24))));
    f7 = (double)(float)(f6 * f30 + f1);
    *(float *)((r11)) = (float)(f0);
    *(float *)(((char *)(r11) + (8))) = (float)(f13);
    *(float *)(((char *)(r11) + (16))) = (float)(f12);
    *(float *)(((char *)(r11) + (12))) = (float)(f7);
    f8 = (double)(float)(f8 * f30 + f2);
    *(float *)(((char *)(r11) + (4))) = (float)(f8);
    f6 = (double)(float)(f4 * f30 + f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f8);
    f5 = (double)(float)(f3 * f30 + f9);
    *(float *)(((char *)(r10) + (8))) = (float)(f7);
    *(float *)(((char *)(r11) + (24))) = (float)(f11);
    *(float *)(((char *)(r11) + (20))) = (float)(f6);
    *(float *)(((char *)(r10) + (12))) = (float)(f6);
    *(float *)(((char *)(r11) + (28))) = (float)(f5);
    r11 = r11 + (32);
    *(float *)(((char *)(r10) + (16))) = (float)(f5);
    r10 = r10 + (16);
    if (((r9) < (r7))) goto L_82FDD724;
L_82FDD7B8:
    if (((r9) >= (r8))) goto L_82FDD7F0;
    r9 = r8 - r9;
    ctr = r9;
L_82FDD7C8:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FDD7C8;
L_82FDD7F0:
    if (((r11) < (r5))) goto L_82FDD7FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (240))));
L_82FDD7FC:
    r9 = r5 - r11;
    r6 = r6 + r8;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = r28 - r6;
    r8 = (r8 >> 1);
    if (((r8) < (r9))) goto L_82FDD81C;
    r8 = r9;
L_82FDD81C:
    if (((r6) < (r28))) goto L_82FDD714;
L_82FDD824:
    *(unsigned int *)(((char *)(r26) + (272))) = (unsigned int)(r11);
    r10 = r25;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (260))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (276))));
    r9 = r5 - r11;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = (r8 >> 1);
    if (((r9) >= (r28))) goto L_82FDD938;
    r8 = r9;
    if (((r9) != (r28))) goto L_82FDD940;
L_82FDD854:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FDD8F8;
    r7 = r8 + (-3);
L_82FDD864:
    f13 = (double)(*(const float *)(((char *)(r10) + (4))));
    r9 = r9 + (4);
    f9 = (double)(*(const float *)(((char *)(r11) + (12))));
    f0 = (double)(*(const float *)((r10)));
    f6 = (double)(float)(f13 - f9);
    f12 = (double)(*(const float *)(((char *)(r10) + (8))));
    f11 = (double)(*(const float *)(((char *)(r10) + (12))));
    f10 = (double)(*(const float *)(((char *)(r11) + (4))));
    f7 = (double)(*(const float *)(((char *)(r11) + (20))));
    f8 = (double)(float)(f0 - f10);
    f5 = (double)(*(const float *)(((char *)(r11) + (28))));
    f4 = (double)(float)(f12 - f7);
    f3 = (double)(float)(f11 - f5);
    f1 = (double)(*(const float *)(((char *)(r11) + (8))));
    f2 = (double)(*(const float *)((r11)));
    f10 = (double)(*(const float *)(((char *)(r11) + (16))));
    f9 = (double)(*(const float *)(((char *)(r11) + (24))));
    f7 = (double)(float)(f6 * f30 + f1);
    *(float *)((r11)) = (float)(f0);
    *(float *)(((char *)(r11) + (8))) = (float)(f13);
    *(float *)(((char *)(r11) + (16))) = (float)(f12);
    *(float *)(((char *)(r11) + (12))) = (float)(f7);
    f8 = (double)(float)(f8 * f30 + f2);
    *(float *)(((char *)(r11) + (4))) = (float)(f8);
    f6 = (double)(float)(f4 * f30 + f10);
    *(float *)((r10)) = (float)(f8);
    f5 = (double)(float)(f3 * f30 + f9);
    *(float *)(((char *)(r10) + (4))) = (float)(f7);
    *(float *)(((char *)(r11) + (24))) = (float)(f11);
    *(float *)(((char *)(r11) + (20))) = (float)(f6);
    *(float *)(((char *)(r10) + (8))) = (float)(f6);
    *(float *)(((char *)(r11) + (28))) = (float)(f5);
    r11 = r11 + (32);
    *(float *)(((char *)(r10) + (12))) = (float)(f5);
    r10 = r10 + (16);
    if (((r9) < (r7))) goto L_82FDD864;
L_82FDD8F8:
    if (((r9) >= (r8))) goto L_82FDDA60;
    r9 = r8 - r9;
    r10 = r10 + (-4);
    ctr = r9;
L_82FDD90C:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FDD90C;
    goto L_82FDDA60;
L_82FDD938:
    r8 = r28;
    goto L_82FDD854;
L_82FDD940:
    r6 = 0;
    if (((r28) == (0))) goto L_82FDDA60;
    r10 = r10 + (-4);
L_82FDD950:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FDD9F4;
    r7 = r8 + (-3);
L_82FDD960:
    f13 = (double)(*(const float *)(((char *)(r10) + (8))));
    r9 = r9 + (4);
    f9 = (double)(*(const float *)(((char *)(r11) + (12))));
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f6 = (double)(float)(f13 - f9);
    f12 = (double)(*(const float *)(((char *)(r10) + (12))));
    f11 = (double)(*(const float *)(((char *)(r10) + (16))));
    f10 = (double)(*(const float *)(((char *)(r11) + (4))));
    f7 = (double)(*(const float *)(((char *)(r11) + (20))));
    f8 = (double)(float)(f0 - f10);
    f5 = (double)(*(const float *)(((char *)(r11) + (28))));
    f4 = (double)(float)(f12 - f7);
    f3 = (double)(float)(f11 - f5);
    f1 = (double)(*(const float *)(((char *)(r11) + (8))));
    f2 = (double)(*(const float *)((r11)));
    f10 = (double)(*(const float *)(((char *)(r11) + (16))));
    f9 = (double)(*(const float *)(((char *)(r11) + (24))));
    f7 = (double)(float)(f6 * f30 + f1);
    *(float *)((r11)) = (float)(f0);
    *(float *)(((char *)(r11) + (8))) = (float)(f13);
    *(float *)(((char *)(r11) + (16))) = (float)(f12);
    *(float *)(((char *)(r11) + (12))) = (float)(f7);
    f8 = (double)(float)(f8 * f30 + f2);
    *(float *)(((char *)(r11) + (4))) = (float)(f8);
    f6 = (double)(float)(f4 * f30 + f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f8);
    f5 = (double)(float)(f3 * f30 + f9);
    *(float *)(((char *)(r10) + (8))) = (float)(f7);
    *(float *)(((char *)(r11) + (24))) = (float)(f11);
    *(float *)(((char *)(r11) + (20))) = (float)(f6);
    *(float *)(((char *)(r10) + (12))) = (float)(f6);
    *(float *)(((char *)(r11) + (28))) = (float)(f5);
    r11 = r11 + (32);
    *(float *)(((char *)(r10) + (16))) = (float)(f5);
    r10 = r10 + (16);
    if (((r9) < (r7))) goto L_82FDD960;
L_82FDD9F4:
    if (((r9) >= (r8))) goto L_82FDDA2C;
    r9 = r8 - r9;
    ctr = r9;
L_82FDDA04:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FDDA04;
L_82FDDA2C:
    if (((r11) < (r5))) goto L_82FDDA38;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (244))));
L_82FDDA38:
    r9 = r5 - r11;
    r6 = r6 + r8;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = r28 - r6;
    r8 = (r8 >> 1);
    if (((r8) < (r9))) goto L_82FDDA58;
    r8 = r9;
L_82FDDA58:
    if (((r6) < (r28))) goto L_82FDD950;
L_82FDDA60:
    *(unsigned int *)(((char *)(r26) + (276))) = (unsigned int)(r11);
    r10 = r14 + (392);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (408))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (412))));
    if (((r11) < (r9))) goto L_82FDDA84;
    f0 = (double)(*(const float *)(((char *)(r10) + (8))));
    *(float *)(((char *)(r10) + (12))) = (float)(f0);
    goto L_82FDDA9C;
L_82FDDA84:
    f0 = (double)(*(const float *)(((char *)(r10) + (12))));
    r11 = r11 + (1);
    f13 = (double)(*(const float *)(((char *)(r10) + (4))));
    f12 = (double)(float)(f13 + f0);
    *(float *)(((char *)(r10) + (12))) = (float)(f12);
    *(unsigned int *)(((char *)(r10) + (16))) = (unsigned int)(r11);
L_82FDDA9C:
    f31 = (double)(*(const float *)(((char *)(r10) + (12))));
    f0 = (double)(*(const float *)(((char *)(r14) + (340))));
    if (((f31) == (f0))) goto L_82FDDABC;
    r3 = r14 + (292);
    f1 = f31;
    r3 = (unsigned int)fn_82FC8FD0(r3, r4, r5);
    *(float *)(((char *)(r14) + (340))) = (float)(f31);
L_82FDDABC:
    r10 = r27 + r25;
    f0 = (double)(*(const float *)(((char *)(r14) + (300))));
    f13 = (double)(*(const float *)(((char *)(r14) + (304))));
    r9 = r14 + (292);
    f12 = (double)(*(const float *)(((char *)(r14) + (296))));
    r11 = r25;
    if (((r25) >= (r10))) goto L_82FDDB78;
    r9 = r10 - r25;
    r9 = r9 + (3);
    r8 = (unsigned int)((int)r9 >> 2);
    if (((int)(r7) < (int)(4))) goto L_82FDDB44;
    r9 = r10 + (-12);
L_82FDDAF8:
    f11 = (double)(*(const float *)((r11)));
    f10 = (double)(float)(f11 * f0);
    f9 = (double)(*(const float *)(((char *)(r11) + (4))));
    f8 = (double)(*(const float *)(((char *)(r11) + (8))));
    f7 = (double)(*(const float *)(((char *)(r11) + (12))));
    f6 = (double)(float)(f13 * f12 + f10);
    *(float *)((r11)) = (float)(f6);
    f5 = (double)(float)(f6 * f13);
    f4 = (double)(float)(f9 * f0 + f5);
    *(float *)(((char *)(r11) + (4))) = (float)(f4);
    f3 = (double)(float)(f4 * f13);
    f2 = (double)(float)(f8 * f0 + f3);
    *(float *)(((char *)(r11) + (8))) = (float)(f2);
    f1 = (double)(float)(f2 * f13);
    f12 = (double)(float)(f7 * f0 + f1);
    *(float *)(((char *)(r11) + (12))) = (float)(f12);
    r11 = r11 + (16);
    if (((int)(r11) < (int)(r9))) goto L_82FDDAF8;
L_82FDDB44:
    if (((r11) >= (r10))) goto L_82FDDB78;
    r10 = r10 - r11;
    r11 = r11 + (-4);
    r10 = r10 + (-1);
    r10 = (r10 >> 2);
    r10 = r10 + (1);
    ctr = r10;
L_82FDDB64:
    f12 = (double)(float)(f13 * f12);
    f11 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 * f11 + f12);
    *(float *)(((char *)(r11) + (4))) = (float)(f12);
    if (--ctr != 0) goto L_82FDDB64;
L_82FDDB78:
    *(float *)(((char *)(r14) + (296))) = (float)(f12);
    r11 = r14 + (292);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (364))));
    r9 = r14 + (344);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (360))));
    if (((r11) < (r10))) goto L_82FDDBA0;
    f0 = (double)(*(const float *)(((char *)(r9) + (8))));
    *(float *)(((char *)(r9) + (12))) = (float)(f0);
    goto L_82FDDBB8;
L_82FDDBA0:
    f0 = (double)(*(const float *)(((char *)(r9) + (12))));
    r11 = r11 + (1);
    f13 = (double)(*(const float *)(((char *)(r9) + (4))));
    f12 = (double)(float)(f13 + f0);
    *(float *)(((char *)(r9) + (12))) = (float)(f12);
    *(unsigned int *)(((char *)(r9) + (16))) = (unsigned int)(r11);
L_82FDDBB8:
    f0 = (double)(*(const float *)(((char *)(r9) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (384))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (388))));
    r10 = r14 + (368);
    if (((r11) < (r9))) goto L_82FDDBDC;
    f13 = (double)(*(const float *)(((char *)(r10) + (8))));
    *(float *)(((char *)(r10) + (12))) = (float)(f13);
    goto L_82FDDBF4;
L_82FDDBDC:
    f13 = (double)(*(const float *)(((char *)(r10) + (12))));
    r11 = r11 + (1);
    f12 = (double)(*(const float *)(((char *)(r10) + (4))));
    f11 = (double)(float)(f12 + f13);
    *(float *)(((char *)(r10) + (12))) = (float)(f11);
    *(unsigned int *)(((char *)(r10) + (16))) = (unsigned int)(r11);
L_82FDDBF4:
    f13 = (double)(*(const float *)(((char *)(r10) + (12))));
    r11 = ((unsigned int)stack) + (96);
    f12 = (double)(float)(f13 * f29);
    r10 = (r31 << 2);
    r30 = r25;
    r29 = r28 - r10;
    f31 = (double)(float)(f12 * f0);
    *(float *)((stack + (96))) = (float)(f31);
    v52 = __lvlx((const void *)(r11), (int)(0));
    v127 = __vspltw(v52, 0x0);
    if (((r31) == (0))) goto L_82FDDC90;
    r28 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (r31 << 4);
    r11 = r11 + (-9);
    r4 = r28;
    r3 = r28 + (16);
    *(__vector4 *)(r28) = v126;
    r5 = (r11 & 0xFFFFFFF8u);
    r3 = (unsigned int)_blkmov(r3, r4, r5);
    r11 = (r31 << 4);
    r8 = r11 + r28;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r8);
L_82FDDC50:
    v51 = *(const __vector4 *)(r30);
    r31 = r31 + (-1);
    v50 = __vmulfp(v51, v127);
    r30 = r30 + (16);
    *(__vector4 *)(r20) = v50;
    r20 = r20 + (16);
    *(__vector4 *)(r19) = v50;
    r19 = r19 + (16);
    *(__vector4 *)(r18) = v50;
    r18 = r18 + (16);
    *(__vector4 *)(r17) = v50;
    r17 = r17 + (16);
    *(__vector4 *)(r16) = v50;
    r16 = r16 + (16);
    if (((r31) != (0))) goto L_82FDDC50;
    goto L_82FDDC94;
L_82FDDC90:
    r8 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_82FDDC94:
    if (((r29) == (0))) goto L_82FDDCFC;
    r11 = r29;
    ctr = r29;
    r10 = r8 + (-4);
    r9 = 0;
L_82FDDCAC:
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_82FDDCAC;
    r9 = (r29 << 2);
    r10 = r30 + (-4);
    r9 = r9 + r8;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r9);
L_82FDDCC4:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    r11 = r11 + (-1);
    f0 = (double)(float)(f0 * f31);
    *(float *)((r20)) = (float)(f0);
    *(float *)((r19)) = (float)(f0);
    r20 = r20 + (4);
    *(float *)((r18)) = (float)(f0);
    r19 = r19 + (4);
    *(float *)((r17)) = (float)(f0);
    r18 = r18 + (4);
    *(float *)((r16)) = (float)(f0);
    r17 = r17 + (4);
    r16 = r16 + (4);
    if (((r11) != (0))) goto L_82FDDCC4;
L_82FDDCFC:
    if (((r24) != (0))) goto L_82FDC820;
L_82FDDD04:
    r11 = (unsigned int)&lbl_8217BA98;
    f13 = (double)(*(const float *)(((char *)(r14) + (296))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (364))));
    r8 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    f0 = (double)(*(const float *)((&lbl_8217BA98)));
    f12 = (double)(float)(f13 + f0);
    f11 = (double)(float)(f12 - f0);
    *(float *)(((char *)(r14) + (296))) = (float)(f11);
    f10 = (double)(*(const float *)(((char *)(r14) + (316))));
    f9 = (double)(float)(f10 + f0);
    f8 = (double)(float)(f9 - f0);
    *(float *)(((char *)(r14) + (316))) = (float)(f8);
    *(unsigned short *)(((char *)(r9) + (14))) = (unsigned short)(r10);
    *(unsigned char *)(((char *)(r14) + (424))) = (unsigned char)(r8);
    r12 = ((unsigned int)stack) + (-152);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return f1;
}
