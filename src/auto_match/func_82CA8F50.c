#include "xdk/vectorintrinsics.h"

extern int fn_82CA8848();

void fn_82CA8F50(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r25 = (unsigned int)(*(const unsigned int *)((stack + (324))));
    r19 = r5;
    r30 = r7;
    r31 = r8;
    if (((int)(r9) <= (int)(0))) goto L_82CA9154;
    r8 = r10 + (-2);
    r11 = (r10 << 2);
    r28 = r3;
    r23 = r6 - r3;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (308))));
    r22 = (r8 << 2);
    r27 = r11 + r25;
    r26 = r10 + (-1);
    r29 = r25 + (4);
    r21 = r9;
    r20 = 255;
    r24 = 0;
L_82CA8FA4:
    r7 = r28;
    r11 = r28;
    if (((int)(r26) <= (int)(1))) goto L_82CA8FF8;
    r9 = r26 + (-2);
    r8 = (r3 << 1);
    r6 = (r9 >> 1);
    r9 = r29 + (-8);
    r6 = r6 + (1);
    ctr = r6;
L_82CA8FCC:
    r6 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r11))));
    r5 = (unsigned int)(*(const unsigned char *)((r11)));
    r18 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r3))));
    r11 = r8 + r11;
    r5 = r5 + r6;
    r5 = (unsigned int)((int)r5 * (-406));
    r5 = (unsigned int)((int)r5 >> 4);
    r6 = r5 + r6;
    *(unsigned int *)(((char *)(r9) + (8))) = (unsigned int)(r6);
    r9 = (unsigned int)(((char *)(r9) + (8)));
    if (--ctr != 0) goto L_82CA8FCC;
L_82CA8FF8:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r3))));
    r6 = (unsigned int)((int)r9 * (-406));
    r9 = (unsigned int)((int)r6 >> 3);
    r5 = r11 + r9;
    *(unsigned int *)(((char *)(r27) + (-4))) = (unsigned int)(r5);
    r11 = (unsigned int)(*(const unsigned char *)((r28)));
    r9 = (unsigned int)(*(const unsigned int *)((r29)));
    r8 = (unsigned int)((int)r9 * (-217));
    r9 = (unsigned int)((int)r8 >> 10);
    r6 = r11 + r9;
    *(unsigned int *)((r25)) = (unsigned int)(r6);
    if (((int)(r10) <= (int)(2))) goto L_82CA9078;
    r11 = r10 + (-3);
    r5 = (r3 << 1);
    r9 = (r11 >> 1);
    r11 = r25;
    r9 = r9 + (1);
    ctr = r9;
L_82CA9050:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r6 = r8 + r6;
    r9 = (unsigned int)((int)r6 * (-217));
    r9 = (unsigned int)((int)r9 >> 11);
    r9 = r9 + r8;
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r9);
    r11 = (unsigned int)(((char *)(r11) + (8)));
    if (--ctr != 0) goto L_82CA9050;
L_82CA9078:
    if (((int)(r26) <= (int)(1))) goto L_82CA90BC;
    r9 = r26 + (-2);
    r11 = r29;
    r9 = (r9 >> 1);
    r9 = r9 + (1);
    ctr = r9;
L_82CA9094:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-4))));
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = r9 + r6;
    r7 = (unsigned int)((int)r9 * (226));
    r9 = (unsigned int)((int)r7 >> 9);
    r6 = r9 + r8;
    *(unsigned int *)((r11)) = (unsigned int)(r6);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82CA9094;
L_82CA90BC:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r22) + (int)(r25))));
    r8 = r23 + r28;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (-4))));
    r7 = (unsigned int)((int)r11 * (226));
    r11 = (unsigned int)((int)r7 >> 8);
    r6 = r11 + r9;
    *(unsigned int *)(((char *)(r27) + (-4))) = (unsigned int)(r6);
    r9 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((int)(r10) <= (int)(0))) goto L_82CA9148;
    r11 = r10 + (-1);
    r7 = (r3 << 1);
    r6 = (r11 >> 1);
    r11 = r29 + (-8);
    r6 = r6 + (1);
    ctr = r6;
L_82CA90FC:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = r5 + r9;
    r5 = (unsigned int)((int)r9 * (227));
    r9 = (unsigned int)((int)r5 >> 8);
    r9 = r9 + r6;
    r9 = r9 + (20);
    r6 = (unsigned int)((int)r9 * (26));
    r9 = (unsigned int)((int)r6 >> 10);
    if (((r9) <= (255))) goto L_82CA9134;
    r9 = (r9 >> 31);
    r9 = r9 + (-1);
    r9 = (r9 & r20);
L_82CA9134:
    *(unsigned char *)((r8)) = (unsigned char)(r9);
    *(unsigned char *)(((const char *)(r8) + (int)(r3))) = (unsigned char)(r24);
    r8 = r7 + r8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(((char *)(r11) + (8)));
    if (--ctr != 0) goto L_82CA90FC;
L_82CA9148:
    r21 = r21 + (-1);
    r28 = r28 + (1);
    if (((r21) != (0))) goto L_82CA8FA4;
L_82CA9154:
    r26 = (unsigned int)(*(const unsigned int *)((stack + (292))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (316))));
    r27 = (unsigned int)(*(const unsigned int *)((stack + (300))));
    if (((int)(r26) <= (int)(0))) goto L_82CA91C0;
    r29 = r26;
    r28 = r4 - r30;
L_82CA9170:
    r6 = r27;
    r5 = r25;
    r4 = r30 + r28;
    r3 = r30;
    r3 = (unsigned int)fn_82CA8848(r3, r4, r5);
    r29 = r29 + (-1);
    r30 = r30 + (1);
    if (((r29) != (0))) goto L_82CA9170;
    if (((int)(r26) <= (int)(0))) goto L_82CA91C0;
    r30 = r26;
    r29 = r19 - r31;
L_82CA91A0:
    r6 = r27;
    r5 = r25;
    r4 = r29 + r31;
    r3 = r31;
    r3 = (unsigned int)fn_82CA8848(r3, r4, r5);
    r30 = r30 + (-1);
    r31 = r31 + (1);
    if (((r30) != (0))) goto L_82CA91A0;
L_82CA91C0:
    return;
}
