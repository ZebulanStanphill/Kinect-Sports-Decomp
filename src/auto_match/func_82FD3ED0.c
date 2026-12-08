#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);

extern int XMemSet();
extern int __restfpr_27();
extern int fn_82FC8FD0();
extern float lbl_82057B54;
extern float lbl_8216E404;
extern float lbl_8217BA98;

double fn_82FD3ED0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[288];
    unsigned int r5, r6, r7, r8, r9, r10, r11, r12, r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f27, f28, f29, f30, f31;
    __vector4 v0, v12, v13, v59, v60, v61, v62, v63;
    unsigned int ctr;

    r12 = ((unsigned int)stack) + (-152);
    r14 = r4;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r28 = r3 + (12);
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (324))));
    r15 = r3;
    *(unsigned int *)((stack + (316))) = (unsigned int)(r4);
    r4 = r28 + (80);
    r30 = 8;
    r26 = (unsigned int)(*(const unsigned int *)((r14)));
    r3 = (r31 << 2);
    r18 = 0;
L_82FD3F10:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-32))));
    r5 = (unsigned int)(*(const unsigned int *)((r4)));
    r8 = r3;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-64))));
    if (((r3) < (1024))) goto L_82FD3F2C;
    r8 = 1024;
L_82FD3F2C:
    r10 = r7 - r5;
    if (((r10) < (r8))) goto L_82FD3F3C;
    r10 = r8;
L_82FD3F3C:
    r11 = r18;
    if (((r10) == (0))) goto L_82FD3F64;
    r9 = r10 + (-1);
    r9 = (r9 >> 7);
    r9 = r9 + (1);
    ctr = r9;
L_82FD3F58:
    __dcbt((int)(r5), (const void *)(r11));
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82FD3F58;
L_82FD3F64:
    if (((r10) >= (r8))) goto L_82FD3FA8;
    r11 = r7 - r6;
    r10 = r8 - r10;
    if (((r11) < (r10))) goto L_82FD3F80;
    r11 = r10;
L_82FD3F80:
    r9 = r18;
    if (((r11) == (0))) goto L_82FD3FA8;
    r11 = r11 + (-1);
    r11 = (r11 >> 7);
    r11 = r11 + (1);
    ctr = r11;
L_82FD3F9C:
    __dcbt((int)(r5), (const void *)(r9));
    r9 = r9 + (128);
    if (--ctr != 0) goto L_82FD3F9C;
L_82FD3FA8:
    r30 = r30 + (-1);
    r4 = r4 + (4);
    if (((r30) != (0))) goto L_82FD3F10;
    r16 = r28 + (264);
    r3 = (r31 << 3);
    r4 = r16;
    r31 = 4;
L_82FD3FC4:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-16))));
    r5 = (unsigned int)(*(const unsigned int *)((r4)));
    r8 = r3;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-32))));
    if (((r3) < (1024))) goto L_82FD3FE0;
    r8 = 1024;
L_82FD3FE0:
    r10 = r7 - r5;
    if (((r10) < (r8))) goto L_82FD3FF0;
    r10 = r8;
L_82FD3FF0:
    r11 = r18;
    if (((r10) == (0))) goto L_82FD4018;
    r9 = r10 + (-1);
    r9 = (r9 >> 7);
    r9 = r9 + (1);
    ctr = r9;
L_82FD400C:
    __dcbt((int)(r5), (const void *)(r11));
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82FD400C;
L_82FD4018:
    if (((r10) >= (r8))) goto L_82FD405C;
    r11 = r7 - r6;
    r10 = r8 - r10;
    if (((r11) < (r10))) goto L_82FD4034;
    r11 = r10;
L_82FD4034:
    r9 = r18;
    if (((r11) == (0))) goto L_82FD405C;
    r11 = r11 + (-1);
    r11 = (r11 >> 7);
    r11 = r11 + (1);
    ctr = r11;
L_82FD4050:
    __dcbt((int)(r5), (const void *)(r9));
    r9 = r9 + (128);
    if (--ctr != 0) goto L_82FD4050;
L_82FD405C:
    r31 = r31 + (-1);
    r4 = r4 + (4);
    if (((r31) != (0))) goto L_82FD3FC4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (8))));
    f13 = (double)(*(const float *)(((char *)(r15) + (356))));
    f0 = (double)(*(const float *)(((char *)(r15) + (344))));
    r21 = r15 + (344);
    f12 = (double)(*(const float *)(((char *)(r11) + (16))));
    *(unsigned int *)(((char *)(r15) + (360))) = (unsigned int)(r18);
    f10 = (double)(float)(f12 - f13);
    *(float *)(((char *)(r15) + (352))) = (float)(f12);
    f11 = f12;
    f9 = (f10 < 0.0 ? -f10 : f10);
    f8 = (double)(float)(f9 / f0);
    f7 = (double)(int)(f8);
    r12 = 20;
    if (((f10) > (f13))) goto L_82FD40B4;
    f0 = (-f0);
L_82FD40B4:
    *(float *)(((char *)(r21) + (4))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (8))));
    f0 = (double)(*(const float *)(((char *)(r15) + (380))));
    r23 = r15 + (368);
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    f10 = (double)(float)(f12 - f0);
    f9 = (f10 < 0.0 ? -f10 : f10);
    f0 = (double)(*(const float *)(((char *)(r15) + (368))));
    *(float *)(((char *)(r15) + (376))) = (float)(f12);
    *(unsigned int *)(((char *)(r15) + (384))) = (unsigned int)(r18);
    f11 = f12;
    f8 = (double)(float)(f9 / f0);
    f7 = (double)(int)(f8);
    r12 = 20;
    if (((f10) > (f13))) goto L_82FD40FC;
    f0 = (-f0);
L_82FD40FC:
    *(float *)(((char *)(r23) + (4))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (8))));
    f12 = (double)(*(const float *)(((char *)(r15) + (404))));
    r22 = r15 + (392);
    f0 = (double)(*(const float *)(((char *)(r15) + (392))));
    f11 = (double)(*(const float *)(((char *)(r11) + (12))));
    *(unsigned int *)(((char *)(r15) + (408))) = (unsigned int)(r18);
    f9 = (double)(float)(f11 - f12);
    *(float *)(((char *)(r15) + (400))) = (float)(f11);
    f8 = (f9 < 0.0 ? -f9 : f9);
    f10 = f11;
    f7 = (double)(float)(f8 / f0);
    f6 = (double)(int)(f7);
    r12 = 20;
    if (((f9) > (f13))) goto L_82FD4144;
    f0 = (-f0);
L_82FD4144:
    *(float *)(((char *)(r22) + (4))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (8))));
    r19 = (unsigned int)(*(const unsigned short *)(((char *)(r14) + (14))));
    r11 = r11 + (-17);
    r17 = ((r10 >> 5) & 0x00000001u);
    if (((r17) == (0))) goto L_82FD41F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (8))));
    f13 = (double)(*(const float *)(((char *)(r15) + (420))));
    f0 = (double)(*(const float *)(((char *)(r11) + (8))));
    if (((f0) != (f13))) goto L_82FD4184;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r15) + (424))));
    if (((r11) != (0))) goto L_82FD41AC;
L_82FD4184:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (332))));
    r10 = 416;
    *(float *)(((char *)(r15) + (420))) = (float)(f0);
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r9);
    f13 = (double)(*(const double *)((stack + (88))));
    f12 = (double)(__int64)(f13);
    f11 = ((double)(float)(f12));
    f10 = (double)(float)(f11 * f0);
    f9 = (double)(int)(f10);
L_82FD41AC:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r14) + (12))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (416))));
    r11 = r11 - r19;
    if (((r31) < (r11))) goto L_82FD41C4;
    r31 = r11;
L_82FD41C4:
    r11 = (r19 << 2);
    r5 = (r31 << 2);
    r4 = 0;
    r3 = r11 + r26;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (416))));
    r19 = r31 + r19;
    r10 = r11 - r31;
    *(unsigned int *)(((char *)(r15) + (416))) = (unsigned int)(r10);
    if (((r10) == (0))) goto L_82FD41F4;
    r11 = 45;
    *(unsigned int *)(((char *)(r14) + (8))) = (unsigned int)(r11);
L_82FD41F4:
    r11 = (r19 << 2);
    f0 = (double)(*(const float *)(((char *)(r15) + (320))));
    f13 = (double)(*(const float *)(((char *)(r15) + (312))));
    r9 = r15 + (308);
    r10 = r11 + r26;
    f12 = (double)(*(const float *)(((char *)(r15) + (316))));
    r11 = r26;
    if (((r26) >= (r10))) goto L_82FD42B8;
    r8 = r10 - r26;
    r8 = r8 + (3);
    r7 = (unsigned int)((int)r8 >> 2);
    r6 = r7;
    if (((int)(r6) < (int)(4))) goto L_82FD4280;
    r8 = r10 + (-12);
L_82FD4234:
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
    if (((int)(r11) < (int)(r8))) goto L_82FD4234;
L_82FD4280:
    if (((r11) >= (r10))) goto L_82FD42B8;
    r10 = r10 - r11;
    r11 = r11 + (-4);
    r10 = r10 + (-1);
    r10 = (r10 >> 2);
    r10 = r10 + (1);
    ctr = r10;
L_82FD42A0:
    f11 = (double)(*(const float *)(((char *)(r11) + (4))));
    f10 = (double)(float)(f11 - f13);
    f13 = f11;
    f12 = (double)(float)(f0 * f12 + f10);
    *(float *)(((char *)(r11) + (4))) = (float)(f12);
    if (--ctr != 0) goto L_82FD42A0;
L_82FD42B8:
    *(float *)(((char *)(r9) + (4))) = (float)(f13);
    r24 = r19;
    *(float *)(((char *)(r9) + (8))) = (float)(f12);
    if (((r19) == (0))) goto L_82FD55DC;
    r11 = (unsigned int)&lbl_8216E404;
    r8 = (unsigned int)&lbl_82057B54;
    r25 = r15 + (292);
    f29 = (double)(*(const float *)((&lbl_8216E404)));
    r20 = r28 + (52);
    f31 = (double)(*(const float *)((&lbl_82057B54)));
L_82FD42F4:
    r29 = r24;
    if (((r24) < (32))) goto L_82FD4304;
    r29 = 32;
L_82FD4304:
    r24 = r24 - r29;
    r11 = ((r11 >> 5) & 0x00000001u);
    r30 = r11;
    if (((r11) != (0))) goto L_82FD43E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r4 = r28 + (48);
    r31 = 8;
    r3 = (r11 << 2);
L_82FD432C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (32))));
    r7 = (unsigned int)(*(const unsigned int *)((r4)));
    r6 = r3 + r11;
    if (((r6) < (r7))) goto L_82FD4344;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-32))));
L_82FD4344:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-32))));
    r8 = r3;
    if (((r3) < (1024))) goto L_82FD4358;
    r8 = 1024;
L_82FD4358:
    r10 = r7 - r6;
    if (((r10) < (r8))) goto L_82FD4368;
    r10 = r8;
L_82FD4368:
    r11 = r18;
    if (((r10) == (0))) goto L_82FD4390;
    r9 = r10 + (-1);
    r9 = (r9 >> 7);
    r9 = r9 + (1);
    ctr = r9;
L_82FD4384:
    __dcbt((int)(r6), (const void *)(r11));
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82FD4384;
L_82FD4390:
    if (((r10) >= (r8))) goto L_82FD43D4;
    r11 = r7 - r5;
    r10 = r8 - r10;
    if (((r11) < (r10))) goto L_82FD43AC;
    r11 = r10;
L_82FD43AC:
    r9 = r18;
    if (((r11) == (0))) goto L_82FD43D4;
    r11 = r11 + (-1);
    r11 = (r11 >> 7);
    r11 = r11 + (1);
    ctr = r11;
L_82FD43C8:
    __dcbt((int)(r6), (const void *)(r9));
    r9 = r9 + (128);
    if (--ctr != 0) goto L_82FD43C8;
L_82FD43D4:
    r31 = r31 + (-1);
    r4 = r4 + (4);
    if (((r31) != (0))) goto L_82FD432C;
L_82FD43E0:
    r11 = r28 + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (80))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (48))));
    f0 = (double)(*(const float *)(((char *)(r28) + (144))));
    f13 = (double)(*(const float *)(((char *)(r28) + (176))));
    r10 = r27;
    r8 = r4 - r11;
    r9 = r26;
    r8 = (unsigned int)((int)r8 >> 2);
    if (((r8) >= (r29))) goto L_82FD44E4;
    r5 = r8;
    if (((r8) != (r29))) goto L_82FD44EC;
L_82FD4418:
    r8 = r18;
    if (((int)(r5) < (int)(4))) goto L_82FD44A8;
    r7 = r5 + (-3);
    r6 = r26 - r27;
L_82FD442C:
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
    f11 = (double)(float)(f13 * f4 + f8);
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
    if (((r8) < (r7))) goto L_82FD442C;
L_82FD44A8:
    if (((r8) >= (r5))) goto L_82FD4698;
    r8 = r5 - r8;
    r9 = r9 - r11;
    r10 = r10 - r11;
    ctr = r8;
L_82FD44C0:
    f12 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f13 * f12);
    f10 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    f9 = (double)(float)(f10 * f0 + f11);
    *(float *)((r11)) = (float)(f9);
    *(float *)(((const char *)(r11) + (int)(r10))) = (float)(f9);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FD44C0;
    goto L_82FD4698;
L_82FD44E4:
    r5 = r29;
    goto L_82FD4418;
L_82FD44EC:
    r8 = r18;
    if (((int)(r5) < (int)(4))) goto L_82FD457C;
    r7 = r5 + (-3);
    r6 = r26 - r27;
L_82FD4500:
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
    f11 = (double)(float)(f13 * f4 + f8);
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
    if (((r8) < (r7))) goto L_82FD4500;
L_82FD457C:
    if (((r8) >= (r5))) goto L_82FD45B4;
    r8 = r5 - r8;
    ctr = r8;
L_82FD458C:
    f12 = (double)(*(const float *)((r9)));
    r9 = r9 + (4);
    f11 = (double)(float)(f12 * f0);
    f10 = (double)(*(const float *)((r11)));
    f9 = (double)(float)(f13 * f10 + f11);
    *(float *)((r11)) = (float)(f9);
    *(float *)((r10)) = (float)(f9);
    r10 = r10 + (4);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FD458C;
L_82FD45B4:
    if (((r11) < (r4))) goto L_82FD45C0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
L_82FD45C0:
    r7 = r4 - r11;
    r8 = r29 - r5;
    r7 = (unsigned int)((int)r7 >> 2);
    if (((r7) < (r8))) goto L_82FD45D8;
    r7 = r8;
L_82FD45D8:
    r8 = r18;
    if (((int)(r7) < (int)(4))) goto L_82FD4660;
    r6 = r7 + (-3);
L_82FD45E8:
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
    f12 = (double)(float)(f13 * f4 + f10);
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
    if (((r8) < (r6))) goto L_82FD45E8;
L_82FD4660:
    if (((r8) >= (r7))) goto L_82FD4698;
    r8 = r7 - r8;
    r9 = r9 - r10;
    ctr = r8;
L_82FD4674:
    f12 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f13 * f12);
    f10 = (double)(*(const float *)(((const char *)(r9) + (int)(r10))));
    f9 = (double)(float)(f10 * f0 + f11);
    *(float *)((r11)) = (float)(f9);
    *(float *)((r10)) = (float)(f9);
    r10 = r10 + (4);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FD4674;
L_82FD4698:
    *(unsigned int *)(((char *)(r28) + (80))) = (unsigned int)(r11);
    r10 = r28 + (80);
    r3 = r20;
    r31 = 7;
L_82FD46A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    f0 = (double)(*(const float *)(((char *)(r3) + (96))));
    r4 = (unsigned int)(*(const unsigned int *)((r3)));
    f13 = (double)(*(const float *)(((char *)(r3) + (128))));
    r10 = r27;
    r8 = r4 - r11;
    r9 = r26;
    r8 = (unsigned int)((int)r8 >> 2);
    if (((r8) >= (r29))) goto L_82FD47D0;
    r5 = r8;
    if (((r8) != (r29))) goto L_82FD47D8;
L_82FD46DC:
    r8 = r18;
    if (((int)(r5) < (int)(4))) goto L_82FD478C;
    r7 = r5 + (-3);
    r6 = r26 - r27;
L_82FD46F0:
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
    if (((r8) < (r7))) goto L_82FD46F0;
L_82FD478C:
    if (((r8) >= (r5))) goto L_82FD49D8;
    r8 = r5 - r8;
    r9 = r9 - r11;
    r10 = r10 - r11;
    ctr = r8;
L_82FD47A4:
    f12 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f13 * f12);
    f10 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    f9 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f8 = (double)(float)(f10 * f0 + f11);
    *(float *)((r11)) = (float)(f8);
    f7 = (double)(float)(f9 + f8);
    *(float *)(((const char *)(r11) + (int)(r10))) = (float)(f7);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82FD47A4;
    goto L_82FD49D8;
L_82FD47D0:
    r5 = r29;
    goto L_82FD46DC;
L_82FD47D8:
    r8 = r18;
    if (((int)(r5) < (int)(4))) goto L_82FD488C;
    r7 = r5 + (-3);
    r6 = r26 - r27;
L_82FD47EC:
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
    if (((r8) < (r7))) goto L_82FD47EC;
    r14 = (unsigned int)(*(const unsigned int *)((stack + (316))));
L_82FD488C:
    if (((r8) >= (r5))) goto L_82FD48CC;
    r8 = r5 - r8;
    ctr = r8;
L_82FD489C:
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
    if (--ctr != 0) goto L_82FD489C;
L_82FD48CC:
    if (((r11) < (r4))) goto L_82FD48D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (-32))));
L_82FD48D8:
    r7 = r4 - r11;
    r8 = r29 - r5;
    r7 = (unsigned int)((int)r7 >> 2);
    if (((r7) < (r8))) goto L_82FD48F0;
    r7 = r8;
L_82FD48F0:
    r8 = r18;
    if (((int)(r7) < (int)(4))) goto L_82FD4998;
    r6 = r7 + (-3);
L_82FD4900:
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
    if (((r8) < (r6))) goto L_82FD4900;
L_82FD4998:
    if (((r8) >= (r7))) goto L_82FD49D8;
    r8 = r7 - r8;
    r9 = r9 - r10;
    ctr = r8;
L_82FD49AC:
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
    if (--ctr != 0) goto L_82FD49AC;
L_82FD49D8:
    *(unsigned int *)(((char *)(r3) + (32))) = (unsigned int)(r11);
    r31 = r31 + (-1);
    r3 = r3 + (4);
    if (((r31) != (0))) goto L_82FD46A8;
    if (((r30) != (0))) goto L_82FD4AB4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r4 = r28 + (248);
    r31 = 4;
    r3 = (r11 << 3);
L_82FD4A00:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (16))));
    r7 = (unsigned int)(*(const unsigned int *)((r4)));
    r6 = r3 + r11;
    if (((r6) < (r7))) goto L_82FD4A18;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-16))));
L_82FD4A18:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (-16))));
    r8 = r3;
    if (((r3) < (1024))) goto L_82FD4A2C;
    r8 = 1024;
L_82FD4A2C:
    r10 = r7 - r6;
    if (((r10) < (r8))) goto L_82FD4A3C;
    r10 = r8;
L_82FD4A3C:
    r11 = r18;
    if (((r10) == (0))) goto L_82FD4A64;
    r9 = r10 + (-1);
    r9 = (r9 >> 7);
    r9 = r9 + (1);
    ctr = r9;
L_82FD4A58:
    __dcbt((int)(r6), (const void *)(r11));
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82FD4A58;
L_82FD4A64:
    if (((r10) >= (r8))) goto L_82FD4AA8;
    r11 = r7 - r5;
    r10 = r8 - r10;
    if (((r11) < (r10))) goto L_82FD4A80;
    r11 = r10;
L_82FD4A80:
    r9 = r18;
    if (((r11) == (0))) goto L_82FD4AA8;
    r11 = r11 + (-1);
    r11 = (r11 >> 7);
    r11 = r11 + (1);
    ctr = r11;
L_82FD4A9C:
    __dcbt((int)(r6), (const void *)(r9));
    r9 = r9 + (128);
    if (--ctr != 0) goto L_82FD4A9C;
L_82FD4AA8:
    r31 = r31 + (-1);
    r4 = r4 + (4);
    if (((r31) != (0))) goto L_82FD4A00;
L_82FD4AB4:
    r11 = (unsigned int)(*(const unsigned int *)((r16)));
    r10 = r27;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (248))));
    r9 = r5 - r11;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = (r8 >> 1);
    if (((r9) >= (r29))) goto L_82FD4BC4;
    r8 = r9;
    if (((r9) != (r29))) goto L_82FD4BCC;
L_82FD4AE0:
    r9 = r18;
    if (((int)(r8) < (int)(4))) goto L_82FD4B84;
    r7 = r8 + (-3);
L_82FD4AF0:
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
    f7 = (double)(float)(f6 * f31 + f1);
    *(float *)((r11)) = (float)(f0);
    *(float *)(((char *)(r11) + (8))) = (float)(f13);
    *(float *)(((char *)(r11) + (16))) = (float)(f12);
    *(float *)(((char *)(r11) + (12))) = (float)(f7);
    f8 = (double)(float)(f8 * f31 + f2);
    *(float *)(((char *)(r11) + (4))) = (float)(f8);
    f6 = (double)(float)(f4 * f31 + f10);
    *(float *)((r10)) = (float)(f8);
    f5 = (double)(float)(f3 * f31 + f9);
    *(float *)(((char *)(r10) + (4))) = (float)(f7);
    *(float *)(((char *)(r11) + (24))) = (float)(f11);
    *(float *)(((char *)(r11) + (20))) = (float)(f6);
    *(float *)(((char *)(r10) + (8))) = (float)(f6);
    *(float *)(((char *)(r11) + (28))) = (float)(f5);
    r11 = r11 + (32);
    *(float *)(((char *)(r10) + (12))) = (float)(f5);
    r10 = r10 + (16);
    if (((r9) < (r7))) goto L_82FD4AF0;
L_82FD4B84:
    if (((r9) >= (r8))) goto L_82FD4CEC;
    r9 = r8 - r9;
    r10 = r10 + (-4);
    ctr = r9;
L_82FD4B98:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f31 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FD4B98;
    goto L_82FD4CEC;
L_82FD4BC4:
    r8 = r29;
    goto L_82FD4AE0;
L_82FD4BCC:
    r6 = r18;
    if (((r29) == (0))) goto L_82FD4CEC;
    r10 = r10 + (-4);
L_82FD4BDC:
    r9 = r18;
    if (((int)(r8) < (int)(4))) goto L_82FD4C80;
    r7 = r8 + (-3);
L_82FD4BEC:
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
    f7 = (double)(float)(f6 * f31 + f1);
    *(float *)((r11)) = (float)(f0);
    *(float *)(((char *)(r11) + (8))) = (float)(f13);
    *(float *)(((char *)(r11) + (16))) = (float)(f12);
    *(float *)(((char *)(r11) + (12))) = (float)(f7);
    f8 = (double)(float)(f8 * f31 + f2);
    *(float *)(((char *)(r11) + (4))) = (float)(f8);
    f6 = (double)(float)(f4 * f31 + f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f8);
    f5 = (double)(float)(f3 * f31 + f9);
    *(float *)(((char *)(r10) + (8))) = (float)(f7);
    *(float *)(((char *)(r11) + (24))) = (float)(f11);
    *(float *)(((char *)(r11) + (20))) = (float)(f6);
    *(float *)(((char *)(r10) + (12))) = (float)(f6);
    *(float *)(((char *)(r11) + (28))) = (float)(f5);
    r11 = r11 + (32);
    *(float *)(((char *)(r10) + (16))) = (float)(f5);
    r10 = r10 + (16);
    if (((r9) < (r7))) goto L_82FD4BEC;
L_82FD4C80:
    if (((r9) >= (r8))) goto L_82FD4CB8;
    r9 = r8 - r9;
    ctr = r9;
L_82FD4C90:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f31 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FD4C90;
L_82FD4CB8:
    if (((r11) < (r5))) goto L_82FD4CC4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (232))));
L_82FD4CC4:
    r9 = r5 - r11;
    r6 = r6 + r8;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = r29 - r6;
    r8 = (r8 >> 1);
    if (((r8) < (r9))) goto L_82FD4CE4;
    r8 = r9;
L_82FD4CE4:
    if (((r6) < (r29))) goto L_82FD4BDC;
L_82FD4CEC:
    *(unsigned int *)((r16)) = (unsigned int)(r11);
    r10 = r27;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (252))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (268))));
    r9 = r5 - r11;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = (r8 >> 1);
    if (((r9) >= (r29))) goto L_82FD4E00;
    r8 = r9;
    if (((r9) != (r29))) goto L_82FD4E08;
L_82FD4D1C:
    r9 = r18;
    if (((int)(r8) < (int)(4))) goto L_82FD4DC0;
    r7 = r8 + (-3);
L_82FD4D2C:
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
    f7 = (double)(float)(f6 * f31 + f1);
    *(float *)((r11)) = (float)(f0);
    *(float *)(((char *)(r11) + (8))) = (float)(f13);
    *(float *)(((char *)(r11) + (16))) = (float)(f12);
    *(float *)(((char *)(r11) + (12))) = (float)(f7);
    f8 = (double)(float)(f8 * f31 + f2);
    *(float *)(((char *)(r11) + (4))) = (float)(f8);
    f6 = (double)(float)(f4 * f31 + f10);
    *(float *)((r10)) = (float)(f8);
    f5 = (double)(float)(f3 * f31 + f9);
    *(float *)(((char *)(r10) + (4))) = (float)(f7);
    *(float *)(((char *)(r11) + (24))) = (float)(f11);
    *(float *)(((char *)(r11) + (20))) = (float)(f6);
    *(float *)(((char *)(r10) + (8))) = (float)(f6);
    *(float *)(((char *)(r11) + (28))) = (float)(f5);
    r11 = r11 + (32);
    *(float *)(((char *)(r10) + (12))) = (float)(f5);
    r10 = r10 + (16);
    if (((r9) < (r7))) goto L_82FD4D2C;
L_82FD4DC0:
    if (((r9) >= (r8))) goto L_82FD4F28;
    r9 = r8 - r9;
    r10 = r10 + (-4);
    ctr = r9;
L_82FD4DD4:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f31 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FD4DD4;
    goto L_82FD4F28;
L_82FD4E00:
    r8 = r29;
    goto L_82FD4D1C;
L_82FD4E08:
    r6 = r18;
    if (((r29) == (0))) goto L_82FD4F28;
    r10 = r10 + (-4);
L_82FD4E18:
    r9 = r18;
    if (((int)(r8) < (int)(4))) goto L_82FD4EBC;
    r7 = r8 + (-3);
L_82FD4E28:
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
    f7 = (double)(float)(f6 * f31 + f1);
    *(float *)((r11)) = (float)(f0);
    *(float *)(((char *)(r11) + (8))) = (float)(f13);
    *(float *)(((char *)(r11) + (16))) = (float)(f12);
    *(float *)(((char *)(r11) + (12))) = (float)(f7);
    f8 = (double)(float)(f8 * f31 + f2);
    *(float *)(((char *)(r11) + (4))) = (float)(f8);
    f6 = (double)(float)(f4 * f31 + f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f8);
    f5 = (double)(float)(f3 * f31 + f9);
    *(float *)(((char *)(r10) + (8))) = (float)(f7);
    *(float *)(((char *)(r11) + (24))) = (float)(f11);
    *(float *)(((char *)(r11) + (20))) = (float)(f6);
    *(float *)(((char *)(r10) + (12))) = (float)(f6);
    *(float *)(((char *)(r11) + (28))) = (float)(f5);
    r11 = r11 + (32);
    *(float *)(((char *)(r10) + (16))) = (float)(f5);
    r10 = r10 + (16);
    if (((r9) < (r7))) goto L_82FD4E28;
L_82FD4EBC:
    if (((r9) >= (r8))) goto L_82FD4EF4;
    r9 = r8 - r9;
    ctr = r9;
L_82FD4ECC:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f31 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FD4ECC;
L_82FD4EF4:
    if (((r11) < (r5))) goto L_82FD4F00;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (236))));
L_82FD4F00:
    r9 = r5 - r11;
    r6 = r6 + r8;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = r29 - r6;
    r8 = (r8 >> 1);
    if (((r8) < (r9))) goto L_82FD4F20;
    r8 = r9;
L_82FD4F20:
    if (((r6) < (r29))) goto L_82FD4E18;
L_82FD4F28:
    *(unsigned int *)(((char *)(r28) + (268))) = (unsigned int)(r11);
    r10 = r27;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (256))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (272))));
    r9 = r5 - r11;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = (r8 >> 1);
    if (((r9) >= (r29))) goto L_82FD503C;
    r8 = r9;
    if (((r9) != (r29))) goto L_82FD5044;
L_82FD4F58:
    r9 = r18;
    if (((int)(r8) < (int)(4))) goto L_82FD4FFC;
    r7 = r8 + (-3);
L_82FD4F68:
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
    f7 = (double)(float)(f6 * f31 + f1);
    *(float *)((r11)) = (float)(f0);
    *(float *)(((char *)(r11) + (8))) = (float)(f13);
    *(float *)(((char *)(r11) + (16))) = (float)(f12);
    *(float *)(((char *)(r11) + (12))) = (float)(f7);
    f8 = (double)(float)(f8 * f31 + f2);
    *(float *)(((char *)(r11) + (4))) = (float)(f8);
    f6 = (double)(float)(f4 * f31 + f10);
    *(float *)((r10)) = (float)(f8);
    f5 = (double)(float)(f3 * f31 + f9);
    *(float *)(((char *)(r10) + (4))) = (float)(f7);
    *(float *)(((char *)(r11) + (24))) = (float)(f11);
    *(float *)(((char *)(r11) + (20))) = (float)(f6);
    *(float *)(((char *)(r10) + (8))) = (float)(f6);
    *(float *)(((char *)(r11) + (28))) = (float)(f5);
    r11 = r11 + (32);
    *(float *)(((char *)(r10) + (12))) = (float)(f5);
    r10 = r10 + (16);
    if (((r9) < (r7))) goto L_82FD4F68;
L_82FD4FFC:
    if (((r9) >= (r8))) goto L_82FD5164;
    r9 = r8 - r9;
    r10 = r10 + (-4);
    ctr = r9;
L_82FD5010:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f31 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FD5010;
    goto L_82FD5164;
L_82FD503C:
    r8 = r29;
    goto L_82FD4F58;
L_82FD5044:
    r6 = r18;
    if (((r29) == (0))) goto L_82FD5164;
    r10 = r10 + (-4);
L_82FD5054:
    r9 = r18;
    if (((int)(r8) < (int)(4))) goto L_82FD50F8;
    r7 = r8 + (-3);
L_82FD5064:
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
    f7 = (double)(float)(f6 * f31 + f1);
    *(float *)((r11)) = (float)(f0);
    *(float *)(((char *)(r11) + (8))) = (float)(f13);
    *(float *)(((char *)(r11) + (16))) = (float)(f12);
    *(float *)(((char *)(r11) + (12))) = (float)(f7);
    f8 = (double)(float)(f8 * f31 + f2);
    *(float *)(((char *)(r11) + (4))) = (float)(f8);
    f6 = (double)(float)(f4 * f31 + f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f8);
    f5 = (double)(float)(f3 * f31 + f9);
    *(float *)(((char *)(r10) + (8))) = (float)(f7);
    *(float *)(((char *)(r11) + (24))) = (float)(f11);
    *(float *)(((char *)(r11) + (20))) = (float)(f6);
    *(float *)(((char *)(r10) + (12))) = (float)(f6);
    *(float *)(((char *)(r11) + (28))) = (float)(f5);
    r11 = r11 + (32);
    *(float *)(((char *)(r10) + (16))) = (float)(f5);
    r10 = r10 + (16);
    if (((r9) < (r7))) goto L_82FD5064;
L_82FD50F8:
    if (((r9) >= (r8))) goto L_82FD5130;
    r9 = r8 - r9;
    ctr = r9;
L_82FD5108:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f31 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FD5108;
L_82FD5130:
    if (((r11) < (r5))) goto L_82FD513C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (240))));
L_82FD513C:
    r9 = r5 - r11;
    r6 = r6 + r8;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = r29 - r6;
    r8 = (r8 >> 1);
    if (((r8) < (r9))) goto L_82FD515C;
    r8 = r9;
L_82FD515C:
    if (((r6) < (r29))) goto L_82FD5054;
L_82FD5164:
    *(unsigned int *)(((char *)(r28) + (272))) = (unsigned int)(r11);
    r10 = r27;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (260))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (276))));
    r9 = r5 - r11;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = (r8 >> 1);
    if (((r9) >= (r29))) goto L_82FD5278;
    r8 = r9;
    if (((r9) != (r29))) goto L_82FD5280;
L_82FD5194:
    r9 = r18;
    if (((int)(r8) < (int)(4))) goto L_82FD5238;
    r7 = r8 + (-3);
L_82FD51A4:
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
    f7 = (double)(float)(f6 * f31 + f1);
    *(float *)((r11)) = (float)(f0);
    *(float *)(((char *)(r11) + (8))) = (float)(f13);
    *(float *)(((char *)(r11) + (16))) = (float)(f12);
    *(float *)(((char *)(r11) + (12))) = (float)(f7);
    f8 = (double)(float)(f8 * f31 + f2);
    *(float *)(((char *)(r11) + (4))) = (float)(f8);
    f6 = (double)(float)(f4 * f31 + f10);
    *(float *)((r10)) = (float)(f8);
    f5 = (double)(float)(f3 * f31 + f9);
    *(float *)(((char *)(r10) + (4))) = (float)(f7);
    *(float *)(((char *)(r11) + (24))) = (float)(f11);
    *(float *)(((char *)(r11) + (20))) = (float)(f6);
    *(float *)(((char *)(r10) + (8))) = (float)(f6);
    *(float *)(((char *)(r11) + (28))) = (float)(f5);
    r11 = r11 + (32);
    *(float *)(((char *)(r10) + (12))) = (float)(f5);
    r10 = r10 + (16);
    if (((r9) < (r7))) goto L_82FD51A4;
L_82FD5238:
    if (((r9) >= (r8))) goto L_82FD53A0;
    r9 = r8 - r9;
    r10 = r10 + (-4);
    ctr = r9;
L_82FD524C:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f31 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FD524C;
    goto L_82FD53A0;
L_82FD5278:
    r8 = r29;
    goto L_82FD5194;
L_82FD5280:
    r6 = r18;
    if (((r29) == (0))) goto L_82FD53A0;
    r10 = r10 + (-4);
L_82FD5290:
    r9 = r18;
    if (((int)(r8) < (int)(4))) goto L_82FD5334;
    r7 = r8 + (-3);
L_82FD52A0:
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
    f7 = (double)(float)(f6 * f31 + f1);
    *(float *)((r11)) = (float)(f0);
    *(float *)(((char *)(r11) + (8))) = (float)(f13);
    *(float *)(((char *)(r11) + (16))) = (float)(f12);
    *(float *)(((char *)(r11) + (12))) = (float)(f7);
    f8 = (double)(float)(f8 * f31 + f2);
    *(float *)(((char *)(r11) + (4))) = (float)(f8);
    f6 = (double)(float)(f4 * f31 + f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f8);
    f5 = (double)(float)(f3 * f31 + f9);
    *(float *)(((char *)(r10) + (8))) = (float)(f7);
    *(float *)(((char *)(r11) + (24))) = (float)(f11);
    *(float *)(((char *)(r11) + (20))) = (float)(f6);
    *(float *)(((char *)(r10) + (12))) = (float)(f6);
    *(float *)(((char *)(r11) + (28))) = (float)(f5);
    r11 = r11 + (32);
    *(float *)(((char *)(r10) + (16))) = (float)(f5);
    r10 = r10 + (16);
    if (((r9) < (r7))) goto L_82FD52A0;
L_82FD5334:
    if (((r9) >= (r8))) goto L_82FD536C;
    r9 = r8 - r9;
    ctr = r9;
L_82FD5344:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f0);
    f10 = (double)(float)(f12 * f31 + f11);
    *(float *)(((char *)(r11) + (4))) = (float)(f10);
    *(float *)(((char *)(r10) + (4))) = (float)(f10);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82FD5344;
L_82FD536C:
    if (((r11) < (r5))) goto L_82FD5378;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (244))));
L_82FD5378:
    r9 = r5 - r11;
    r6 = r6 + r8;
    r8 = (unsigned int)((int)r9 >> 2);
    r9 = r29 - r6;
    r8 = (r8 >> 1);
    if (((r8) < (r9))) goto L_82FD5398;
    r8 = r9;
L_82FD5398:
    if (((r6) < (r29))) goto L_82FD5290;
L_82FD53A0:
    *(unsigned int *)(((char *)(r28) + (276))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (16))));
    if (((r11) < (r10))) goto L_82FD53C0;
    f0 = (double)(*(const float *)(((char *)(r22) + (8))));
    *(float *)(((char *)(r22) + (12))) = (float)(f0);
    goto L_82FD53D8;
L_82FD53C0:
    f0 = (double)(*(const float *)(((char *)(r22) + (12))));
    r11 = r11 + (1);
    f13 = (double)(*(const float *)(((char *)(r22) + (4))));
    f12 = (double)(float)(f13 + f0);
    *(float *)(((char *)(r22) + (12))) = (float)(f12);
    *(unsigned int *)(((char *)(r22) + (16))) = (unsigned int)(r11);
L_82FD53D8:
    f30 = (double)(*(const float *)(((char *)(r22) + (12))));
    f0 = (double)(*(const float *)(((char *)(r15) + (340))));
    if (((f30) == (f0))) goto L_82FD53F8;
    r3 = r25;
    f1 = f30;
    r3 = (unsigned int)fn_82FC8FD0(r3, r4, r5);
    *(float *)(((char *)(r15) + (340))) = (float)(f30);
L_82FD53F8:
    r10 = (r29 << 2);
    f12 = (double)(*(const float *)(((char *)(r25) + (4))));
    f0 = (double)(*(const float *)(((char *)(r25) + (8))));
    r11 = r27;
    r10 = r10 + r27;
    f13 = (double)(*(const float *)(((char *)(r25) + (12))));
    if (((r27) >= (r10))) goto L_82FD54B4;
    r9 = r10 - r27;
    r9 = r9 + (3);
    r8 = (unsigned int)((int)r9 >> 2);
    r7 = r8;
    if (((int)(r7) < (int)(4))) goto L_82FD5480;
    r9 = r10 + (-12);
L_82FD5434:
    f12 = (double)(float)(f13 * f12);
    f11 = (double)(*(const float *)((r11)));
    f10 = (double)(*(const float *)(((char *)(r11) + (4))));
    f9 = (double)(*(const float *)(((char *)(r11) + (8))));
    f8 = (double)(*(const float *)(((char *)(r11) + (12))));
    f7 = (double)(float)(f11 * f0 + f12);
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
    if (((int)(r11) < (int)(r9))) goto L_82FD5434;
L_82FD5480:
    if (((r11) >= (r10))) goto L_82FD54B4;
    r10 = r10 - r11;
    r11 = r11 + (-4);
    r10 = r10 + (-1);
    r10 = (r10 >> 2);
    r10 = r10 + (1);
    ctr = r10;
L_82FD54A0:
    f12 = (double)(float)(f13 * f12);
    f11 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f11 * f0 + f12);
    *(float *)(((char *)(r11) + (4))) = (float)(f12);
    if (--ctr != 0) goto L_82FD54A0;
L_82FD54B4:
    *(float *)(((char *)(r25) + (4))) = (float)(f12);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (16))));
    if (((r11) < (r10))) goto L_82FD54D4;
    f0 = (double)(*(const float *)(((char *)(r21) + (8))));
    *(float *)(((char *)(r21) + (12))) = (float)(f0);
    goto L_82FD54EC;
L_82FD54D4:
    f0 = (double)(*(const float *)(((char *)(r21) + (12))));
    r11 = r11 + (1);
    f13 = (double)(*(const float *)(((char *)(r21) + (4))));
    f12 = (double)(float)(f0 + f13);
    *(float *)(((char *)(r21) + (12))) = (float)(f12);
    *(unsigned int *)(((char *)(r21) + (16))) = (unsigned int)(r11);
L_82FD54EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (16))));
    f12 = (double)(*(const float *)(((char *)(r21) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (20))));
    *(float *)((stack + (80))) = (float)(f12);
    if (((r11) < (r10))) goto L_82FD5510;
    f0 = (double)(*(const float *)(((char *)(r23) + (8))));
    *(float *)(((char *)(r23) + (12))) = (float)(f0);
    goto L_82FD5528;
L_82FD5510:
    f0 = (double)(*(const float *)(((char *)(r23) + (12))));
    r11 = r11 + (1);
    f13 = (double)(*(const float *)(((char *)(r23) + (4))));
    f11 = (double)(float)(f13 + f0);
    *(float *)(((char *)(r23) + (12))) = (float)(f11);
    *(unsigned int *)(((char *)(r23) + (16))) = (unsigned int)(r11);
L_82FD5528:
    f0 = (double)(*(const float *)(((char *)(r23) + (12))));
    r7 = ((unsigned int)stack) + (80);
    f13 = (double)(float)(f28 - f0);
    r6 = ((unsigned int)stack) + (88);
    r8 = ((unsigned int)stack) + (88);
    r10 = (r29 >> 2);
    r5 = (r29 & 0xFFFFFFFCu);
    v63 = __lvlx((const void *)(r7), (int)(0));
    r11 = r27;
    r9 = r29 - r5;
    v63 = __vspltw(v63, 0x0);
    f0 = (double)(float)(f13 * f29);
    *(float *)((stack + (88))) = (float)(f0);
    v62 = __lvlx((const void *)(r6), (int)(0));
    v12 = __vspltw(v62, 0x0);
    f13 = (double)(float)(f27 - f0);
    *(float *)((stack + (88))) = (float)(f13);
    v61 = __lvlx((const void *)(r8), (int)(0));
    v62 = __vspltw(v61, 0x0);
    if (((r10) == (0))) goto L_82FD55A4;
    ctr = r10;
L_82FD5580:
    v60 = *(const __vector4 *)(r11);
    r11 = r11 + (16);
    v0 = __vmulfp(v60, v62);
    v13 = *(const __vector4 *)(r26);
    v0 = __vmaddfp(v13, v12, v0);
    v59 = __vmulfp(v0, v63);
    *(__vector4 *)(r26) = v59;
    r26 = r26 + (16);
    if (--ctr != 0) goto L_82FD5580;
L_82FD55A4:
    if (((r9) == (0))) goto L_82FD55D4;
    r11 = r11 - r26;
    ctr = r9;
L_82FD55B4:
    f11 = (double)(*(const float *)((r26)));
    f10 = (double)(float)(f11 * f0);
    f9 = (double)(*(const float *)(((const char *)(r11) + (int)(r26))));
    f8 = (double)(float)(f10 * f12);
    f7 = (double)(float)(f9 * f13 + f8);
    *(float *)((r26)) = (float)(f7);
    r26 = r26 + (4);
    if (--ctr != 0) goto L_82FD55B4;
L_82FD55D4:
    if (((r24) != (0))) goto L_82FD42F4;
L_82FD55DC:
    r11 = (unsigned int)&lbl_8217BA98;
    f13 = (double)(*(const float *)(((char *)(r15) + (296))));
    f0 = (double)(*(const float *)((&lbl_8217BA98)));
    f12 = (double)(float)(f13 + f0);
    f11 = (double)(float)(f12 - f0);
    *(float *)(((char *)(r15) + (296))) = (float)(f11);
    f10 = (double)(*(const float *)(((char *)(r15) + (316))));
    f9 = (double)(float)(f10 + f0);
    f8 = (double)(float)(f9 - f0);
    *(float *)(((char *)(r15) + (316))) = (float)(f8);
    *(unsigned short *)(((char *)(r14) + (14))) = (unsigned short)(r19);
    *(unsigned char *)(((char *)(r15) + (424))) = (unsigned char)(r17);
    r12 = ((unsigned int)stack) + (-152);
    r3 = (unsigned int)__restfpr_27(r3, r4, r5);
    return f1;
}
