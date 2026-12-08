#include "xdk/vectorintrinsics.h"

extern void fn_82A2D260();
extern int fn_82A2DC18();
extern int fn_82A2E6A8();
extern int fn_82A2EC98();

void fn_82A300B8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack[192];
    unsigned int r7, r8, r9, r10, r11, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r10 = r5 + r6;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (20))));
    r30 = r3;
    r10 = r10 + (4095);
    r31 = r4;
    r28 = (r10 & 0xFFFFF000u);
    r21 = 0;
    r29 = (r6 & 0xFFFFF000u);
    if (((r28) <= (r11))) goto L_82A300F8;
    r10 = r28 - r11;
    r28 = r11;
    r21 = (r10 >> 12);
L_82A300F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r28) <= (r11))) goto L_82A30108;
    r28 = r11;
L_82A30108:
    if (((r29) <= (r28))) goto L_82A30114;
    r29 = r28;
L_82A30114:
    if (((r21) != (0))) goto L_82A30128;
    r11 = r28 - r29;
    if (((r11) == (4096))) goto L_82A30294;
L_82A30128:
    r11 = r28 - r29;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (168))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (160))));
    r11 = (r11 >> 12);
    r11 = r11 + r21;
    r11 = r11 + r10;
    if (((r11) <= (r9))) goto L_82A30294;
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r22 = r29;
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    goto L_82A30244;
L_82A3015C:
    r8 = 0;
    r7 = ((unsigned int)stack) + (88);
    r6 = ((unsigned int)stack) + (80);
    r5 = r29;
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82A2E6A8(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_82A30298;
    r26 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r6 = ((unsigned int)stack) + (84);
    r5 = 0;
    r4 = r26;
    r3 = r30;
    r3 = (unsigned int)fn_82A2DC18(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_82A30298;
    r11 = 170;
    r27 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (52))));
    r11 = (r26 / r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r9 = r27 - r9;
    r11 = (unsigned int)((int)r11 * (170));
    r11 = r26 - r11;
    r9 = (unsigned int)((int)r9 >> 12);
    r11 = (unsigned int)((int)r11 * (24));
    r9 = r9;
    r8 = r11 + r27;
    r11 = (r9 << 3);
    r10 = r11 + r10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (20))));
    r11 = (r11 >> 30);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (7))));
    r9 = ((r9) & 0x00000004u);
    if (((r9) != (0))) goto L_82A301F8;
    if (((r11) != (3))) goto L_82A301F8;
    r11 = 2;
L_82A301F8:
    if (((r11) != (2))) goto L_82A30218;
    r21 = r21 + (1);
    if (((r29) != (r22))) goto L_82A30234;
    if (((r22) >= (r25))) goto L_82A30234;
    goto L_82A30228;
L_82A30218:
    if (((r11) != (3))) goto L_82A302A0;
    if (((r29) != (r22))) goto L_82A30234;
L_82A30228:
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
L_82A30234:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (4))));
    r29 = r29 + (4096);
    r11 = r11 + (255);
    *(unsigned char *)(((char *)(r10) + (4))) = (unsigned char)(r11);
L_82A30244:
    if (((r29) < (r28))) goto L_82A3015C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    if (((r25) == (r11))) goto L_82A30264;
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r23);
L_82A30264:
    if (((r21) == (0))) goto L_82A30294;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (168))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (160))));
    r10 = r21 + r10;
    if (((r11) >= (r10))) goto L_82A30294;
    r4 = r10 - r11;
    r3 = r30;
    r3 = (unsigned int)fn_82A2EC98(r3, r4);
    if (((int)(r3) < (int)(0))) goto L_82A30298;
L_82A30294:
    r3 = 0;
L_82A30298:
    return;
L_82A302A0:
    r4 = 0xC0000000u;
    r3 = r30;
    r4 = r4 | 0x32u;
    fn_82A2D260(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (52))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r3 = 0xC0000000u;
    r11 = r27 - r11;
    r3 = r3 | 0x32u;
    r11 = (unsigned int)((int)r11 >> 12);
    r11 = r11;
    r11 = (r11 << 3);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r10 = r10 + (255);
    *(unsigned char *)(((char *)(r11) + (4))) = (unsigned char)(r10);
    goto L_82A30298;
}
