#include "xdk/vectorintrinsics.h"

void fn_82A27010(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r31 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (48))));
    r10 = r31;
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (2))));
    r11 = r11 + r5;
    r29 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (5))));
    r10 = r10 + (24);
    r10 = (r10 << 2);
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r3))));
    *(unsigned int *)(((char *)(r3) + (48))) = (unsigned int)(r11);
    goto L_82A2712C;
L_82A27044:
    if (((r5) <= (61440))) goto L_82A27068;
    r6 = -4096;
    if (((r5) != (61441))) goto L_82A2705C;
    r6 = -4112;
L_82A2705C:
    r11 = 0;
    *(unsigned char *)(((char *)(r4) + (5))) = (unsigned char)(r11);
    goto L_82A27070;
L_82A27068:
    r6 = (r5 & 0xFFFFu);
    *(unsigned char *)(((char *)(r4) + (5))) = (unsigned char)(r29);
L_82A27070:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (5))));
    r10 = (r6 & 0xFFFFu);
    *(unsigned short *)(((char *)(r4) + (2))) = (unsigned short)(r7);
    r11 = (r11 & 0xFFFFFFF8u);
    *(unsigned char *)(((char *)(r4) + (4))) = (unsigned char)(r31);
    *(unsigned short *)((r4)) = (unsigned short)(r6);
    *(unsigned char *)(((char *)(r4) + (5))) = (unsigned char)(r11);
    if (((r10) >= (128))) goto L_82A270D4;
    r11 = r10 + (48);
    r11 = (r11 << 3);
    r11 = r11 + r3;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) != (r11))) goto L_82A270F8;
    r9 = (r10 >> 5);
    r7 = 1;
    r9 = r9 + (88);
    r8 = (r10 & 0x1Fu);
    r9 = (r9 << 2);
    r8 = (r7 << (r8 & 31));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r3))));
    r8 = (r8 | r7);
    *(unsigned int *)(((const char *)(r9) + (int)(r3))) = (unsigned int)(r8);
    goto L_82A270F8;
L_82A270D4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (384))));
    r9 = r3 + (384);
    goto L_82A270F0;
L_82A270E0:
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (-8))));
    if (((r10) <= (r8))) goto L_82A270F8;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_82A270F0:
    if (((r9) != (r11))) goto L_82A270E0;
L_82A270F8:
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = r4 + (8);
    r8 = (r10 << 4);
    *(unsigned int *)(((char *)(r4) + (8))) = (unsigned int)(r11);
    r7 = r6;
    r5 = r5 - r10;
    *(unsigned int *)(((char *)(r4) + (12))) = (unsigned int)(r28);
    r4 = r8 + r4;
    *(unsigned int *)((r28)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    if (((r4) >= (r11))) goto L_82A27140;
L_82A2712C:
    if (((r5) != (0))) goto L_82A27044;
    r11 = (r29 & 0x00000010u);
    if (((r11) != (0))) goto L_82A27140;
    *(unsigned short *)(((char *)(r4) + (2))) = (unsigned short)(r7);
L_82A27140:
    return;
}
