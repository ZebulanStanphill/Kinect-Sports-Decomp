#include "xdk/vectorintrinsics.h"

extern float lbl_8208E088;

void fn_830468A8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    unsigned int ctr = 0;

    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (36))));
    r31 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (32))));
    r30 = r4;
    *(unsigned int *)((stack + (20))) = (unsigned int)(r3);
    r10 = r27 - r11;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (28))));
    *(unsigned int *)((stack + (28))) = (unsigned int)(r4);
    r9 = r10 + (65536);
    r29 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (14))));
    r26 = r5 - r3;
    r9 = r9 + (-1);
    *(unsigned int *)((stack + (-184))) = (unsigned int)(r26);
    r24 = (r9 / r27);
    *(unsigned int *)((stack + (-188))) = (unsigned int)(r29);
    if (((r26) >= (r24))) goto L_830468FC;
    r24 = r26;
L_830468FC:
    r17 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r28 = 0;
    r10 = r17;
    if (((r17) == (0))) goto L_83046924;
L_83046910:
    r9 = r10 + (-1);
    r28 = r28 + (1);
    r10 = (r9 & r10);
    if (((r10) != (0))) goto L_83046910;
L_83046924:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r14 = r11;
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r25 = 0;
    r10 = (r10 << 1);
    r8 = r10 + (-2);
    r10 = (unsigned int)((int)r8 * (int)r28);
    r4 = r10 + r9;
    if (((r28) == (0))) goto L_83046B24;
    r23 = (r11 >> 16);
    r19 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (12))));
    r22 = (r11 & 0xFFFFu);
    r18 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)&lbl_8208E088;
    r16 = r26 - r24;
    r21 = (r17 & 0x00000008u);
    r15 = (r29 << 16);
    r26 = r6;
    f0 = (double)(*(const float *)((&lbl_8208E088)));
    r20 = r4 - r6;
L_83046978:
    r11 = r14;
    r30 = r23;
    r7 = r22;
    r29 = r20 + r26;
    r8 = r25;
    if (((r21) == (0))) goto L_830469F4;
    r10 = (r17 & 0x7u);
    r9 = 0;
    if (((r10) == (0))) goto L_830469B8;
L_830469A4:
    r5 = r10 + (-1);
    r9 = r9 + (1);
    r10 = (r5 & r10);
    if (((r10) != (0))) goto L_830469A4;
L_830469B8:
    if (((r25) != (r9))) goto L_830469EC;
    r10 = r17;
    r9 = 0;
    if (((r17) == (0))) goto L_830469E4;
L_830469D0:
    r8 = r10 + (-1);
    r9 = r9 + (1);
    r10 = (r8 & r10);
    if (((r10) != (0))) goto L_830469D0;
L_830469E4:
    r8 = r9 + (-1);
    goto L_830469F4;
L_830469EC:
    if (((r10) <= (0))) goto L_830469F4;
    r8 = r25 + (-1);
L_830469F4:
    r10 = (unsigned int)((int)r19 * (int)r8);
    r9 = (unsigned int)(*(const unsigned short *)((r26)));
    r10 = r10 + r3;
    r10 = (r10 << 2);
    r10 = r10 + r18;
    if (((r24) == (0))) goto L_83046A68;
    r31 = (r28 << 1);
    ctr = r24;
    r8 = (unsigned int)(short)r9;
    r5 = (r9 << 16);
    r9 = (unsigned int)(*(const unsigned short *)(((const char *)(r31) + (int)(r29))));
    r31 = (unsigned int)(short)r9;
L_83046A28:
    r9 = r31 - r8;
    r11 = r27 + r11;
    r9 = (unsigned int)((int)r9 * (int)r7);
    r7 = r9 + r5;
    r30 = (r11 >> 16);
    r9 = r7;
    r7 = (r11 & 0xFFFFu);
    *(unsigned __int64 *)((stack + (-176))) = (unsigned __int64)(r9);
    f13 = (double)(*(const double *)((stack + (-176))));
    f11 = ((double)(float)(f12));
    f10 = (double)(float)(f11 * f0);
    *(float *)((r10)) = (float)(f10);
    r10 = r10 + (4);
    if (--ctr != 0) goto L_83046A28;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (20))));
L_83046A68:
    r9 = r15 - r11;
    r9 = r9 + r27;
    r5 = r16;
    r9 = r9 + (-1);
    r9 = (r9 / r27);
    if (((r16) < (r9))) goto L_83046A8C;
    r5 = r9;
L_83046A8C:
    if (((r5) == (0))) goto L_83046B04;
    ctr = r5;
    r9 = r10 + (-4);
L_83046A9C:
    r10 = (unsigned int)((int)r28 * (int)r30);
    r8 = r28 + r10;
    r10 = (r10 << 1);
    r8 = (r8 << 1);
    r11 = r27 + r11;
    r30 = (r11 >> 16);
    r10 = (unsigned int)(*(const unsigned short *)(((const char *)(r10) + (int)(r29))));
    r8 = (unsigned int)(*(const unsigned short *)(((const char *)(r8) + (int)(r29))));
    r31 = (unsigned int)(short)r10;
    r8 = (unsigned int)(short)r8;
    *(unsigned int *)((stack + (-192))) = (unsigned int)(r8);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (-192))));
    r10 = r10 - r31;
    r10 = (unsigned int)((int)r10 * (int)r7);
    r8 = r10 + r8;
    r7 = (r11 & 0xFFFFu);
    r10 = r8;
    *(unsigned __int64 *)((stack + (-168))) = (unsigned __int64)(r10);
    f13 = (double)(*(const double *)((stack + (-168))));
    f11 = ((double)(float)(f12));
    f10 = (double)(float)(f11 * f0);
    *(float *)(((char *)(r9) + (4))) = (float)(f10);
    if (--ctr != 0) goto L_83046A9C;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (20))));
L_83046B04:
    r25 = r25 + (1);
    r26 = r26 + (2);
    if (((r25) < (r28))) goto L_83046978;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (28))));
    r29 = (unsigned int)(*(const unsigned int *)((stack + (-188))));
    r26 = (unsigned int)(*(const unsigned int *)((stack + (-184))));
    goto L_83046B28;
L_83046B24:
    r5 = (unsigned int)(*(const unsigned int *)((stack + (-184))));
L_83046B28:
    r10 = (r11 >> 16);
    if (((r10) < (r29))) goto L_83046B38;
    r10 = r29;
L_83046B38:
    if (((r10) == (0))) goto L_83046B70;
    r9 = 0;
    if (((r28) == (0))) goto L_83046B70;
    r7 = (unsigned int)((int)r28 * (int)r10);
    ctr = r28;
    r8 = r6 + (-2);
L_83046B58:
    r3 = r7 + r9;
    r9 = r9 + (1);
    r3 = (r3 << 1);
    r3 = (unsigned int)(*(const unsigned short *)(((const char *)(r3) + (int)(r4))));
    *(unsigned short *)(((char *)(r8) + (2))) = (unsigned short)(r3);
    r8 = (unsigned int)(((char *)(r8) + (2)));
    if (--ctr != 0) goto L_83046B58;
L_83046B70:
    r8 = (r10 << 16);
    r9 = r5 + r24;
    r7 = r11 - r8;
    *(unsigned int *)(((char *)(r6) + (32))) = (unsigned int)(r7);
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (14))));
    r4 = r5 - r10;
    *(unsigned short *)(((char *)(r31) + (14))) = (unsigned short)(r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (28))));
    r11 = r9 + r11;
    *(unsigned short *)(((char *)(r30) + (14))) = (unsigned short)(r11);
    if (((r10) != (r29))) goto L_83046BA8;
    r11 = 0;
    goto L_83046BB0;
L_83046BA8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r11 = r11 + r10;
L_83046BB0:
    *(unsigned int *)(((char *)(r6) + (24))) = (unsigned int)(r11);
    if (((r9) != (r26))) goto L_83046BC4;
    r3 = 45;
    return;
L_83046BC4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (28))));
    r3 = 43;
    r11 = r9 + r11;
    *(unsigned int *)(((char *)(r6) + (28))) = (unsigned int)(r11);
    return;
}
