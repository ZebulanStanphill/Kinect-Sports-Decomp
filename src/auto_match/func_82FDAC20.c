#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);

extern int XMemSet();
extern int __restfpr_28();
extern int fn_82FC8FD0();
extern float lbl_82057B54;
extern unsigned int lbl_8216E440[];
extern float lbl_8216E450;
extern float lbl_8216E7E0;
extern float lbl_8217BA98;
extern unsigned int lbl_832642D0[];

double fn_82FDAC20(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[288];
    unsigned int r5, r6, r7, r8, r9, r10, r11, r12, r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f28, f29, f30, f31;
    __vector4 v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr;

    r12 = ((unsigned int)stack) + (-152);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (12))));
    r27 = r3 + (12);
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r14 = r3;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (324))));
    r29 = r4;
    r23 = r10 + r11;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (328))));
    *(unsigned int *)((stack + (308))) = (unsigned int)(r3);
    r30 = 8;
    *(unsigned int *)((stack + (316))) = (unsigned int)(r4);
    r25 = r11;
    r4 = r27 + (80);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r3 = (r31 << 2);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r23);
    r28 = 0;
L_82FDAC80:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-32))));
    r5 = (unsigned int)(*(const unsigned int *)((r4)));
    r8 = r3;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-64))));
    if (((r3) < (1024))) goto L_82FDAC9C;
    r8 = 1024;
L_82FDAC9C:
    r10 = r7 - r5;
    if (((r10) < (r8))) goto L_82FDACAC;
    r10 = r8;
L_82FDACAC:
    r11 = r28;
    if (((r10) == (0))) goto L_82FDACD4;
    r9 = r10 + (-1);
    r9 = (r9 >> 7);
    r9 = r9 + (1);
    ctr = r9;
L_82FDACC8:
    __dcbt((int)(r5), (const void *)(r11));
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82FDACC8;
L_82FDACD4:
    if (((r10) >= (r8))) goto L_82FDAD18;
    r11 = r7 - r6;
    r10 = r8 - r10;
    if (((r11) < (r10))) goto L_82FDACF0;
    r11 = r10;
L_82FDACF0:
    r9 = r28;
    if (((r11) == (0))) goto L_82FDAD18;
    r11 = r11 + (-1);
    r11 = (r11 >> 7);
    r11 = r11 + (1);
    ctr = r11;
L_82FDAD0C:
    __dcbt((int)(r5), (const void *)(r9));
    r9 = r9 + (128);
    if (--ctr != 0) goto L_82FDAD0C;
L_82FDAD18:
    r30 = r30 + (-1);
    r4 = r4 + (4);
    if (((r30) != (0))) goto L_82FDAC80;
    r3 = (r31 << 3);
    r4 = r27 + (264);
    r31 = 4;
L_82FDAD30:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-16))));
    r5 = (unsigned int)(*(const unsigned int *)((r4)));
    r8 = r3;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-32))));
    if (((r3) < (1024))) goto L_82FDAD4C;
    r8 = 1024;
L_82FDAD4C:
    r10 = r7 - r5;
    if (((r10) < (r8))) goto L_82FDAD5C;
    r10 = r8;
L_82FDAD5C:
    r11 = r28;
    if (((r10) == (0))) goto L_82FDAD84;
    r9 = r10 + (-1);
    r9 = (r9 >> 7);
    r9 = r9 + (1);
    ctr = r9;
L_82FDAD78:
    __dcbt((int)(r5), (const void *)(r11));
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82FDAD78;
L_82FDAD84:
    if (((r10) >= (r8))) goto L_82FDADC8;
    r11 = r7 - r6;
    r10 = r8 - r10;
    if (((r11) < (r10))) goto L_82FDADA0;
    r11 = r10;
L_82FDADA0:
    r9 = r28;
    if (((r11) == (0))) goto L_82FDADC8;
    r11 = r11 + (-1);
    r11 = (r11 >> 7);
    r11 = r11 + (1);
    ctr = r11;
L_82FDADBC:
    __dcbt((int)(r5), (const void *)(r9));
    r9 = r9 + (128);
    if (--ctr != 0) goto L_82FDADBC;
L_82FDADC8:
    r31 = r31 + (-1);
    r4 = r4 + (4);
    if (((r31) != (0))) goto L_82FDAD30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    f13 = (double)(*(const float *)(((char *)(r14) + (356))));
    f0 = (double)(*(const float *)(((char *)(r14) + (344))));
    r16 = r14 + (344);
    f12 = (double)(*(const float *)(((char *)(r11) + (16))));
    *(unsigned int *)(((char *)(r14) + (360))) = (unsigned int)(r28);
    f10 = (double)(float)(f12 - f13);
    *(float *)(((char *)(r14) + (352))) = (float)(f12);
    f11 = f12;
    f9 = (f10 < 0.0 ? -f10 : f10);
    f8 = (double)(float)(f9 / f0);
    f7 = (double)(int)(f8);
    r12 = 20;
    if (((f10) > (f13))) goto L_82FDAE20;
    f0 = (-f0);
L_82FDAE20:
    *(float *)(((char *)(r16) + (4))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    f0 = (double)(*(const float *)(((char *)(r14) + (380))));
    r21 = r14 + (368);
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    f10 = (double)(float)(f12 - f0);
    f9 = (f10 < 0.0 ? -f10 : f10);
    f0 = (double)(*(const float *)(((char *)(r14) + (368))));
    *(float *)(((char *)(r14) + (376))) = (float)(f12);
    *(unsigned int *)(((char *)(r14) + (384))) = (unsigned int)(r28);
    f11 = f12;
    f8 = (double)(float)(f9 / f0);
    f7 = (double)(int)(f8);
    r12 = 20;
    if (((f10) > (f13))) goto L_82FDAE68;
    f0 = (-f0);
L_82FDAE68:
    *(float *)(((char *)(r21) + (4))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    f12 = (double)(*(const float *)(((char *)(r14) + (404))));
    r17 = r14 + (392);
    f0 = (double)(*(const float *)(((char *)(r14) + (392))));
    f11 = (double)(*(const float *)(((char *)(r11) + (12))));
    *(unsigned int *)(((char *)(r14) + (408))) = (unsigned int)(r28);
    f9 = (double)(float)(f11 - f12);
    *(float *)(((char *)(r14) + (400))) = (float)(f11);
    f8 = (f9 < 0.0 ? -f9 : f9);
    f10 = f11;
    f7 = (double)(float)(f8 / f0);
    f6 = (double)(int)(f7);
    r12 = 20;
    if (((f9) > (f13))) goto L_82FDAEB0;
    f0 = (-f0);
L_82FDAEB0:
    *(float *)(((char *)(r17) + (4))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r15 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (14))));
    r11 = r11 + (-17);
    r11 = ((r10 >> 5) & 0x00000001u);
    *(unsigned char *)((stack + (80))) = (unsigned char)(r11);
    if (((r11) == (0))) goto L_82FDAF78;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    f13 = (double)(*(const float *)(((char *)(r14) + (420))));
    f0 = (double)(*(const float *)(((char *)(r11) + (8))));
    if (((f0) != (f13))) goto L_82FDAEF4;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r14) + (424))));
    if (((r11) != (0))) goto L_82FDAF1C;
L_82FDAEF4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (332))));
    r10 = 416;
    *(float *)(((char *)(r14) + (420))) = (float)(f0);
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r9);
    f13 = (double)(*(const double *)((stack + (96))));
    f12 = (double)(__int64)(f13);
    f11 = ((double)(float)(f12));
    f10 = (double)(float)(f11 * f0);
    f9 = (double)(int)(f10);
L_82FDAF1C:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (12))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (416))));
    r11 = r11 - r15;
    if (((r31) < (r11))) goto L_82FDAF34;
    r31 = r11;
L_82FDAF34:
    r28 = (r31 << 2);
    r30 = (r15 << 2);
    r5 = r28;
    r4 = 0;
    r3 = r30 + r25;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r5 = r28;
    r4 = 0;
    r3 = r30 + r23;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (416))));
    r15 = r31 + r15;
    r10 = r11 - r31;
    *(unsigned int *)(((char *)(r14) + (416))) = (unsigned int)(r10);
    if (((r10) == (0))) goto L_82FDAF78;
    r11 = 45;
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r11);
L_82FDAF78:
    r23 = r15;
    if (((r15) == (0))) goto L_82FDC3D0;
    r9 = (unsigned int)&lbl_8216E7E0;
    r8 = (unsigned int)&lbl_82057B54;
    r7 = (unsigned int)&lbl_8216E450;
    r11 = (unsigned int)&lbl_8216E440;
    r10 = (unsigned int)&lbl_832642D0;
    f29 = (double)(*(const float *)((&lbl_8216E7E0)));
    r22 = r14 + (308);
    f30 = (double)(*(const float *)((&lbl_82057B54)));
    r20 = r14 + (292);
    f28 = (double)(*(const float *)((&lbl_8216E450)));
    r19 = (unsigned int)&lbl_8216E440;
    r18 = (unsigned int)&lbl_832642D0;
L_82FDAFB4:
    r29 = r23;
    if (((r23) < (32))) goto L_82FDAFC4;
    r29 = 32;
L_82FDAFC4:
    r25 = (r29 >> 2);
    v63 = *(const __vector4 *)(r19);
    r8 = (r29 & 0xFFFFFFFCu);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    *(__vector4 *)(r18) = v63;
    r23 = r23 - r29;
    r9 = r24;
    r8 = r29 - r8;
    if (((r25) == (0))) goto L_82FDB018;
    ctr = r25;
L_82FDAFF4:
    v62 = *(const __vector4 *)(r10);
    r10 = r10 + (16);
    v61 = *(const __vector4 *)(r11);
    r11 = r11 + (16);
    v60 = __vaddfp(v61, v62);
    v59 = __vmulfp(v60, v63);
    *(__vector4 *)(r9) = v59;
    r9 = r9 + (16);
    if (--ctr != 0) goto L_82FDAFF4;
L_82FDB018:
    if (((r8) == (0))) goto L_82FDB048;
    r10 = r10 - r11;
    ctr = r8;
    r9 = r9 - r11;
L_82FDB02C:
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f13 = (double)(*(const float *)((r11)));
    f12 = (double)(float)(f0 + f13);
    f11 = (double)(float)(f12 * f28);
    *(float *)(((const char *)(r11) + (int)(r9))) = (float)(f11);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FDB02C;
L_82FDB048:
    r28 = (r29 << 2);
    f13 = (double)(*(const float *)(((char *)(r22) + (4))));
    f12 = (double)(*(const float *)(((char *)(r22) + (8))));
    r11 = r24;
    r10 = r28 + r24;
    f0 = (double)(*(const float *)(((char *)(r22) + (12))));
    if (((r24) >= (r10))) goto L_82FDB108;
    r9 = r10 - r24;
    r9 = r9 + (3);
    r8 = (unsigned int)((int)r9 >> 2);
    r7 = r8;
    if (((int)(r7) < (int)(4))) goto L_82FDB0D0;
    r9 = r10 + (-12);
L_82FDB084:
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
    if (((int)(r11) < (int)(r9))) goto L_82FDB084;
L_82FDB0D0:
    if (((r11) >= (r10))) goto L_82FDB108;
    r10 = r10 - r11;
    r11 = r11 + (-4);
    r10 = r10 + (-1);
    r10 = (r10 >> 2);
    r10 = r10 + (1);
    ctr = r10;
L_82FDB0F0:
    f11 = (double)(*(const float *)(((char *)(r11) + (4))));
    f10 = (double)(float)(f11 - f13);
    f13 = f11;
    f12 = (double)(float)(f0 * f12 + f10);
    *(float *)(((char *)(r11) + (4))) = (float)(f12);
    if (--ctr != 0) goto L_82FDB0F0;
L_82FDB108:
    *(float *)(((char *)(r22) + (4))) = (float)(f13);
    *(float *)(((char *)(r22) + (8))) = (float)(f12);
    r11 = ((r11 >> 5) & 0x00000001u);
    r30 = r11;
    if (((r11) != (0))) goto L_82FDB1E8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r4 = r27 + (48);
    r31 = 8;
    r3 = (r11 << 2);
L_82FDB134:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (32))));
    r7 = (unsigned int)(*(const unsigned int *)((r4)));
    r6 = r11 + r3;
    if (((r6) < (r7))) goto L_82FDB14C;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-32))));
L_82FDB14C:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-32))));
    r8 = r3;
    if (((r3) < (1024))) goto L_82FDB160;
    r8 = 1024;
L_82FDB160:
    r10 = r7 - r6;
    if (((r10) < (r8))) goto L_82FDB170;
    r10 = r8;
L_82FDB170:
    r11 = 0;
    if (((r10) == (0))) goto L_82FDB198;
    r9 = r10 + (-1);
    r9 = (r9 >> 7);
    r9 = r9 + (1);
    ctr = r9;
L_82FDB18C:
    __dcbt((int)(r6), (const void *)(r11));
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82FDB18C;
L_82FDB198:
    if (((r10) >= (r8))) goto L_82FDB1DC;
    r11 = r7 - r5;
    r10 = r8 - r10;
    if (((r11) < (r10))) goto L_82FDB1B4;
    r11 = r10;
L_82FDB1B4:
    r9 = 0;
    if (((r11) == (0))) goto L_82FDB1DC;
    r11 = r11 + (-1);
    r11 = (r11 >> 7);
    r11 = r11 + (1);
    ctr = r11;
L_82FDB1D0:
    __dcbt((int)(r6), (const void *)(r9));
    r9 = r9 + (128);
    if (--ctr != 0) goto L_82FDB1D0;
L_82FDB1DC:
    r31 = r31 + (-1);
    r4 = r4 + (4);
    if (((r31) != (0))) goto L_82FDB134;
L_82FDB1E8:
    r11 = r27 + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (80))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (48))));
    f0 = (double)(*(const float *)(((char *)(r27) + (144))));
    f13 = (double)(*(const float *)(((char *)(r27) + (176))));
    r10 = r26;
    r8 = r4 - r11;
    r9 = r24;
    r8 = (unsigned int)((int)r8 >> 2);
    if (((r8) >= (r29))) goto L_82FDB2EC;
    r5 = r8;
    if (((r8) != (r29))) goto L_82FDB2F4;
L_82FDB220:
    r8 = 0;
    if (((int)(r5) < (int)(4))) goto L_82FDB2B0;
    r7 = r5 + (-3);
    r6 = r24 - r26;
L_82FDB234:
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
    if (((r8) < (r7))) goto L_82FDB234;
L_82FDB2B0:
    if (((r8) >= (r5))) goto L_82FDB4A0;
    r8 = r5 - r8;
    r9 = r9 - r11;
    r10 = r10 - r11;
    ctr = r8;
L_82FDB2C8:
    f12 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f12 * f13);
    f10 = (double)(*(const float *)(((const char *)(r9) + (int)(r11))));
    f9 = (double)(float)(f10 * f0 + f11);
    *(float *)((r11)) = (float)(f9);
    *(float *)(((const char *)(r10) + (int)(r11))) = (float)(f9);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FDB2C8;
    goto L_82FDB4A0;
L_82FDB2EC:
    r5 = r29;
    goto L_82FDB220;
L_82FDB2F4:
    r8 = 0;
    if (((int)(r5) < (int)(4))) goto L_82FDB384;
    r7 = r5 + (-3);
    r6 = r24 - r26;
L_82FDB308:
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
    if (((r8) < (r7))) goto L_82FDB308;
L_82FDB384:
    if (((r8) >= (r5))) goto L_82FDB3BC;
    r8 = r5 - r8;
    ctr = r8;
L_82FDB394:
    f12 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f12 * f13);
    f10 = (double)(*(const float *)((r9)));
    r9 = r9 + (4);
    f9 = (double)(float)(f0 * f10 + f11);
    *(float *)((r11)) = (float)(f9);
    *(float *)((r10)) = (float)(f9);
    r10 = r10 + (4);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FDB394;
L_82FDB3BC:
    if (((r11) < (r4))) goto L_82FDB3C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16))));
L_82FDB3C8:
    r7 = r4 - r11;
    r8 = r29 - r5;
    r7 = (unsigned int)((int)r7 >> 2);
    if (((r7) < (r8))) goto L_82FDB3E0;
    r7 = r8;
L_82FDB3E0:
    r8 = 0;
    if (((int)(r7) < (int)(4))) goto L_82FDB468;
    r6 = r7 + (-3);
L_82FDB3F0:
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
    if (((r8) < (r6))) goto L_82FDB3F0;
L_82FDB468:
    if (((r8) >= (r7))) goto L_82FDB4A0;
    r8 = r7 - r8;
    r9 = r9 - r10;
    ctr = r8;
L_82FDB47C:
    f12 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f12 * f13);
    f10 = (double)(*(const float *)(((const char *)(r9) + (int)(r10))));
    f9 = (double)(float)(f10 * f0 + f11);
    *(float *)((r11)) = (float)(f9);
    *(float *)((r10)) = (float)(f9);
    r10 = r10 + (4);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FDB47C;
L_82FDB4A0:
    *(unsigned int *)(((char *)(r27) + (80))) = (unsigned int)(r11);
    r10 = r27 + (80);
    r3 = r27 + (52);
    r31 = 7;
L_82FDB4B0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    f0 = (double)(*(const float *)(((char *)(r3) + (96))));
    r4 = (unsigned int)(*(const unsigned int *)((r3)));
    f13 = (double)(*(const float *)(((char *)(r3) + (128))));
    r10 = r26;
    r8 = r4 - r11;
    r9 = r24;
    r8 = (unsigned int)((int)r8 >> 2);
    if (((r8) >= (r29))) goto L_82FDB5D8;
    r5 = r8;
    if (((r8) != (r29))) goto L_82FDB5E0;
L_82FDB4E4:
    r8 = 0;
    if (((int)(r5) < (int)(4))) goto L_82FDB594;
    r7 = r5 + (-3);
    r6 = r24 - r26;
L_82FDB4F8:
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    r4 = r6 + r10;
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
    f12 = (double)(*(const float *)((r10)));
    f11 = (double)(*(const float *)(((char *)(r10) + (4))));
    f9 = (double)(*(const float *)(((char *)(r10) + (8))));
    f7 = (double)(float)(f1 * f0 + f10);
    f1 = (double)(*(const float *)(((char *)(r10) + (12))));
    f10 = (double)(float)(f4 * f13 + f8);
    *(float *)((r11)) = (float)(f10);
    f8 = (double)(float)(f3 * f13 + f6);
    *(float *)(((char *)(r11) + (4))) = (float)(f7);
    f6 = (double)(float)(f2 * f13 + f5);
    *(float *)(((char *)(r11) + (8))) = (float)(f8);
    *(float *)(((char *)(r11) + (12))) = (float)(f6);
    r11 = r11 + (16);
    f5 = (double)(float)(f11 + f7);
    *(float *)(((char *)(r10) + (4))) = (float)(f5);
    f4 = (double)(float)(f12 + f10);
    *(float *)((r10)) = (float)(f4);
    f3 = (double)(float)(f9 + f8);
    *(float *)(((char *)(r10) + (8))) = (float)(f3);
    f2 = (double)(float)(f1 + f6);
    *(float *)(((char *)(r10) + (12))) = (float)(f2);
    r10 = r10 + (16);
    if (((r8) < (r7))) goto L_82FDB4F8;
L_82FDB594:
    if (((r8) >= (r5))) goto L_82FDB7E0;
    r8 = r5 - r8;
    r9 = r9 - r11;
    r10 = r10 - r11;
    ctr = r8;
L_82FDB5AC:
    f12 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f12 * f13);
    f10 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    f9 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f8 = (double)(float)(f10 * f0 + f11);
    *(float *)((r11)) = (float)(f8);
    f7 = (double)(float)(f8 + f9);
    *(float *)(((const char *)(r11) + (int)(r10))) = (float)(f7);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FDB5AC;
    goto L_82FDB7E0;
L_82FDB5D8:
    r5 = r29;
    goto L_82FDB4E4;
L_82FDB5E0:
    r8 = 0;
    if (((int)(r5) < (int)(4))) goto L_82FDB694;
    r7 = r5 + (-3);
    r6 = r24 - r26;
L_82FDB5F4:
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    r14 = r6 + r10;
    f11 = (double)(*(const float *)((r9)));
    f10 = (double)(float)(f12 * f13);
    f9 = (double)(*(const float *)(((char *)(r9) + (8))));
    f8 = (double)(float)(f11 * f0);
    f7 = (double)(*(const float *)(((char *)(r9) + (12))));
    f6 = (double)(float)(f9 * f0);
    f5 = (double)(float)(f7 * f0);
    f4 = (double)(*(const float *)((r11)));
    f1 = (double)(*(const float *)(((char *)(r14) + (4))));
    r8 = r8 + (4);
    f3 = (double)(*(const float *)(((char *)(r11) + (8))));
    r9 = r9 + (16);
    f2 = (double)(*(const float *)(((char *)(r11) + (12))));
    f12 = (double)(*(const float *)((r10)));
    f11 = (double)(*(const float *)(((char *)(r10) + (4))));
    f9 = (double)(*(const float *)(((char *)(r10) + (8))));
    f7 = (double)(float)(f1 * f0 + f10);
    f1 = (double)(*(const float *)(((char *)(r10) + (12))));
    f10 = (double)(float)(f4 * f13 + f8);
    *(float *)((r11)) = (float)(f10);
    f8 = (double)(float)(f3 * f13 + f6);
    *(float *)(((char *)(r11) + (4))) = (float)(f7);
    f6 = (double)(float)(f2 * f13 + f5);
    *(float *)(((char *)(r11) + (8))) = (float)(f8);
    *(float *)(((char *)(r11) + (12))) = (float)(f6);
    r11 = r11 + (16);
    f5 = (double)(float)(f11 + f7);
    *(float *)(((char *)(r10) + (4))) = (float)(f5);
    f4 = (double)(float)(f12 + f10);
    *(float *)((r10)) = (float)(f4);
    f3 = (double)(float)(f9 + f8);
    *(float *)(((char *)(r10) + (8))) = (float)(f3);
    f2 = (double)(float)(f1 + f6);
    *(float *)(((char *)(r10) + (12))) = (float)(f2);
    r10 = r10 + (16);
    if (((r8) < (r7))) goto L_82FDB5F4;
    r14 = (unsigned int)(*(const unsigned int *)((stack + (308))));
L_82FDB694:
    if (((r8) >= (r5))) goto L_82FDB6D4;
    r8 = r5 - r8;
    ctr = r8;
L_82FDB6A4:
    f12 = (double)(*(const float *)((r9)));
    r9 = r9 + (4);
    f11 = (double)(float)(f12 * f0);
    f10 = (double)(*(const float *)((r11)));
    f9 = (double)(*(const float *)((r10)));
    f8 = (double)(float)(f10 * f13 + f11);
    *(float *)((r11)) = (float)(f8);
    r11 = r11 + (4);
    f7 = (double)(float)(f9 + f8);
    *(float *)((r10)) = (float)(f7);
    r10 = r10 + (4);
    if (--ctr != 0) goto L_82FDB6A4;
L_82FDB6D4:
    if (((r11) < (r4))) goto L_82FDB6E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (-32))));
L_82FDB6E0:
    r7 = r4 - r11;
    r8 = r29 - r5;
    r7 = (unsigned int)((int)r7 >> 2);
    if (((r7) < (r8))) goto L_82FDB6F8;
    r7 = r8;
L_82FDB6F8:
    r8 = 0;
    if (((int)(r7) < (int)(4))) goto L_82FDB7A0;
    r6 = r7 + (-3);
L_82FDB708:
    f9 = (double)(*(const float *)(((char *)(r9) + (8))));
    r8 = r8 + (4);
    f12 = (double)(*(const float *)((r9)));
    f6 = (double)(float)(f9 * f0);
    f11 = (double)(*(const float *)(((char *)(r9) + (4))));
    f10 = (double)(float)(f12 * f0);
    f7 = (double)(*(const float *)(((char *)(r9) + (12))));
    f8 = (double)(float)(f11 * f0);
    f5 = (double)(float)(f7 * f0);
    f2 = (double)(*(const float *)(((char *)(r11) + (8))));
    f4 = (double)(*(const float *)((r11)));
    f3 = (double)(*(const float *)(((char *)(r11) + (4))));
    r9 = r9 + (16);
    f1 = (double)(*(const float *)(((char *)(r11) + (12))));
    f9 = (double)(*(const float *)(((char *)(r10) + (8))));
    f12 = (double)(*(const float *)((r10)));
    f11 = (double)(*(const float *)(((char *)(r10) + (4))));
    f2 = (double)(float)(f2 * f13 + f6);
    *(float *)(((char *)(r11) + (8))) = (float)(f2);
    f7 = (double)(float)(f4 * f13 + f10);
    f4 = (double)(*(const float *)(((char *)(r10) + (12))));
    f3 = (double)(float)(f3 * f13 + f8);
    *(float *)((r11)) = (float)(f7);
    f1 = (double)(float)(f1 * f13 + f5);
    *(float *)(((char *)(r11) + (4))) = (float)(f3);
    *(float *)(((char *)(r11) + (12))) = (float)(f1);
    r11 = r11 + (16);
    f10 = (double)(float)(f9 + f2);
    *(float *)(((char *)(r10) + (8))) = (float)(f10);
    f12 = (double)(float)(f12 + f7);
    *(float *)((r10)) = (float)(f12);
    f11 = (double)(float)(f11 + f3);
    *(float *)(((char *)(r10) + (4))) = (float)(f11);
    f9 = (double)(float)(f4 + f1);
    *(float *)(((char *)(r10) + (12))) = (float)(f9);
    r10 = r10 + (16);
    if (((r8) < (r6))) goto L_82FDB708;
L_82FDB7A0:
    if (((r8) >= (r7))) goto L_82FDB7E0;
    r8 = r7 - r8;
    r9 = r9 - r10;
    ctr = r8;
L_82FDB7B4:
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
    if (--ctr != 0) goto L_82FDB7B4;
L_82FDB7E0:
    *(unsigned int *)(((char *)(r3) + (32))) = (unsigned int)(r11);
    r31 = r31 + (-1);
    r3 = r3 + (4);
    if (((r31) != (0))) goto L_82FDB4B0;
    if (((r30) != (0))) goto L_82FDB8BC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r4 = r27 + (248);
    r31 = 4;
    r3 = (r11 << 3);
L_82FDB808:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (16))));
    r7 = (unsigned int)(*(const unsigned int *)((r4)));
    r6 = r11 + r3;
    if (((r6) < (r7))) goto L_82FDB820;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-16))));
L_82FDB820:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-16))));
    r8 = r3;
    if (((r3) < (1024))) goto L_82FDB834;
    r8 = 1024;
L_82FDB834:
    r10 = r7 - r6;
    if (((r10) < (r8))) goto L_82FDB844;
    r10 = r8;
L_82FDB844:
    r11 = 0;
    if (((r10) == (0))) goto L_82FDB86C;
    r9 = r10 + (-1);
    r9 = (r9 >> 7);
    r9 = r9 + (1);
    ctr = r9;
L_82FDB860:
    __dcbt((int)(r6), (const void *)(r11));
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82FDB860;
L_82FDB86C:
    if (((r10) >= (r8))) goto L_82FDB8B0;
    r11 = r7 - r5;
    r10 = r8 - r10;
    if (((r11) < (r10))) goto L_82FDB888;
    r11 = r10;
L_82FDB888:
    r9 = 0;
    if (((r11) == (0))) goto L_82FDB8B0;
    r11 = r11 + (-1);
    r11 = (r11 >> 7);
    r11 = r11 + (1);
    ctr = r11;
L_82FDB8A4:
    __dcbt((int)(r6), (const void *)(r9));
    r9 = r9 + (128);
    if (--ctr != 0) goto L_82FDB8A4;
L_82FDB8B0:
    r31 = r31 + (-1);
    r4 = r4 + (4);
    if (((r31) != (0))) goto L_82FDB808;
L_82FDB8BC:
    r11 = r27 + (264);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (264))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (248))));
    r10 = r26;
    r9 = r5 - r11;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = (r8 >> 1);
    if (((r9) >= (r29))) goto L_82FDB9D0;
    r8 = r9;
    if (((r9) != (r29))) goto L_82FDB9D8;
L_82FDB8EC:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FDB990;
    r7 = r8 + (-3);
L_82FDB8FC:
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
    if (((r9) < (r7))) goto L_82FDB8FC;
L_82FDB990:
    if (((r9) >= (r8))) goto L_82FDBAF8;
    r9 = r8 - r9;
    r10 = r10 + (-4);
    ctr = r9;
L_82FDB9A4:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FDB9A4;
    goto L_82FDBAF8;
L_82FDB9D0:
    r8 = r29;
    goto L_82FDB8EC;
L_82FDB9D8:
    r6 = 0;
    if (((r29) == (0))) goto L_82FDBAF8;
    r10 = r10 + (-4);
L_82FDB9E8:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FDBA8C;
    r7 = r8 + (-3);
L_82FDB9F8:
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
    if (((r9) < (r7))) goto L_82FDB9F8;
L_82FDBA8C:
    if (((r9) >= (r8))) goto L_82FDBAC4;
    r9 = r8 - r9;
    ctr = r9;
L_82FDBA9C:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FDBA9C;
L_82FDBAC4:
    if (((r11) < (r5))) goto L_82FDBAD0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (232))));
L_82FDBAD0:
    r9 = r5 - r11;
    r6 = r6 + r8;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = r29 - r6;
    r8 = (r8 >> 1);
    if (((r8) < (r9))) goto L_82FDBAF0;
    r8 = r9;
L_82FDBAF0:
    if (((r6) < (r29))) goto L_82FDB9E8;
L_82FDBAF8:
    *(unsigned int *)(((char *)(r27) + (264))) = (unsigned int)(r11);
    r10 = r27 + (264);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (252))));
    r10 = r26;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (268))));
    r9 = r5 - r11;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = (r8 >> 1);
    if (((r9) >= (r29))) goto L_82FDBC10;
    r8 = r9;
    if (((r9) != (r29))) goto L_82FDBC18;
L_82FDBB2C:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FDBBD0;
    r7 = r8 + (-3);
L_82FDBB3C:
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
    if (((r9) < (r7))) goto L_82FDBB3C;
L_82FDBBD0:
    if (((r9) >= (r8))) goto L_82FDBD38;
    r9 = r8 - r9;
    r10 = r10 + (-4);
    ctr = r9;
L_82FDBBE4:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FDBBE4;
    goto L_82FDBD38;
L_82FDBC10:
    r8 = r29;
    goto L_82FDBB2C;
L_82FDBC18:
    r6 = 0;
    if (((r29) == (0))) goto L_82FDBD38;
    r10 = r10 + (-4);
L_82FDBC28:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FDBCCC;
    r7 = r8 + (-3);
L_82FDBC38:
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
    if (((r9) < (r7))) goto L_82FDBC38;
L_82FDBCCC:
    if (((r9) >= (r8))) goto L_82FDBD04;
    r9 = r8 - r9;
    ctr = r9;
L_82FDBCDC:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FDBCDC;
L_82FDBD04:
    if (((r11) < (r5))) goto L_82FDBD10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (236))));
L_82FDBD10:
    r9 = r5 - r11;
    r6 = r6 + r8;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = r29 - r6;
    r8 = (r8 >> 1);
    if (((r8) < (r9))) goto L_82FDBD30;
    r8 = r9;
L_82FDBD30:
    if (((r6) < (r29))) goto L_82FDBC28;
L_82FDBD38:
    *(unsigned int *)(((char *)(r27) + (268))) = (unsigned int)(r11);
    r10 = r26;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (256))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (272))));
    r9 = r5 - r11;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = (r8 >> 1);
    if (((r9) >= (r29))) goto L_82FDBE4C;
    r8 = r9;
    if (((r9) != (r29))) goto L_82FDBE54;
L_82FDBD68:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FDBE0C;
    r7 = r8 + (-3);
L_82FDBD78:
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
    if (((r9) < (r7))) goto L_82FDBD78;
L_82FDBE0C:
    if (((r9) >= (r8))) goto L_82FDBF74;
    r9 = r8 - r9;
    r10 = r10 + (-4);
    ctr = r9;
L_82FDBE20:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FDBE20;
    goto L_82FDBF74;
L_82FDBE4C:
    r8 = r29;
    goto L_82FDBD68;
L_82FDBE54:
    r6 = 0;
    if (((r29) == (0))) goto L_82FDBF74;
    r10 = r10 + (-4);
L_82FDBE64:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FDBF08;
    r7 = r8 + (-3);
L_82FDBE74:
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
    if (((r9) < (r7))) goto L_82FDBE74;
L_82FDBF08:
    if (((r9) >= (r8))) goto L_82FDBF40;
    r9 = r8 - r9;
    ctr = r9;
L_82FDBF18:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FDBF18;
L_82FDBF40:
    if (((r11) < (r5))) goto L_82FDBF4C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (240))));
L_82FDBF4C:
    r9 = r5 - r11;
    r6 = r6 + r8;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = r29 - r6;
    r8 = (r8 >> 1);
    if (((r8) < (r9))) goto L_82FDBF6C;
    r8 = r9;
L_82FDBF6C:
    if (((r6) < (r29))) goto L_82FDBE64;
L_82FDBF74:
    *(unsigned int *)(((char *)(r27) + (272))) = (unsigned int)(r11);
    r10 = r26;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (260))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (276))));
    r9 = r5 - r11;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = (r8 >> 1);
    if (((r9) >= (r29))) goto L_82FDC088;
    r8 = r9;
    if (((r9) != (r29))) goto L_82FDC090;
L_82FDBFA4:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FDC048;
    r7 = r8 + (-3);
L_82FDBFB4:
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
    if (((r9) < (r7))) goto L_82FDBFB4;
L_82FDC048:
    if (((r9) >= (r8))) goto L_82FDC1B0;
    r9 = r8 - r9;
    r10 = r10 + (-4);
    ctr = r9;
L_82FDC05C:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FDC05C;
    goto L_82FDC1B0;
L_82FDC088:
    r8 = r29;
    goto L_82FDBFA4;
L_82FDC090:
    r6 = 0;
    if (((r29) == (0))) goto L_82FDC1B0;
    r10 = r10 + (-4);
L_82FDC0A0:
    r9 = 0;
    if (((int)(r8) < (int)(4))) goto L_82FDC144;
    r7 = r8 + (-3);
L_82FDC0B0:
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
    if (((r9) < (r7))) goto L_82FDC0B0;
L_82FDC144:
    if (((r9) >= (r8))) goto L_82FDC17C;
    r9 = r8 - r9;
    ctr = r9;
L_82FDC154:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f30 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FDC154;
L_82FDC17C:
    if (((r11) < (r5))) goto L_82FDC188;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (244))));
L_82FDC188:
    r9 = r5 - r11;
    r6 = r6 + r8;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = r29 - r6;
    r8 = (r8 >> 1);
    if (((r8) < (r9))) goto L_82FDC1A8;
    r8 = r9;
L_82FDC1A8:
    if (((r6) < (r29))) goto L_82FDC0A0;
L_82FDC1B0:
    *(unsigned int *)(((char *)(r27) + (276))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (20))));
    if (((r11) < (r10))) goto L_82FDC1D0;
    f0 = (double)(*(const float *)(((char *)(r17) + (8))));
    *(float *)(((char *)(r17) + (12))) = (float)(f0);
    goto L_82FDC1E8;
L_82FDC1D0:
    f0 = (double)(*(const float *)(((char *)(r17) + (12))));
    r11 = r11 + (1);
    f13 = (double)(*(const float *)(((char *)(r17) + (4))));
    f12 = (double)(float)(f13 + f0);
    *(float *)(((char *)(r17) + (12))) = (float)(f12);
    *(unsigned int *)(((char *)(r17) + (16))) = (unsigned int)(r11);
L_82FDC1E8:
    f31 = (double)(*(const float *)(((char *)(r17) + (12))));
    f0 = (double)(*(const float *)(((char *)(r14) + (340))));
    if (((f31) == (f0))) goto L_82FDC208;
    r3 = r20;
    f1 = f31;
    r3 = (unsigned int)fn_82FC8FD0(r3, r4, r5);
    *(float *)(((char *)(r14) + (340))) = (float)(f31);
L_82FDC208:
    r10 = r28 + r26;
    f12 = (double)(*(const float *)(((char *)(r20) + (4))));
    f0 = (double)(*(const float *)(((char *)(r20) + (8))));
    r11 = r26;
    f13 = (double)(*(const float *)(((char *)(r20) + (12))));
    if (((r26) >= (r10))) goto L_82FDC2C0;
    r9 = r10 - r26;
    r9 = r9 + (3);
    r8 = (unsigned int)((int)r9 >> 2);
    r7 = r8;
    if (((int)(r7) < (int)(4))) goto L_82FDC28C;
    r9 = r10 + (-12);
L_82FDC240:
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
    if (((int)(r11) < (int)(r9))) goto L_82FDC240;
L_82FDC28C:
    if (((r11) >= (r10))) goto L_82FDC2C0;
    r10 = r10 - r11;
    r11 = r11 + (-4);
    r10 = r10 + (-1);
    r10 = (r10 >> 2);
    r10 = r10 + (1);
    ctr = r10;
L_82FDC2AC:
    f12 = (double)(float)(f13 * f12);
    f11 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f11 * f0 + f12);
    *(float *)(((char *)(r11) + (4))) = (float)(f12);
    if (--ctr != 0) goto L_82FDC2AC;
L_82FDC2C0:
    *(float *)(((char *)(r20) + (4))) = (float)(f12);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (20))));
    if (((r11) < (r10))) goto L_82FDC2E0;
    f0 = (double)(*(const float *)(((char *)(r16) + (8))));
    *(float *)(((char *)(r16) + (12))) = (float)(f0);
    goto L_82FDC2F8;
L_82FDC2E0:
    f0 = (double)(*(const float *)(((char *)(r16) + (12))));
    r11 = r11 + (1);
    f13 = (double)(*(const float *)(((char *)(r16) + (4))));
    f12 = (double)(float)(f13 + f0);
    *(float *)(((char *)(r16) + (12))) = (float)(f12);
    *(unsigned int *)(((char *)(r16) + (16))) = (unsigned int)(r11);
L_82FDC2F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (16))));
    f0 = (double)(*(const float *)(((char *)(r16) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (20))));
    if (((r11) < (r10))) goto L_82FDC318;
    f13 = (double)(*(const float *)(((char *)(r21) + (8))));
    *(float *)(((char *)(r21) + (12))) = (float)(f13);
    goto L_82FDC330;
L_82FDC318:
    f13 = (double)(*(const float *)(((char *)(r21) + (12))));
    r11 = r11 + (1);
    f12 = (double)(*(const float *)(((char *)(r21) + (4))));
    f11 = (double)(float)(f12 + f13);
    *(float *)(((char *)(r21) + (12))) = (float)(f11);
    *(unsigned int *)(((char *)(r21) + (16))) = (unsigned int)(r11);
L_82FDC330:
    f13 = (double)(*(const float *)(((char *)(r21) + (12))));
    r9 = ((unsigned int)stack) + (96);
    f12 = (double)(float)(f13 * f29);
    r8 = (r25 << 2);
    r11 = r26;
    r10 = r29 - r8;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    f13 = (double)(float)(f12 * f0);
    *(float *)((stack + (96))) = (float)(f13);
    v58 = __lvlx((const void *)(r9), (int)(0));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    v63 = __vspltw(v58, 0x0);
    if (((r25) == (0))) goto L_82FDC394;
    ctr = r25;
L_82FDC36C:
    v57 = *(const __vector4 *)(r11);
    r11 = r11 + (16);
    v56 = __vmulfp(v57, v63);
    *(__vector4 *)(r9) = v56;
    r9 = r9 + (16);
    *(__vector4 *)(r8) = v56;
    r8 = r8 + (16);
    if (--ctr != 0) goto L_82FDC36C;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r9);
L_82FDC394:
    if (((r10) == (0))) goto L_82FDC3C8;
    ctr = r10;
    r11 = r11 + (-4);
L_82FDC3A4:
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    f0 = (double)(float)(f0 * f13);
    *(float *)((r9)) = (float)(f0);
    *(float *)((r8)) = (float)(f0);
    r9 = r9 + (4);
    r8 = r8 + (4);
    if (--ctr != 0) goto L_82FDC3A4;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r9);
L_82FDC3C8:
    if (((r23) != (0))) goto L_82FDAFB4;
L_82FDC3D0:
    r11 = (unsigned int)&lbl_8217BA98;
    f13 = (double)(*(const float *)(((char *)(r14) + (296))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (316))));
    r8 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    f0 = (double)(*(const float *)((&lbl_8217BA98)));
    f12 = (double)(float)(f13 + f0);
    f11 = (double)(float)(f12 - f0);
    *(float *)(((char *)(r14) + (296))) = (float)(f11);
    f10 = (double)(*(const float *)(((char *)(r14) + (316))));
    f9 = (double)(float)(f10 + f0);
    f8 = (double)(float)(f9 - f0);
    *(float *)(((char *)(r14) + (316))) = (float)(f8);
    *(unsigned short *)(((char *)(r10) + (14))) = (unsigned short)(r15);
    *(unsigned char *)(((char *)(r14) + (424))) = (unsigned char)(r8);
    r12 = ((unsigned int)stack) + (-152);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return f1;
}
