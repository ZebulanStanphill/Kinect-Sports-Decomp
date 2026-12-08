#include "xdk/vectorintrinsics.h"

void fn_83047608(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    unsigned int ctr = 0;

    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (28))));
    r26 = 0;
    r31 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (14))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r5 = r5 - r8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (36))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (32))));
    *(unsigned int *)((stack + (20))) = (unsigned int)(r3);
    *(unsigned int *)((stack + (28))) = (unsigned int)(r4);
    *(unsigned int *)((stack + (-172))) = (unsigned int)(r5);
    *(unsigned int *)((stack + (-176))) = (unsigned int)(r31);
    if (((r9) == (0))) goto L_83047658;
L_83047644:
    r8 = r9 + (-1);
    r26 = r26 + (1);
    r9 = (r8 & r9);
    if (((r9) != (0))) goto L_83047644;
L_83047658:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (40))));
    r7 = (r11 << 10);
    r8 = (unsigned int)(*(const unsigned int *)((r3)));
    r21 = 0;
    r20 = r9 - r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r15 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (44))));
    r11 = r11 + (-1);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (48))));
    *(unsigned int *)((stack + (-192))) = (unsigned int)(r7);
    r9 = r15;
    r11 = (unsigned int)((int)r11 * (int)r26);
    *(unsigned int *)((stack + (-180))) = (unsigned int)(r10);
    r8 = r11 + r8;
    *(unsigned int *)((stack + (-188))) = (unsigned int)(r8);
    if (((r26) == (0))) goto L_830478EC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r14 = (r10 >> 16);
    r19 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (12))));
    r17 = (r5 << 2);
    r11 = (r11 & 0x00000008u);
    r18 = (unsigned int)(*(const unsigned int *)((r4)));
    r4 = (r10 & 0xFFFFu);
    *(unsigned int *)((stack + (-184))) = (unsigned int)(r11);
    r23 = r31 + (-1);
    r16 = r6 + (1);
L_830476D4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-188))));
    r5 = r21 + (-1);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (-184))));
    r9 = r15;
    r11 = r11 + (1);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (-180))));
    r7 = r14;
    r31 = r4;
    r27 = r5 + r11;
    r8 = r21;
    if (((r30) == (0))) goto L_83047768;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r30 = 0;
    r11 = (r11 & 0x7u);
    if (((r11) == (0))) goto L_8304772C;
L_83047718:
    r28 = r11 + (-1);
    r30 = r30 + (1);
    r11 = (r28 & r11);
    if (((r11) != (0))) goto L_83047718;
L_8304772C:
    if (((r21) != (r30))) goto L_83047760;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r8 = 0;
    if (((r11) == (0))) goto L_83047758;
L_83047744:
    r30 = r11 + (-1);
    r8 = r8 + (1);
    r11 = (r30 & r11);
    if (((r11) != (0))) goto L_83047744;
L_83047758:
    r8 = r8 + (-1);
    goto L_83047768;
L_83047760:
    if (((r11) <= (0))) goto L_83047768;
    r8 = r21 + (-1);
L_83047768:
    r11 = (unsigned int)((int)r19 * (int)r8);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (28))));
    r5 = (unsigned int)(*(const unsigned char *)(((const char *)(r5) + (int)(r16))));
    r11 = r11 + r8;
    r11 = (r11 << 2);
    r11 = r11 + r18;
    r24 = r17 + r11;
    r22 = r11;
    r8 = r24 - r11;
    r25 = (unsigned int)((int)r8 >> 2);
    r8 = (unsigned int)(1024 - (int)r9);
    r8 = (r8 / r29);
    if (((r25) < (r8))) goto L_830477A8;
    r25 = r8;
L_830477A8:
    if (((r7) != (0))) goto L_83047828;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (-192))));
    r8 = (unsigned int)((int)r20 * (int)r9);
    r28 = (unsigned int)((int)r20 * (int)r29);
    r8 = r8 + r30;
L_830477C0:
    r25 = r25 + (-1);
    if (((r25) == (0))) goto L_83047828;
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r26) + (int)(r27))));
    r3 = (r5 & 0xFFu);
    r30 = ((r5 << 16) & 0x00FF0000u);
    r7 = r7 - r3;
    r8 = r28 + r8;
    r7 = (unsigned int)((int)r7 * (int)r31);
    r3 = r7 + r30;
    r7 = (r8 >> 10);
    r3 = r3;
    r10 = r7 + r10;
    *(unsigned __int64 *)((stack + (-168))) = (unsigned __int64)(r3);
    f12 = (double)(*(const double *)((stack + (-168))));
    r7 = (r10 >> 16);
    f10 = ((double)(float)(f11));
    r3 = (unsigned int)(*(const unsigned int *)((stack + (20))));
    r9 = r29 + r9;
    r31 = (r10 & 0xFFFFu);
    f9 = (double)(float)(f10 * f0 - f13);
    *(float *)((r11)) = (float)(f9);
    r11 = r11 + (4);
    if (((r7) == (0))) goto L_830477C0;
L_83047828:
    r8 = r24 - r11;
    r28 = (unsigned int)((int)r8 >> 2);
    r5 = (unsigned int)(1024 - (int)r9);
    r8 = (r5 / r29);
    if (((r28) < (r8))) goto L_83047848;
    r28 = r8;
L_83047848:
    if (((r7) > (r23))) goto L_830478D0;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (-192))));
    r8 = (unsigned int)((int)r20 * (int)r9);
    r30 = (unsigned int)((int)r20 * (int)r29);
    r8 = r8 + r5;
L_83047860:
    r28 = r28 + (-1);
    if (((r28) == (0))) goto L_830478D0;
    r7 = (unsigned int)((int)r26 * (int)r7);
    r5 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r27))));
    r25 = r26 + r7;
    r8 = r8 + r30;
    r24 = r5;
    r7 = (r8 >> 10);
    r25 = (unsigned int)(*(const unsigned char *)(((const char *)(r25) + (int)(r27))));
    r10 = r7 + r10;
    r9 = r29 + r9;
    r7 = r25 - r24;
    r7 = (unsigned int)((int)r7 * (int)r31);
    r5 = r7 + r5;
    r7 = (r10 >> 16);
    r5 = r5;
    r31 = (r10 & 0xFFFFu);
    *(unsigned __int64 *)((stack + (-160))) = (unsigned __int64)(r5);
    f12 = (double)(*(const double *)((stack + (-160))));
    f10 = ((double)(float)(f11));
    f9 = (double)(float)(f10 * f0 - f13);
    *(float *)((r11)) = (float)(f9);
    r11 = r11 + (4);
    if (((r7) <= (r23))) goto L_83047860;
L_830478D0:
    r21 = r21 + (1);
    if (((r21) < (r26))) goto L_830476D4;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (28))));
    r31 = (unsigned int)(*(const unsigned int *)((stack + (-176))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (-172))));
    goto L_830478F4;
L_830478EC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-172))));
    r22 = (unsigned int)(*(const unsigned int *)((stack + (-172))));
L_830478F4:
    r8 = (r10 >> 16);
    *(unsigned int *)(((char *)(r6) + (44))) = (unsigned int)(r9);
    r9 = r8;
    if (((r8) < (r31))) goto L_8304790C;
    r9 = r31;
L_8304790C:
    if (((r9) == (0))) goto L_83047940;
    r8 = 0;
    if (((r26) == (0))) goto L_83047940;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (-188))));
    r7 = (unsigned int)((int)r26 * (int)r9);
    ctr = r26;
    r7 = r7 + r30;
L_83047930:
    r30 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r8))));
    *(unsigned char *)(((const char *)(r8) + (int)(r6))) = (unsigned char)(r30);
    r8 = r8 + (1);
    if (--ctr != 0) goto L_83047930;
L_83047940:
    r8 = (r9 << 16);
    r7 = r11 - r22;
    r10 = r10 - r8;
    r11 = (unsigned int)((int)r7 >> 2);
    *(unsigned int *)(((char *)(r6) + (32))) = (unsigned int)(r10);
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (14))));
    r7 = r8 - r9;
    *(unsigned short *)(((char *)(r3) + (14))) = (unsigned short)(r7);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (28))));
    r8 = r11 + r10;
    *(unsigned short *)(((char *)(r4) + (14))) = (unsigned short)(r8);
    if (((r9) != (r31))) goto L_8304797C;
    r10 = 0;
    goto L_83047984;
L_8304797C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r10 = r10 + r9;
L_83047984:
    *(unsigned int *)(((char *)(r6) + (24))) = (unsigned int)(r10);
    if (((r11) != (r5))) goto L_83047998;
    r3 = 45;
    return;
L_83047998:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (28))));
    r3 = 43;
    r11 = r11 + r10;
    *(unsigned int *)(((char *)(r6) + (28))) = (unsigned int)(r11);
    return;
}
