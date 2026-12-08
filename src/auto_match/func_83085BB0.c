#include "xdk/vectorintrinsics.h"

extern int _blkmov();

void fn_83085BB0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0;
    unsigned int ctr = 0;

    r21 = r3;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r8) + (8))));
    r19 = r7;
    r10 = (unsigned int)(*(const unsigned short *)((r8)));
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r8) + (10))));
    r30 = r5 - r4;
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r8) + (2))));
    r23 = r4;
    r25 = (r4 << 4);
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r8) + (12))));
    r20 = r6;
    r3 = (unsigned int)(*(const unsigned short *)(((char *)(r8) + (4))));
    r4 = r9 - r7;
    r9 = (unsigned int)(*(const unsigned int *)((r21)));
    r6 = r11 - r10;
    r10 = (r4 & 0xFFFFu);
    r11 = (r6 & 0xFFFFu);
    r7 = r5 - r3;
    r4 = r9 + r25;
    r9 = (r7 & 0xFFFFu);
    if (((r11) <= (r10))) goto L_83085C30;
    r10 = (r9 & 0xFFFFu);
    r9 = 2;
    r5 = r11 - r6;
    r22 = (r5 & r9);
    goto L_83085C40;
L_83085C30:
    r11 = (r9 & 0xFFFFu);
    r22 = r11 + (2);
L_83085C40:
    r10 = 0;
    r9 = 0;
    r27 = 0;
    r26 = 0;
    r28 = 0;
    r31 = r4;
    r29 = 0;
    if (((int)(r30) < (int)(2))) goto L_83085CBC;
    r7 = r30 + (-2);
    r11 = (unsigned int)(short)r22;
    r7 = (r7 >> 1);
    r6 = r11 + (-4);
    r7 = r7 + (1);
    r11 = (r6 << 1);
    r6 = (r7 << 5);
    r11 = r11 + r4;
    r31 = r6 + r4;
    ctr = r7;
    r29 = (r7 << 1);
L_83085C90:
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (8))));
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (16))));
    r3 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (24))));
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (32))));
    r11 = (unsigned int)(((char *)(r11) + (32)));
    r6 = r5 + r6;
    r5 = r7 + r3;
    r7 = (unsigned int)((int)r6 >> 1);
    r6 = (unsigned int)((int)r5 >> 1);
    r10 = r7 + r10;
    r9 = r6 + r9;
    if (--ctr != 0) goto L_83085C90;
L_83085CBC:
    if (((int)(r29) >= (int)(r30))) goto L_83085CE4;
    r11 = (unsigned int)(short)r22;
    r7 = r11 + (4);
    r6 = (r11 << 1);
    r5 = (r7 << 1);
    r11 = (unsigned int)(*(const unsigned short *)(((const char *)(r6) + (int)(r31))));
    r7 = (unsigned int)(*(const unsigned short *)(((const char *)(r5) + (int)(r31))));
    r3 = r7 + r11;
    r28 = (unsigned int)((int)r3 >> 1);
L_83085CE4:
    r11 = r10 + r9;
    r7 = 0;
    r10 = r11 + r28;
    r5 = 0;
    r9 = 0;
    r3 = r11 + (-1);
    r6 = 0;
    r11 = (r30 & ~r3);
    r10 = (unsigned int)((int)r10 / (int)r30);
    r29 = r4;
    r28 = 0;
    if (((int)(r30) < (int)(2))) goto L_83085DC4;
    r3 = r30 + (-2);
    r11 = (unsigned int)(short)r22;
    r3 = (r3 >> 1);
    r11 = r11 + (4);
    r3 = r3 + (1);
    r11 = (r11 << 1);
    r31 = (r3 << 5);
    r11 = r11 + r4;
    r29 = r31 + r4;
    ctr = r3;
    r28 = (r3 << 1);
L_83085D50:
    r3 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (-8))));
    r31 = (unsigned int)((int)r10 >> 31);
    r24 = (unsigned int)(*(const unsigned short *)((r11)));
    r18 = (r10 >> 31);
    r17 = r3;
    r16 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (8))));
    r3 = 0;
    r15 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (16))));
    r11 = r11 + (32);
    r31 = (unsigned int)((int)r24 >> 31);
    r17 = r16;
    r24 = (unsigned int)((int)r10 >> 31);
    r18 = 0;
    r9 = r9 + r3;
    r24 = (unsigned int)((int)r15 >> 31);
    r18 = (r10 >> 31);
    r7 = r7 + r31;
    r16 = r15;
    r6 = r6 + r3;
    r5 = r5 + r31;
    if (--ctr != 0) goto L_83085D50;
L_83085DC4:
    if (((int)(r28) >= (int)(r30))) goto L_83085E04;
    r11 = (unsigned int)(short)r22;
    r3 = (unsigned int)((int)r10 >> 31);
    r28 = (r11 << 1);
    r11 = r11 + (4);
    r31 = (r10 >> 31);
    r11 = (r11 << 1);
    r28 = (unsigned int)(*(const unsigned short *)(((const char *)(r28) + (int)(r29))));
    r27 = (r28 >> 31);
    r29 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r29))));
    r3 = (unsigned int)((int)r29 >> 31);
L_83085E04:
    r9 = r9 + r6;
    r11 = r7 + r5;
    r9 = r9 + r27;
    r6 = r11 + r26;
    if (((r9) == (0))) goto L_83085E24;
    r7 = 0;
    if (((r6) != (0))) goto L_83085E28;
L_83085E24:
    r7 = 1;
L_83085E28:
    if (((r9) != (r6))) goto L_83085E3C;
    r11 = 1;
    if (((r9) == (r30))) goto L_83085E40;
L_83085E3C:
    r11 = 0;
L_83085E40:
    r11 = (unsigned int)(signed char)r11;
    if (((r11) == (0))) goto L_83085E58;
    r3 = 1;
    return;
L_83085E58:
    r11 = (unsigned int)(short)r22;
    r7 = (unsigned int)(signed char)r7;
    r5 = r11 + (4);
    r27 = (r11 << 1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (4))));
    r28 = (r5 << 1);
    r26 = r11 + r25;
    r29 = r4;
    r25 = (unsigned int)(*(const unsigned short *)(((const char *)(r27) + (int)(r8))));
    r24 = (unsigned int)(*(const unsigned short *)(((const char *)(r28) + (int)(r8))));
    if (((r7) == (0))) goto L_83085F20;
    r31 = (unsigned int)((int)r30 >> 1);
    r10 = 0;
    r23 = r31 + r23;
    if (((int)(r31) <= (int)(0))) goto L_83085ED8;
    r5 = (r31 << 4);
    r3 = r26;
    r3 = (unsigned int)_blkmov(r3, r4, r5);
    r11 = (r31 << 4);
    r10 = r31;
    r26 = r11 + r26;
L_83085EB4:
    r11 = (unsigned int)(*(const unsigned short *)(((const char *)(r28) + (int)(r29))));
    r9 = (r25 & 0xFFFFu);
    r8 = r11;
    if (((r9) > (r11))) goto L_83085ECC;
    r25 = r11;
L_83085ECC:
    r31 = r31 + (-1);
    r29 = r29 + (16);
    if (((r31) != (0))) goto L_83085EB4;
L_83085ED8:
    if (((int)(r10) >= (int)(r30))) goto L_83086020;
    r30 = r30 - r10;
    r4 = r29;
    r3 = r26;
    r5 = (r30 << 4);
    r31 = r27 + r29;
    r3 = (unsigned int)_blkmov(r3, r4, r5);
L_83085EF8:
    r11 = (unsigned int)(*(const unsigned short *)((r31)));
    r10 = (r24 & 0xFFFFu);
    r9 = r11;
    if (((r10) < (r11))) goto L_83085F10;
    r24 = r11;
L_83085F10:
    r30 = r30 + (-1);
    r31 = r31 + (16);
    if (((r30) != (0))) goto L_83085EF8;
    goto L_83086020;
L_83085F20:
    if (((int)(r9) >= (int)(r6))) goto L_83085FA4;
    r23 = r9 + r23;
    r9 = (r23 << 4);
    r6 = r9 + r11;
    if (((int)(r30) <= (int)(0))) goto L_83086020;
    r7 = r28 + r4;
    ctr = r30;
L_83085F44:
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (-8))));
    v0 = *(const __vector4 *)(r29);
    r9 = (unsigned int)(*(const unsigned short *)((r7)));
    r11 = r8;
    if (((int)(r8) <= (int)(r10))) goto L_83085F78;
    r9 = (r24 & 0xFFFFu);
    *(__vector4 *)(r6) = v0;
    r6 = r6 + (16);
    if (((r9) < (r8))) goto L_83085F94;
    r24 = r8;
    goto L_83085F94;
L_83085F78:
    r11 = (r9 & 0xFFFFu);
    *(__vector4 *)(r26) = v0;
    r8 = (r25 & 0xFFFFu);
    r26 = r26 + (16);
    if (((r8) > (r11))) goto L_83085F94;
    r25 = r9;
L_83085F94:
    r29 = r29 + (16);
    r7 = r7 + (16);
    if (--ctr != 0) goto L_83085F44;
    goto L_83086020;
L_83085FA4:
    r9 = r30 - r6;
    r23 = r9 + r23;
    r9 = (r23 << 4);
    r6 = r9 + r11;
    if (((int)(r30) <= (int)(0))) goto L_83086020;
    r7 = r28 + r4;
    ctr = r30;
L_83085FC4:
    r8 = (unsigned int)(*(const unsigned short *)((r7)));
    v0 = *(const __vector4 *)(r29);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (-8))));
    r11 = r8;
    if (((int)(r8) < (int)(r10))) goto L_83085FFC;
    r11 = (r9 & 0xFFFFu);
    *(__vector4 *)(r6) = v0;
    r8 = (r24 & 0xFFFFu);
    r6 = r6 + (16);
    if (((r8) < (r11))) goto L_83086014;
    r24 = r9;
    goto L_83086014;
L_83085FFC:
    r9 = (r25 & 0xFFFFu);
    *(__vector4 *)(r26) = v0;
    r26 = r26 + (16);
    if (((r9) > (r11))) goto L_83086014;
    r25 = r8;
L_83086014:
    r29 = r29 + (16);
    r7 = r7 + (16);
    if (--ctr != 0) goto L_83085FC4;
L_83086020:
    *(unsigned short *)(((char *)(r20) + (8))) = (unsigned short)(r24);
    r3 = 0;
    *(unsigned short *)(((char *)(r20) + (10))) = (unsigned short)(r25);
    *(unsigned int *)((r20)) = (unsigned int)(r22);
    *(unsigned int *)(((char *)(r20) + (4))) = (unsigned int)(r23);
    r11 = (unsigned int)(*(const unsigned int *)((r21)));
    *(unsigned int *)(((char *)(r19) + (4))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (4))));
    *(unsigned int *)((r19)) = (unsigned int)(r10);
    return;
}
