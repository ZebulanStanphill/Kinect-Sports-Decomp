#include "xdk/vectorintrinsics.h"

void fn_82A3B0B8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6, r7, r8, r9, r10, r11, r26, r27, r28, r29, r30, r31;

    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (unsigned int)(*(const unsigned short *)(((const char *)(r10) + (int)(r4))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r4);
    if (((r9) > (r5))) goto L_82A3B0FC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r9 = (r4 << 2);
    r11 = 0;
    *(unsigned int *)(((const char *)(r10) + (int)(r9))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    *(unsigned int *)(((const char *)(r10) + (int)(r9))) = (unsigned int)(r11);
    goto L_82A3B1F8;
L_82A3B0FC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (r4 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r8 = 2;
    r27 = 2;
    r26 = 2;
    r29 = r11 + r10;
    r28 = r7 + r11;
L_82A3B11C:
    r7 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = r8 + r4;
    r10 = r8 + r9;
    r11 = r8;
    r6 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r6))));
    r31 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r10))));
    r6 = r31 - r6;
    if (((r6) != (0))) goto L_82A3B16C;
    r31 = r10 - r9;
    r30 = r10 - r8;
    r10 = r31 + r4;
L_82A3B148:
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((int)(r11) >= (int)(50))) goto L_82A3B16C;
    r6 = r30 + r7;
    r31 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r7))));
    r6 = (unsigned int)(*(const unsigned char *)(((const char *)(r6) + (int)(r11))));
    r6 = r6 - r31;
    if (((r6) == (0))) goto L_82A3B148;
L_82A3B16C:
    if (((int)(r6) >= (int)(0))) goto L_82A3B1AC;
    if (((int)(r11) <= (int)(r26))) goto L_82A3B198;
    if (((int)(r11) >= (int)(50))) goto L_82A3B1FC;
    r26 = r11;
    r8 = r27;
    if (((int)(r27) < (int)(r11))) goto L_82A3B198;
    r8 = r11;
L_82A3B198:
    r11 = (r9 << 2);
    *(unsigned int *)((r28)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r28 = r11 + r10;
    goto L_82A3B1E0;
L_82A3B1AC:
    if (((int)(r11) <= (int)(r27))) goto L_82A3B1D0;
    if (((int)(r11) >= (int)(50))) goto L_82A3B1FC;
    r27 = r11;
    r8 = r11;
    if (((int)(r11) < (int)(r26))) goto L_82A3B1D0;
    r8 = r26;
L_82A3B1D0:
    *(unsigned int *)((r29)) = (unsigned int)(r9);
    r11 = (r9 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r29 = r11 + r10;
L_82A3B1E0:
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    if (((r9) > (r5))) goto L_82A3B11C;
    r11 = 0;
    *(unsigned int *)((r29)) = (unsigned int)(r11);
L_82A3B1F4:
    *(unsigned int *)((r28)) = (unsigned int)(r11);
L_82A3B1F8:
    return;
L_82A3B1FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r10 = (r9 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    goto L_82A3B1F4;
}
