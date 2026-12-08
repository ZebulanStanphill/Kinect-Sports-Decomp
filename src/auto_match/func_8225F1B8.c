#include "xdk/vectorintrinsics.h"

void fn_8225F1B8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    unsigned int ctr = 0;

    r10 = 1;
    r8 = 2;
    r11 = 0;
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r10);
    r9 = r3 + (108);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r8);
    r6 = -1;
    *(unsigned int *)(((char *)(r3) + (24))) = (unsigned int)(r8);
    r7 = 3;
    *(unsigned int *)(((char *)(r3) + (44))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r3) + (56))) = (unsigned int)(r8);
    r4 = 4;
    *(unsigned int *)(((char *)(r3) + (60))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (92))) = (unsigned int)(r10);
    r8 = r5 - r9;
    *(unsigned int *)(((char *)(r3) + (96))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r3) + (100))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r3) + (104))) = (unsigned int)(r10);
    r10 = r9 + (32);
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (28))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (32))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (36))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (40))) = (unsigned int)(r4);
    *(unsigned int *)(((char *)(r3) + (48))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (52))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (64))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r3) + (68))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (72))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (76))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (80))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r3) + (84))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (88))) = (unsigned int)(r11);
L_8225F250:
    if (((r9) >= (r10))) goto L_8225F270;
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r9))));
    *(unsigned char *)((r9)) = (unsigned char)(r7);
    r9 = r9 + (1);
    if (((r7) != (0))) goto L_8225F250;
L_8225F270:
    if (((r9) != (r10))) goto L_8225F278;
    *(unsigned char *)(((char *)(r9) + (-1))) = (unsigned char)(r11);
L_8225F278:
    r10 = r3 + (140);
    r9 = r10 + (32);
    r8 = r8 - r10;
L_8225F28C:
    if (((r10) >= (r9))) goto L_8225F2AC;
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r10))));
    *(unsigned char *)((r10)) = (unsigned char)(r7);
    r10 = r10 + (1);
    if (((r7) != (0))) goto L_8225F28C;
L_8225F2AC:
    if (((r10) != (r9))) goto L_8225F2B4;
    *(unsigned char *)(((char *)(r10) + (-1))) = (unsigned char)(r11);
L_8225F2B4:
    r10 = r3 + (172);
    r9 = r10 + (32);
    r8 = r8 - r10;
L_8225F2C8:
    if (((r10) >= (r9))) goto L_8225F2E8;
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r10))));
    *(unsigned char *)((r10)) = (unsigned char)(r7);
    r10 = r10 + (1);
    if (((r7) != (0))) goto L_8225F2C8;
L_8225F2E8:
    if (((r10) != (r9))) goto L_8225F2F0;
    *(unsigned char *)(((char *)(r10) + (-1))) = (unsigned char)(r11);
L_8225F2F0:
    r10 = r3 + (204);
    r9 = r10 + (32);
    r8 = r8 - r10;
L_8225F304:
    if (((r10) >= (r9))) goto L_8225F324;
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r10))));
    *(unsigned char *)((r10)) = (unsigned char)(r7);
    r10 = r10 + (1);
    if (((r7) != (0))) goto L_8225F304;
L_8225F324:
    if (((r10) != (r9))) goto L_8225F32C;
    *(unsigned char *)(((char *)(r10) + (-1))) = (unsigned char)(r11);
L_8225F32C:
    r10 = r3 + (236);
    r9 = r10 + (32);
    r8 = r8 - r10;
L_8225F340:
    if (((r10) >= (r9))) goto L_8225F360;
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r10))));
    *(unsigned char *)((r10)) = (unsigned char)(r7);
    r10 = r10 + (1);
    if (((r7) != (0))) goto L_8225F340;
L_8225F360:
    if (((r10) != (r9))) goto L_8225F368;
    *(unsigned char *)(((char *)(r10) + (-1))) = (unsigned char)(r11);
L_8225F368:
    r10 = r3 + (268);
    r9 = r10 + (32);
    r8 = r8 - r10;
L_8225F37C:
    if (((r10) >= (r9))) goto L_8225F39C;
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r10))));
    *(unsigned char *)((r10)) = (unsigned char)(r7);
    r10 = r10 + (1);
    if (((r7) != (0))) goto L_8225F37C;
L_8225F39C:
    if (((r10) != (r9))) goto L_8225F3A4;
    *(unsigned char *)(((char *)(r10) + (-1))) = (unsigned char)(r11);
L_8225F3A4:
    r9 = 4;
    r10 = r3 + (296);
    ctr = r9;
L_8225F3B0:
    *(unsigned int *)(((char *)(r10) + (40))) = (unsigned int)(r11);
    r10 = (unsigned int)(((char *)(r10) + (40)));
    if (--ctr != 0) goto L_8225F3B0;
    return;
}
