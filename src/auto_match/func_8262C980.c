#include "xdk/vectorintrinsics.h"

extern int fn_8262C328();
extern int fn_82D41968();
extern unsigned int lbl_82132D10[];

void fn_8262C980(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v11, v13, v127;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    r30 = r3;
    r25 = r4;
    r21 = r5;
    r11 = r4;
    if (((r10) == (0))) goto L_8262C9C4;
    r9 = r10;
L_8262C9B4:
    r11 = r9;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    if (((r9) != (0))) goto L_8262C9B4;
L_8262C9C4:
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (24))));
    r26 = 0;
    if (((r9) != (1))) goto L_8262C9E4;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (16))));
    r9 = (unsigned int)(signed char)r9;
    r22 = r9 + r11;
    goto L_8262C9E8;
L_8262C9E4:
    r22 = r26;
L_8262C9E8:
    if (((r22) == (0))) goto L_8262CB48;
    f0 = (double)(*(const float *)(((char *)(r21) + (16))));
    r23 = r21 + (16);
    f13 = (double)(*(const float *)(((char *)(r30) + (4))));
    if (((f0) >= (f13))) goto L_8262CB48;
    r9 = (unsigned int)(*(const unsigned int *)((r25)));
    r11 = r25;
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    goto L_8262CA1C;
L_8262CA14:
    r11 = r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
L_8262CA1C:
    if (((r10) != (0))) goto L_8262CA14;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (24))));
    if (((r10) != (1))) goto L_8262CA40;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (16))));
    r10 = (unsigned int)(signed char)r10;
    r11 = r10 + r11;
    goto L_8262CA44;
L_8262CA40:
    r11 = r26;
L_8262CA44:
    r27 = r26;
    if (((r11) == (0))) goto L_8262CA54;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
L_8262CA54:
    v0 = __lvlx((const void *)(r23), (int)(0));
    r11 = (unsigned int)&lbl_82132D10;
    r28 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
    v0 = __vspltw(v0, 0x0);
    r11 = (unsigned int)&lbl_82132D10;
    r29 = 32;
    r5 = r22;
    r4 = r27;
    v0 = __vspltw(v0, 0x0);
    v11 = *(const __vector4 *)(((const char *)(r30) + (16)));
    v13 = *(const __vector4 *)(r11);
    v127 = *(const __vector4 *)(((const char *)(r30) + (32)));
    v13 = __vsubfp(v13, v0);
    v13 = __vmulfp(v13, v11);
    v127 = __vmaddfp(v127, v0, v13);
    r3 = (unsigned int)fn_8262C328(r3, r4, r5);
    if (((r3) == (0))) goto L_8262CB48;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (56))));
    r31 = r11 + (160);
    if (((int)(r24) <= (int)(0))) goto L_8262CB48;
    if (((int)(r24) <= (int)(2))) goto L_8262CADC;
    if (((r24) == (3))) goto L_8262CB58;
    if (((int)(r24) <= (int)(3))) goto L_8262CB48;
    if (((int)(r24) <= (int)(6))) goto L_8262CADC;
    if (((int)(r24) <= (int)(10))) goto L_8262CB48;
    if (((int)(r24) > (int)(12))) goto L_8262CB48;
L_8262CADC:
    *(__vector4 *)(r31) = v127;
    r10 = 4;
    v0 = *(const __vector4 *)(r21);
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r10);
    r8 = 48;
    *(unsigned char *)(((char *)(r31) + (35))) = (unsigned char)(r26);
    r10 = 1;
    *(unsigned short *)(((char *)(r31) + (32))) = (unsigned short)(r26);
    r7 = 5;
    r9 = r31 + (16);
    *(__vector4 *)(r9) = v0;
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r8);
    r11 = r31 + (48);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r7);
    r8 = 64;
    *(unsigned int *)(((char *)(r31) + (56))) = (unsigned int)(r10);
    v0 = *(const __vector4 *)(r31);
    *(__vector4 *)(((const char *)(r11) + (int)(r28))) = v0;
    v0 = *(const __vector4 *)(r9);
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r8);
    *(__vector4 *)(((const char *)(r11) + (int)(r29))) = v0;
    *(unsigned int *)(((char *)(r30) + (64))) = (unsigned int)(r10);
    f0 = (double)(*(const float *)((r23)));
    *(float *)(((char *)(r30) + (4))) = (float)(f0);
L_8262CB3C:
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (116))) = (unsigned int)(r22);
    *(unsigned char *)(((char *)(r31) + (34))) = (unsigned char)(r10);
L_8262CB48:
    return;
L_8262CB58:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    if (((r11) != (14))) goto L_8262CB48;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r3 = (unsigned int)fn_82D41968(r3, r4);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (4))));
    *(unsigned char *)(((char *)(r31) + (35))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    *(unsigned short *)(((char *)(r31) + (32))) = (unsigned short)(r26);
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = (r11 & r10);
    if (((r11) == (0))) goto L_8262CB48;
    r12 = 0xFEF10000u;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (52))));
    r12 = r12 | 0xBFFFu;
    r11 = (r10 & r12);
    if (((r11) == (0))) goto L_8262CBB8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = (r10 & r11);
    if (((r11) != (0))) goto L_8262CB48;
L_8262CBB8:
    r12 = 0x010E0000u;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r12 = r12 | 0x4000u;
    r9 = (r11 & r12);
    if (((r9) == (0))) goto L_8262CBE0;
    r12 = 0x010E0000u;
    r11 = (r11 & ~r10);
    r12 = r12 | 0x4000u;
    r11 = (r11 & r12);
    if (((r11) == (0))) goto L_8262CB48;
L_8262CBE0:
    r10 = 1;
    r9 = 64;
    *(unsigned int *)(((char *)(r30) + (64))) = (unsigned int)(r10);
    f0 = (double)(*(const float *)((r23)));
    r7 = (unsigned int)(*(const unsigned int *)((r25)));
    *(float *)(((char *)(r30) + (4))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r9);
    r11 = r31 + (48);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r26);
    r8 = 48;
    *(unsigned int *)(((char *)(r31) + (56))) = (unsigned int)(r10);
    v0 = *(const __vector4 *)(((const char *)(r7) + (int)(r29)));
    *(__vector4 *)(((const char *)(r11) + (int)(r28))) = v0;
    v0 = *(const __vector4 *)(((const char *)(r7) + (48)));
    *(__vector4 *)(((const char *)(r11) + (int)(r29))) = v0;
    v0 = *(const __vector4 *)(((const char *)(r7) + (64)));
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r9);
    *(__vector4 *)(((const char *)(r11) + (48))) = v0;
    *(__vector4 *)(r31) = v127;
    v0 = *(const __vector4 *)(r21);
    *(__vector4 *)(((const char *)(r31) + (int)(r28))) = v0;
    goto L_8262CB3C;
}
