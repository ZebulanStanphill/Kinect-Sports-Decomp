#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_831BCF54[];

void fn_8308A870(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    unsigned int r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    if (((int)(r5) <= (int)(0))) goto L_8308A8B0;
    r11 = 0;
    r10 = r5;
L_8308A888:
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r31 = r11 + r8;
    r10 = r10 + (-1);
    r9 = r11 + r9;
    r11 = r11 + (4);
    r30 = (unsigned int)(*(const unsigned short *)((r9)));
    *(unsigned short *)((r31)) = (unsigned short)(r30);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (2))));
    *(unsigned short *)(((char *)(r31) + (2))) = (unsigned short)(r9);
    if (((r10) != (0))) goto L_8308A888;
L_8308A8B0:
    r31 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (r5 << 2);
    r5 = r5 + r6;
    r28 = (unsigned int)(*(const unsigned short *)(((char *)(r8) + (4))));
    r10 = r11 + r31;
    r6 = r11 + r8;
    r9 = r8 + (4);
    r5 = (r5 << 2);
    r11 = r31 + (4);
    r8 = (unsigned int)(*(const unsigned short *)((r10)));
    r29 = r6 + (-4);
    r30 = r5 + r31;
    if (((r28) >= (r8))) goto L_8308A8F8;
L_8308A8E8:
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (4))));
    r9 = (unsigned int)(((char *)(r9) + (4)));
    r11 = r11 + (4);
    if (((r6) < (r8))) goto L_8308A8E8;
L_8308A8F8:
    r8 = (unsigned int)&lbl_831BCF54;
    r8 = (unsigned int)&lbl_831BCF54;
    if (((r9) >= (r29))) goto L_8308A9E0;
    if (((r10) >= (r30))) goto L_8308AA44;
L_8308A910:
    r6 = (unsigned int)(*(const unsigned short *)((r10)));
    r5 = (unsigned int)(*(const unsigned short *)((r9)));
    if (((r5) < (r6))) goto L_8308A98C;
    if (((r5) != (r6))) goto L_8308A934;
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r10) + (2))));
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (2))));
    if (((r5) < (r6))) goto L_8308A98C;
L_8308A934:
    r6 = (unsigned int)(*(const unsigned short *)((r10)));
    r31 = (r7 << 1);
    *(unsigned short *)((r11)) = (unsigned short)(r6);
    r6 = (r6 & 0xFFFFu);
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r10) + (2))));
    r10 = r10 + (4);
    r6 = (r6 & 0x1u);
    *(unsigned short *)(((char *)(r11) + (2))) = (unsigned short)(r5);
    r5 = r6 + r31;
    r6 = (unsigned int)(*(const unsigned int *)((r3)));
    r28 = r11 - r6;
    r31 = (r5 << 2);
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (2))));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r8))));
    r6 = r6 + r5;
    r5 = (unsigned int)((int)r28 >> 2);
    r11 = r11 + (4);
    *(unsigned short *)(((const char *)(r6) + (int)(r4))) = (unsigned short)(r5);
    if (((r10) < (r30))) goto L_8308A910;
    goto L_8308AA44;
L_8308A98C:
    r6 = (unsigned int)(*(const unsigned short *)((r9)));
    r5 = (r7 << 1);
    *(unsigned short *)((r11)) = (unsigned short)(r6);
    r6 = (r6 & 0xFFFFu);
    r31 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (2))));
    r9 = r9 + (4);
    *(unsigned short *)(((char *)(r11) + (2))) = (unsigned short)(r31);
    r6 = (r6 & 0x1u);
    r5 = r6 + r5;
    r31 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = (r5 << 2);
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (2))));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r8))));
    r31 = r11 - r31;
    r6 = r6 + r5;
    r5 = (unsigned int)((int)r31 >> 2);
    r11 = r11 + (4);
    *(unsigned short *)(((const char *)(r6) + (int)(r4))) = (unsigned short)(r5);
    if (((r9) < (r29))) goto L_8308A910;
L_8308A9E0:
    if (((r10) >= (r30))) goto L_8308AA44;
    r6 = r30 - r10;
    r31 = (r7 << 1);
    r6 = r6 + (-1);
    r10 = r10 + (-4);
    r6 = (r6 >> 2);
    r6 = r6 + (1);
    ctr = r6;
L_8308AA04:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(((char *)(r10) + (4)));
    *(unsigned int *)((r11)) = (unsigned int)(r6);
    r30 = (unsigned int)(*(const unsigned short *)((r11)));
    r6 = (unsigned int)(*(const unsigned int *)((r3)));
    r28 = r11 - r6;
    r6 = (r30 & 0x1u);
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (2))));
    r30 = (unsigned int)((int)r28 >> 2);
    r6 = r6 + r31;
    r6 = (r6 << 2);
    r11 = r11 + (4);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r8))));
    r5 = r6 + r5;
    *(unsigned short *)(((const char *)(r5) + (int)(r4))) = (unsigned short)(r30);
    if (--ctr != 0) goto L_8308AA04;
L_8308AA44:
    if (((r9) > (r29))) goto L_8308AAA4;
    r10 = r29 - r9;
    r6 = (r7 << 1);
    r7 = (r10 >> 2);
    r10 = r9 + (-4);
    r9 = r7 + (1);
    ctr = r9;
L_8308AA64:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(((char *)(r10) + (4)));
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (2))));
    r9 = (unsigned int)(*(const unsigned short *)((r11)));
    r5 = (unsigned int)(*(const unsigned int *)((r3)));
    r9 = (r9 & 0x1u);
    r5 = r11 - r5;
    r9 = r9 + r6;
    r5 = (unsigned int)((int)r5 >> 2);
    r9 = (r9 << 2);
    r11 = r11 + (4);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r8))));
    r9 = r9 + r7;
    *(unsigned short *)(((const char *)(r9) + (int)(r4))) = (unsigned short)(r5);
    if (--ctr != 0) goto L_8308AA64;
L_8308AAA4:
    return;
}
