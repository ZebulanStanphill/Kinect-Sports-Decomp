#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);

extern int XMemSet();
extern int __restfpr_28();
extern int fn_82FC8FD0();
extern float lbl_82057B54;
extern unsigned int lbl_8216E480[];
extern float lbl_8216E490;
extern float lbl_8216E7E0;
extern float lbl_8217BA98;
extern unsigned int lbl_832642D0[];

double fn_82FDDD60(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack[288];
    unsigned int r10, r11, r12, r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f28, f29, f30, f31;
    __vector4 v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr;

    r12 = ((unsigned int)stack) + (-152);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (12))));
    r29 = r4;
    r10 = (unsigned int)(*(const unsigned int *)((r4)));
    r14 = r3;
    *(unsigned int *)((stack + (316))) = (unsigned int)(r4);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (324))));
    r28 = r3 + (12);
    *(unsigned int *)((stack + (308))) = (unsigned int)(r3);
    r3 = r11 + r9;
    r6 = r11 + r8;
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (328))));
    r7 = (r3 << 2);
    r6 = (r6 << 2);
    r31 = 8;
    r20 = r10;
    r5 = r28 + (80);
    r19 = r9 + r10;
    r18 = r8 + r10;
    r17 = r7 + r10;
    r16 = r11 + r10;
    r15 = r6 + r10;
    r3 = (r4 << 2);
    r30 = 0;
L_82FDDDE8:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (-32))));
    r4 = (unsigned int)(*(const unsigned int *)((r5)));
    r8 = r3;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (-64))));
    if (((r3) < (1024))) goto L_82FDDE04;
    r8 = 1024;
L_82FDDE04:
    r10 = r7 - r4;
    if (((r10) < (r8))) goto L_82FDDE14;
    r10 = r8;
L_82FDDE14:
    r11 = r30;
    if (((r10) == (0))) goto L_82FDDE3C;
    r9 = r10 + (-1);
    r9 = (r9 >> 7);
    r9 = r9 + (1);
    ctr = r9;
L_82FDDE30:
    __dcbt((int)(r4), (const void *)(r11));
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82FDDE30;
L_82FDDE3C:
    if (((r10) >= (r8))) goto L_82FDDE80;
    r11 = r7 - r6;
    r10 = r8 - r10;
    if (((r11) < (r10))) goto L_82FDDE58;
    r11 = r10;
L_82FDDE58:
    r9 = r30;
    if (((r11) == (0))) goto L_82FDDE80;
    r11 = r11 + (-1);
    r11 = (r11 >> 7);
    r11 = r11 + (1);
    ctr = r11;
L_82FDDE74:
    __dcbt((int)(r4), (const void *)(r9));
    r9 = r9 + (128);
    if (--ctr != 0) goto L_82FDDE74;
L_82FDDE80:
    r31 = r31 + (-1);
    r5 = r5 + (4);
    if (((r31) != (0))) goto L_82FDDDE8;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r4 = r28 + (264);
    r31 = 4;
    r3 = (r11 << 3);
L_82FDDE9C:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-16))));
    r5 = (unsigned int)(*(const unsigned int *)((r4)));
    r8 = r3;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-32))));
    if (((r3) < (1024))) goto L_82FDDEB8;
    r8 = 1024;
L_82FDDEB8:
    r10 = r7 - r5;
    if (((r10) < (r8))) goto L_82FDDEC8;
    r10 = r8;
L_82FDDEC8:
    r11 = r30;
    if (((r10) == (0))) goto L_82FDDEF0;
    r9 = r10 + (-1);
    r9 = (r9 >> 7);
    r9 = r9 + (1);
    ctr = r9;
L_82FDDEE4:
    __dcbt((int)(r5), (const void *)(r11));
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82FDDEE4;
L_82FDDEF0:
    if (((r10) >= (r8))) goto L_82FDDF34;
    r11 = r7 - r6;
    r10 = r8 - r10;
    if (((r11) < (r10))) goto L_82FDDF0C;
    r11 = r10;
L_82FDDF0C:
    r9 = r30;
    if (((r11) == (0))) goto L_82FDDF34;
    r11 = r11 + (-1);
    r11 = (r11 >> 7);
    r11 = r11 + (1);
    ctr = r11;
L_82FDDF28:
    __dcbt((int)(r5), (const void *)(r9));
    r9 = r9 + (128);
    if (--ctr != 0) goto L_82FDDF28;
L_82FDDF34:
    r31 = r31 + (-1);
    r4 = r4 + (4);
    if (((r31) != (0))) goto L_82FDDE9C;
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
    if (((f10) > (f13))) goto L_82FDDF8C;
    f0 = (-f0);
L_82FDDF8C:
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
    if (((f10) > (f13))) goto L_82FDDFD0;
    f0 = (-f0);
L_82FDDFD0:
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
    if (((f9) > (f13))) goto L_82FDE014;
    f0 = (-f0);
L_82FDE014:
    *(float *)(((char *)(r10) + (4))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r24 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (14))));
    r11 = r11 + (-17);
    r11 = ((r10 >> 5) & 0x00000001u);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
    *(unsigned char *)((stack + (80))) = (unsigned char)(r11);
    if (((r11) == (0))) goto L_82FDE124;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    f13 = (double)(*(const float *)(((char *)(r14) + (420))));
    f0 = (double)(*(const float *)(((char *)(r11) + (8))));
    if (((f0) != (f13))) goto L_82FDE05C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r14) + (424))));
    if (((r11) != (0))) goto L_82FDE084;
L_82FDE05C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (332))));
    r10 = 416;
    *(float *)(((char *)(r14) + (420))) = (float)(f0);
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r9);
    f13 = (double)(*(const double *)((stack + (88))));
    f12 = (double)(__int64)(f13);
    f11 = ((double)(float)(f12));
    f10 = (double)(float)(f11 * f0);
    f9 = (double)(int)(f10);
L_82FDE084:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (12))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (416))));
    r11 = r11 - r24;
    if (((r30) < (r11))) goto L_82FDE09C;
    r30 = r11;
L_82FDE09C:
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
    r5 = r27;
    r4 = 0;
    r3 = r31 + r15;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (416))));
    r24 = r30 + r24;
    r10 = r11 - r30;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r14) + (416))) = (unsigned int)(r10);
    if (((r10) == (0))) goto L_82FDE124;
    r11 = 45;
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r11);
L_82FDE124:
    if (((r24) == (0))) goto L_82FDF614;
    r9 = (unsigned int)&lbl_8216E7E0;
    r8 = (unsigned int)&lbl_82057B54;
    r7 = (unsigned int)&lbl_8216E490;
    r11 = (unsigned int)&lbl_8216E480;
    r10 = (unsigned int)&lbl_832642D0;
    f29 = (double)(*(const float *)((&lbl_8216E7E0)));
    r22 = (unsigned int)&lbl_8216E480;
    f30 = (double)(*(const float *)((&lbl_82057B54)));
    r21 = (unsigned int)&lbl_832642D0;
    f28 = (double)(*(const float *)((&lbl_8216E490)));
L_82FDE154:
    r29 = r24;
    if (((r24) < (32))) goto L_82FDE164;
    r29 = 32;
L_82FDE164:
    r26 = (r29 >> 2);
    v63 = *(const __vector4 *)(r22);
    r4 = (r29 & 0xFFFFFFFCu);
    *(__vector4 *)(r21) = v63;
    r24 = r24 - r29;
    r5 = r23;
    r6 = r15;
    r7 = r16;
    r8 = r17;
    r9 = r18;
    r11 = r19;
    r10 = r20;
    r4 = r29 - r4;
    if (((r26) == (0))) goto L_82FDE1F8;
    ctr = r26;
L_82FDE1A4:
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
    v56 = *(const __vector4 *)(r6);
    r7 = r7 + (16);
    r6 = r6 + (16);
    v55 = __vaddfp(v59, v60);
    v54 = __vaddfp(v58, v55);
    v53 = __vaddfp(v57, v54);
    v52 = __vaddfp(v56, v53);
    v51 = __vmulfp(v52, v63);
    *(__vector4 *)(r5) = v51;
    r5 = r5 + (16);
    if (--ctr != 0) goto L_82FDE1A4;
L_82FDE1F8:
    if (((r4) == (0))) goto L_82FDE258;
    r7 = r7 - r11;
    ctr = r4;
    r6 = r6 - r11;
    r10 = r10 - r11;
    r9 = r9 - r11;
    r8 = r8 - r11;
    r5 = r5 - r11;
L_82FDE21C:
    f0 = (double)(*(const float *)(((const char *)(r6) + (int)(r11))));
    f13 = (double)(*(const float *)(((const char *)(r7) + (int)(r11))));
    f12 = (double)(float)(f0 + f13);
    f11 = (double)(*(const float *)(((const char *)(r8) + (int)(r11))));
    f10 = (double)(*(const float *)(((const char *)(r9) + (int)(r11))));
    f9 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    f8 = (double)(*(const float *)((r11)));
    f7 = (double)(float)(f12 + f11);
    f6 = (double)(float)(f7 + f10);
    f5 = (double)(float)(f6 + f9);
    f4 = (double)(float)(f5 + f8);
    f3 = (double)(float)(f4 * f28);
    *(float *)(((const char *)(r5) + (int)(r11))) = (float)(f3);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FDE21C;
L_82FDE258:
    r27 = (r29 << 2);
    f13 = (double)(*(const float *)(((char *)(r14) + (312))));
    f12 = (double)(*(const float *)(((char *)(r14) + (316))));
    r9 = r14 + (308);
    r10 = r27 + r23;
    f0 = (double)(*(const float *)(((char *)(r14) + (320))));
    r11 = r23;
    if (((r23) >= (r10))) goto L_82FDE31C;
    r9 = r10 - r23;
    r9 = r9 + (3);
    r8 = (unsigned int)((int)r9 >> 2);
    r7 = r8;
    if (((int)(r7) < (int)(4))) goto L_82FDE2E4;
    r9 = r10 + (-12);
L_82FDE298:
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
    if (((int)(r11) < (int)(r9))) goto L_82FDE298;
L_82FDE2E4:
    if (((r11) >= (r10))) goto L_82FDE31C;
    r10 = r10 - r11;
    r11 = r11 + (-4);
    r10 = r10 + (-1);
    r10 = (r10 >> 2);
    r10 = r10 + (1);
    ctr = r10;
L_82FDE304:
    f11 = (double)(*(const float *)(((char *)(r11) + (4))));
    f10 = (double)(float)(f11 - f13);
    f13 = f11;
    f12 = (double)(float)(f0 * f12 + f10);
    *(float *)(((char *)(r11) + (4))) = (float)(f12);
    if (--ctr != 0) goto L_82FDE304;
L_82FDE31C:
    *(float *)(((char *)(r14) + (312))) = (float)(f13);
    r11 = r14 + (308);
    *(float *)(((char *)(r14) + (316))) = (float)(f12);
    r11 = ((r10 >> 5) & 0x00000001u);
    r30 = r11;
    if (((r11) != (0))) goto L_82FDE400;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r4 = r28 + (48);
    r31 = 8;
    r3 = (r11 << 2);
L_82FDE34C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (32))));
    r7 = (unsigned int)(*(const unsigned int *)((r4)));
    r6 = r11 + r3;
    if (((r6) < (r7))) goto L_82FDE364;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-32))));
L_82FDE364:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-32))));
    r8 = r3;
    if (((r3) < (1024))) goto L_82FDE378;
    r8 = 1024;
L_82FDE378:
    r10 = r7 - r6;
    if (((r10) < (r8))) goto L_82FDE388;
    r10 = r8;
L_82FDE388:
    r11 = 0;
    if (((r10) == (0))) goto L_82FDE3B0;
    r9 = r10 + (-1);
    r9 = (r9 >> 7);
    r9 = r9 + (1);
    ctr = r9;
L_82FDE3A4:
    __dcbt((int)(r6), (const void *)(r11));
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82FDE3A4;
L_82FDE3B0:
    if (((r10) >= (r8))) goto L_82FDE3F4;
    r11 = r7 - r5;
    r10 = r8 - r10;
    if (((r11) < (r10))) goto L_82FDE3CC;
    r11 = r10;
L_82FDE3CC:
    r9 = 0;
    if (((r11) == (0))) goto L_82FDE3F4;
    r11 = r11 + (-1);
    r11 = (r11 >> 7);
    r11 = r11 + (1);
    ctr = r11;
L_82FDE3E8:
    __dcbt((int)(r6), (const void *)(r9));
    r9 = r9 + (128);
    if (--ctr != 0) goto L_82FDE3E8;
L_82FDE3F4:
    r31 = r31 + (-1);
    r4 = r4 + (4);
    if (((r31) != (0))) goto L_82FDE34C;
L_82FDE400:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (80))));
    f0 = (double)(*(const float *)(((char *)(r28) + (144))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (48))));
    f13 = (double)(*(const float *)(((char *)(r28) + (176))));
    r10 = r25;
    r8 = r4 - r11;
    r9 = r23;
    r8 = (unsigned int)((int)r8 >> 2);
    if (((r8) >= (r29))) goto L_82FDE500;
    r5 = r8;
    if (((r8) != (r29))) goto L_82FDE508;
L_82FDE434:
    r8 = 0;
    if (((int)(r5) < (int)(4))) goto L_82FDE4C4;
    r7 = r5 + (-3);
    r6 = r23 - r25;
L_82FDE448:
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
    if (((r8) < (r7))) goto L_82FDE448;
L_82FDE4C4:
    if (((r8) >= (r5))) goto L_82FDE6B4;
    r8 = r5 - r8;
    r9 = r9 - r11;
    r10 = r10 - r11;
    ctr = r8;
L_82FDE4DC:
    f12 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f12 * f13);
    f10 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    f9 = (double)(float)(f10 * f0 + f11);
    *(float *)((r11)) = (float)(f9);
    *(float *)(((const char *)(r11) + (int)(r10))) = (float)(f9);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FDE4DC;
    goto L_82FDE6B4;
L_82FDE500:
    r5 = r29;
    goto L_82FDE434;
L_82FDE508:
    r8 = 0;
    if (((int)(r5) < (int)(4))) goto L_82FDE598;
    r7 = r5 + (-3);
    r6 = r23 - r25;
L_82FDE51C:
    f12 = (double)(*(const float *)((r11)));
    r3 = r10 + r6;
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
    if (((r8) < (r7))) goto L_82FDE51C;
L_82FDE598:
    if (((r8) >= (r5))) goto L_82FDE5D0;
    r8 = r5 - r8;
    ctr = r8;
L_82FDE5A8:
    f12 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f12 * f13);
    f10 = (double)(*(const float *)((r9)));
    r9 = r9 + (4);
    f9 = (double)(float)(f0 * f10 + f11);
    *(float *)((r11)) = (float)(f9);
    *(float *)((r10)) = (float)(f9);
    r10 = r10 + (4);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FDE5A8;
L_82FDE5D0:
    if (((r11) < (r4))) goto L_82FDE5DC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
L_82FDE5DC:
    r7 = r4 - r11;
    r8 = r29 - r5;
    r7 = (unsigned int)((int)r7 >> 2);
    if (((r7) < (r8))) goto L_82FDE5F4;
    r7 = r8;
L_82FDE5F4:
    r8 = 0;
    if (((int)(r7) < (int)(4))) goto L_82FDE67C;
    r6 = r7 + (-3);
L_82FDE604:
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
    if (((r8) < (r6))) goto L_82FDE604;
L_82FDE67C:
    if (((r8) >= (r7))) goto L_82FDE6B4;
    r8 = r7 - r8;
    r9 = r9 - r10;
    ctr = r8;
L_82FDE690:
    f12 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f12 * f13);
    f10 = (double)(*(const float *)(((const char *)(r9) + (int)(r10))));
    f9 = (double)(float)(f10 * f0 + f11);
    *(float *)((r11)) = (float)(f9);
    *(float *)((r10)) = (float)(f9);
    r10 = r10 + (4);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FDE690;
L_82FDE6B4:
    *(unsigned int *)(((char *)(r28) + (80))) = (unsigned int)(r11);
    r3 = r28 + (52);
    r31 = 7;
L_82FDE6C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    f0 = (double)(*(const float *)(((char *)(r3) + (96))));
    r4 = (unsigned int)(*(const unsigned int *)((r3)));
    f13 = (double)(*(const float *)(((char *)(r3) + (128))));
    r10 = r25;
    r8 = r4 - r11;
    r9 = r23;
    r8 = (unsigned int)((int)r8 >> 2);
    if (((r8) >= (r29))) goto L_82FDE7E8;
    r5 = r8;
    if (((r8) != (r29))) goto L_82FDE7F0;
L_82FDE6F4:
    r8 = 0;
    if (((int)(r5) < (int)(4))) goto L_82FDE7A4;
    r7 = r5 + (-3);
    r6 = r23 - r25;
L_82FDE708:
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
    f7 = (double)(float)(f7 + f12);
    *(float *)((r10)) = (float)(f7);
    f6 = (double)(float)(f11 + f1);
    *(float *)(((char *)(r10) + (4))) = (float)(f6);
    f5 = (double)(float)(f9 + f10);
    *(float *)(((char *)(r10) + (8))) = (float)(f5);
    f4 = (double)(float)(f2 + f8);
    *(float *)(((char *)(r10) + (12))) = (float)(f4);
    r10 = r10 + (16);
    if (((r8) < (r7))) goto L_82FDE708;
L_82FDE7A4:
    if (((r8) >= (r5))) goto L_82FDE9F0;
    r8 = r5 - r8;
    r9 = r9 - r11;
    r10 = r10 - r11;
    ctr = r8;
L_82FDE7BC:
    f12 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f12 * f13);
    f10 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    f9 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f8 = (double)(float)(f10 * f0 + f11);
    *(float *)((r11)) = (float)(f8);
    f7 = (double)(float)(f8 + f9);
    *(float *)(((const char *)(r11) + (int)(r10))) = (float)(f7);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FDE7BC;
    goto L_82FDE9F0;
L_82FDE7E8:
    r5 = r29;
    goto L_82FDE6F4;
L_82FDE7F0:
    r8 = 0;
    if (((int)(r5) < (int)(4))) goto L_82FDE8A4;
    r7 = r5 + (-3);
    r6 = r23 - r25;
L_82FDE804:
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
    f7 = (double)(float)(f7 + f12);
    *(float *)((r10)) = (float)(f7);
    f6 = (double)(float)(f11 + f1);
    *(float *)(((char *)(r10) + (4))) = (float)(f6);
    f5 = (double)(float)(f9 + f10);
    *(float *)(((char *)(r10) + (8))) = (float)(f5);
    f4 = (double)(float)(f2 + f8);
    *(float *)(((char *)(r10) + (12))) = (float)(f4);
    r10 = r10 + (16);
    if (((r8) < (r7))) goto L_82FDE804;
    r14 = (unsigned int)(*(const unsigned int *)((stack + (308))));
L_82FDE8A4:
    if (((r8) >= (r5))) goto L_82FDE8E4;
    r8 = r5 - r8;
    ctr = r8;
L_82FDE8B4:
    f12 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f12 * f13);
    f10 = (double)(*(const float *)((r9)));
    f9 = (double)(*(const float *)((r10)));
    r9 = r9 + (4);
    f8 = (double)(float)(f10 * f0 + f11);
    *(float *)((r11)) = (float)(f8);
    r11 = r11 + (4);
    f7 = (double)(float)(f8 + f9);
    *(float *)((r10)) = (float)(f7);
    r10 = r10 + (4);
    if (--ctr != 0) goto L_82FDE8B4;
L_82FDE8E4:
    if (((r11) < (r4))) goto L_82FDE8F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (-32))));
L_82FDE8F0:
    r7 = r4 - r11;
    r8 = r29 - r5;
    r7 = (unsigned int)((int)r7 >> 2);
    if (((r7) < (r8))) goto L_82FDE908;
    r7 = r8;
L_82FDE908:
    r8 = 0;
    if (((int)(r7) < (int)(4))) goto L_82FDE9B0;
    r6 = r7 + (-3);
L_82FDE918:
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
    f5 = (double)(float)(f7 + f12);
    *(float *)((r10)) = (float)(f5);
    f4 = (double)(float)(f11 + f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f4);
    f3 = (double)(float)(f9 + f8);
    *(float *)(((char *)(r10) + (8))) = (float)(f3);
    f2 = (double)(float)(f1 + f6);
    *(float *)(((char *)(r10) + (12))) = (float)(f2);
    r10 = r10 + (16);
    if (((r8) < (r6))) goto L_82FDE918;
L_82FDE9B0:
    if (((r8) >= (r7))) goto L_82FDE9F0;
    r8 = r7 - r8;
    r9 = r9 - r10;
    ctr = r8;
L_82FDE9C4:
    f12 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f12 * f13);
    f10 = (double)(*(const float *)(((const char *)(r9) + (int)(r10))));
    f9 = (double)(*(const float *)((r10)));
    f8 = (double)(float)(f10 * f0 + f11);
    *(float *)((r11)) = (float)(f8);
    r11 = r11 + (4);
    f7 = (double)(float)(f8 + f9);
    *(float *)((r10)) = (float)(f7);
    r10 = r10 + (4);
    if (--ctr != 0) goto L_82FDE9C4;
L_82FDE9F0:
    *(unsigned int *)(((char *)(r3) + (32))) = (unsigned int)(r11);
    r31 = r31 + (-1);
    r3 = r3 + (4);
    if (((r31) != (0))) goto L_82FDE6C0;
    if (((r30) != (0))) goto L_82FDEACC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r4 = r28 + (248);
    r31 = 4;
    r3 = (r11 << 3);
L_82FDEA18:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (16))));
    r7 = (unsigned int)(*(const unsigned int *)((r4)));
    r6 = r3 + r11;
    if (((r6) < (r7))) goto L_82FDEA30;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-16))));
L_82FDEA30:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-16))));
    r8 = r3;
    if (((r3) < (1024))) goto L_82FDEA44;
    r8 = 1024;
L_82FDEA44:
    r10 = r7 - r6;
    if (((r10) < (r8))) goto L_82FDEA54;
    r10 = r8;
L_82FDEA54:
    r11 = 0;
    if (((r10) == (0))) goto L_82FDEA7C;
    r9 = r10 + (-1);
    r9 = (r9 >> 7);
    r9 = r9 + (1);
    ctr = r9;
L_82FDEA70:
    __dcbt((int)(r6), (const void *)(r11));
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82FDEA70;
L_82FDEA7C:
    if (((r10) >= (r8))) goto L_82FDEAC0;
    r11 = r7 - r5;
    r10 = r8 - r10;
    if (((r11) < (r10))) goto L_82FDEA98;
    r11 = r10;
L_82FDEA98:
    r9 = 0;
    if (((r11) == (0))) goto L_82FDEAC0;
    r11 = r11 + (-1);
    r11 = (r11 >> 7);
    r11 = r11 + (1);
    ctr = r11;
L_82FDEAB4:
    __dcbt((int)(r6), (const void *)(r9));
    r9 = r9 + (128);
    if (--ctr != 0) goto L_82FDEAB4;
L_82FDEAC0:
    r31 = r31 + (-1);
    r4 = r4 + (4);
    if (((r31) != (0))) goto L_82FDEA18;
L_82FDEACC:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (248))));
    r10 = r25;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (264))));
    r9 = r5 - r11;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = (r8 >> 1);
    if (((r9) >= (r29))) goto L_82FDEBDC;
    r8 = r9;
    if (((r9) != (r29))) goto L_82FDEBE4;
L_82FDEAF8:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FDEB9C;
    r7 = r8 + (-3);
L_82FDEB08:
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
    if (((r9) < (r7))) goto L_82FDEB08;
L_82FDEB9C:
    if (((r9) >= (r8))) goto L_82FDED04;
    r9 = r8 - r9;
    r10 = r10 + (-4);
    ctr = r9;
L_82FDEBB0:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FDEBB0;
    goto L_82FDED04;
L_82FDEBDC:
    r8 = r29;
    goto L_82FDEAF8;
L_82FDEBE4:
    r6 = 0;
    if (((r29) == (0))) goto L_82FDED04;
    r10 = r10 + (-4);
L_82FDEBF4:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FDEC98;
    r7 = r8 + (-3);
L_82FDEC04:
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
    if (((r9) < (r7))) goto L_82FDEC04;
L_82FDEC98:
    if (((r9) >= (r8))) goto L_82FDECD0;
    r9 = r8 - r9;
    ctr = r9;
L_82FDECA8:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FDECA8;
L_82FDECD0:
    if (((r11) < (r5))) goto L_82FDECDC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (232))));
L_82FDECDC:
    r9 = r5 - r11;
    r6 = r6 + r8;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = r29 - r6;
    r8 = (r8 >> 1);
    if (((r8) < (r9))) goto L_82FDECFC;
    r8 = r9;
L_82FDECFC:
    if (((r6) < (r29))) goto L_82FDEBF4;
L_82FDED04:
    *(unsigned int *)(((char *)(r28) + (264))) = (unsigned int)(r11);
    r10 = r25;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (252))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (268))));
    r9 = r5 - r11;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = (r8 >> 1);
    if (((r9) >= (r29))) goto L_82FDEE18;
    r8 = r9;
    if (((r9) != (r29))) goto L_82FDEE20;
L_82FDED34:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FDEDD8;
    r7 = r8 + (-3);
L_82FDED44:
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
    if (((r9) < (r7))) goto L_82FDED44;
L_82FDEDD8:
    if (((r9) >= (r8))) goto L_82FDEF40;
    r9 = r8 - r9;
    r10 = r10 + (-4);
    ctr = r9;
L_82FDEDEC:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FDEDEC;
    goto L_82FDEF40;
L_82FDEE18:
    r8 = r29;
    goto L_82FDED34;
L_82FDEE20:
    r6 = 0;
    if (((r29) == (0))) goto L_82FDEF40;
    r10 = r10 + (-4);
L_82FDEE30:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FDEED4;
    r7 = r8 + (-3);
L_82FDEE40:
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
    if (((r9) < (r7))) goto L_82FDEE40;
L_82FDEED4:
    if (((r9) >= (r8))) goto L_82FDEF0C;
    r9 = r8 - r9;
    ctr = r9;
L_82FDEEE4:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FDEEE4;
L_82FDEF0C:
    if (((r11) < (r5))) goto L_82FDEF18;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (236))));
L_82FDEF18:
    r9 = r5 - r11;
    r6 = r6 + r8;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = r29 - r6;
    r8 = (r8 >> 1);
    if (((r8) < (r9))) goto L_82FDEF38;
    r8 = r9;
L_82FDEF38:
    if (((r6) < (r29))) goto L_82FDEE30;
L_82FDEF40:
    *(unsigned int *)(((char *)(r28) + (268))) = (unsigned int)(r11);
    r10 = r25;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (256))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (272))));
    r9 = r5 - r11;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = (r8 >> 1);
    if (((r9) >= (r29))) goto L_82FDF054;
    r8 = r9;
    if (((r9) != (r29))) goto L_82FDF05C;
L_82FDEF70:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FDF014;
    r7 = r8 + (-3);
L_82FDEF80:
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
    if (((r9) < (r7))) goto L_82FDEF80;
L_82FDF014:
    if (((r9) >= (r8))) goto L_82FDF17C;
    r9 = r8 - r9;
    r10 = r10 + (-4);
    ctr = r9;
L_82FDF028:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FDF028;
    goto L_82FDF17C;
L_82FDF054:
    r8 = r29;
    goto L_82FDEF70;
L_82FDF05C:
    r6 = 0;
    if (((r29) == (0))) goto L_82FDF17C;
    r10 = r10 + (-4);
L_82FDF06C:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FDF110;
    r7 = r8 + (-3);
L_82FDF07C:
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
    if (((r9) < (r7))) goto L_82FDF07C;
L_82FDF110:
    if (((r9) >= (r8))) goto L_82FDF148;
    r9 = r8 - r9;
    ctr = r9;
L_82FDF120:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FDF120;
L_82FDF148:
    if (((r11) < (r5))) goto L_82FDF154;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (240))));
L_82FDF154:
    r9 = r5 - r11;
    r6 = r6 + r8;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = r29 - r6;
    r8 = (r8 >> 1);
    if (((r8) < (r9))) goto L_82FDF174;
    r8 = r9;
L_82FDF174:
    if (((r6) < (r29))) goto L_82FDF06C;
L_82FDF17C:
    *(unsigned int *)(((char *)(r28) + (272))) = (unsigned int)(r11);
    r10 = r25;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (260))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (276))));
    r9 = r5 - r11;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = (r8 >> 1);
    if (((r9) >= (r29))) goto L_82FDF290;
    r8 = r9;
    if (((r9) != (r29))) goto L_82FDF298;
L_82FDF1AC:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FDF250;
    r7 = r8 + (-3);
L_82FDF1BC:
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
    if (((r9) < (r7))) goto L_82FDF1BC;
L_82FDF250:
    if (((r9) >= (r8))) goto L_82FDF3B8;
    r9 = r8 - r9;
    r10 = r10 + (-4);
    ctr = r9;
L_82FDF264:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FDF264;
    goto L_82FDF3B8;
L_82FDF290:
    r8 = r29;
    goto L_82FDF1AC;
L_82FDF298:
    r6 = 0;
    if (((r29) == (0))) goto L_82FDF3B8;
    r10 = r10 + (-4);
L_82FDF2A8:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FDF34C;
    r7 = r8 + (-3);
L_82FDF2B8:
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
    if (((r9) < (r7))) goto L_82FDF2B8;
L_82FDF34C:
    if (((r9) >= (r8))) goto L_82FDF384;
    r9 = r8 - r9;
    ctr = r9;
L_82FDF35C:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FDF35C;
L_82FDF384:
    if (((r11) < (r5))) goto L_82FDF390;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (244))));
L_82FDF390:
    r9 = r5 - r11;
    r6 = r6 + r8;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = r29 - r6;
    r8 = (r8 >> 1);
    if (((r8) < (r9))) goto L_82FDF3B0;
    r8 = r9;
L_82FDF3B0:
    if (((r6) < (r29))) goto L_82FDF2A8;
L_82FDF3B8:
    *(unsigned int *)(((char *)(r28) + (276))) = (unsigned int)(r11);
    r10 = r14 + (392);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (408))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (412))));
    if (((r11) < (r9))) goto L_82FDF3DC;
    f0 = (double)(*(const float *)(((char *)(r10) + (8))));
    *(float *)(((char *)(r10) + (12))) = (float)(f0);
    goto L_82FDF3F4;
L_82FDF3DC:
    f0 = (double)(*(const float *)(((char *)(r10) + (12))));
    r11 = r11 + (1);
    f13 = (double)(*(const float *)(((char *)(r10) + (4))));
    f12 = (double)(float)(f13 + f0);
    *(float *)(((char *)(r10) + (12))) = (float)(f12);
    *(unsigned int *)(((char *)(r10) + (16))) = (unsigned int)(r11);
L_82FDF3F4:
    f31 = (double)(*(const float *)(((char *)(r10) + (12))));
    f0 = (double)(*(const float *)(((char *)(r14) + (340))));
    if (((f31) == (f0))) goto L_82FDF414;
    r3 = r14 + (292);
    f1 = f31;
    r3 = (unsigned int)fn_82FC8FD0(r3, r4, r5);
    *(float *)(((char *)(r14) + (340))) = (float)(f31);
L_82FDF414:
    r10 = r27 + r25;
    f0 = (double)(*(const float *)(((char *)(r14) + (300))));
    f13 = (double)(*(const float *)(((char *)(r14) + (304))));
    r9 = r14 + (292);
    f12 = (double)(*(const float *)(((char *)(r14) + (296))));
    r11 = r25;
    if (((r25) >= (r10))) goto L_82FDF4D0;
    r9 = r10 - r25;
    r9 = r9 + (3);
    r8 = (unsigned int)((int)r9 >> 2);
    r7 = r8;
    if (((int)(r7) < (int)(4))) goto L_82FDF49C;
    r9 = r10 + (-12);
L_82FDF450:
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
    if (((int)(r11) < (int)(r9))) goto L_82FDF450;
L_82FDF49C:
    if (((r11) >= (r10))) goto L_82FDF4D0;
    r10 = r10 - r11;
    r11 = r11 + (-4);
    r10 = r10 + (-1);
    r10 = (r10 >> 2);
    r10 = r10 + (1);
    ctr = r10;
L_82FDF4BC:
    f12 = (double)(float)(f13 * f12);
    f11 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f11 * f0 + f12);
    *(float *)(((char *)(r11) + (4))) = (float)(f12);
    if (--ctr != 0) goto L_82FDF4BC;
L_82FDF4D0:
    *(float *)(((char *)(r14) + (296))) = (float)(f12);
    r11 = r14 + (292);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (364))));
    r9 = r14 + (344);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (360))));
    if (((r11) < (r10))) goto L_82FDF4F8;
    f0 = (double)(*(const float *)(((char *)(r9) + (8))));
    *(float *)(((char *)(r9) + (12))) = (float)(f0);
    goto L_82FDF510;
L_82FDF4F8:
    f0 = (double)(*(const float *)(((char *)(r9) + (12))));
    r11 = r11 + (1);
    f13 = (double)(*(const float *)(((char *)(r9) + (4))));
    f12 = (double)(float)(f13 + f0);
    *(float *)(((char *)(r9) + (12))) = (float)(f12);
    *(unsigned int *)(((char *)(r9) + (16))) = (unsigned int)(r11);
L_82FDF510:
    f0 = (double)(*(const float *)(((char *)(r9) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (384))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (388))));
    r10 = r14 + (368);
    if (((r11) < (r9))) goto L_82FDF534;
    f13 = (double)(*(const float *)(((char *)(r10) + (8))));
    *(float *)(((char *)(r10) + (12))) = (float)(f13);
    goto L_82FDF54C;
L_82FDF534:
    f13 = (double)(*(const float *)(((char *)(r10) + (12))));
    r11 = r11 + (1);
    f12 = (double)(*(const float *)(((char *)(r10) + (4))));
    f11 = (double)(float)(f12 + f13);
    *(float *)(((char *)(r10) + (12))) = (float)(f11);
    *(unsigned int *)(((char *)(r10) + (16))) = (unsigned int)(r11);
L_82FDF54C:
    f13 = (double)(*(const float *)(((char *)(r10) + (12))));
    r9 = ((unsigned int)stack) + (88);
    f12 = (double)(float)(f13 * f29);
    r8 = (r26 << 2);
    r11 = r25;
    r10 = r29 - r8;
    f13 = (double)(float)(f12 * f0);
    *(float *)((stack + (88))) = (float)(f13);
    v50 = __lvlx((const void *)(r9), (int)(0));
    v63 = __vspltw(v50, 0x0);
    if (((r26) == (0))) goto L_82FDF5C0;
    ctr = r26;
L_82FDF580:
    v49 = *(const __vector4 *)(r11);
    r11 = r11 + (16);
    v48 = __vmulfp(v49, v63);
    *(__vector4 *)(r20) = v48;
    r20 = r20 + (16);
    *(__vector4 *)(r19) = v48;
    r19 = r19 + (16);
    *(__vector4 *)(r18) = v48;
    r18 = r18 + (16);
    *(__vector4 *)(r17) = v48;
    r17 = r17 + (16);
    *(__vector4 *)(r16) = v48;
    r16 = r16 + (16);
    *(__vector4 *)(r15) = v48;
    r15 = r15 + (16);
    if (--ctr != 0) goto L_82FDF580;
L_82FDF5C0:
    if (((r10) == (0))) goto L_82FDF60C;
    ctr = r10;
    r11 = r11 + (-4);
L_82FDF5D0:
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    f0 = (double)(float)(f0 * f13);
    *(float *)((r20)) = (float)(f0);
    *(float *)((r19)) = (float)(f0);
    r20 = r20 + (4);
    *(float *)((r18)) = (float)(f0);
    r19 = r19 + (4);
    *(float *)((r17)) = (float)(f0);
    r18 = r18 + (4);
    *(float *)((r16)) = (float)(f0);
    r17 = r17 + (4);
    *(float *)((r15)) = (float)(f0);
    r16 = r16 + (4);
    r15 = r15 + (4);
    if (--ctr != 0) goto L_82FDF5D0;
L_82FDF60C:
    if (((r24) != (0))) goto L_82FDE154;
L_82FDF614:
    r11 = (unsigned int)&lbl_8217BA98;
    f13 = (double)(*(const float *)(((char *)(r14) + (296))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (316))));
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
