#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_820D5CC0[];
extern unsigned int lbl_820D5CD0[];

void fn_82AA9100(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    unsigned int r10 = 0, r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)((int)r6 >> 4);
    r31 = r4;
    r30 = 0;
    if (((int)(r6) <= (int)(0))) goto L_82AA9168;
    r11 = r6 + (-1);
    r10 = r3;
    r11 = (r11 >> 4);
    r11 = r11 + (1);
    ctr = r11;
L_82AA9134:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r31 = r31 + (4);
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    if (((r8) == (0))) goto L_82AA915C;
    r11 = r11 + (2);
    r11 = (unsigned int)((int)r11 >> 2);
    r29 = (unsigned int)((int)r30 >> 2);
    r29 = (r29 << 2);
    *(unsigned int *)(((const char *)(r29) + (int)(r5))) = (unsigned int)(r11);
L_82AA915C:
    r30 = r30 + (16);
    r10 = r10 + (64);
    if (--ctr != 0) goto L_82AA9134;
L_82AA9168:
    r10 = (r6 << 4);
    r11 = (r6 << 2);
    r29 = (r6 << 5);
    r28 = (unsigned int)((int)r6 * (52));
    r22 = r31;
    r31 = r10 + r4;
    r30 = r11 + r4;
    r10 = r29 + r4;
    r4 = r28 + r4;
    r26 = 0;
    if (((int)(r6) <= (int)(0))) goto L_82AA9304;
    r11 = (unsigned int)&lbl_820D5CD0;
    r29 = (unsigned int)&lbl_820D5CC0;
    r21 = (r27 << 2);
    r24 = (unsigned int)&lbl_820D5CD0;
    r23 = (unsigned int)&lbl_820D5CC0;
L_82AA91AC:
    r29 = 15;
    r11 = 0;
    r25 = r22;
    ctr = r29;
L_82AA91BC:
    r28 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r23))));
    r29 = (unsigned int)(*(const unsigned int *)((r25)));
    r20 = (r28 >> 4);
    r27 = (r28 & 0xFu);
    r28 = (unsigned int)((int)r20 * (int)r6);
    r28 = r28 + r27;
    r28 = r28 + r26;
    r28 = (r28 << 2);
    *(unsigned int *)(((const char *)(r28) + (int)(r3))) = (unsigned int)(r29);
    if (((r8) == (0))) goto L_82AA9218;
    r28 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r23))));
    r27 = r29 + (2);
    r29 = (r28 & 0xFu);
    r27 = (unsigned int)((int)r27 >> 2);
    r29 = r29 + r26;
    r20 = (unsigned int)((int)r7 >> 2);
    r19 = (r28 >> 6);
    r28 = (unsigned int)((int)r29 >> 2);
    r29 = (unsigned int)((int)r19 * (int)r20);
    r29 = r29 + r28;
    r29 = (r29 << 2);
    *(unsigned int *)(((const char *)(r29) + (int)(r5))) = (unsigned int)(r27);
L_82AA9218:
    r11 = r11 + (1);
    r25 = r21 + r25;
    if (--ctr != 0) goto L_82AA91BC;
    r22 = r22 + (4);
    if (((r9) == (0))) goto L_82AA92F8;
    r11 = 16;
    r28 = r6 + (-3);
    r29 = 0;
    r28 = (r28 << 2);
    ctr = r11;
L_82AA9244:
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r29) + (int)(r24))));
    r29 = r29 + (1);
    r25 = (unsigned int)(*(const unsigned int *)((r30)));
    r20 = (r11 >> 4);
    r27 = (r11 & 0xFu);
    r11 = (unsigned int)((int)r20 * (int)r6);
    r11 = r11 + r27;
    r11 = r11 + r26;
    r11 = r11 + (1);
    r11 = (r11 << 2);
    r11 = r11 + r3;
    *(unsigned int *)((r11)) = (unsigned int)(r25);
    r27 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r27);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r27 = (unsigned int)(*(const unsigned int *)((r10)));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r27);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r30 = (unsigned int)(((char *)(r30) + (4)));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r30 = (unsigned int)(((char *)(r30) + (4)));
    r30 = r30 + (4);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r27);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r31 = (unsigned int)(((char *)(r31) + (4)));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r27);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(((char *)(r10) + (4)));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r27);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r31 = (unsigned int)(((char *)(r31) + (4)));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r31 = (unsigned int)(((char *)(r31) + (4)));
    r31 = r31 + (4);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r27);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(((char *)(r10) + (4)));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r27);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r27 = (unsigned int)(*(const unsigned int *)((r4)));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r27);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(((char *)(r10) + (4)));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(((char *)(r10) + (4)));
    r10 = r10 + (4);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r27);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r4 = (unsigned int)(((char *)(r4) + (4)));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r27);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r4 = (unsigned int)(((char *)(r4) + (4)));
    r4 = r4 + (4);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r27);
    if (--ctr != 0) goto L_82AA9244;
L_82AA92F8:
    r26 = r26 + (16);
    if (((int)(r26) < (int)(r6))) goto L_82AA91AC;
L_82AA9304:
    return;
}
