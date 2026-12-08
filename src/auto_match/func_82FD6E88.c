#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);

extern int XMemSet();
extern int __restfpr_26();
extern int fn_82FC8FD0();
extern float lbl_82057B54;
extern float lbl_8216E404;
extern unsigned int lbl_8216E460[];
extern float lbl_8216E470;
extern float lbl_8217BA98;
extern unsigned int lbl_832642C0[];

double fn_82FD6E88(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack[304];
    unsigned int r10, r11, r12, r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f26, f27, f28, f29, f30, f31;
    __vector4 v0, v8, v9, v10, v11, v12, v13, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr;

    r12 = ((unsigned int)stack) + (-152);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (12))));
    r27 = r4;
    r10 = (unsigned int)(*(const unsigned int *)((r4)));
    r14 = r3;
    *(unsigned int *)((stack + (332))) = (unsigned int)(r4);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (324))));
    r28 = r3 + (12);
    *(unsigned int *)((stack + (324))) = (unsigned int)(r3);
    r3 = r11 + r9;
    r6 = r11 + r8;
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (328))));
    r7 = (r3 << 2);
    r6 = (r6 << 2);
    r31 = 8;
    r21 = r10;
    r5 = r28 + (80);
    r20 = r9 + r10;
    r19 = r8 + r10;
    r18 = r7 + r10;
    r23 = r11 + r10;
    r29 = r6 + r10;
    r3 = (r4 << 2);
    r30 = 0;
L_82FD6F10:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (-32))));
    r4 = (unsigned int)(*(const unsigned int *)((r5)));
    r8 = r3;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (-64))));
    if (((r3) < (1024))) goto L_82FD6F2C;
    r8 = 1024;
L_82FD6F2C:
    r10 = r7 - r4;
    if (((r10) < (r8))) goto L_82FD6F3C;
    r10 = r8;
L_82FD6F3C:
    r11 = r30;
    if (((r10) == (0))) goto L_82FD6F64;
    r9 = r10 + (-1);
    r9 = (r9 >> 7);
    r9 = r9 + (1);
    ctr = r9;
L_82FD6F58:
    __dcbt((int)(r4), (const void *)(r11));
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82FD6F58;
L_82FD6F64:
    if (((r10) >= (r8))) goto L_82FD6FA8;
    r11 = r7 - r6;
    r10 = r8 - r10;
    if (((r11) < (r10))) goto L_82FD6F80;
    r11 = r10;
L_82FD6F80:
    r9 = r30;
    if (((r11) == (0))) goto L_82FD6FA8;
    r11 = r11 + (-1);
    r11 = (r11 >> 7);
    r11 = r11 + (1);
    ctr = r11;
L_82FD6F9C:
    __dcbt((int)(r4), (const void *)(r9));
    r9 = r9 + (128);
    if (--ctr != 0) goto L_82FD6F9C;
L_82FD6FA8:
    r31 = r31 + (-1);
    r5 = r5 + (4);
    if (((r31) != (0))) goto L_82FD6F10;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r4 = r28 + (264);
    r31 = 4;
    r3 = (r11 << 3);
L_82FD6FC4:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-16))));
    r5 = (unsigned int)(*(const unsigned int *)((r4)));
    r8 = r3;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-32))));
    if (((r3) < (1024))) goto L_82FD6FE0;
    r8 = 1024;
L_82FD6FE0:
    r10 = r7 - r5;
    if (((r10) < (r8))) goto L_82FD6FF0;
    r10 = r8;
L_82FD6FF0:
    r11 = r30;
    if (((r10) == (0))) goto L_82FD7018;
    r9 = r10 + (-1);
    r9 = (r9 >> 7);
    r9 = r9 + (1);
    ctr = r9;
L_82FD700C:
    __dcbt((int)(r5), (const void *)(r11));
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82FD700C;
L_82FD7018:
    if (((r10) >= (r8))) goto L_82FD705C;
    r11 = r7 - r6;
    r10 = r8 - r10;
    if (((r11) < (r10))) goto L_82FD7034;
    r11 = r10;
L_82FD7034:
    r9 = r30;
    if (((r11) == (0))) goto L_82FD705C;
    r11 = r11 + (-1);
    r11 = (r11 >> 7);
    r11 = r11 + (1);
    ctr = r11;
L_82FD7050:
    __dcbt((int)(r5), (const void *)(r9));
    r9 = r9 + (128);
    if (--ctr != 0) goto L_82FD7050;
L_82FD705C:
    r31 = r31 + (-1);
    r4 = r4 + (4);
    if (((r31) != (0))) goto L_82FD6FC4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    f13 = (double)(*(const float *)(((char *)(r14) + (356))));
    f0 = (double)(*(const float *)(((char *)(r14) + (344))));
    r11 = 20;
    r9 = r14 + (344);
    f12 = (double)(*(const float *)(((char *)(r10) + (16))));
    *(unsigned int *)(((char *)(r14) + (360))) = (unsigned int)(r30);
    f10 = (double)(float)(f12 - f13);
    *(float *)(((char *)(r14) + (352))) = (float)(f12);
    f11 = f12;
    f9 = (f10 < 0.0 ? -f10 : f10);
    f8 = (double)(float)(f9 / f0);
    f7 = (double)(int)(f8);
    if (((f10) > (f13))) goto L_82FD70B4;
    f0 = (-f0);
L_82FD70B4:
    *(float *)(((char *)(r9) + (4))) = (float)(f0);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    f0 = (double)(*(const float *)(((char *)(r14) + (380))));
    r10 = r14 + (368);
    f12 = (double)(*(const float *)(((char *)(r9) + (4))));
    f10 = (double)(float)(f12 - f0);
    f9 = (f10 < 0.0 ? -f10 : f10);
    f0 = (double)(*(const float *)(((char *)(r14) + (368))));
    *(float *)(((char *)(r14) + (376))) = (float)(f12);
    *(unsigned int *)(((char *)(r14) + (384))) = (unsigned int)(r30);
    f11 = f12;
    f8 = (double)(float)(f9 / f0);
    f7 = (double)(int)(f8);
    if (((f10) > (f13))) goto L_82FD70F8;
    f0 = (-f0);
L_82FD70F8:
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
    f6 = (double)(int)(f7);
    if (((f9) > (f13))) goto L_82FD713C;
    f0 = (-f0);
L_82FD713C:
    *(float *)(((char *)(r10) + (4))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r24 = (unsigned int)(*(const unsigned short *)(((char *)(r27) + (14))));
    r11 = r11 + (-17);
    r11 = ((r10 >> 5) & 0x00000001u);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
    *(unsigned char *)((stack + (80))) = (unsigned char)(r11);
    if (((r11) == (0))) goto L_82FD724C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    f13 = (double)(*(const float *)(((char *)(r14) + (420))));
    f0 = (double)(*(const float *)(((char *)(r11) + (8))));
    if (((f0) != (f13))) goto L_82FD7184;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r14) + (424))));
    if (((r11) != (0))) goto L_82FD71AC;
L_82FD7184:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (332))));
    r10 = 416;
    *(float *)(((char *)(r14) + (420))) = (float)(f0);
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r9);
    f13 = (double)(*(const double *)((stack + (96))));
    f12 = (double)(__int64)(f13);
    f11 = ((double)(float)(f12));
    f10 = (double)(float)(f11 * f0);
    f9 = (double)(int)(f10);
L_82FD71AC:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r27) + (12))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (416))));
    r11 = r11 - r24;
    if (((r30) < (r11))) goto L_82FD71C4;
    r30 = r11;
L_82FD71C4:
    r26 = (r30 << 2);
    r31 = (r24 << 2);
    r5 = r26;
    r4 = 0;
    r3 = r31 + r21;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r5 = r26;
    r4 = 0;
    r3 = r31 + r20;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r5 = r26;
    r4 = 0;
    r3 = r31 + r19;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r5 = r26;
    r4 = 0;
    r3 = r31 + r18;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r5 = r26;
    r4 = 0;
    r3 = r31 + r23;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r5 = r26;
    r4 = 0;
    r3 = r31 + r29;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (416))));
    r24 = r30 + r24;
    r10 = r11 - r30;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r14) + (416))) = (unsigned int)(r10);
    if (((r10) == (0))) goto L_82FD724C;
    r11 = 45;
    *(unsigned int *)(((char *)(r27) + (8))) = (unsigned int)(r11);
L_82FD724C:
    if (((r24) == (0))) goto L_82FD87B8;
    r10 = (unsigned int)&lbl_8216E404;
    r7 = (unsigned int)&lbl_82057B54;
    r6 = (unsigned int)&lbl_8216E470;
    f29 = (double)(*(const float *)((&lbl_8216E404)));
    r11 = (unsigned int)&lbl_8216E460;
    r10 = (unsigned int)&lbl_832642C0;
    r15 = r14 + (308);
    f30 = (double)(*(const float *)((&lbl_82057B54)));
    r17 = (unsigned int)&lbl_8216E460;
    f26 = (double)(*(const float *)((&lbl_8216E470)));
    r16 = (unsigned int)&lbl_832642C0;
L_82FD7290:
    r29 = r24;
    if (((r24) < (32))) goto L_82FD72A0;
    r29 = 32;
L_82FD72A0:
    r26 = (r29 >> 2);
    v63 = *(const __vector4 *)(r17);
    r5 = (r29 & 0xFFFFFFFCu);
    *(__vector4 *)(r16) = v63;
    r24 = r24 - r29;
    r6 = r22;
    r7 = r23;
    r8 = r18;
    r9 = r19;
    r11 = r20;
    r10 = r21;
    r5 = r29 - r5;
    if (((r26) == (0))) goto L_82FD7324;
    ctr = r26;
L_82FD72DC:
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
    if (--ctr != 0) goto L_82FD72DC;
L_82FD7324:
    if (((r5) == (0))) goto L_82FD7378;
    r9 = r9 - r11;
    ctr = r5;
    r8 = r8 - r11;
    r7 = r7 - r11;
    r10 = r10 - r11;
    r6 = r6 - r11;
L_82FD7344:
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r7))));
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r8))));
    f12 = (double)(float)(f0 + f13);
    f11 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    f10 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f9 = (double)(*(const float *)((r11)));
    f8 = (double)(float)(f12 + f11);
    f7 = (double)(float)(f8 + f10);
    f6 = (double)(float)(f7 + f9);
    f5 = (double)(float)(f6 * f26);
    *(float *)(((const char *)(r11) + (int)(r6))) = (float)(f5);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FD7344;
L_82FD7378:
    r27 = (r29 << 2);
    f13 = (double)(*(const float *)(((char *)(r15) + (4))));
    f12 = (double)(*(const float *)(((char *)(r15) + (8))));
    r11 = r22;
    r10 = r27 + r22;
    f0 = (double)(*(const float *)(((char *)(r15) + (12))));
    if (((r22) >= (r10))) goto L_82FD7438;
    r9 = r10 - r22;
    r9 = r9 + (3);
    r8 = (unsigned int)((int)r9 >> 2);
    r7 = r8;
    if (((int)(r7) < (int)(4))) goto L_82FD7400;
    r9 = r10 + (-12);
L_82FD73B4:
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
    if (((int)(r11) < (int)(r9))) goto L_82FD73B4;
L_82FD7400:
    if (((r11) >= (r10))) goto L_82FD7438;
    r10 = r10 - r11;
    r11 = r11 + (-4);
    r10 = r10 + (-1);
    r10 = (r10 >> 2);
    r10 = r10 + (1);
    ctr = r10;
L_82FD7420:
    f11 = (double)(*(const float *)(((char *)(r11) + (4))));
    f10 = (double)(float)(f11 - f13);
    f13 = f11;
    f12 = (double)(float)(f0 * f12 + f10);
    *(float *)(((char *)(r11) + (4))) = (float)(f12);
    if (--ctr != 0) goto L_82FD7420;
L_82FD7438:
    *(float *)(((char *)(r15) + (4))) = (float)(f13);
    *(float *)(((char *)(r15) + (8))) = (float)(f12);
    r11 = ((r11 >> 5) & 0x00000001u);
    r30 = r11;
    if (((r11) != (0))) goto L_82FD7518;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r4 = r28 + (48);
    r31 = 8;
    r3 = (r11 << 2);
L_82FD7464:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (32))));
    r7 = (unsigned int)(*(const unsigned int *)((r4)));
    r6 = r11 + r3;
    if (((r6) < (r7))) goto L_82FD747C;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-32))));
L_82FD747C:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-32))));
    r8 = r3;
    if (((r3) < (1024))) goto L_82FD7490;
    r8 = 1024;
L_82FD7490:
    r10 = r7 - r6;
    if (((r10) < (r8))) goto L_82FD74A0;
    r10 = r8;
L_82FD74A0:
    r11 = 0;
    if (((r10) == (0))) goto L_82FD74C8;
    r9 = r10 + (-1);
    r9 = (r9 >> 7);
    r9 = r9 + (1);
    ctr = r9;
L_82FD74BC:
    __dcbt((int)(r6), (const void *)(r11));
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82FD74BC;
L_82FD74C8:
    if (((r10) >= (r8))) goto L_82FD750C;
    r11 = r7 - r5;
    r10 = r8 - r10;
    if (((r11) < (r10))) goto L_82FD74E4;
    r11 = r10;
L_82FD74E4:
    r9 = 0;
    if (((r11) == (0))) goto L_82FD750C;
    r11 = r11 + (-1);
    r11 = (r11 >> 7);
    r11 = r11 + (1);
    ctr = r11;
L_82FD7500:
    __dcbt((int)(r6), (const void *)(r9));
    r9 = r9 + (128);
    if (--ctr != 0) goto L_82FD7500;
L_82FD750C:
    r31 = r31 + (-1);
    r4 = r4 + (4);
    if (((r31) != (0))) goto L_82FD7464;
L_82FD7518:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (80))));
    f0 = (double)(*(const float *)(((char *)(r28) + (144))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (48))));
    f13 = (double)(*(const float *)(((char *)(r28) + (176))));
    r10 = r25;
    r8 = r4 - r11;
    r9 = r22;
    r8 = (unsigned int)((int)r8 >> 2);
    if (((r8) >= (r29))) goto L_82FD7618;
    r5 = r8;
    if (((r8) != (r29))) goto L_82FD7620;
L_82FD754C:
    r8 = 0;
    if (((int)(r5) < (int)(4))) goto L_82FD75DC;
    r7 = r5 + (-3);
    r6 = r22 - r25;
L_82FD7560:
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    r4 = r10 + r6;
    f11 = (double)(*(const float *)((r9)));
    f10 = (double)(float)(f12 * f13);
    f9 = (double)(*(const float *)(((char *)(r9) + (8))));
    f8 = (double)(float)(f11 * f0);
    f7 = (double)(*(const float *)(((char *)(r9) + (12))));
    f6 = (double)(float)(f9 * f0);
    f5 = (double)(float)(f7 * f0);
    f4 = (double)(*(const float *)((r11)));
    f1 = (double)(*(const float *)(((char *)(r4) + (4))));
    r8 = r8 + (4);
    f3 = (double)(*(const float *)(((char *)(r11) + (8))));
    r9 = r9 + (16);
    f2 = (double)(*(const float *)(((char *)(r11) + (12))));
    f12 = (double)(float)(f1 * f0 + f10);
    *(float *)(((char *)(r11) + (4))) = (float)(f12);
    f11 = (double)(float)(f4 * f13 + f8);
    *(float *)((r11)) = (float)(f11);
    f10 = (double)(float)(f3 * f13 + f6);
    *(float *)((r10)) = (float)(f11);
    f9 = (double)(float)(f2 * f13 + f5);
    *(float *)(((char *)(r10) + (4))) = (float)(f12);
    *(float *)(((char *)(r11) + (8))) = (float)(f10);
    *(float *)(((char *)(r10) + (8))) = (float)(f10);
    *(float *)(((char *)(r11) + (12))) = (float)(f9);
    r11 = r11 + (16);
    *(float *)(((char *)(r10) + (12))) = (float)(f9);
    r10 = r10 + (16);
    if (((r8) < (r7))) goto L_82FD7560;
L_82FD75DC:
    if (((r8) >= (r5))) goto L_82FD77CC;
    r8 = r5 - r8;
    r9 = r9 - r11;
    r10 = r10 - r11;
    ctr = r8;
L_82FD75F4:
    f12 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f12 * f13);
    f10 = (double)(*(const float *)(((const char *)(r9) + (int)(r11))));
    f9 = (double)(float)(f10 * f0 + f11);
    *(float *)((r11)) = (float)(f9);
    *(float *)(((const char *)(r10) + (int)(r11))) = (float)(f9);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FD75F4;
    goto L_82FD77CC;
L_82FD7618:
    r5 = r29;
    goto L_82FD754C;
L_82FD7620:
    r8 = 0;
    if (((int)(r5) < (int)(4))) goto L_82FD76B0;
    r7 = r5 + (-3);
    r6 = r22 - r25;
L_82FD7634:
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    r3 = r10 + r6;
    f11 = (double)(*(const float *)((r9)));
    f10 = (double)(float)(f12 * f13);
    f9 = (double)(*(const float *)(((char *)(r9) + (8))));
    f8 = (double)(float)(f11 * f0);
    f7 = (double)(*(const float *)(((char *)(r9) + (12))));
    f6 = (double)(float)(f9 * f0);
    f5 = (double)(float)(f7 * f0);
    f4 = (double)(*(const float *)((r11)));
    f1 = (double)(*(const float *)(((char *)(r3) + (4))));
    r8 = r8 + (4);
    f3 = (double)(*(const float *)(((char *)(r11) + (8))));
    r9 = r9 + (16);
    f2 = (double)(*(const float *)(((char *)(r11) + (12))));
    f12 = (double)(float)(f1 * f0 + f10);
    *(float *)(((char *)(r11) + (4))) = (float)(f12);
    f11 = (double)(float)(f4 * f13 + f8);
    *(float *)((r11)) = (float)(f11);
    f10 = (double)(float)(f3 * f13 + f6);
    *(float *)((r10)) = (float)(f11);
    f9 = (double)(float)(f2 * f13 + f5);
    *(float *)(((char *)(r10) + (4))) = (float)(f12);
    *(float *)(((char *)(r11) + (8))) = (float)(f10);
    *(float *)(((char *)(r10) + (8))) = (float)(f10);
    *(float *)(((char *)(r11) + (12))) = (float)(f9);
    r11 = r11 + (16);
    *(float *)(((char *)(r10) + (12))) = (float)(f9);
    r10 = r10 + (16);
    if (((r8) < (r7))) goto L_82FD7634;
L_82FD76B0:
    if (((r8) >= (r5))) goto L_82FD76E8;
    r8 = r5 - r8;
    ctr = r8;
L_82FD76C0:
    f12 = (double)(*(const float *)((r9)));
    r9 = r9 + (4);
    f11 = (double)(float)(f12 * f0);
    f10 = (double)(*(const float *)((r11)));
    f9 = (double)(float)(f10 * f13 + f11);
    *(float *)((r11)) = (float)(f9);
    *(float *)((r10)) = (float)(f9);
    r10 = r10 + (4);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FD76C0;
L_82FD76E8:
    if (((r11) < (r4))) goto L_82FD76F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
L_82FD76F4:
    r7 = r4 - r11;
    r8 = r29 - r5;
    r7 = (unsigned int)((int)r7 >> 2);
    if (((r7) < (r8))) goto L_82FD770C;
    r7 = r8;
L_82FD770C:
    r8 = 0;
    if (((int)(r7) < (int)(4))) goto L_82FD7794;
    r6 = r7 + (-3);
L_82FD771C:
    f12 = (double)(*(const float *)((r9)));
    r8 = r8 + (4);
    f11 = (double)(*(const float *)(((char *)(r9) + (4))));
    f10 = (double)(float)(f12 * f0);
    f9 = (double)(*(const float *)(((char *)(r9) + (8))));
    f8 = (double)(float)(f11 * f0);
    f7 = (double)(*(const float *)(((char *)(r9) + (12))));
    f6 = (double)(float)(f9 * f0);
    f5 = (double)(float)(f7 * f0);
    f4 = (double)(*(const float *)((r11)));
    f3 = (double)(*(const float *)(((char *)(r11) + (4))));
    r9 = r9 + (16);
    f2 = (double)(*(const float *)(((char *)(r11) + (8))));
    f1 = (double)(*(const float *)(((char *)(r11) + (12))));
    f12 = (double)(float)(f4 * f13 + f10);
    *(float *)((r11)) = (float)(f12);
    f11 = (double)(float)(f3 * f13 + f8);
    *(float *)((r10)) = (float)(f12);
    f10 = (double)(float)(f2 * f13 + f6);
    *(float *)(((char *)(r11) + (4))) = (float)(f11);
    f9 = (double)(float)(f1 * f13 + f5);
    *(float *)(((char *)(r10) + (4))) = (float)(f11);
    *(float *)(((char *)(r11) + (8))) = (float)(f10);
    *(float *)(((char *)(r10) + (8))) = (float)(f10);
    *(float *)(((char *)(r11) + (12))) = (float)(f9);
    r11 = r11 + (16);
    *(float *)(((char *)(r10) + (12))) = (float)(f9);
    r10 = r10 + (16);
    if (((r8) < (r6))) goto L_82FD771C;
L_82FD7794:
    if (((r8) >= (r7))) goto L_82FD77CC;
    r8 = r7 - r8;
    r9 = r9 - r10;
    ctr = r8;
L_82FD77A8:
    f12 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f12 * f13);
    f10 = (double)(*(const float *)(((const char *)(r9) + (int)(r10))));
    f9 = (double)(float)(f10 * f0 + f11);
    *(float *)((r11)) = (float)(f9);
    *(float *)((r10)) = (float)(f9);
    r10 = r10 + (4);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FD77A8;
L_82FD77CC:
    *(unsigned int *)(((char *)(r28) + (80))) = (unsigned int)(r11);
    r3 = r28 + (52);
    r31 = 7;
L_82FD77D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    f0 = (double)(*(const float *)(((char *)(r3) + (96))));
    r4 = (unsigned int)(*(const unsigned int *)((r3)));
    f13 = (double)(*(const float *)(((char *)(r3) + (128))));
    r10 = r25;
    r8 = r4 - r11;
    r9 = r22;
    r8 = (unsigned int)((int)r8 >> 2);
    if (((r8) >= (r29))) goto L_82FD7900;
    r5 = r8;
    if (((r8) != (r29))) goto L_82FD7908;
L_82FD780C:
    r8 = 0;
    if (((int)(r5) < (int)(4))) goto L_82FD78BC;
    r7 = r5 + (-3);
    r6 = r22 - r25;
L_82FD7820:
    f12 = (double)(*(const float *)((r11)));
    r4 = r10 + r6;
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
    if (((r8) < (r7))) goto L_82FD7820;
L_82FD78BC:
    if (((r8) >= (r5))) goto L_82FD7B08;
    r8 = r5 - r8;
    r9 = r9 - r11;
    r10 = r10 - r11;
    ctr = r8;
L_82FD78D4:
    f12 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f12 * f13);
    f10 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    f9 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f8 = (double)(float)(f10 * f0 + f11);
    *(float *)((r11)) = (float)(f8);
    f7 = (double)(float)(f8 + f9);
    *(float *)(((const char *)(r11) + (int)(r10))) = (float)(f7);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FD78D4;
    goto L_82FD7B08;
L_82FD7900:
    r5 = r29;
    goto L_82FD780C;
L_82FD7908:
    r8 = 0;
    if (((int)(r5) < (int)(4))) goto L_82FD79BC;
    r7 = r5 + (-3);
    r6 = r22 - r25;
L_82FD791C:
    f12 = (double)(*(const float *)((r11)));
    r14 = r10 + r6;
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
    if (((r8) < (r7))) goto L_82FD791C;
    r14 = (unsigned int)(*(const unsigned int *)((stack + (324))));
L_82FD79BC:
    if (((r8) >= (r5))) goto L_82FD79FC;
    r8 = r5 - r8;
    ctr = r8;
L_82FD79CC:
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
    if (--ctr != 0) goto L_82FD79CC;
L_82FD79FC:
    if (((r11) < (r4))) goto L_82FD7A08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (-32))));
L_82FD7A08:
    r7 = r4 - r11;
    r8 = r29 - r5;
    r7 = (unsigned int)((int)r7 >> 2);
    if (((r7) < (r8))) goto L_82FD7A20;
    r7 = r8;
L_82FD7A20:
    r8 = 0;
    if (((int)(r7) < (int)(4))) goto L_82FD7AC8;
    r6 = r7 + (-3);
L_82FD7A30:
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
    if (((r8) < (r6))) goto L_82FD7A30;
L_82FD7AC8:
    if (((r8) >= (r7))) goto L_82FD7B08;
    r8 = r7 - r8;
    r9 = r9 - r10;
    ctr = r8;
L_82FD7ADC:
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
    if (--ctr != 0) goto L_82FD7ADC;
L_82FD7B08:
    *(unsigned int *)(((char *)(r3) + (32))) = (unsigned int)(r11);
    r31 = r31 + (-1);
    r3 = r3 + (4);
    if (((r31) != (0))) goto L_82FD77D8;
    if (((r30) != (0))) goto L_82FD7BE4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r4 = r28 + (248);
    r31 = 4;
    r3 = (r11 << 3);
L_82FD7B30:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (16))));
    r7 = (unsigned int)(*(const unsigned int *)((r4)));
    r6 = r3 + r11;
    if (((r6) < (r7))) goto L_82FD7B48;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-16))));
L_82FD7B48:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-16))));
    r8 = r3;
    if (((r3) < (1024))) goto L_82FD7B5C;
    r8 = 1024;
L_82FD7B5C:
    r10 = r7 - r6;
    if (((r10) < (r8))) goto L_82FD7B6C;
    r10 = r8;
L_82FD7B6C:
    r11 = 0;
    if (((r10) == (0))) goto L_82FD7B94;
    r9 = r10 + (-1);
    r9 = (r9 >> 7);
    r9 = r9 + (1);
    ctr = r9;
L_82FD7B88:
    __dcbt((int)(r6), (const void *)(r11));
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82FD7B88;
L_82FD7B94:
    if (((r10) >= (r8))) goto L_82FD7BD8;
    r11 = r7 - r5;
    r10 = r8 - r10;
    if (((r11) < (r10))) goto L_82FD7BB0;
    r11 = r10;
L_82FD7BB0:
    r9 = 0;
    if (((r11) == (0))) goto L_82FD7BD8;
    r11 = r11 + (-1);
    r11 = (r11 >> 7);
    r11 = r11 + (1);
    ctr = r11;
L_82FD7BCC:
    __dcbt((int)(r6), (const void *)(r9));
    r9 = r9 + (128);
    if (--ctr != 0) goto L_82FD7BCC;
L_82FD7BD8:
    r31 = r31 + (-1);
    r4 = r4 + (4);
    if (((r31) != (0))) goto L_82FD7B30;
L_82FD7BE4:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (248))));
    r10 = r25;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (264))));
    r9 = r5 - r11;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = (r8 >> 1);
    if (((r9) >= (r29))) goto L_82FD7CF4;
    r8 = r9;
    if (((r9) != (r29))) goto L_82FD7CFC;
L_82FD7C10:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FD7CB4;
    r7 = r8 + (-3);
L_82FD7C20:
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
    if (((r9) < (r7))) goto L_82FD7C20;
L_82FD7CB4:
    if (((r9) >= (r8))) goto L_82FD7E1C;
    r9 = r8 - r9;
    r10 = r10 + (-4);
    ctr = r9;
L_82FD7CC8:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FD7CC8;
    goto L_82FD7E1C;
L_82FD7CF4:
    r8 = r29;
    goto L_82FD7C10;
L_82FD7CFC:
    r6 = 0;
    if (((r29) == (0))) goto L_82FD7E1C;
    r10 = r10 + (-4);
L_82FD7D0C:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FD7DB0;
    r7 = r8 + (-3);
L_82FD7D1C:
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
    if (((r9) < (r7))) goto L_82FD7D1C;
L_82FD7DB0:
    if (((r9) >= (r8))) goto L_82FD7DE8;
    r9 = r8 - r9;
    ctr = r9;
L_82FD7DC0:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FD7DC0;
L_82FD7DE8:
    if (((r11) < (r5))) goto L_82FD7DF4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (232))));
L_82FD7DF4:
    r9 = r5 - r11;
    r6 = r6 + r8;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = r29 - r6;
    r8 = (r8 >> 1);
    if (((r8) < (r9))) goto L_82FD7E14;
    r8 = r9;
L_82FD7E14:
    if (((r6) < (r29))) goto L_82FD7D0C;
L_82FD7E1C:
    *(unsigned int *)(((char *)(r28) + (264))) = (unsigned int)(r11);
    r10 = r25;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (252))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (268))));
    r9 = r5 - r11;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = (r8 >> 1);
    if (((r9) >= (r29))) goto L_82FD7F30;
    r8 = r9;
    if (((r9) != (r29))) goto L_82FD7F38;
L_82FD7E4C:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FD7EF0;
    r7 = r8 + (-3);
L_82FD7E5C:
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
    if (((r9) < (r7))) goto L_82FD7E5C;
L_82FD7EF0:
    if (((r9) >= (r8))) goto L_82FD8058;
    r9 = r8 - r9;
    r10 = r10 + (-4);
    ctr = r9;
L_82FD7F04:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FD7F04;
    goto L_82FD8058;
L_82FD7F30:
    r8 = r29;
    goto L_82FD7E4C;
L_82FD7F38:
    r6 = 0;
    if (((r29) == (0))) goto L_82FD8058;
    r10 = r10 + (-4);
L_82FD7F48:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FD7FEC;
    r7 = r8 + (-3);
L_82FD7F58:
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
    if (((r9) < (r7))) goto L_82FD7F58;
L_82FD7FEC:
    if (((r9) >= (r8))) goto L_82FD8024;
    r9 = r8 - r9;
    ctr = r9;
L_82FD7FFC:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FD7FFC;
L_82FD8024:
    if (((r11) < (r5))) goto L_82FD8030;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (236))));
L_82FD8030:
    r9 = r5 - r11;
    r6 = r6 + r8;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = r29 - r6;
    r8 = (r8 >> 1);
    if (((r8) < (r9))) goto L_82FD8050;
    r8 = r9;
L_82FD8050:
    if (((r6) < (r29))) goto L_82FD7F48;
L_82FD8058:
    *(unsigned int *)(((char *)(r28) + (268))) = (unsigned int)(r11);
    r10 = r25;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (256))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (272))));
    r9 = r5 - r11;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = (r8 >> 1);
    if (((r9) >= (r29))) goto L_82FD816C;
    r8 = r9;
    if (((r9) != (r29))) goto L_82FD8174;
L_82FD8088:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FD812C;
    r7 = r8 + (-3);
L_82FD8098:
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
    if (((r9) < (r7))) goto L_82FD8098;
L_82FD812C:
    if (((r9) >= (r8))) goto L_82FD8294;
    r9 = r8 - r9;
    r10 = r10 + (-4);
    ctr = r9;
L_82FD8140:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FD8140;
    goto L_82FD8294;
L_82FD816C:
    r8 = r29;
    goto L_82FD8088;
L_82FD8174:
    r6 = 0;
    if (((r29) == (0))) goto L_82FD8294;
    r10 = r10 + (-4);
L_82FD8184:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FD8228;
    r7 = r8 + (-3);
L_82FD8194:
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
    if (((r9) < (r7))) goto L_82FD8194;
L_82FD8228:
    if (((r9) >= (r8))) goto L_82FD8260;
    r9 = r8 - r9;
    ctr = r9;
L_82FD8238:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FD8238;
L_82FD8260:
    if (((r11) < (r5))) goto L_82FD826C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (240))));
L_82FD826C:
    r9 = r5 - r11;
    r6 = r6 + r8;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = r29 - r6;
    r8 = (r8 >> 1);
    if (((r8) < (r9))) goto L_82FD828C;
    r8 = r9;
L_82FD828C:
    if (((r6) < (r29))) goto L_82FD8184;
L_82FD8294:
    *(unsigned int *)(((char *)(r28) + (272))) = (unsigned int)(r11);
    r10 = r25;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (260))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (276))));
    r9 = r5 - r11;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = (r8 >> 1);
    if (((r9) >= (r29))) goto L_82FD83A8;
    r8 = r9;
    if (((r9) != (r29))) goto L_82FD83B0;
L_82FD82C4:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FD8368;
    r7 = r8 + (-3);
L_82FD82D4:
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
    if (((r9) < (r7))) goto L_82FD82D4;
L_82FD8368:
    if (((r9) >= (r8))) goto L_82FD84D0;
    r9 = r8 - r9;
    r10 = r10 + (-4);
    ctr = r9;
L_82FD837C:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FD837C;
    goto L_82FD84D0;
L_82FD83A8:
    r8 = r29;
    goto L_82FD82C4;
L_82FD83B0:
    r6 = 0;
    if (((r29) == (0))) goto L_82FD84D0;
    r10 = r10 + (-4);
L_82FD83C0:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FD8464;
    r7 = r8 + (-3);
L_82FD83D0:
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
    if (((r9) < (r7))) goto L_82FD83D0;
L_82FD8464:
    if (((r9) >= (r8))) goto L_82FD849C;
    r9 = r8 - r9;
    ctr = r9;
L_82FD8474:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FD8474;
L_82FD849C:
    if (((r11) < (r5))) goto L_82FD84A8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (244))));
L_82FD84A8:
    r9 = r5 - r11;
    r6 = r6 + r8;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = r29 - r6;
    r8 = (r8 >> 1);
    if (((r8) < (r9))) goto L_82FD84C8;
    r8 = r9;
L_82FD84C8:
    if (((r6) < (r29))) goto L_82FD83C0;
L_82FD84D0:
    *(unsigned int *)(((char *)(r28) + (276))) = (unsigned int)(r11);
    r10 = r14 + (392);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (408))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (412))));
    if (((r11) < (r9))) goto L_82FD84F4;
    f0 = (double)(*(const float *)(((char *)(r10) + (8))));
    *(float *)(((char *)(r10) + (12))) = (float)(f0);
    goto L_82FD850C;
L_82FD84F4:
    f0 = (double)(*(const float *)(((char *)(r10) + (12))));
    r11 = r11 + (1);
    f13 = (double)(*(const float *)(((char *)(r10) + (4))));
    f12 = (double)(float)(f13 + f0);
    *(float *)(((char *)(r10) + (12))) = (float)(f12);
    *(unsigned int *)(((char *)(r10) + (16))) = (unsigned int)(r11);
L_82FD850C:
    f31 = (double)(*(const float *)(((char *)(r10) + (12))));
    f0 = (double)(*(const float *)(((char *)(r14) + (340))));
    if (((f31) == (f0))) goto L_82FD852C;
    r3 = r14 + (292);
    f1 = f31;
    r3 = (unsigned int)fn_82FC8FD0(r3, r4, r5);
    *(float *)(((char *)(r14) + (340))) = (float)(f31);
L_82FD852C:
    r10 = r27 + r25;
    f0 = (double)(*(const float *)(((char *)(r14) + (300))));
    f13 = (double)(*(const float *)(((char *)(r14) + (304))));
    r9 = r14 + (292);
    f12 = (double)(*(const float *)(((char *)(r14) + (296))));
    r11 = r25;
    if (((r25) >= (r10))) goto L_82FD85E8;
    r9 = r10 - r25;
    r9 = r9 + (3);
    r8 = (unsigned int)((int)r9 >> 2);
    r7 = r8;
    if (((int)(r7) < (int)(4))) goto L_82FD85B4;
    r9 = r10 + (-12);
L_82FD8568:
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
    if (((int)(r11) < (int)(r9))) goto L_82FD8568;
L_82FD85B4:
    if (((r11) >= (r10))) goto L_82FD85E8;
    r10 = r10 - r11;
    r11 = r11 + (-4);
    r10 = r10 + (-1);
    r10 = (r10 >> 2);
    r10 = r10 + (1);
    ctr = r10;
L_82FD85D4:
    f11 = (double)(*(const float *)(((char *)(r11) + (4))));
    f10 = (double)(float)(f0 * f11);
    f12 = (double)(float)(f13 * f12 + f10);
    *(float *)(((char *)(r11) + (4))) = (float)(f12);
    if (--ctr != 0) goto L_82FD85D4;
L_82FD85E8:
    *(float *)(((char *)(r14) + (296))) = (float)(f12);
    r11 = r14 + (292);
    r9 = r14 + (344);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (364))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (360))));
    if (((r11) < (r10))) goto L_82FD8610;
    f0 = (double)(*(const float *)(((char *)(r9) + (8))));
    *(float *)(((char *)(r9) + (12))) = (float)(f0);
    goto L_82FD8628;
L_82FD8610:
    f0 = (double)(*(const float *)(((char *)(r9) + (12))));
    r11 = r11 + (1);
    f13 = (double)(*(const float *)(((char *)(r9) + (4))));
    f12 = (double)(float)(f13 + f0);
    *(float *)(((char *)(r9) + (12))) = (float)(f12);
    *(unsigned int *)(((char *)(r9) + (16))) = (unsigned int)(r11);
L_82FD8628:
    f13 = (double)(*(const float *)(((char *)(r9) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (384))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (388))));
    *(float *)((stack + (88))) = (float)(f13);
    r10 = r14 + (368);
    if (((r11) < (r9))) goto L_82FD8650;
    f0 = (double)(*(const float *)(((char *)(r10) + (8))));
    *(float *)(((char *)(r10) + (12))) = (float)(f0);
    goto L_82FD8668;
L_82FD8650:
    f0 = (double)(*(const float *)(((char *)(r10) + (12))));
    r11 = r11 + (1);
    f12 = (double)(*(const float *)(((char *)(r10) + (4))));
    f11 = (double)(float)(f12 + f0);
    *(float *)(((char *)(r10) + (12))) = (float)(f11);
    *(unsigned int *)(((char *)(r10) + (16))) = (unsigned int)(r11);
L_82FD8668:
    f0 = (double)(*(const float *)(((char *)(r10) + (12))));
    r10 = ((unsigned int)stack) + (88);
    f12 = (double)(float)(f28 - f0);
    r9 = ((unsigned int)stack) + (92);
    r8 = ((unsigned int)stack) + (96);
    r7 = (r26 << 2);
    r11 = r25;
    v52 = __lvlx((const void *)(r10), (int)(0));
    r10 = r29 - r7;
    v63 = __vspltw(v52, 0x0);
    f0 = (double)(float)(f12 * f29);
    *(float *)((stack + (92))) = (float)(f0);
    v50 = __lvlx((const void *)(r9), (int)(0));
    v13 = __vspltw(v50, 0x0);
    f12 = (double)(float)(f27 - f0);
    *(float *)((stack + (96))) = (float)(f12);
    v51 = __lvlx((const void *)(r8), (int)(0));
    v62 = __vspltw(v51, 0x0);
    if (((r26) == (0))) goto L_82FD8730;
    ctr = r26;
L_82FD86BC:
    v49 = *(const __vector4 *)(r11);
    r11 = r11 + (16);
    v0 = __vmulfp(v49, v62);
    v12 = *(const __vector4 *)(r21);
    v11 = *(const __vector4 *)(r20);
    v10 = *(const __vector4 *)(r19);
    v9 = *(const __vector4 *)(r18);
    v8 = *(const __vector4 *)(r23);
    v12 = __vmaddfp(v12, v13, v0);
    v11 = __vmaddfp(v11, v13, v0);
    v10 = __vmaddfp(v10, v13, v0);
    v9 = __vmaddfp(v9, v13, v0);
    v0 = __vmaddfp(v8, v13, v0);
    v48 = __vmulfp(v12, v63);
    v47 = __vmulfp(v11, v63);
    v46 = __vmulfp(v10, v63);
    v45 = __vmulfp(v9, v63);
    v44 = __vmulfp(v0, v63);
    *(__vector4 *)(r21) = v48;
    r21 = r21 + (16);
    *(__vector4 *)(r20) = v47;
    r20 = r20 + (16);
    *(__vector4 *)(r19) = v46;
    r19 = r19 + (16);
    *(__vector4 *)(r18) = v45;
    r18 = r18 + (16);
    *(__vector4 *)(r23) = v44;
    r23 = r23 + (16);
    if (--ctr != 0) goto L_82FD86BC;
L_82FD8730:
    if (((r10) == (0))) goto L_82FD87B0;
    r11 = r11 - r23;
    ctr = r10;
L_82FD8740:
    f11 = (double)(*(const float *)((r21)));
    f2 = (double)(*(const float *)(((const char *)(r11) + (int)(r23))));
    f9 = (double)(float)(f11 * f0);
    f10 = (double)(*(const float *)((r20)));
    f11 = (double)(float)(f2 * f12);
    f8 = (double)(*(const float *)((r19)));
    f7 = (double)(float)(f10 * f0);
    f6 = (double)(*(const float *)((r18)));
    f5 = (double)(float)(f8 * f0);
    f4 = (double)(*(const float *)((r23)));
    f3 = (double)(float)(f6 * f0);
    f1 = (double)(float)(f4 * f0);
    f10 = (double)(float)(f9 * f13 + f11);
    *(float *)((r21)) = (float)(f10);
    f9 = (double)(float)(f7 * f13 + f11);
    *(float *)((r20)) = (float)(f9);
    f8 = (double)(float)(f5 * f13 + f11);
    *(float *)((r19)) = (float)(f8);
    f7 = (double)(float)(f3 * f13 + f11);
    *(float *)((r18)) = (float)(f7);
    f6 = (double)(float)(f1 * f13 + f11);
    *(float *)((r23)) = (float)(f6);
    r21 = r21 + (4);
    r20 = r20 + (4);
    r19 = r19 + (4);
    r18 = r18 + (4);
    r23 = r23 + (4);
    if (--ctr != 0) goto L_82FD8740;
L_82FD87B0:
    if (((r24) != (0))) goto L_82FD7290;
L_82FD87B8:
    r11 = (unsigned int)&lbl_8217BA98;
    f13 = (double)(*(const float *)(((char *)(r14) + (296))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (332))));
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
    r3 = (unsigned int)__restfpr_26(r3, r4, r5);
    return f1;
}
