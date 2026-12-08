#include "xdk/vectorintrinsics.h"

extern void fn_8275FD10();

void fn_82760648(unsigned int r3, unsigned int r4)
{
    unsigned int r5, r6, r7, r8, r9, r10, r11, r28, r29, r30, r31;
    double f0;
    unsigned int ctr;

    *(unsigned int *)((r3)) = (unsigned int)(r4);
    r10 = 0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (40))));
    r8 = -1;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r9);
    r9 = (r9 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r10);
    r31 = r3;
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r8);
    r11 = r3 + (4);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r10);
    *(unsigned char *)(((char *)(r3) + (32))) = (unsigned char)(r10);
    if (((r9) == (0))) goto L_82760AA0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r9) == (0))) goto L_827606A4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = r9 + (1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r9);
L_827606A4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r29 = 1;
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r10);
    r7 = r9 + (1);
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r9))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r7);
    *(unsigned char *)(((char *)(r31) + (112))) = (unsigned char)(r9);
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (36))));
    r8 = ((r8) & 0x00000002u);
    if (((r8) == (0))) goto L_827606E4;
    r9 = (r9 & 0x0000007Fu) | ((((r29 << 7) | (r29 >> 25))) & 0xFFFFFF80u);
    *(unsigned char *)(((char *)(r31) + (112))) = (unsigned char)(r9);
    goto L_827606EC;
L_827606E4:
L_827606EC:
    *(float *)(((char *)(r31) + (108))) = (float)(f0);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (112))));
    r9 = ((r9 >> 3) & 0x00000003u);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r8 = r9 + (1);
    if (((r8) == (0))) goto L_82760714;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = r9 + (1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r9);
L_82760714:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r10);
    r9 = r9 + r8;
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (112))));
    r9 = (r9 & 0x1u);
    if (((r9) == (0))) goto L_8276077C;
    r9 = (r10 & 0xFFFFFFFFu);
    if (((r9) == (0))) goto L_82760748;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = r9 + (1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r9);
L_82760748:
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = r9 + (2);
    r9 = r8 + r9;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (1))));
    r9 = (unsigned int)(*(const unsigned char *)((r9)));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r7);
    r9 = (r8 | r9);
    r9 = (r9 & 0xFFFFu);
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r9);
    goto L_82760780;
L_8276077C:
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r10);
L_82760780:
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (112))));
    r9 = ((r9) & 0x00000002u);
    if (((r9) == (0))) goto L_827607D8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r9) == (0))) goto L_827607A4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = r9 + (1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r9);
L_827607A4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = r9 + (2);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r10);
    r9 = r8 + r9;
    r8 = (unsigned int)(*(const unsigned char *)((r9)));
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (1))));
    r9 = (r9 | r8);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r7);
    r9 = (r9 & 0xFFFFu);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r9);
    goto L_827607DC;
L_827607D8:
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r10);
L_827607DC:
    *(unsigned int *)(((char *)(r31) + (56))) = (unsigned int)(r10);
    r3 = 5;
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r10);
    r4 = 6;
    r5 = 7;
    r6 = 2;
    r7 = 3;
    r30 = 4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r9) > (7))) goto L_8276092C;
    ctr = r9;
    if (((r9) != (0))) goto L_82760904;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r8))));
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r30);
    r9 = (r9 >> 4);
    goto L_82760930;
L_82760844:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r8))));
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r3);
    r9 = ((r9 >> 3) & 0x0000000Fu);
    goto L_82760930;
L_8276085C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r8))));
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r4);
    r9 = ((r9 >> 2) & 0x0000000Fu);
    goto L_82760930;
L_82760874:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r8))));
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r5);
    r9 = ((r9 >> 1) & 0x0000000Fu);
    goto L_82760930;
L_8276088C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r28 = r9 + (1);
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r9))));
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r10);
    r9 = (r9 & 0xFu);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r28);
    goto L_82760930;
L_827608AC:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r28 = r9 + (1);
    r9 = r8 + r9;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (1))));
    r9 = (unsigned int)(*(const unsigned char *)((r9)));
    r8 = (r8 >> 7);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r29);
    r9 = ((r9 << 1) & 0x0000000Eu);
L_827608D0:
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r28);
    r9 = (r8 | r9);
    goto L_82760930;
L_827608DC:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r28 = r9 + (1);
    r9 = r8 + r9;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (1))));
    r9 = (unsigned int)(*(const unsigned char *)((r9)));
    r8 = (r8 >> 6);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r6);
    r9 = ((r9 << 2) & 0x0000000Cu);
    goto L_827608D0;
L_82760904:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r28 = r9 + (1);
    r9 = r8 + r9;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (1))));
    r9 = (unsigned int)(*(const unsigned char *)((r9)));
    r8 = (r8 >> 5);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r7);
    r9 = ((r9 << 3) & 0x00000008u);
    goto L_827608D0;
L_8276092C:
    r9 = r10;
L_82760930:
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r9) > (7))) goto L_82760A68;
    ctr = r9;
    if (((r9) != (0))) goto L_82760A3C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r8))));
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r30);
    r9 = (r9 >> 4);
    goto L_82760A6C;
L_8276097C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r8))));
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r3);
    r9 = ((r9 >> 3) & 0x0000000Fu);
    goto L_82760A6C;
L_82760994:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r8))));
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r4);
    r9 = ((r9 >> 2) & 0x0000000Fu);
    goto L_82760A6C;
L_827609AC:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r8))));
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r5);
    r9 = ((r9 >> 1) & 0x0000000Fu);
    goto L_82760A6C;
L_827609C4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = r9 + (1);
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r9) + (int)(r8))));
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r10);
    r9 = (r9 & 0xFu);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r7);
    goto L_82760A6C;
L_827609E4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = r9 + (1);
    r9 = r9 + r8;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (1))));
    r9 = (unsigned int)(*(const unsigned char *)((r9)));
    r8 = (r8 >> 7);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r29);
    r9 = ((r9 << 1) & 0x0000000Eu);
L_82760A08:
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r7);
L_82760A0C:
    r9 = (r8 | r9);
    goto L_82760A6C;
L_82760A14:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = r9 + (1);
    r9 = r9 + r8;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (1))));
    r9 = (unsigned int)(*(const unsigned char *)((r9)));
    r8 = (r8 >> 6);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r6);
    r9 = ((r9 << 2) & 0x0000000Cu);
    goto L_82760A08;
L_82760A3C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = r9 + (1);
    r9 = r9 + r8;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (1))));
    r9 = (unsigned int)(*(const unsigned char *)((r9)));
    r8 = (r8 >> 5);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r7);
    r9 = ((r9 << 3) & 0x00000008u);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r6);
    goto L_82760A0C;
L_82760A68:
    r9 = r10;
L_82760A6C:
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r9);
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (76))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r10);
    fn_8275FD10(r3);
    goto L_82760AF4;
L_82760AA0:
    *(unsigned char *)(((char *)(r31) + (112))) = (unsigned char)(r10);
    r9 = 1;
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r10);
    *(unsigned char *)(((char *)(r31) + (32))) = (unsigned char)(r9);
    *(unsigned int *)(((char *)(r31) + (56))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r10);
    *(float *)(((char *)(r31) + (108))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (76))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r10);
L_82760AF4:
    r3 = r31;
    return;
}
