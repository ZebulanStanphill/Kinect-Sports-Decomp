#include "xdk/vectorintrinsics.h"

extern void fn_82F23F28();

void fn_82F0EFB8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (2272))));
    r31 = r3;
    r28 = r4;
    if (((r11) == (0))) goto L_82F0F14C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (720))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (264))));
    r9 = r10 + (1);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1384))));
    r6 = r10 + (3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1380))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (268))));
    r20 = (r9 & 0xFFFFFFFEu);
    r19 = (r6 >> 2);
    r18 = (r10 << 2);
    r21 = (r7 << 2);
    r29 = r11;
    if (((r11) >= (r8))) goto L_82F0F014;
    r29 = r11 + (1);
L_82F0F014:
    if (((r29) >= (r8))) goto L_82F0F040;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2264))));
    r9 = (r29 << 2);
L_82F0F024:
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r7))));
    if (((r6) != (0))) goto L_82F0F040;
    r29 = r29 + (1);
    r9 = r9 + (4);
    if (((r29) < (r8))) goto L_82F0F024;
L_82F0F040:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1384))));
    r8 = (unsigned int)((int)r10 >> 1);
    r3 = (unsigned int)((int)r10 * (int)r11);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28132))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (19092))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (19096))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (19100))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (212))));
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (220))));
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (228))));
    r10 = (unsigned int)((int)r11 * (int)r9);
    r7 = r9;
    r9 = (unsigned int)((int)r9 >> 1);
    r7 = (unsigned int)((int)r8 * (int)r30);
    r10 = (r10 << 3);
    r9 = (unsigned int)((int)r9 * (int)r30);
    r8 = (r3 << 4);
    r30 = r29 - r11;
    r11 = r9 + r10;
    r10 = r7 + r8;
    r23 = r6 + r11;
    r24 = r10 + r5;
    r22 = r4 + r11;
    if (((r30) == (0))) goto L_82F0F210;
L_82F0F0A0:
    r10 = r25;
    r9 = r26;
    r8 = r27;
    r7 = (r30 << 1);
    r6 = r22 + r21;
    r5 = r23 + r21;
    r4 = r24 + r18;
    r3 = r31;
    fn_82F23F28(r3, r4, r5, r6, r7, r8, r9, r10);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1380))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1384))));
    r11 = (unsigned int)((int)r30 * (int)r20);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (268))));
    r6 = (unsigned int)((int)r30 * (int)r9);
    r5 = (unsigned int)((int)r30 * (int)r7);
    r10 = (unsigned int)((int)r30 * (int)r19);
    r27 = r11 + r27;
    r11 = (r5 << 3);
    r9 = (r6 << 4);
    r26 = r10 + r26;
    r25 = r10 + r25;
    r24 = r9 + r24;
    r23 = r11 + r23;
    r22 = r11 + r22;
    r10 = r29;
    if (((r29) >= (r8))) goto L_82F0F13C;
    r29 = r29 + (1);
    if (((r29) >= (r8))) goto L_82F0F13C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2264))));
    r11 = (r29 << 2);
L_82F0F120:
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    if (((r7) != (0))) goto L_82F0F13C;
    r29 = r29 + (1);
    r11 = r11 + (4);
    if (((r29) < (r8))) goto L_82F0F120;
L_82F0F13C:
    r30 = r29 - r10;
    if (((r30) != (0))) goto L_82F0F0A0;
    return;
L_82F0F14C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r3 = r31;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (19100))));
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (268))));
    if (((r11) != (0))) goto L_82F0F1A0;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1384))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28132))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1380))));
    r5 = (unsigned int)((int)r7 >> 1);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (19092))));
    r11 = (unsigned int)((int)r5 * (int)r29);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (19096))));
    r27 = (unsigned int)((int)r30 >> 1);
    r31 = (r7 << 2);
    r7 = (unsigned int)((int)r27 * (int)r29);
    r11 = r11 + r31;
    r4 = r7 + r4;
    r31 = (r30 << 2);
    r7 = (r26 << 1);
    goto L_82F0F1F4;
L_82F0F1A0:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (264))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1384))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1380))));
    r11 = (r29 << 4);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28132))));
    r30 = (unsigned int)((int)r9 >> 1);
    r11 = r11 + (4);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (19096))));
    r24 = (unsigned int)((int)r8 >> 1);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (19092))));
    r10 = (r29 << 3);
    r30 = (unsigned int)((int)r30 * (int)r4);
    r7 = (unsigned int)((int)r11 * (int)r8);
    r4 = (unsigned int)((int)r24 * (int)r4);
    r25 = r10 + (4);
    r4 = r7 + r4;
    r11 = (unsigned int)((int)r25 * (int)r9);
    r7 = r26 - r29;
    r27 = r9;
    r11 = r11 + r30;
    r7 = (r7 << 1);
L_82F0F1F4:
    r6 = r6 + r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (228))));
    r5 = r5 + r11;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (220))));
    r4 = r4 + r31;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (212))));
    fn_82F23F28(r3, r4, r5, r6, r7, r8, r9, r10);
L_82F0F210:
    return;
}
