#include "xdk/vectorintrinsics.h"

extern float lbl_82054148;

void fn_83046F00(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    unsigned int ctr = 0;

    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (36))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (32))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (28))));
    r10 = r31 - r7;
    r17 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (14))));
    r16 = r5 - r11;
    r9 = r10 + (65536);
    r9 = r9 + (-1);
    r19 = (r9 / r31);
    if (((r16) >= (r19))) goto L_83046F3C;
    r19 = r16;
L_83046F3C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r18 = 0;
    if (((r10) == (0))) goto L_83046F60;
L_83046F4C:
    r9 = r10 + (-1);
    r18 = r18 + (1);
    r10 = (r9 & r10);
    if (((r10) != (0))) goto L_83046F4C;
L_83046F60:
    r21 = r7;
    if (((r18) == (0))) goto L_830470A8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r8 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r27 = (r7 >> 16);
    r10 = (r10 << 2);
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (12))));
    r30 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (12))));
    r26 = (r7 & 0xFFFFu);
    r11 = r10 + r11;
    r9 = (unsigned int)(*(const unsigned int *)((r4)));
    r5 = r11 + (-4);
    r11 = (unsigned int)&lbl_82054148;
    r24 = (r17 << 16);
    r25 = r16 - r19;
    r29 = r6;
    f12 = (double)(*(const float *)((&lbl_82054148)));
    r30 = r8 + r9;
    r28 = r18;
L_83046FBC:
    f0 = (double)(*(const float *)((r29)));
    r7 = r21;
    r9 = r27;
    r10 = r26;
    r11 = r30;
    if (((r19) == (0))) goto L_83047018;
    f13 = (double)(*(const float *)(((char *)(r5) + (4))));
    ctr = r19;
    f13 = (double)(float)(f13 - f0);
L_83046FE4:
    r7 = r31 + r7;
    *(unsigned __int64 *)((stack + (-160))) = (unsigned __int64)(r10);
    f11 = (double)(*(const double *)((stack + (-160))));
    r9 = (r7 >> 16);
    f9 = ((double)(float)(f10));
    r10 = (r7 & 0xFFFFu);
    f8 = (double)(float)(f9 * f13);
    f7 = (double)(float)(f8 * f12 + f0);
    *(float *)((r11)) = (float)(f7);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_83046FE4;
L_83047018:
    r8 = r24 - r7;
    r8 = r8 + r31;
    r20 = r25;
    r8 = r8 + (-1);
    r8 = (r8 / r31);
    if (((r25) < (r8))) goto L_8304703C;
    r20 = r8;
L_8304703C:
    if (((r20) == (0))) goto L_83047090;
    ctr = r20;
    r8 = r11 + (-4);
L_8304704C:
    r11 = (r9 << 2);
    *(unsigned __int64 *)((stack + (-152))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (-152))));
    r11 = r11 + r5;
    f11 = (double)(*(const float *)((r11)));
    f10 = ((double)(float)(f13));
    f9 = (double)(*(const float *)(((char *)(r11) + (4))));
    r7 = r31 + r7;
    f8 = (double)(float)(f9 - f11);
    r9 = (r7 >> 16);
    r10 = (r7 & 0xFFFFu);
    f7 = (double)(float)(f8 * f10);
    f6 = (double)(float)(f7 * f12 + f11);
    *(float *)(((char *)(r8) + (4))) = (float)(f6);
    if (--ctr != 0) goto L_8304704C;
L_83047090:
    r28 = r28 + (-1);
    r5 = r22 + r5;
    r30 = r23 + r30;
    r29 = r29 + (4);
    if (((r28) != (0))) goto L_83046FBC;
    goto L_830470AC;
L_830470A8:
    r20 = (unsigned int)(*(const unsigned int *)((stack + (-160))));
L_830470AC:
    r8 = (r7 >> 16);
    if (((r8) < (r17))) goto L_830470BC;
    r8 = r17;
L_830470BC:
    if (((r8) == (0))) goto L_830471E0;
    r11 = 0;
    if (((int)(r18) < (int)(4))) goto L_83047194;
    r29 = r18 + (-3);
    r10 = 2;
    r9 = r6 + (-4);
L_830470DC:
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (12))));
    r28 = r10 + (-1);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r27 = r10 + (1);
    r5 = (unsigned int)((int)r5 * (int)r11);
    r31 = (unsigned int)(*(const unsigned int *)((r3)));
    r5 = r5 + r30;
    r11 = r11 + (4);
    r5 = r5 + r8;
    r5 = (r5 << 2);
    r5 = r5 + r31;
    f0 = (double)(*(const float *)(((char *)(r5) + (-4))));
    *(float *)(((char *)(r9) + (4))) = (float)(f0);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (12))));
    r5 = (unsigned int)((int)r28 * (int)r5);
    r5 = r5 + r31;
    r31 = (unsigned int)(*(const unsigned int *)((r3)));
    r5 = r5 + r8;
    r5 = (r5 << 2);
    r5 = r5 + r31;
    f13 = (double)(*(const float *)(((char *)(r5) + (-4))));
    *(float *)(((char *)(r9) + (8))) = (float)(f13);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r31 = (unsigned int)(*(const unsigned int *)((r3)));
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (12))));
    r5 = (unsigned int)((int)r5 * (int)r10);
    r5 = r5 + r30;
    r10 = r10 + (4);
    r5 = r5 + r8;
    r5 = (r5 << 2);
    r5 = r5 + r31;
    f12 = (double)(*(const float *)(((char *)(r5) + (-4))));
    *(float *)(((char *)(r9) + (12))) = (float)(f12);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r31 = (unsigned int)(*(const unsigned int *)((r3)));
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (12))));
    r5 = (unsigned int)((int)r27 * (int)r5);
    r5 = r5 + r30;
    r5 = r5 + r8;
    r5 = (r5 << 2);
    r5 = r5 + r31;
    f11 = (double)(*(const float *)(((char *)(r5) + (-4))));
    *(float *)(((char *)(r9) + (16))) = (float)(f11);
    if (((r11) < (r29))) goto L_830470DC;
L_83047194:
    if (((r11) >= (r18))) goto L_830471E0;
    r10 = (r11 << 2);
    r9 = r18 - r11;
    r10 = r10 + r6;
    r10 = r10 + (-4);
    ctr = r9;
L_830471B0:
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (12))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r9 = (unsigned int)((int)r9 * (int)r11);
    r5 = (unsigned int)(*(const unsigned int *)((r3)));
    r9 = r9 + r31;
    r11 = r11 + (1);
    r9 = r9 + r8;
    r9 = (r9 << 2);
    r5 = r9 + r5;
    f0 = (double)(*(const float *)(((char *)(r5) + (-4))));
    *(float *)(((char *)(r10) + (4))) = (float)(f0);
    if (--ctr != 0) goto L_830471B0;
L_830471E0:
    r10 = (r8 << 16);
    r11 = r20 + r19;
    r9 = r7 - r10;
    *(unsigned int *)(((char *)(r6) + (32))) = (unsigned int)(r9);
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (14))));
    r5 = r7 - r8;
    *(unsigned short *)(((char *)(r3) + (14))) = (unsigned short)(r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (28))));
    r9 = r11 + r10;
    *(unsigned short *)(((char *)(r4) + (14))) = (unsigned short)(r9);
    if (((r8) != (r17))) goto L_83047218;
    r10 = 0;
    goto L_83047220;
L_83047218:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r10 = r10 + r8;
L_83047220:
    *(unsigned int *)(((char *)(r6) + (24))) = (unsigned int)(r10);
    if (((r11) != (r16))) goto L_83047234;
    r3 = 45;
    return;
L_83047234:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (28))));
    r3 = 43;
    r11 = r11 + r10;
    *(unsigned int *)(((char *)(r6) + (28))) = (unsigned int)(r11);
    return;
}
