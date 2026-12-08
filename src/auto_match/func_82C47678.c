#include "xdk/vectorintrinsics.h"

extern int fn_82A1DDC0();

void fn_82C47678(unsigned int r3)
{
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r24, r25, r26, r27, r28, r29, r30, r31;

    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3776))));
    r31 = r3;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (204))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (220))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3832))));
    r6 = r8 + r5;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (208))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3780))));
    r29 = r11 + r10;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3784))));
    r30 = r6 + r10;
    r7 = r7 + r9;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (224))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3836))));
    r9 = r4 + r9;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3840))));
    r4 = r30;
    r3 = r29;
    r28 = r7 + r11;
    r26 = r9 + r11;
    r25 = r8 + r11;
    r24 = r10 + r11;
    r3 = (unsigned int)fn_82A1DDC0(r3, r4, r5);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    r4 = r30;
    r29 = r5 + r29;
    r3 = r29;
    r3 = (unsigned int)fn_82A1DDC0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    r27 = 0;
    r10 = r11 + r29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (188))));
    r9 = (unsigned int)((int)r11 >> 1);
    r8 = r9;
    if (((int)(r8) <= (int)(0))) goto L_82C47798;
L_82C47710:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (180))));
    r11 = 0;
    if (((int)(r9) <= (int)(0))) goto L_82C4775C;
    r7 = r30 - r10;
L_82C47724:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    r9 = r11 + r10;
    r8 = (r8 << 1);
    r6 = r8 + r11;
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r9))));
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r6) + (int)(r30))));
    r9 = r9 + r8;
    r5 = r9 + (1);
    r4 = (unsigned int)((int)r5 >> 1);
    *(unsigned char *)(((const char *)(r11) + (int)(r10))) = (unsigned char)(r4);
    r11 = r11 + (1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (180))));
    if (((int)(r11) < (int)(r9))) goto L_82C47724;
L_82C4775C:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    r11 = (r5 << 1);
    r29 = r5 + r10;
    r30 = r11 + r30;
    r3 = r29;
    r4 = r30;
    r3 = (unsigned int)fn_82A1DDC0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    r27 = r27 + (1);
    r10 = r11 + r29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (188))));
    r9 = (unsigned int)((int)r11 >> 1);
    r8 = r9;
    if (((int)(r27) < (int)(r8))) goto L_82C47710;
L_82C47798:
    r4 = r28;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    r3 = r25;
    r3 = (unsigned int)fn_82A1DDC0(r3, r4, r5);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    r4 = r28;
    r30 = r5 + r25;
    r3 = r30;
    r3 = (unsigned int)fn_82A1DDC0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    r29 = 0;
    r9 = (unsigned int)((int)r11 >> 1);
    r10 = r5 + r30;
    r8 = r9;
    if (((int)(r8) <= (int)(0))) goto L_82C47860;
L_82C477D8:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (192))));
    r11 = 0;
    if (((int)(r9) <= (int)(0))) goto L_82C47824;
    r7 = r28 - r10;
L_82C477EC:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    r9 = r11 + r10;
    r8 = (r8 << 1);
    r6 = r8 + r11;
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r9))));
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r6) + (int)(r28))));
    r9 = r9 + r8;
    r5 = r9 + (1);
    r4 = (unsigned int)((int)r5 >> 1);
    *(unsigned char *)(((const char *)(r11) + (int)(r10))) = (unsigned char)(r4);
    r11 = r11 + (1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (192))));
    if (((int)(r11) < (int)(r9))) goto L_82C477EC;
L_82C47824:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    r11 = (r5 << 1);
    r30 = r5 + r10;
    r28 = r11 + r28;
    r3 = r30;
    r4 = r28;
    r3 = (unsigned int)fn_82A1DDC0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    r29 = r29 + (1);
    r9 = (unsigned int)((int)r11 >> 1);
    r10 = r5 + r30;
    r8 = r9;
    if (((int)(r29) < (int)(r8))) goto L_82C477D8;
L_82C47860:
    r4 = r26;
    r3 = r24;
    r3 = (unsigned int)fn_82A1DDC0(r3, r4, r5);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    r4 = r26;
    r30 = r5 + r24;
    r3 = r30;
    r3 = (unsigned int)fn_82A1DDC0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    r29 = 0;
    r10 = r11 + r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    r9 = (unsigned int)((int)r11 >> 1);
    r8 = r9;
    if (((int)(r8) <= (int)(0))) goto L_82C47924;
L_82C4789C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (192))));
    r11 = 0;
    if (((int)(r9) <= (int)(0))) goto L_82C478E8;
    r7 = r26 - r10;
L_82C478B0:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    r9 = r11 + r10;
    r8 = (r8 << 1);
    r6 = r8 + r11;
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r9))));
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r6) + (int)(r26))));
    r9 = r9 + r8;
    r5 = r9 + (1);
    r4 = (unsigned int)((int)r5 >> 1);
    *(unsigned char *)(((const char *)(r11) + (int)(r10))) = (unsigned char)(r4);
    r11 = r11 + (1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (192))));
    if (((int)(r11) < (int)(r9))) goto L_82C478B0;
L_82C478E8:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    r11 = (r5 << 1);
    r30 = r5 + r10;
    r26 = r11 + r26;
    r3 = r30;
    r4 = r26;
    r3 = (unsigned int)fn_82A1DDC0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    r29 = r29 + (1);
    r10 = r11 + r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    r9 = (unsigned int)((int)r11 >> 1);
    r8 = r9;
    if (((int)(r29) < (int)(r8))) goto L_82C4789C;
L_82C47924:
    return;
}
