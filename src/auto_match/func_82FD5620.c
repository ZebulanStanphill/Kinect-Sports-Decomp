#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);

extern int XMemSet();
extern int __restfpr_26();
extern int fn_82FC8FD0();
extern float lbl_82057B54;
extern float lbl_8216E404;
extern unsigned int lbl_8216E440[];
extern float lbl_8216E450;
extern float lbl_8217BA98;
extern unsigned int lbl_832642C0[];

double fn_82FD5620(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[320];
    unsigned int r5, r6, r7, r8, r9, r10, r11, r12, r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f26, f27, f28, f29, f30, f31;
    __vector4 v0, v11, v12, v13, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr;

    r12 = ((unsigned int)stack) + (-152);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (12))));
    r27 = r3 + (12);
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r29 = r3;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (324))));
    r28 = r4;
    r14 = r10 + r11;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (328))));
    *(unsigned int *)((stack + (340))) = (unsigned int)(r3);
    r30 = 8;
    *(unsigned int *)((stack + (348))) = (unsigned int)(r4);
    r23 = r11;
    r4 = r27 + (80);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r3 = (r31 << 2);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r14);
    r25 = 0;
L_82FD5680:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-32))));
    r5 = (unsigned int)(*(const unsigned int *)((r4)));
    r8 = r3;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-64))));
    if (((r3) < (1024))) goto L_82FD569C;
    r8 = 1024;
L_82FD569C:
    r10 = r7 - r5;
    if (((r10) < (r8))) goto L_82FD56AC;
    r10 = r8;
L_82FD56AC:
    r11 = r25;
    if (((r10) == (0))) goto L_82FD56D4;
    r9 = r10 + (-1);
    r9 = (r9 >> 7);
    r9 = r9 + (1);
    ctr = r9;
L_82FD56C8:
    __dcbt((int)(r5), (const void *)(r11));
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82FD56C8;
L_82FD56D4:
    if (((r10) >= (r8))) goto L_82FD5718;
    r11 = r7 - r6;
    r10 = r8 - r10;
    if (((r11) < (r10))) goto L_82FD56F0;
    r11 = r10;
L_82FD56F0:
    r9 = r25;
    if (((r11) == (0))) goto L_82FD5718;
    r11 = r11 + (-1);
    r11 = (r11 >> 7);
    r11 = r11 + (1);
    ctr = r11;
L_82FD570C:
    __dcbt((int)(r5), (const void *)(r9));
    r9 = r9 + (128);
    if (--ctr != 0) goto L_82FD570C;
L_82FD5718:
    r30 = r30 + (-1);
    r4 = r4 + (4);
    if (((r30) != (0))) goto L_82FD5680;
    r3 = (r31 << 3);
    r4 = r27 + (264);
    r31 = 4;
L_82FD5730:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-16))));
    r5 = (unsigned int)(*(const unsigned int *)((r4)));
    r8 = r3;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-32))));
    if (((r3) < (1024))) goto L_82FD574C;
    r8 = 1024;
L_82FD574C:
    r10 = r7 - r5;
    if (((r10) < (r8))) goto L_82FD575C;
    r10 = r8;
L_82FD575C:
    r11 = r25;
    if (((r10) == (0))) goto L_82FD5784;
    r9 = r10 + (-1);
    r9 = (r9 >> 7);
    r9 = r9 + (1);
    ctr = r9;
L_82FD5778:
    __dcbt((int)(r5), (const void *)(r11));
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82FD5778;
L_82FD5784:
    if (((r10) >= (r8))) goto L_82FD57C8;
    r11 = r7 - r6;
    r10 = r8 - r10;
    if (((r11) < (r10))) goto L_82FD57A0;
    r11 = r10;
L_82FD57A0:
    r9 = r25;
    if (((r11) == (0))) goto L_82FD57C8;
    r11 = r11 + (-1);
    r11 = (r11 >> 7);
    r11 = r11 + (1);
    ctr = r11;
L_82FD57BC:
    __dcbt((int)(r5), (const void *)(r9));
    r9 = r9 + (128);
    if (--ctr != 0) goto L_82FD57BC;
L_82FD57C8:
    r31 = r31 + (-1);
    r4 = r4 + (4);
    if (((r31) != (0))) goto L_82FD5730;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    f13 = (double)(*(const float *)(((char *)(r29) + (356))));
    f0 = (double)(*(const float *)(((char *)(r29) + (344))));
    r16 = r29 + (344);
    f12 = (double)(*(const float *)(((char *)(r11) + (16))));
    *(unsigned int *)(((char *)(r29) + (360))) = (unsigned int)(r25);
    f10 = (double)(float)(f12 - f13);
    *(float *)(((char *)(r29) + (352))) = (float)(f12);
    f11 = f12;
    f9 = (f10 < 0.0 ? -f10 : f10);
    f8 = (double)(float)(f9 / f0);
    f7 = (double)(int)(f8);
    r12 = 20;
    if (((f10) > (f13))) goto L_82FD5820;
    f0 = (-f0);
L_82FD5820:
    *(float *)(((char *)(r16) + (4))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    f0 = (double)(*(const float *)(((char *)(r29) + (380))));
    r21 = r29 + (368);
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    f10 = (double)(float)(f12 - f0);
    f9 = (f10 < 0.0 ? -f10 : f10);
    f0 = (double)(*(const float *)(((char *)(r29) + (368))));
    *(float *)(((char *)(r29) + (376))) = (float)(f12);
    *(unsigned int *)(((char *)(r29) + (384))) = (unsigned int)(r25);
    f11 = f12;
    f8 = (double)(float)(f9 / f0);
    f7 = (double)(int)(f8);
    r12 = 20;
    if (((f10) > (f13))) goto L_82FD5868;
    f0 = (-f0);
L_82FD5868:
    *(float *)(((char *)(r21) + (4))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    f12 = (double)(*(const float *)(((char *)(r29) + (404))));
    r17 = r29 + (392);
    f0 = (double)(*(const float *)(((char *)(r29) + (392))));
    f11 = (double)(*(const float *)(((char *)(r11) + (12))));
    *(unsigned int *)(((char *)(r29) + (408))) = (unsigned int)(r25);
    f9 = (double)(float)(f11 - f12);
    *(float *)(((char *)(r29) + (400))) = (float)(f11);
    f8 = (f9 < 0.0 ? -f9 : f9);
    f10 = f11;
    f7 = (double)(float)(f8 / f0);
    f6 = (double)(int)(f7);
    r12 = 20;
    if (((f9) > (f13))) goto L_82FD58B0;
    f0 = (-f0);
L_82FD58B0:
    *(float *)(((char *)(r17) + (4))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r15 = (unsigned int)(*(const unsigned short *)(((char *)(r28) + (14))));
    r11 = r11 + (-17);
    r11 = ((r10 >> 5) & 0x00000001u);
    *(unsigned char *)((stack + (80))) = (unsigned char)(r11);
    if (((r11) == (0))) goto L_82FD5978;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    f13 = (double)(*(const float *)(((char *)(r29) + (420))));
    f0 = (double)(*(const float *)(((char *)(r11) + (8))));
    if (((f0) != (f13))) goto L_82FD58F4;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (424))));
    if (((r11) != (0))) goto L_82FD591C;
L_82FD58F4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (332))));
    r10 = 416;
    *(float *)(((char *)(r29) + (420))) = (float)(f0);
    *(unsigned __int64 *)((stack + (104))) = (unsigned __int64)(r9);
    f13 = (double)(*(const double *)((stack + (104))));
    f12 = (double)(__int64)(f13);
    f11 = ((double)(float)(f12));
    f10 = (double)(float)(f11 * f0);
    f9 = (double)(int)(f10);
L_82FD591C:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r28) + (12))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (416))));
    r11 = r11 - r15;
    if (((r31) < (r11))) goto L_82FD5934;
    r31 = r11;
L_82FD5934:
    r25 = (r31 << 2);
    r30 = (r15 << 2);
    r5 = r25;
    r4 = 0;
    r3 = r30 + r23;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r5 = r25;
    r4 = 0;
    r3 = r30 + r14;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (416))));
    r15 = r31 + r15;
    r10 = r11 - r31;
    *(unsigned int *)(((char *)(r29) + (416))) = (unsigned int)(r10);
    if (((r10) == (0))) goto L_82FD5978;
    r11 = 45;
    *(unsigned int *)(((char *)(r28) + (8))) = (unsigned int)(r11);
L_82FD5978:
    r23 = r15;
    if (((r15) == (0))) goto L_82FD6E38;
    r10 = (unsigned int)&lbl_8216E404;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (340))));
    r7 = (unsigned int)&lbl_82057B54;
    r6 = (unsigned int)&lbl_8216E450;
    f29 = (double)(*(const float *)((&lbl_8216E404)));
    r22 = r11 + (308);
    r20 = r11 + (292);
    r11 = (unsigned int)&lbl_8216E440;
    r10 = (unsigned int)&lbl_832642C0;
    f30 = (double)(*(const float *)((&lbl_82057B54)));
    f26 = (double)(*(const float *)((&lbl_8216E450)));
    r19 = (unsigned int)&lbl_8216E440;
    r18 = (unsigned int)&lbl_832642C0;
L_82FD59C8:
    r29 = r23;
    if (((r23) < (32))) goto L_82FD59D8;
    r29 = 32;
L_82FD59D8:
    r25 = (r29 >> 2);
    v63 = *(const __vector4 *)(r19);
    r8 = (r29 & 0xFFFFFFFCu);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    *(__vector4 *)(r18) = v63;
    r23 = r23 - r29;
    r9 = r24;
    r11 = r14;
    r8 = r29 - r8;
    if (((r25) == (0))) goto L_82FD5A2C;
    ctr = r25;
L_82FD5A08:
    v62 = *(const __vector4 *)(r10);
    r10 = r10 + (16);
    v61 = *(const __vector4 *)(r11);
    r11 = r11 + (16);
    v60 = __vaddfp(v61, v62);
    v59 = __vmulfp(v60, v63);
    *(__vector4 *)(r9) = v59;
    r9 = r9 + (16);
    if (--ctr != 0) goto L_82FD5A08;
L_82FD5A2C:
    if (((r8) == (0))) goto L_82FD5A5C;
    r10 = r10 - r11;
    ctr = r8;
    r9 = r9 - r11;
L_82FD5A40:
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f13 = (double)(*(const float *)((r11)));
    f12 = (double)(float)(f0 + f13);
    f11 = (double)(float)(f12 * f26);
    *(float *)(((const char *)(r11) + (int)(r9))) = (float)(f11);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FD5A40;
L_82FD5A5C:
    r28 = (r29 << 2);
    f13 = (double)(*(const float *)(((char *)(r22) + (4))));
    f12 = (double)(*(const float *)(((char *)(r22) + (8))));
    r11 = r24;
    r10 = r28 + r24;
    f0 = (double)(*(const float *)(((char *)(r22) + (12))));
    if (((r24) >= (r10))) goto L_82FD5B1C;
    r9 = r10 - r24;
    r9 = r9 + (3);
    r8 = (unsigned int)((int)r9 >> 2);
    r7 = r8;
    if (((int)(r7) < (int)(4))) goto L_82FD5AE4;
    r9 = r10 + (-12);
L_82FD5A98:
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
    if (((int)(r11) < (int)(r9))) goto L_82FD5A98;
L_82FD5AE4:
    if (((r11) >= (r10))) goto L_82FD5B1C;
    r10 = r10 - r11;
    r11 = r11 + (-4);
    r10 = r10 + (-1);
    r10 = (r10 >> 2);
    r10 = r10 + (1);
    ctr = r10;
L_82FD5B04:
    f11 = (double)(*(const float *)(((char *)(r11) + (4))));
    f10 = (double)(float)(f11 - f13);
    f13 = f11;
    f12 = (double)(float)(f0 * f12 + f10);
    *(float *)(((char *)(r11) + (4))) = (float)(f12);
    if (--ctr != 0) goto L_82FD5B04;
L_82FD5B1C:
    *(float *)(((char *)(r22) + (4))) = (float)(f13);
    *(float *)(((char *)(r22) + (8))) = (float)(f12);
    r11 = ((r11 >> 5) & 0x00000001u);
    r30 = r11;
    if (((r11) != (0))) goto L_82FD5BFC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r4 = r27 + (48);
    r31 = 8;
    r3 = (r11 << 2);
L_82FD5B48:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (32))));
    r7 = (unsigned int)(*(const unsigned int *)((r4)));
    r6 = r11 + r3;
    if (((r6) < (r7))) goto L_82FD5B60;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-32))));
L_82FD5B60:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-32))));
    r8 = r3;
    if (((r3) < (1024))) goto L_82FD5B74;
    r8 = 1024;
L_82FD5B74:
    r10 = r7 - r6;
    if (((r10) < (r8))) goto L_82FD5B84;
    r10 = r8;
L_82FD5B84:
    r11 = 0;
    if (((r10) == (0))) goto L_82FD5BAC;
    r9 = r10 + (-1);
    r9 = (r9 >> 7);
    r9 = r9 + (1);
    ctr = r9;
L_82FD5BA0:
    __dcbt((int)(r6), (const void *)(r11));
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82FD5BA0;
L_82FD5BAC:
    if (((r10) >= (r8))) goto L_82FD5BF0;
    r11 = r7 - r5;
    r10 = r8 - r10;
    if (((r11) < (r10))) goto L_82FD5BC8;
    r11 = r10;
L_82FD5BC8:
    r9 = 0;
    if (((r11) == (0))) goto L_82FD5BF0;
    r11 = r11 + (-1);
    r11 = (r11 >> 7);
    r11 = r11 + (1);
    ctr = r11;
L_82FD5BE4:
    __dcbt((int)(r6), (const void *)(r9));
    r9 = r9 + (128);
    if (--ctr != 0) goto L_82FD5BE4;
L_82FD5BF0:
    r31 = r31 + (-1);
    r4 = r4 + (4);
    if (((r31) != (0))) goto L_82FD5B48;
L_82FD5BFC:
    r11 = r27 + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (80))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (48))));
    f0 = (double)(*(const float *)(((char *)(r27) + (144))));
    f13 = (double)(*(const float *)(((char *)(r27) + (176))));
    r10 = r26;
    r8 = r4 - r11;
    r9 = r24;
    r8 = (unsigned int)((int)r8 >> 2);
    if (((r8) >= (r29))) goto L_82FD5D00;
    r5 = r8;
    if (((r8) != (r29))) goto L_82FD5D08;
L_82FD5C34:
    r8 = 0;
    if (((int)(r5) < (int)(4))) goto L_82FD5CC4;
    r7 = r5 + (-3);
    r6 = r24 - r26;
L_82FD5C48:
    f12 = (double)(*(const float *)((r11)));
    r4 = r6 + r10;
    f11 = (double)(*(const float *)(((char *)(r11) + (4))));
    f10 = (double)(float)(f12 * f13);
    f9 = (double)(*(const float *)(((char *)(r9) + (8))));
    f8 = (double)(float)(f11 * f13);
    f7 = (double)(*(const float *)(((char *)(r9) + (12))));
    f6 = (double)(float)(f9 * f0);
    f5 = (double)(float)(f7 * f0);
    f2 = (double)(*(const float *)((r9)));
    f4 = (double)(*(const float *)(((char *)(r11) + (8))));
    r8 = r8 + (4);
    f3 = (double)(*(const float *)(((char *)(r11) + (12))));
    r9 = r9 + (16);
    f1 = (double)(*(const float *)(((char *)(r4) + (4))));
    f12 = (double)(float)(f0 * f2 + f10);
    *(float *)((r11)) = (float)(f12);
    f11 = (double)(float)(f1 * f0 + f8);
    *(float *)((r10)) = (float)(f12);
    f10 = (double)(float)(f4 * f13 + f6);
    *(float *)(((char *)(r11) + (4))) = (float)(f11);
    f9 = (double)(float)(f3 * f13 + f5);
    *(float *)(((char *)(r10) + (4))) = (float)(f11);
    *(float *)(((char *)(r11) + (8))) = (float)(f10);
    *(float *)(((char *)(r10) + (8))) = (float)(f10);
    *(float *)(((char *)(r11) + (12))) = (float)(f9);
    r11 = r11 + (16);
    *(float *)(((char *)(r10) + (12))) = (float)(f9);
    r10 = r10 + (16);
    if (((r8) < (r7))) goto L_82FD5C48;
L_82FD5CC4:
    if (((r8) >= (r5))) goto L_82FD5EB4;
    r8 = r5 - r8;
    r9 = r9 - r11;
    r10 = r10 - r11;
    ctr = r8;
L_82FD5CDC:
    f12 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f12 * f13);
    f10 = (double)(*(const float *)(((const char *)(r9) + (int)(r11))));
    f9 = (double)(float)(f10 * f0 + f11);
    *(float *)((r11)) = (float)(f9);
    *(float *)(((const char *)(r10) + (int)(r11))) = (float)(f9);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FD5CDC;
    goto L_82FD5EB4;
L_82FD5D00:
    r5 = r29;
    goto L_82FD5C34;
L_82FD5D08:
    r8 = 0;
    if (((int)(r5) < (int)(4))) goto L_82FD5D98;
    r7 = r5 + (-3);
    r6 = r24 - r26;
L_82FD5D1C:
    f12 = (double)(*(const float *)((r11)));
    r3 = r6 + r10;
    f11 = (double)(*(const float *)(((char *)(r11) + (4))));
    f10 = (double)(float)(f12 * f13);
    f9 = (double)(*(const float *)(((char *)(r9) + (8))));
    f8 = (double)(float)(f11 * f13);
    f7 = (double)(*(const float *)(((char *)(r9) + (12))));
    f6 = (double)(float)(f9 * f0);
    f5 = (double)(float)(f7 * f0);
    f2 = (double)(*(const float *)((r9)));
    f4 = (double)(*(const float *)(((char *)(r11) + (8))));
    r8 = r8 + (4);
    f3 = (double)(*(const float *)(((char *)(r11) + (12))));
    r9 = r9 + (16);
    f1 = (double)(*(const float *)(((char *)(r3) + (4))));
    f12 = (double)(float)(f0 * f2 + f10);
    *(float *)((r11)) = (float)(f12);
    f11 = (double)(float)(f1 * f0 + f8);
    *(float *)((r10)) = (float)(f12);
    f10 = (double)(float)(f4 * f13 + f6);
    *(float *)(((char *)(r11) + (4))) = (float)(f11);
    f9 = (double)(float)(f3 * f13 + f5);
    *(float *)(((char *)(r10) + (4))) = (float)(f11);
    *(float *)(((char *)(r11) + (8))) = (float)(f10);
    *(float *)(((char *)(r10) + (8))) = (float)(f10);
    *(float *)(((char *)(r11) + (12))) = (float)(f9);
    r11 = r11 + (16);
    *(float *)(((char *)(r10) + (12))) = (float)(f9);
    r10 = r10 + (16);
    if (((r8) < (r7))) goto L_82FD5D1C;
L_82FD5D98:
    if (((r8) >= (r5))) goto L_82FD5DD0;
    r8 = r5 - r8;
    ctr = r8;
L_82FD5DA8:
    f12 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f12 * f13);
    f10 = (double)(*(const float *)((r9)));
    r9 = r9 + (4);
    f9 = (double)(float)(f0 * f10 + f11);
    *(float *)((r11)) = (float)(f9);
    *(float *)((r10)) = (float)(f9);
    r10 = r10 + (4);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FD5DA8;
L_82FD5DD0:
    if (((r11) < (r4))) goto L_82FD5DDC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16))));
L_82FD5DDC:
    r7 = r4 - r11;
    r8 = r29 - r5;
    r7 = (unsigned int)((int)r7 >> 2);
    if (((r7) < (r8))) goto L_82FD5DF4;
    r7 = r8;
L_82FD5DF4:
    r8 = 0;
    if (((int)(r7) < (int)(4))) goto L_82FD5E7C;
    r6 = r7 + (-3);
L_82FD5E04:
    f12 = (double)(*(const float *)((r11)));
    r8 = r8 + (4);
    f11 = (double)(*(const float *)(((char *)(r9) + (4))));
    f10 = (double)(float)(f12 * f13);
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
    f12 = (double)(float)(f0 * f1 + f10);
    *(float *)((r11)) = (float)(f12);
    f11 = (double)(float)(f4 * f13 + f8);
    *(float *)((r10)) = (float)(f12);
    f10 = (double)(float)(f3 * f13 + f6);
    *(float *)(((char *)(r11) + (4))) = (float)(f11);
    f9 = (double)(float)(f2 * f13 + f5);
    *(float *)(((char *)(r10) + (4))) = (float)(f11);
    *(float *)(((char *)(r11) + (8))) = (float)(f10);
    *(float *)(((char *)(r10) + (8))) = (float)(f10);
    *(float *)(((char *)(r11) + (12))) = (float)(f9);
    r11 = r11 + (16);
    *(float *)(((char *)(r10) + (12))) = (float)(f9);
    r10 = r10 + (16);
    if (((r8) < (r6))) goto L_82FD5E04;
L_82FD5E7C:
    if (((r8) >= (r7))) goto L_82FD5EB4;
    r8 = r7 - r8;
    r9 = r9 - r10;
    ctr = r8;
L_82FD5E90:
    f12 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f12 * f13);
    f10 = (double)(*(const float *)(((const char *)(r9) + (int)(r10))));
    f9 = (double)(float)(f10 * f0 + f11);
    *(float *)((r11)) = (float)(f9);
    *(float *)((r10)) = (float)(f9);
    r10 = r10 + (4);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FD5E90;
L_82FD5EB4:
    *(unsigned int *)(((char *)(r27) + (80))) = (unsigned int)(r11);
    r10 = r27 + (80);
    r3 = r27 + (52);
    r31 = 7;
L_82FD5EC4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    f0 = (double)(*(const float *)(((char *)(r3) + (96))));
    r4 = (unsigned int)(*(const unsigned int *)((r3)));
    f13 = (double)(*(const float *)(((char *)(r3) + (128))));
    r10 = r26;
    r8 = r4 - r11;
    r9 = r24;
    r8 = (unsigned int)((int)r8 >> 2);
    if (((r8) >= (r29))) goto L_82FD5FEC;
    r5 = r8;
    if (((r8) != (r29))) goto L_82FD5FF4;
L_82FD5EF8:
    r8 = 0;
    if (((int)(r5) < (int)(4))) goto L_82FD5FA8;
    r7 = r5 + (-3);
    r6 = r24 - r26;
L_82FD5F0C:
    f12 = (double)(*(const float *)((r11)));
    r4 = r6 + r10;
    f11 = (double)(*(const float *)(((char *)(r11) + (4))));
    f10 = (double)(float)(f12 * f13);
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
    f7 = (double)(float)(f2 * f0 + f10);
    f2 = (double)(*(const float *)(((char *)(r10) + (12))));
    f1 = (double)(float)(f1 * f0 + f8);
    *(float *)((r11)) = (float)(f7);
    f10 = (double)(float)(f4 * f13 + f6);
    *(float *)(((char *)(r11) + (4))) = (float)(f1);
    f8 = (double)(float)(f3 * f13 + f5);
    *(float *)(((char *)(r11) + (8))) = (float)(f10);
    *(float *)(((char *)(r11) + (12))) = (float)(f8);
    r11 = r11 + (16);
    f7 = (double)(float)(f12 + f7);
    *(float *)((r10)) = (float)(f7);
    f6 = (double)(float)(f11 + f1);
    *(float *)(((char *)(r10) + (4))) = (float)(f6);
    f5 = (double)(float)(f9 + f10);
    *(float *)(((char *)(r10) + (8))) = (float)(f5);
    f4 = (double)(float)(f2 + f8);
    *(float *)(((char *)(r10) + (12))) = (float)(f4);
    r10 = r10 + (16);
    if (((r8) < (r7))) goto L_82FD5F0C;
L_82FD5FA8:
    if (((r8) >= (r5))) goto L_82FD61F4;
    r8 = r5 - r8;
    r9 = r9 - r11;
    r10 = r10 - r11;
    ctr = r8;
L_82FD5FC0:
    f12 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f12 * f13);
    f10 = (double)(*(const float *)(((const char *)(r9) + (int)(r11))));
    f9 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    f8 = (double)(float)(f10 * f0 + f11);
    *(float *)((r11)) = (float)(f8);
    f7 = (double)(float)(f8 + f9);
    *(float *)(((const char *)(r10) + (int)(r11))) = (float)(f7);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FD5FC0;
    goto L_82FD61F4;
L_82FD5FEC:
    r5 = r29;
    goto L_82FD5EF8;
L_82FD5FF4:
    r8 = 0;
    if (((int)(r5) < (int)(4))) goto L_82FD60A8;
    r7 = r5 + (-3);
    r6 = r24 - r26;
L_82FD6008:
    f12 = (double)(*(const float *)((r11)));
    r14 = r6 + r10;
    f11 = (double)(*(const float *)(((char *)(r11) + (4))));
    f10 = (double)(float)(f12 * f13);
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
    f7 = (double)(float)(f2 * f0 + f10);
    f2 = (double)(*(const float *)(((char *)(r10) + (12))));
    f1 = (double)(float)(f1 * f0 + f8);
    *(float *)((r11)) = (float)(f7);
    f10 = (double)(float)(f4 * f13 + f6);
    *(float *)(((char *)(r11) + (4))) = (float)(f1);
    f8 = (double)(float)(f3 * f13 + f5);
    *(float *)(((char *)(r11) + (8))) = (float)(f10);
    *(float *)(((char *)(r11) + (12))) = (float)(f8);
    r11 = r11 + (16);
    f7 = (double)(float)(f12 + f7);
    *(float *)((r10)) = (float)(f7);
    f6 = (double)(float)(f11 + f1);
    *(float *)(((char *)(r10) + (4))) = (float)(f6);
    f5 = (double)(float)(f9 + f10);
    *(float *)(((char *)(r10) + (8))) = (float)(f5);
    f4 = (double)(float)(f2 + f8);
    *(float *)(((char *)(r10) + (12))) = (float)(f4);
    r10 = r10 + (16);
    if (((r8) < (r7))) goto L_82FD6008;
    r14 = (unsigned int)(*(const unsigned int *)((stack + (88))));
L_82FD60A8:
    if (((r8) >= (r5))) goto L_82FD60E8;
    r8 = r5 - r8;
    ctr = r8;
L_82FD60B8:
    f12 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f12 * f13);
    f10 = (double)(*(const float *)((r9)));
    f9 = (double)(*(const float *)((r10)));
    r9 = r9 + (4);
    f8 = (double)(float)(f10 * f0 + f11);
    *(float *)((r11)) = (float)(f8);
    r11 = r11 + (4);
    f7 = (double)(float)(f9 + f8);
    *(float *)((r10)) = (float)(f7);
    r10 = r10 + (4);
    if (--ctr != 0) goto L_82FD60B8;
L_82FD60E8:
    if (((r11) < (r4))) goto L_82FD60F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (-32))));
L_82FD60F4:
    r7 = r4 - r11;
    r8 = r29 - r5;
    r7 = (unsigned int)((int)r7 >> 2);
    if (((r7) < (r8))) goto L_82FD610C;
    r7 = r8;
L_82FD610C:
    r8 = 0;
    if (((int)(r7) < (int)(4))) goto L_82FD61B4;
    r6 = r7 + (-3);
L_82FD611C:
    f12 = (double)(*(const float *)((r11)));
    r8 = r8 + (4);
    f11 = (double)(*(const float *)(((char *)(r9) + (4))));
    f10 = (double)(float)(f12 * f13);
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
    f7 = (double)(float)(f1 * f0 + f10);
    f1 = (double)(*(const float *)(((char *)(r10) + (12))));
    f10 = (double)(float)(f4 * f13 + f8);
    *(float *)((r11)) = (float)(f7);
    f8 = (double)(float)(f3 * f13 + f6);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    f6 = (double)(float)(f2 * f13 + f5);
    *(float *)(((char *)(r11) + (8))) = (float)(f8);
    *(float *)(((char *)(r11) + (12))) = (float)(f6);
    r11 = r11 + (16);
    f5 = (double)(float)(f12 + f7);
    *(float *)((r10)) = (float)(f5);
    f4 = (double)(float)(f11 + f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f4);
    f3 = (double)(float)(f9 + f8);
    *(float *)(((char *)(r10) + (8))) = (float)(f3);
    f2 = (double)(float)(f1 + f6);
    *(float *)(((char *)(r10) + (12))) = (float)(f2);
    r10 = r10 + (16);
    if (((r8) < (r6))) goto L_82FD611C;
L_82FD61B4:
    if (((r8) >= (r7))) goto L_82FD61F4;
    r8 = r7 - r8;
    r9 = r9 - r10;
    ctr = r8;
L_82FD61C8:
    f12 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f12 * f13);
    f10 = (double)(*(const float *)(((const char *)(r9) + (int)(r10))));
    f9 = (double)(*(const float *)((r10)));
    f8 = (double)(float)(f10 * f0 + f11);
    *(float *)((r11)) = (float)(f8);
    r11 = r11 + (4);
    f7 = (double)(float)(f9 + f8);
    *(float *)((r10)) = (float)(f7);
    r10 = r10 + (4);
    if (--ctr != 0) goto L_82FD61C8;
L_82FD61F4:
    *(unsigned int *)(((char *)(r3) + (32))) = (unsigned int)(r11);
    r31 = r31 + (-1);
    r3 = r3 + (4);
    if (((r31) != (0))) goto L_82FD5EC4;
    if (((r30) != (0))) goto L_82FD62D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r4 = r27 + (248);
    r31 = 4;
    r3 = (r11 << 3);
L_82FD621C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (16))));
    r7 = (unsigned int)(*(const unsigned int *)((r4)));
    r6 = r11 + r3;
    if (((r6) < (r7))) goto L_82FD6234;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-16))));
L_82FD6234:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-16))));
    r8 = r3;
    if (((r3) < (1024))) goto L_82FD6248;
    r8 = 1024;
L_82FD6248:
    r10 = r7 - r6;
    if (((r10) < (r8))) goto L_82FD6258;
    r10 = r8;
L_82FD6258:
    r11 = 0;
    if (((r10) == (0))) goto L_82FD6280;
    r9 = r10 + (-1);
    r9 = (r9 >> 7);
    r9 = r9 + (1);
    ctr = r9;
L_82FD6274:
    __dcbt((int)(r6), (const void *)(r11));
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82FD6274;
L_82FD6280:
    if (((r10) >= (r8))) goto L_82FD62C4;
    r11 = r7 - r5;
    r10 = r8 - r10;
    if (((r11) < (r10))) goto L_82FD629C;
    r11 = r10;
L_82FD629C:
    r9 = 0;
    if (((r11) == (0))) goto L_82FD62C4;
    r11 = r11 + (-1);
    r11 = (r11 >> 7);
    r11 = r11 + (1);
    ctr = r11;
L_82FD62B8:
    __dcbt((int)(r6), (const void *)(r9));
    r9 = r9 + (128);
    if (--ctr != 0) goto L_82FD62B8;
L_82FD62C4:
    r31 = r31 + (-1);
    r4 = r4 + (4);
    if (((r31) != (0))) goto L_82FD621C;
L_82FD62D0:
    r11 = r27 + (264);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (264))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (248))));
    r10 = r26;
    r9 = r5 - r11;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = (r8 >> 1);
    if (((r9) >= (r29))) goto L_82FD63E4;
    r8 = r9;
    if (((r9) != (r29))) goto L_82FD63EC;
L_82FD6300:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FD63A4;
    r7 = r8 + (-3);
L_82FD6310:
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
    if (((r9) < (r7))) goto L_82FD6310;
L_82FD63A4:
    if (((r9) >= (r8))) goto L_82FD650C;
    r9 = r8 - r9;
    r10 = r10 + (-4);
    ctr = r9;
L_82FD63B8:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FD63B8;
    goto L_82FD650C;
L_82FD63E4:
    r8 = r29;
    goto L_82FD6300;
L_82FD63EC:
    r6 = 0;
    if (((r29) == (0))) goto L_82FD650C;
    r10 = r10 + (-4);
L_82FD63FC:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FD64A0;
    r7 = r8 + (-3);
L_82FD640C:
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
    if (((r9) < (r7))) goto L_82FD640C;
L_82FD64A0:
    if (((r9) >= (r8))) goto L_82FD64D8;
    r9 = r8 - r9;
    ctr = r9;
L_82FD64B0:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FD64B0;
L_82FD64D8:
    if (((r11) < (r5))) goto L_82FD64E4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (232))));
L_82FD64E4:
    r9 = r5 - r11;
    r6 = r6 + r8;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = r29 - r6;
    r8 = (r8 >> 1);
    if (((r8) < (r9))) goto L_82FD6504;
    r8 = r9;
L_82FD6504:
    if (((r6) < (r29))) goto L_82FD63FC;
L_82FD650C:
    *(unsigned int *)(((char *)(r27) + (264))) = (unsigned int)(r11);
    r10 = r27 + (264);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (252))));
    r10 = r26;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (268))));
    r9 = r5 - r11;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = (r8 >> 1);
    if (((r9) >= (r29))) goto L_82FD6624;
    r8 = r9;
    if (((r9) != (r29))) goto L_82FD662C;
L_82FD6540:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FD65E4;
    r7 = r8 + (-3);
L_82FD6550:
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
    if (((r9) < (r7))) goto L_82FD6550;
L_82FD65E4:
    if (((r9) >= (r8))) goto L_82FD674C;
    r9 = r8 - r9;
    r10 = r10 + (-4);
    ctr = r9;
L_82FD65F8:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FD65F8;
    goto L_82FD674C;
L_82FD6624:
    r8 = r29;
    goto L_82FD6540;
L_82FD662C:
    r6 = 0;
    if (((r29) == (0))) goto L_82FD674C;
    r10 = r10 + (-4);
L_82FD663C:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FD66E0;
    r7 = r8 + (-3);
L_82FD664C:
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
    if (((r9) < (r7))) goto L_82FD664C;
L_82FD66E0:
    if (((r9) >= (r8))) goto L_82FD6718;
    r9 = r8 - r9;
    ctr = r9;
L_82FD66F0:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FD66F0;
L_82FD6718:
    if (((r11) < (r5))) goto L_82FD6724;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (236))));
L_82FD6724:
    r9 = r5 - r11;
    r6 = r6 + r8;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = r29 - r6;
    r8 = (r8 >> 1);
    if (((r8) < (r9))) goto L_82FD6744;
    r8 = r9;
L_82FD6744:
    if (((r6) < (r29))) goto L_82FD663C;
L_82FD674C:
    *(unsigned int *)(((char *)(r27) + (268))) = (unsigned int)(r11);
    r10 = r26;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (256))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (272))));
    r9 = r5 - r11;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = (r8 >> 1);
    if (((r9) >= (r29))) goto L_82FD6860;
    r8 = r9;
    if (((r9) != (r29))) goto L_82FD6868;
L_82FD677C:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FD6820;
    r7 = r8 + (-3);
L_82FD678C:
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
    if (((r9) < (r7))) goto L_82FD678C;
L_82FD6820:
    if (((r9) >= (r8))) goto L_82FD6988;
    r9 = r8 - r9;
    r10 = r10 + (-4);
    ctr = r9;
L_82FD6834:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FD6834;
    goto L_82FD6988;
L_82FD6860:
    r8 = r29;
    goto L_82FD677C;
L_82FD6868:
    r6 = 0;
    if (((r29) == (0))) goto L_82FD6988;
    r10 = r10 + (-4);
L_82FD6878:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FD691C;
    r7 = r8 + (-3);
L_82FD6888:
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
    if (((r9) < (r7))) goto L_82FD6888;
L_82FD691C:
    if (((r9) >= (r8))) goto L_82FD6954;
    r9 = r8 - r9;
    ctr = r9;
L_82FD692C:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FD692C;
L_82FD6954:
    if (((r11) < (r5))) goto L_82FD6960;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (240))));
L_82FD6960:
    r9 = r5 - r11;
    r6 = r6 + r8;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = r29 - r6;
    r8 = (r8 >> 1);
    if (((r8) < (r9))) goto L_82FD6980;
    r8 = r9;
L_82FD6980:
    if (((r6) < (r29))) goto L_82FD6878;
L_82FD6988:
    *(unsigned int *)(((char *)(r27) + (272))) = (unsigned int)(r11);
    r10 = r26;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (260))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (276))));
    r9 = r5 - r11;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = (r8 >> 1);
    if (((r9) >= (r29))) goto L_82FD6A9C;
    r8 = r9;
    if (((r9) != (r29))) goto L_82FD6AA4;
L_82FD69B8:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FD6A5C;
    r7 = r8 + (-3);
L_82FD69C8:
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
    if (((r9) < (r7))) goto L_82FD69C8;
L_82FD6A5C:
    if (((r9) >= (r8))) goto L_82FD6BC4;
    r9 = r8 - r9;
    r10 = r10 + (-4);
    ctr = r9;
L_82FD6A70:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FD6A70;
    goto L_82FD6BC4;
L_82FD6A9C:
    r8 = r29;
    goto L_82FD69B8;
L_82FD6AA4:
    r6 = 0;
    if (((r29) == (0))) goto L_82FD6BC4;
    r10 = r10 + (-4);
L_82FD6AB4:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FD6B58;
    r7 = r8 + (-3);
L_82FD6AC4:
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
    if (((r9) < (r7))) goto L_82FD6AC4;
L_82FD6B58:
    if (((r9) >= (r8))) goto L_82FD6B90;
    r9 = r8 - r9;
    ctr = r9;
L_82FD6B68:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FD6B68;
L_82FD6B90:
    if (((r11) < (r5))) goto L_82FD6B9C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (244))));
L_82FD6B9C:
    r9 = r5 - r11;
    r6 = r6 + r8;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = r29 - r6;
    r8 = (r8 >> 1);
    if (((r8) < (r9))) goto L_82FD6BBC;
    r8 = r9;
L_82FD6BBC:
    if (((r6) < (r29))) goto L_82FD6AB4;
L_82FD6BC4:
    *(unsigned int *)(((char *)(r27) + (276))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (20))));
    if (((r11) < (r10))) goto L_82FD6BE4;
    f0 = (double)(*(const float *)(((char *)(r17) + (8))));
    *(float *)(((char *)(r17) + (12))) = (float)(f0);
    goto L_82FD6BFC;
L_82FD6BE4:
    f0 = (double)(*(const float *)(((char *)(r17) + (12))));
    r11 = r11 + (1);
    f13 = (double)(*(const float *)(((char *)(r17) + (4))));
    f12 = (double)(float)(f13 + f0);
    *(float *)(((char *)(r17) + (12))) = (float)(f12);
    *(unsigned int *)(((char *)(r17) + (16))) = (unsigned int)(r11);
L_82FD6BFC:
    r31 = (unsigned int)(*(const unsigned int *)((stack + (340))));
    f31 = (double)(*(const float *)(((char *)(r17) + (12))));
    f0 = (double)(*(const float *)(((char *)(r31) + (340))));
    if (((f31) == (f0))) goto L_82FD6C20;
    r3 = r20;
    f1 = f31;
    r3 = (unsigned int)fn_82FC8FD0(r3, r4, r5);
    *(float *)(((char *)(r31) + (340))) = (float)(f31);
L_82FD6C20:
    r10 = r28 + r26;
    f12 = (double)(*(const float *)(((char *)(r20) + (4))));
    f0 = (double)(*(const float *)(((char *)(r20) + (8))));
    r11 = r26;
    f13 = (double)(*(const float *)(((char *)(r20) + (12))));
    if (((r26) >= (r10))) goto L_82FD6CD8;
    r9 = r10 - r26;
    r9 = r9 + (3);
    r8 = (unsigned int)((int)r9 >> 2);
    r7 = r8;
    if (((int)(r7) < (int)(4))) goto L_82FD6CA4;
    r9 = r10 + (-12);
L_82FD6C58:
    f12 = (double)(float)(f13 * f12);
    f11 = (double)(*(const float *)((r11)));
    f10 = (double)(*(const float *)(((char *)(r11) + (4))));
    f9 = (double)(*(const float *)(((char *)(r11) + (8))));
    f8 = (double)(*(const float *)(((char *)(r11) + (12))));
    f7 = (double)(float)(f0 * f11 + f12);
    *(float *)((r11)) = (float)(f7);
    f6 = (double)(float)(f7 * f13);
    f5 = (double)(float)(f10 * f0 + f6);
    *(float *)(((char *)(r11) + (4))) = (float)(f5);
    f4 = (double)(float)(f5 * f13);
    f3 = (double)(float)(f9 * f0 + f4);
    *(float *)(((char *)(r11) + (8))) = (float)(f3);
    f2 = (double)(float)(f3 * f13);
    f12 = (double)(float)(f8 * f0 + f2);
    *(float *)(((char *)(r11) + (12))) = (float)(f12);
    r11 = r11 + (16);
    if (((int)(r11) < (int)(r9))) goto L_82FD6C58;
L_82FD6CA4:
    if (((r11) >= (r10))) goto L_82FD6CD8;
    r10 = r10 - r11;
    r11 = r11 + (-4);
    r10 = r10 + (-1);
    r10 = (r10 >> 2);
    r10 = r10 + (1);
    ctr = r10;
L_82FD6CC4:
    f11 = (double)(*(const float *)(((char *)(r11) + (4))));
    f10 = (double)(float)(f11 * f0);
    f12 = (double)(float)(f13 * f12 + f10);
    *(float *)(((char *)(r11) + (4))) = (float)(f12);
    if (--ctr != 0) goto L_82FD6CC4;
L_82FD6CD8:
    *(float *)(((char *)(r20) + (4))) = (float)(f12);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (20))));
    if (((r11) < (r10))) goto L_82FD6CF8;
    f0 = (double)(*(const float *)(((char *)(r16) + (8))));
    *(float *)(((char *)(r16) + (12))) = (float)(f0);
    goto L_82FD6D10;
L_82FD6CF8:
    f0 = (double)(*(const float *)(((char *)(r16) + (12))));
    r11 = r11 + (1);
    f13 = (double)(*(const float *)(((char *)(r16) + (4))));
    f12 = (double)(float)(f0 + f13);
    *(float *)(((char *)(r16) + (12))) = (float)(f12);
    *(unsigned int *)(((char *)(r16) + (16))) = (unsigned int)(r11);
L_82FD6D10:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (16))));
    f12 = (double)(*(const float *)(((char *)(r16) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (20))));
    *(float *)((stack + (92))) = (float)(f12);
    if (((r11) < (r10))) goto L_82FD6D34;
    f0 = (double)(*(const float *)(((char *)(r21) + (8))));
    *(float *)(((char *)(r21) + (12))) = (float)(f0);
    goto L_82FD6D4C;
L_82FD6D34:
    f0 = (double)(*(const float *)(((char *)(r21) + (12))));
    r11 = r11 + (1);
    f13 = (double)(*(const float *)(((char *)(r21) + (4))));
    f11 = (double)(float)(f13 + f0);
    *(float *)(((char *)(r21) + (12))) = (float)(f11);
    *(unsigned int *)(((char *)(r21) + (16))) = (unsigned int)(r11);
L_82FD6D4C:
    f0 = (double)(*(const float *)(((char *)(r21) + (12))));
    r8 = ((unsigned int)stack) + (92);
    f13 = (double)(float)(f28 - f0);
    r9 = ((unsigned int)stack) + (96);
    r7 = ((unsigned int)stack) + (104);
    r6 = (r25 << 2);
    r11 = r26;
    v58 = __lvlx((const void *)(r8), (int)(0));
    r10 = r29 - r6;
    v63 = __vspltw(v58, 0x0);
    f0 = (double)(float)(f13 * f29);
    *(float *)((stack + (96))) = (float)(f0);
    v57 = __lvlx((const void *)(r9), (int)(0));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    v13 = __vspltw(v57, 0x0);
    f13 = (double)(float)(f27 - f0);
    *(float *)((stack + (104))) = (float)(f13);
    v56 = __lvlx((const void *)(r7), (int)(0));
    v62 = __vspltw(v56, 0x0);
    if (((r25) == (0))) goto L_82FD6DE4;
    ctr = r25;
L_82FD6DA4:
    v55 = *(const __vector4 *)(r11);
    r11 = r11 + (16);
    v0 = __vmulfp(v55, v62);
    v12 = *(const __vector4 *)(r9);
    v11 = *(const __vector4 *)(r14);
    v12 = __vmaddfp(v12, v13, v0);
    v0 = __vmaddfp(v11, v13, v0);
    v54 = __vmulfp(v12, v63);
    v53 = __vmulfp(v0, v63);
    *(__vector4 *)(r9) = v54;
    r9 = r9 + (16);
    *(__vector4 *)(r14) = v53;
    r14 = r14 + (16);
    if (--ctr != 0) goto L_82FD6DA4;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r14);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r9);
L_82FD6DE4:
    if (((r10) == (0))) goto L_82FD6E30;
    r11 = r11 - r14;
    ctr = r10;
L_82FD6DF4:
    f11 = (double)(*(const float *)((r9)));
    f10 = (double)(*(const float *)((r14)));
    f9 = (double)(float)(f11 * f0);
    f8 = (double)(*(const float *)(((const char *)(r11) + (int)(r14))));
    f7 = (double)(float)(f10 * f0);
    f6 = (double)(float)(f8 * f13);
    f5 = (double)(float)(f9 * f12 + f6);
    *(float *)((r9)) = (float)(f5);
    f4 = (double)(float)(f7 * f12 + f6);
    *(float *)((r14)) = (float)(f4);
    r9 = r9 + (4);
    r14 = r14 + (4);
    if (--ctr != 0) goto L_82FD6DF4;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r14);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r9);
L_82FD6E30:
    if (((r23) != (0))) goto L_82FD59C8;
L_82FD6E38:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (340))));
    r10 = (unsigned int)&lbl_8217BA98;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (348))));
    r7 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    f13 = (double)(*(const float *)(((char *)(r11) + (296))));
    f0 = (double)(*(const float *)((&lbl_8217BA98)));
    f12 = (double)(float)(f13 + f0);
    f11 = (double)(float)(f12 - f0);
    *(float *)(((char *)(r11) + (296))) = (float)(f11);
    f10 = (double)(*(const float *)(((char *)(r11) + (316))));
    f9 = (double)(float)(f10 + f0);
    f8 = (double)(float)(f9 - f0);
    *(float *)(((char *)(r11) + (316))) = (float)(f8);
    *(unsigned short *)(((char *)(r9) + (14))) = (unsigned short)(r15);
    *(unsigned char *)(((char *)(r11) + (424))) = (unsigned char)(r7);
    r12 = ((unsigned int)stack) + (-152);
    r3 = (unsigned int)__restfpr_26(r3, r4, r5);
    return f1;
}
