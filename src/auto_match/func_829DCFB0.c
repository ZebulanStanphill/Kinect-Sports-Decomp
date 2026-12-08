#include "xdk/vectorintrinsics.h"

extern float fn_829DCEC0();
extern unsigned int lbl_83217B68[];
extern unsigned int lbl_83217B6C[];
extern unsigned int lbl_83217B70[];

double fn_829DCFB0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    unsigned int ctr = 0;

    r22 = r3;
    r21 = r4;
    r23 = r5;
    r19 = r6;
    r20 = (unsigned int)&lbl_83217B68;
    if (((int)(r3) <= (int)(0))) goto L_829DCFFC;
    ctr = r3;
    r11 = 0;
L_829DCFE8:
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    *(float *)(((const char *)(r10) + (int)(r11))) = (float)(f0);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_829DCFE8;
L_829DCFFC:
    r26 = 0;
    if (((int)(r22) <= (int)(0))) goto L_829DD070;
    r29 = 4;
    r24 = r11 + (-4);
L_829DD014:
    r25 = r26 + (1);
    r30 = r25;
    if (((int)(r25) >= (int)(r22))) goto L_829DD060;
    r28 = (unsigned int)(*(const unsigned int *)(((const char *)(r24) + (int)(r29))));
    r27 = r29 + (-4);
    r31 = r29;
L_829DD030:
    r5 = r30;
    r4 = r26;
    r3 = r23;
    f1 = fn_829DCEC0(r3, r4, r5);
    r30 = r30 + (1);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r11))));
    *(float *)(((const char *)(r11) + (int)(r27))) = (float)(f1);
    *(float *)(((const char *)(r28) + (int)(r31))) = (float)(f1);
    r31 = r31 + (4);
    if (((int)(r30) < (int)(r22))) goto L_829DD030;
L_829DD060:
    r26 = r25;
    r29 = r29 + (4);
    if (((int)(r25) < (int)(r22))) goto L_829DD014;
L_829DD070:
    r28 = (unsigned int)&lbl_83217B6C;
    r29 = (unsigned int)&lbl_83217B70;
    r11 = 0;
    if (((int)(r22) <= (int)(0))) goto L_829DD0AC;
    r10 = 0;
    ctr = r22;
L_829DD08C:
    r8 = 0;
    *(unsigned int *)(((const char *)(r10) + (int)(r9))) = (unsigned int)(r11);
    r10 = r10 + (4);
    *(unsigned char *)(((const char *)(r9) + (int)(r11))) = (unsigned char)(r8);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_829DD08C;
L_829DD0AC:
    r11 = r22 - r21;
    if (((int)(r11) <= (int)(0))) goto L_829DD230;
    ctr = r11;
    r8 = r22;
    r31 = (r22 << 2);
L_829DD0C8:
    r11 = 0;
    f0 = f11;
    r30 = 0;
    r5 = 0;
    if (((int)(r8) <= (int)(0))) goto L_829DD13C;
    r9 = 4;
    r3 = r10 + (-4);
L_829DD0EC:
    r6 = r5 + (1);
    r10 = r6;
    if (((int)(r6) >= (int)(r8))) goto L_829DD12C;
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r3))));
    r7 = r9;
L_829DD104:
    f13 = (double)(*(const float *)(((const char *)(r4) + (int)(r7))));
    if (((f13) >= (f0))) goto L_829DD11C;
    f0 = f13;
    r11 = r5;
    r30 = r10;
L_829DD11C:
    r10 = r10 + (1);
    r7 = r7 + (4);
    if (((int)(r10) < (int)(r8))) goto L_829DD104;
L_829DD12C:
    r5 = r6;
    r9 = r9 + (4);
    if (((int)(r6) < (int)(r8))) goto L_829DD0EC;
L_829DD13C:
    f12 = f11;
    r9 = 0;
    f13 = f11;
    if (((int)(r8) <= (int)(0))) goto L_829DD1B4;
    r10 = 0;
L_829DD154:
    if (((r9) == (r11))) goto L_829DD19C;
    if (((r9) == (r30))) goto L_829DD19C;
    r6 = (r11 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r7))));
    f0 = (double)(*(const float *)(((const char *)(r7) + (int)(r10))));
    if (((f0) >= (f12))) goto L_829DD180;
    f12 = f0;
L_829DD180:
    r6 = (r30 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r7))));
    f0 = (double)(*(const float *)(((const char *)(r7) + (int)(r10))));
    if (((f0) >= (f13))) goto L_829DD19C;
    f13 = f0;
L_829DD19C:
    r9 = r9 + (1);
    r10 = r10 + (4);
    if (((int)(r9) < (int)(r8))) goto L_829DD154;
    if (((f12) < (f13))) goto L_829DD1B8;
L_829DD1B4:
    r11 = r30;
L_829DD1B8:
    r11 = (r11 << 2);
    r6 = 1;
    r8 = r8 + (-1);
    r9 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    *(unsigned char *)(((const char *)(r10) + (int)(r7))) = (unsigned char)(r6);
    r7 = r31 + r10;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (-4))));
    *(unsigned int *)(((const char *)(r11) + (int)(r10))) = (unsigned int)(r7);
    if (((int)(r8) <= (int)(0))) goto L_829DD228;
    r10 = 0;
L_829DD1F0:
    r9 = r9 + (1);
    r6 = r31 + r7;
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r7))));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r7))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (-4))));
    f0 = (double)(*(const float *)(((const char *)(r6) + (int)(r10))));
    r6 = r31 + r7;
    *(float *)(((const char *)(r5) + (int)(r10))) = (float)(f0);
    r10 = r10 + (4);
    f0 = (double)(*(const float *)(((char *)(r6) + (-4))));
    *(float *)(((const char *)(r7) + (int)(r11))) = (float)(f0);
    if (((int)(r9) < (int)(r8))) goto L_829DD1F0;
L_829DD228:
    r31 = r31 + (-4);
    if (--ctr != 0) goto L_829DD0C8;
L_829DD230:
    r11 = 0;
    if (((int)(r22) <= (int)(0))) goto L_829DD260;
    r10 = r19 + (-4);
    ctr = r22;
L_829DD244:
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r11))));
    if (((r9) != (0))) goto L_829DD258;
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r11);
    r10 = (unsigned int)(((char *)(r10) + (4)));
L_829DD258:
    r11 = r11 + (1);
    if (--ctr != 0) goto L_829DD244;
L_829DD260:
    return f1;
}
