#include "xdk/vectorintrinsics.h"

extern void fn_82CE5410();

void fn_8308B898(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    unsigned int r10, r11, r25, r26, r27, r28, r29, r30, r31;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r30 = r3;
    r27 = r5;
    r26 = r6;
    r29 = r7;
    r25 = r8;
    r28 = r9;
    r31 = r11 + (2);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (r11 & 0x3FFFFFFFu);
    if (((int)(r11) >= (int)(r31))) goto L_8308B8FC;
    r11 = (r11 << 1);
    if (((int)(r31) < (int)(r11))) goto L_8308B8EC;
    r11 = r31;
L_8308B8EC:
    r6 = 4;
    r5 = r11;
    r4 = r30;
L_8308B8FC:
    r10 = r31 + (-3);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r31);
    r9 = (r29 & 0xFFFFu);
    r10 = (r10 << 2);
    r11 = r10 + r11;
    r8 = r11 + (8);
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (2))));
    r6 = (unsigned int)(*(const unsigned short *)((r11)));
    *(unsigned short *)(((char *)(r11) + (8))) = (unsigned short)(r6);
    *(unsigned short *)(((char *)(r11) + (10))) = (unsigned short)(r7);
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (-4))));
    r11 = (unsigned int)(((char *)(r11) + (-4)));
    if (((r9) >= (r5))) goto L_8308B958;
    r10 = r11 + (12);
L_8308B938:
    r8 = (unsigned int)(*(const unsigned short *)((r11)));
    r10 = r10 + (-4);
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (2))));
    *(unsigned short *)((r10)) = (unsigned short)(r8);
    *(unsigned short *)(((char *)(r10) + (2))) = (unsigned short)(r7);
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (-4))));
    r11 = (unsigned int)(((char *)(r11) + (-4)));
    if (((r9) < (r6))) goto L_8308B938;
L_8308B958:
    r10 = (unsigned int)(*(const unsigned short *)((r11)));
    if (((r9) != (r10))) goto L_8308B994;
    r10 = r11 + (12);
L_8308B968:
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r10) + (-10))));
    if (((r27) >= (r7))) goto L_8308B994;
    r8 = (unsigned int)(*(const unsigned short *)((r11)));
    r10 = r10 + (-4);
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (2))));
    *(unsigned short *)((r10)) = (unsigned short)(r8);
    *(unsigned short *)(((char *)(r10) + (2))) = (unsigned short)(r7);
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (-4))));
    r11 = (unsigned int)(((char *)(r11) + (-4)));
    if (((r9) == (r6))) goto L_8308B968;
L_8308B994:
    r8 = (r27 & 0xFFFFu);
    *(unsigned short *)(((char *)(r11) + (8))) = (unsigned short)(r29);
    r9 = (r26 & 0xFFFFu);
    *(unsigned short *)(((char *)(r11) + (10))) = (unsigned short)(r8);
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r7 = r11 - r10;
    r10 = (unsigned int)((int)r7 >> 2);
    r6 = r10 + (2);
    *(unsigned short *)((r28)) = (unsigned short)(r6);
    r4 = (unsigned int)(*(const unsigned short *)((r11)));
    if (((r9) >= (r4))) goto L_8308B9E8;
    r10 = r11 + (8);
L_8308B9C8:
    r7 = (unsigned int)(*(const unsigned short *)((r11)));
    r10 = r10 + (-4);
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (2))));
    *(unsigned short *)((r10)) = (unsigned short)(r7);
    *(unsigned short *)(((char *)(r10) + (2))) = (unsigned short)(r6);
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (-4))));
    r11 = (unsigned int)(((char *)(r11) + (-4)));
    if (((r9) < (r5))) goto L_8308B9C8;
L_8308B9E8:
    r10 = (unsigned int)(*(const unsigned short *)((r11)));
    if (((r9) != (r10))) goto L_8308BA24;
    r10 = r11 + (8);
L_8308B9F8:
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r10) + (-6))));
    if (((r27) >= (r6))) goto L_8308BA24;
    r7 = (unsigned int)(*(const unsigned short *)((r11)));
    r10 = r10 + (-4);
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (2))));
    *(unsigned short *)((r10)) = (unsigned short)(r7);
    *(unsigned short *)(((char *)(r10) + (2))) = (unsigned short)(r6);
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (-4))));
    r11 = (unsigned int)(((char *)(r11) + (-4)));
    if (((r9) == (r5))) goto L_8308B9F8;
L_8308BA24:
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r8);
    *(unsigned short *)(((char *)(r11) + (4))) = (unsigned short)(r26);
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r9 = r11 - r10;
    r11 = (unsigned int)((int)r9 >> 2);
    r8 = r11 + (1);
    *(unsigned short *)((r25)) = (unsigned short)(r8);
    return;
}
