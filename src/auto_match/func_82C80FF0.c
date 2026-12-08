#include "xdk/vectorintrinsics.h"

extern int fn_82A1DDC0();
extern int fn_82C802F8();

void fn_82C80FF0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r8 = r3;
    if (((r4) == (0))) goto L_82C814EC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (304))));
    if (((r11) == (0))) goto L_82C814EC;
    r3 = (unsigned int)fn_82C802F8(r3);
    if (((r3) != (1))) goto L_82C81388;
    r11 = (unsigned int)(*(const unsigned int *)((r8)));
    r10 = 0x56550000u;
    r30 = 0;
    r7 = r10 | 0x5949u;
    r29 = 0;
    r27 = 0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r24 = 0;
    r23 = 0;
    r21 = 0;
    r28 = 0;
    r22 = 0;
    r20 = 0;
    r11 = 0;
    r10 = 0;
    if (((r9) == (r7))) goto L_82C81160;
    r7 = 0x30320000u;
    r6 = r7 | 0x3449u;
    if (((r9) == (r6))) goto L_82C81160;
    r7 = 0x32310000u;
    r6 = r7 | 0x5659u;
    if (((r9) == (r6))) goto L_82C81160;
    r7 = 0x31310000u;
    r6 = r7 | 0x3450u;
    if (((r9) != (r6))) goto L_82C812F0;
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (28))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (32))));
    r7 = (unsigned int)((int)r24 >> 2);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (44))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (48))));
    r6 = (unsigned int)((int)r10 >> 1);
    r9 = (unsigned int)((int)r9 * (int)r11);
    r5 = (unsigned int)((int)r11 >> 2);
    r7 = (r9 << 2);
    r21 = r23;
    r22 = r28;
    r20 = r28;
    r31 = r9 + r7;
    if (((r5) != (0))) goto L_82C8111C;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (20))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (24))));
    r3 = (unsigned int)((int)r6 >> 2);
    r3 = (unsigned int)((int)r31 >> 2);
    r31 = (unsigned int)((int)r5 * (int)r11);
    r5 = (unsigned int)((int)r5 * (int)r10);
    r3 = r3 + r7;
    r9 = r7 + r9;
    r7 = r31 + r6;
    r6 = r3 + r5;
    r9 = r9 + r5;
    r30 = r7 + r4;
    r27 = r6 + r4;
    goto L_82C812EC;
L_82C8111C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (20))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (24))));
    r5 = (unsigned int)((int)r3 >> 2);
    r6 = r6 + (1);
    r31 = (unsigned int)((int)r31 >> 2);
    r5 = (unsigned int)((int)r6 * (int)r10);
    r6 = (unsigned int)((int)r6 * (int)r11);
    r31 = r31 + r7;
    r30 = r7 + r5;
    r7 = r6 + r3;
    r6 = r31 + r5;
    r9 = r30 + r9;
    r30 = r7 + r4;
    r27 = r6 + r4;
    goto L_82C812EC;
L_82C81160:
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (28))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (32))));
    r9 = (unsigned int)((int)r24 >> 1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (44))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (124))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (48))));
    r6 = (unsigned int)((int)r10 >> 1);
    r21 = r23;
    r3 = (unsigned int)((int)r28 >> 1);
    r10 = (unsigned int)((int)r11 >> 1);
    r20 = r22;
    if (((r7) == (0))) goto L_82C81244;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (144))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (148))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (152))));
    if (((r5) != (0))) goto L_82C811F0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (20))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (24))));
    r3 = (unsigned int)((int)r9 >> 1);
    r6 = (unsigned int)((int)r4 * (int)r10);
    r3 = (unsigned int)((int)r6 >> 1);
    r5 = (unsigned int)((int)r4 * (int)r5);
    r3 = (unsigned int)((int)r5 >> 1);
    r4 = (unsigned int)((int)r4 * (int)r11);
    r6 = r6 + r7;
    r9 = r4 + r9;
    goto L_82C81224;
L_82C811F0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (24))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (20))));
    r7 = (unsigned int)((int)r9 >> 1);
    r4 = r9 + (1);
    r7 = (unsigned int)((int)r6 >> 1);
    r9 = r9 + (1);
    r3 = (unsigned int)((int)r4 * (int)r11);
    r4 = (unsigned int)((int)r9 * (int)r10);
    r5 = (unsigned int)((int)r9 * (int)r5);
    r9 = r3 + r6;
    r6 = r4 + r7;
L_82C81224:
    r7 = r5 + r7;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (132))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (136))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (140))));
    r30 = r3 + r9;
    r29 = r4 + r6;
    r27 = r5 + r7;
    goto L_82C812F0;
L_82C81244:
    r9 = (unsigned int)((int)r9 * (int)r11);
    if (((r5) != (0))) goto L_82C81298;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (24))));
    r6 = (r9 << 2);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (20))));
    r7 = (unsigned int)((int)r30 * (int)r10);
    r3 = (unsigned int)((int)r7 >> 1);
    r31 = r9 + r6;
    r3 = (unsigned int)((int)r5 >> 1);
    r30 = (unsigned int)((int)r30 * (int)r11);
    r3 = (unsigned int)((int)r31 >> 2);
    r31 = r6 + r7;
    r9 = r31 + r9;
    r3 = r3 + r6;
    r6 = r30 + r5;
    r7 = r3 + r7;
    goto L_82C812E4;
L_82C81298:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (24))));
    r7 = (r9 << 2);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (20))));
    r5 = (unsigned int)((int)r3 >> 1);
    r30 = r9 + r7;
    r31 = (unsigned int)((int)r6 >> 1);
    r5 = r5 + (1);
    r31 = (unsigned int)((int)r30 >> 2);
    r5 = (unsigned int)((int)r5 * (int)r10);
    r29 = r3 + (1);
    r3 = r7 + r5;
    r31 = (unsigned int)((int)r29 * (int)r11);
    r7 = r30 + r7;
    r6 = r31 + r6;
    r9 = r3 + r9;
    r7 = r7 + r5;
L_82C812E4:
    r30 = r6 + r4;
    r27 = r7 + r4;
L_82C812EC:
    r29 = r9 + r4;
L_82C812F0:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (308))));
    r26 = (r11 << 1);
    r25 = (r10 << 1);
    if (((int)(r28) <= (int)(0))) goto L_82C81324;
L_82C81304:
    r5 = r24;
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82A1DDC0(r3, r4, r5);
    r28 = r28 + (-1);
    r30 = r26 + r30;
    r31 = r24 + r31;
    if (((r28) != (0))) goto L_82C81304;
L_82C81324:
    if (((int)(r22) <= (int)(0))) goto L_82C81350;
    r30 = r22;
L_82C81330:
    r5 = r23;
    r4 = r31;
    r3 = r29;
    r3 = (unsigned int)fn_82A1DDC0(r3, r4, r5);
    r30 = r30 + (-1);
    r29 = r25 + r29;
    r31 = r23 + r31;
    if (((r30) != (0))) goto L_82C81330;
L_82C81350:
    if (((int)(r20) <= (int)(0))) goto L_82C814E0;
    r30 = r20;
L_82C8135C:
    r5 = r21;
    r4 = r31;
    r3 = r27;
    r3 = (unsigned int)fn_82A1DDC0(r3, r4, r5);
    r30 = r30 + (-1);
    r27 = r25 + r27;
    r31 = r21 + r31;
    if (((r30) != (0))) goto L_82C8135C;
    r3 = 1;
    return;
L_82C81388:
    if (((r3) != (2))) goto L_82C814EC;
    r7 = (unsigned int)(*(const unsigned int *)((r8)));
    r6 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (28))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (44))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (32))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (308))));
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (14))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (16))));
    r10 = (unsigned int)((int)r10 * (int)r11);
    r30 = r10 + (31);
    r10 = (unsigned int)((int)r3 * (int)r11);
    r3 = (r30 & 0xFFFFFFE0u);
    r10 = r10 + (31);
    r3 = (unsigned int)((int)r3 >> 3);
    r10 = (r10 & 0xFFFFFFE0u);
    r3 = (unsigned int)((int)r10 >> 3);
    r3 = (unsigned int)((int)r9 >> 1);
    r27 = (r10 << 1);
    if (((r31) > (3))) goto L_82C813FC;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (8))));
    if (((int)(r7) <= (int)(0))) goto L_82C813FC;
    r6 = 1;
L_82C813FC:
    if (((r5) != (0))) goto L_82C81460;
    if (((r6) != (0))) goto L_82C81428;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (20))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (24))));
    r7 = (unsigned int)((int)r9 * (int)r11);
    r6 = (unsigned int)((int)r7 >> 3);
    r10 = (unsigned int)((int)r8 * (int)r10);
    goto L_82C814B0;
L_82C81428:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (48))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (20))));
    r5 = (unsigned int)((int)r7 >> 31);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (24))));
    r8 = (r7 ^ r5);
    r7 = (unsigned int)((int)r3 * (int)r11);
    r5 = r8 - r5;
    r3 = (unsigned int)((int)r7 >> 3);
    r11 = r5 - r6;
    r9 = r11 - r9;
    r11 = (unsigned int)((int)r9 * (int)r10);
    r11 = r11 + r8;
    goto L_82C814B4;
L_82C81460:
    if (((r6) != (0))) goto L_82C8147C;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (24))));
    r6 = (unsigned int)((int)r7 * (int)r11);
    r5 = r9 + (1);
    goto L_82C814A4;
L_82C8147C:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (48))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (24))));
    r5 = (unsigned int)((int)r7 >> 31);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (20))));
    r8 = (unsigned int)(1 - (int)r6);
    r7 = (r7 ^ r5);
    r8 = r8 - r9;
    r9 = r7 - r5;
    r6 = (unsigned int)((int)r3 * (int)r11);
    r5 = r9 + r8;
L_82C814A4:
    r3 = (unsigned int)((int)r6 >> 3);
    r11 = (unsigned int)((int)r5 * (int)r10);
L_82C814B0:
    r11 = r11 + r10;
L_82C814B4:
    r31 = r11 + r4;
    if (((int)(r30) <= (int)(0))) goto L_82C814E0;
L_82C814C0:
    r5 = r28;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_82A1DDC0(r3, r4, r5);
    r30 = r30 + (-1);
    r31 = r27 + r31;
    r29 = r29 + r28;
    if (((r30) != (0))) goto L_82C814C0;
L_82C814E0:
    r3 = 1;
    return;
L_82C814EC:
    r3 = 0;
    return;
}
