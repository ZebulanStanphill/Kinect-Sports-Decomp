#include "xdk/vectorintrinsics.h"

extern unsigned int fn_82A63B70[];
extern unsigned int fn_82A63B98[];
extern unsigned int fn_82A67290[];
extern unsigned int fn_82A672C0[];
extern unsigned int fn_82A67308[];
extern unsigned int fn_82A67350[];
extern unsigned int fn_82A67380[];
extern float lbl_8201467C;
extern float lbl_8201DFEC;
extern float lbl_8208E080;
extern float lbl_8208E084;
extern float lbl_8208E088;

void fn_82A673A8(unsigned int r3, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[624];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-168))) = (double)(f30);
    *(double *)((stack + (-160))) = (double)(f31);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r23 = r3;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r28 = 0;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (r31 << 3);
    r30 = (unsigned int)(*(const unsigned int *)((r3)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r9);
    f0 = (double)(*(const float *)((stack + (80))));
    *(double *)((stack + (80))) = (double)(f13);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r6 = r7;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r6);
    f12 = (double)(*(const double *)((stack + (80))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r8);
    f10 = ((double)(float)(f11));
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r21 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    f31 = (double)(*(const float *)((stack + (80))));
    r20 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r24 = r10 + r11;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r19 = (unsigned int)((int)r7 * (int)r31);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    f30 = (double)(float)(f0 - f10);
    ctr = r5;
    if (((r5) != (0))) goto L_82A674A4;
    r11 = (unsigned int)&fn_82A67290;
    r18 = 1;
    r17 = (unsigned int)&fn_82A67290;
    goto L_82A674B0;
L_82A6745C:
    r11 = (unsigned int)&fn_82A63B70;
    r18 = 2;
    r17 = (unsigned int)&fn_82A63B70;
    goto L_82A674B0;
L_82A6746C:
    r11 = (unsigned int)&fn_82A672C0;
    r18 = 3;
    r17 = (unsigned int)&fn_82A672C0;
    goto L_82A674B0;
L_82A6747C:
    r11 = (unsigned int)&fn_82A67308;
    r18 = 3;
    r17 = (unsigned int)&fn_82A67308;
    goto L_82A674B0;
L_82A6748C:
    r11 = (unsigned int)&fn_82A63B98;
    r17 = (unsigned int)&fn_82A63B98;
    goto L_82A674AC;
L_82A67498:
    r11 = (unsigned int)&fn_82A67350;
    r17 = (unsigned int)&fn_82A67350;
    goto L_82A674AC;
L_82A674A4:
    r11 = (unsigned int)&fn_82A67380;
    r17 = (unsigned int)&fn_82A67380;
L_82A674AC:
    r18 = 4;
L_82A674B0:
    if (((r21) == (0))) goto L_82A674E8;
    if (((r31) == (0))) goto L_82A674E8;
    r25 = r24 + (-4);
    r26 = r30;
    r27 = r31;
L_82A674CC:
    r3 = r26;
    ctr = r17;
    r3 = ((unsigned int (*)())ctr)();
    *(float *)(((char *)(r25) + (4))) = (float)(f1);
    r27 = r27 + (-1);
    r26 = r26 + r18;
    if (((r27) != (0))) goto L_82A674CC;
L_82A674E8:
    if (((int)(r29) >= (int)(r31))) goto L_82A67624;
L_82A674F8:
    if (((r28) >= (r20))) goto L_82A67984;
    r7 = r29 + r31;
    r8 = r29;
    if (((int)(r29) >= (int)(r7))) goto L_82A675FC;
    r11 = r7 - r29;
    if (((int)(r11) < (int)(4))) goto L_82A675A8;
    r11 = r29 - r31;
    r10 = (r28 << 2);
    r6 = r11 + (-1);
    r9 = (r29 << 2);
    r11 = r10 + r22;
    r10 = r9 + r24;
    r6 = (r6 << 2);
    r9 = r11 + (-4);
    r5 = r7 + (-3);
    r10 = r10 + (-4);
    r11 = r6 + r24;
L_82A67548:
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    r8 = r8 + (4);
    f9 = (double)(*(const float *)(((char *)(r10) + (4))));
    r28 = r28 + (4);
    f11 = (double)(*(const float *)(((char *)(r11) + (8))));
    f7 = (double)(float)(f9 - f12);
    f10 = (double)(*(const float *)(((char *)(r11) + (12))));
    f8 = (double)(*(const float *)(((char *)(r10) + (8))));
    f5 = (double)(*(const float *)(((char *)(r10) + (12))));
    f4 = (double)(float)(f8 - f11);
    f0 = (double)(*(const float *)(((char *)(r11) + (16))));
    f3 = (double)(float)(f5 - f10);
    f13 = (double)(*(const float *)(((char *)(r10) + (16))));
    f2 = (double)(float)(f13 - f0);
    f1 = (double)(float)(f7 * f31 + f12);
    *(float *)(((char *)(r9) + (4))) = (float)(f1);
    f13 = (double)(float)(f4 * f31 + f11);
    *(float *)(((char *)(r9) + (8))) = (float)(f13);
    f12 = (double)(float)(f3 * f31 + f10);
    *(float *)(((char *)(r9) + (12))) = (float)(f12);
    f11 = (double)(float)(f2 * f31 + f0);
    *(float *)(((char *)(r9) + (16))) = (float)(f11);
    if (((int)(r8) < (int)(r5))) goto L_82A67548;
L_82A675A8:
    if (((int)(r8) >= (int)(r7))) goto L_82A675FC;
    r10 = r8 - r31;
    r11 = r7 - r8;
    r9 = (r28 << 2);
    r8 = (r8 << 2);
    r7 = r10 + (-1);
    r10 = r9 + r22;
    r9 = r8 + r24;
    ctr = r11;
    r8 = (r7 << 2);
    r7 = r10 + (-4);
    r9 = r9 + (-4);
    r10 = r8 + r24;
    r28 = r11 + r28;
L_82A675E4:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (double)(*(const float *)(((char *)(r9) + (4))));
    f13 = (double)(float)(f13 - f0);
    f12 = (double)(float)(f13 * f31 + f0);
    *(float *)(((char *)(r7) + (4))) = (float)(f12);
    if (--ctr != 0) goto L_82A675E4;
L_82A675FC:
    f31 = (double)(float)(f30 + f31);
    r29 = r19 + r29;
    if (((f31) < (f6))) goto L_82A6761C;
L_82A6760C:
    f31 = (double)(float)(f31 - f6);
    r29 = r29 + r31;
    if (((f31) >= (f6))) goto L_82A6760C;
L_82A6761C:
    if (((int)(r29) < (int)(r31))) goto L_82A674F8;
L_82A67624:
    if (((r28) >= (r20))) goto L_82A67984;
    r11 = (unsigned int)&lbl_8208E088;
    r9 = (unsigned int)&lbl_8208E084;
    r8 = (unsigned int)&lbl_8201467C;
    r7 = (unsigned int)&lbl_8208E080;
    r6 = (unsigned int)&lbl_8201DFEC;
    f7 = (double)(*(const float *)((&lbl_8208E088)));
    f12 = (double)(*(const float *)((&lbl_8208E084)));
    f8 = (double)(*(const float *)((&lbl_8201467C)));
    f9 = (double)(*(const float *)((&lbl_8208E080)));
    f10 = (double)(*(const float *)((&lbl_8201DFEC)));
L_82A6765C:
    r25 = r29 + r31;
    r27 = r29;
    if (((int)(r29) >= (int)(r25))) goto L_82A6795C;
    r5 = r29 - r31;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (20))));
    r11 = (r28 << 2);
    r9 = (r29 << 1);
    r6 = (r5 << 2);
    r7 = (r29 << 1);
    r10 = r11 + r22;
    r8 = (r29 << 2);
    r5 = (r5 << 1);
    r11 = r29 + r9;
    r4 = r7 + r30;
    r9 = r6 + r30;
    r3 = r10 + (-4);
    r8 = r8 + r30;
    r7 = r5 + r30;
    r6 = r30 - r31;
L_82A676AC:
    ctr = r26;
    if (((r26) != (0))) goto L_82A678F4;
    r5 = (unsigned int)(*(const unsigned char *)(((const char *)(r6) + (int)(r27))));
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r27) + (int)(r30))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r5);
    f0 = (double)(*(const double *)((stack + (80))));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r10);
    f5 = (double)(*(const double *)((stack + (88))));
    f1 = ((double)(float)(f3));
    f4 = ((double)(float)(f13));
    f13 = (double)(float)(f1 - f10);
    f2 = (double)(float)(f4 - f10);
    f13 = (double)(float)(f13 * f9);
    f0 = (double)(float)(f2 * f9);
    goto L_82A6792C;
L_82A67708:
    r5 = (unsigned int)(*(const unsigned short *)((r4)));
    r10 = (unsigned int)(*(const unsigned short *)((r7)));
    r5 = (unsigned int)(short)r5;
    r10 = (unsigned int)(short)r10;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r5);
    *(unsigned __int64 *)((stack + (104))) = (unsigned __int64)(r10);
    f5 = (double)(*(const double *)((stack + (104))));
    f0 = (double)(*(const double *)((stack + (96))));
    f2 = ((double)(float)(f3));
    f0 = (double)(float)(f2 * f8);
    f4 = ((double)(float)(f13));
    f13 = (double)(float)(f4 * f8);
    goto L_82A6792C;
L_82A67744:
    r10 = (r31 << 1);
    r5 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r30))));
    r16 = r11 + r30;
    r10 = r31 + r10;
    r15 = r11 + r30;
    r10 = r11 - r10;
    r16 = (unsigned int)(*(const unsigned char *)(((char *)(r16) + (2))));
    r10 = r10 + r30;
    r15 = (unsigned int)(*(const unsigned char *)(((char *)(r15) + (1))));
    r16 = (r16 | r15);
    r15 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (2))));
    r16 = (r16 << 8);
    r14 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (1))));
    r10 = (unsigned int)(*(const unsigned char *)((r10)));
    r5 = (r16 | r5);
    r16 = (r15 | r14);
    r5 = (r5 << 8);
    r16 = (r16 << 8);
    r10 = (r16 | r10);
    r10 = (r10 << 8);
    r10 = (unsigned int)((int)r10 >> 12);
    r5 = (unsigned int)((int)r5 >> 12);
    r10 = r10;
    r5 = r5;
    *(unsigned __int64 *)((stack + (112))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (112))));
    *(unsigned __int64 *)((stack + (120))) = (unsigned __int64)(r5);
    f13 = (double)(*(const double *)((stack + (120))));
    f3 = ((double)(float)(f5));
    f2 = ((double)(float)(f4));
    f0 = (double)(float)(f3 * f12);
    f13 = (double)(float)(f2 * f12);
    goto L_82A6792C;
L_82A677D8:
    r10 = (r31 << 1);
    r5 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r30))));
    r16 = r11 + r30;
    r10 = r31 + r10;
    r15 = r11 + r30;
    r10 = r11 - r10;
    r16 = (unsigned int)(*(const unsigned char *)(((char *)(r16) + (2))));
    r10 = r10 + r30;
    r15 = (unsigned int)(*(const unsigned char *)(((char *)(r15) + (1))));
    r16 = (r16 | r15);
    r15 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (2))));
    r16 = (r16 << 8);
    r14 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (1))));
    r10 = (unsigned int)(*(const unsigned char *)((r10)));
    r5 = (r16 | r5);
    r16 = (r15 | r14);
    r5 = (r5 << 8);
    r16 = (r16 << 8);
    r10 = (r16 | r10);
    r10 = (r10 << 8);
    r10 = (unsigned int)((int)r10 >> 8);
    r5 = (unsigned int)((int)r5 >> 8);
    r10 = r10;
    r5 = r5;
    *(unsigned __int64 *)((stack + (136))) = (unsigned __int64)(r10);
    f5 = (double)(*(const double *)((stack + (136))));
    *(unsigned __int64 *)((stack + (128))) = (unsigned __int64)(r5);
    f0 = (double)(*(const double *)((stack + (128))));
    f2 = ((double)(float)(f3));
    f4 = ((double)(float)(f13));
    f0 = (double)(float)(f2 * f11);
    f13 = (double)(float)(f4 * f11);
    goto L_82A6792C;
L_82A6786C:
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    r5 = (unsigned int)(*(const unsigned int *)((r8)));
    r10 = (unsigned int)((int)r10 >> 12);
    r5 = (unsigned int)((int)r5 >> 12);
    r10 = r10;
    r5 = r5;
    *(unsigned __int64 *)((stack + (144))) = (unsigned __int64)(r10);
    *(unsigned __int64 *)((stack + (152))) = (unsigned __int64)(r5);
    f13 = (double)(*(const double *)((stack + (152))));
    f0 = (double)(*(const double *)((stack + (144))));
    f2 = ((double)(float)(f4));
    f13 = (double)(float)(f2 * f12);
    f3 = ((double)(float)(f5));
    f0 = (double)(float)(f3 * f12);
    goto L_82A6792C;
L_82A678B0:
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    r5 = (unsigned int)(*(const unsigned int *)((r8)));
    r10 = (unsigned int)((int)r10 >> 8);
    r5 = (unsigned int)((int)r5 >> 8);
    r10 = r10;
    r5 = r5;
    *(unsigned __int64 *)((stack + (160))) = (unsigned __int64)(r10);
    *(unsigned __int64 *)((stack + (168))) = (unsigned __int64)(r5);
    f5 = (double)(*(const double *)((stack + (168))));
    f0 = (double)(*(const double *)((stack + (160))));
    f2 = ((double)(float)(f3));
    f4 = ((double)(float)(f13));
    f13 = (double)(float)(f2 * f11);
    f0 = (double)(float)(f4 * f11);
    goto L_82A6792C;
L_82A678F4:
    r10 = (unsigned int)(*(const unsigned int *)((r8)));
    r5 = (unsigned int)(*(const unsigned int *)((r9)));
    r10 = r10;
    r5 = r5;
    *(unsigned __int64 *)((stack + (184))) = (unsigned __int64)(r10);
    *(unsigned __int64 *)((stack + (176))) = (unsigned __int64)(r5);
    f5 = (double)(*(const double *)((stack + (184))));
    f0 = (double)(*(const double *)((stack + (176))));
    f2 = ((double)(float)(f3));
    f4 = ((double)(float)(f13));
    f13 = (double)(float)(f2 * f7);
    f0 = (double)(float)(f4 * f7);
L_82A6792C:
    f13 = (double)(float)(f13 - f0);
    r27 = r27 + (1);
    r28 = r28 + (1);
    r7 = r7 + (2);
    r4 = r4 + (2);
    r11 = r11 + (3);
    r9 = r9 + (4);
    r8 = r8 + (4);
    f5 = (double)(float)(f13 * f31 + f0);
    *(float *)(((char *)(r3) + (4))) = (float)(f5);
    if (((int)(r27) < (int)(r25))) goto L_82A676AC;
L_82A6795C:
    f31 = (double)(float)(f30 + f31);
    r29 = r19 + r29;
    if (((f31) < (f6))) goto L_82A6797C;
L_82A6796C:
    f31 = (double)(float)(f31 - f6);
    r29 = r29 + r31;
    if (((f31) >= (f6))) goto L_82A6796C;
L_82A6797C:
    if (((r28) < (r20))) goto L_82A6765C;
L_82A67984:
    r11 = r21 - r31;
    if (((int)(r29) >= (int)(r11))) goto L_82A67994;
    r29 = r11;
L_82A67994:
    *(float *)((stack + (80))) = (float)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)(((char *)(r23) + (12))) = (unsigned int)(r11);
    r11 = 0;
    if (((r29) == (r21))) goto L_82A679B0;
    r11 = (unsigned int)(-(int)r31);
L_82A679B0:
    *(unsigned int *)(((char *)(r23) + (36))) = (unsigned int)(r11);
    r11 = (r11 & 0xFFFFFFFFu);
    r5 = (unsigned int)(-(int)r21);
    r11 = r11 - r31;
    if (((int)(r11) >= (int)(r5))) goto L_82A67A74;
    r10 = r5 - r11;
    if (((int)(r10) < (int)(4))) goto L_82A67A38;
    r10 = r11 + r21;
    r9 = (r11 << 2);
    r8 = r10 + (-3);
    r10 = r9 + r24;
    r9 = (r8 << 2);
    r8 = r21 + (2);
    r7 = r21 + (3);
    r6 = r5 + (-3);
    r10 = r10 + (-4);
    r9 = r9 + r24;
L_82A679FC:
    f0 = (double)(*(const float *)(((char *)(r9) + (12))));
    r4 = r11 + r8;
    *(float *)(((char *)(r10) + (4))) = (float)(f0);
    r3 = r11 + r7;
    f0 = (double)(*(const float *)(((char *)(r9) + (16))));
    r4 = (r4 << 2);
    *(float *)(((char *)(r10) + (8))) = (float)(f0);
    r3 = (r3 << 2);
    f13 = (double)(*(const float *)(((const char *)(r4) + (int)(r24))));
    r11 = r11 + (4);
    *(float *)(((char *)(r10) + (12))) = (float)(f13);
    f12 = (double)(*(const float *)(((const char *)(r3) + (int)(r24))));
    *(float *)(((char *)(r10) + (16))) = (float)(f12);
    if (((int)(r11) < (int)(r6))) goto L_82A679FC;
L_82A67A38:
    if (((int)(r11) >= (int)(r5))) goto L_82A67A74;
    r8 = r11 + r21;
    r9 = (r11 << 2);
    r10 = r5 - r11;
    r8 = (r8 << 2);
    r9 = r9 + r24;
    r8 = r8 + r24;
    r7 = r9 + (-4);
    r9 = r8 + (-4);
    ctr = r10;
    r11 = r10 + r11;
L_82A67A68:
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    *(float *)(((char *)(r7) + (4))) = (float)(f0);
    if (--ctr != 0) goto L_82A67A68;
L_82A67A74:
    if (((int)(r11) >= (int)(0))) goto L_82A67AB4;
    r10 = (r11 << 2);
    r9 = r11 + r21;
    r10 = r10 + r24;
    r9 = (unsigned int)((int)r9 * (int)r18);
    r29 = r10 + (-4);
    r30 = r9 + r30;
    r31 = (unsigned int)(-(int)r11);
L_82A67A98:
    r3 = r30;
    ctr = r17;
    r3 = ((unsigned int (*)())ctr)();
    *(float *)(((char *)(r29) + (4))) = (float)(f1);
    r31 = r31 + (-1);
    r30 = r30 + r18;
    if (((r31) != (0))) goto L_82A67A98;
L_82A67AB4:
    f30 = (double)(*(const double *)((stack + (-168))));
    f31 = (double)(*(const double *)((stack + (-160))));
    return;
}
