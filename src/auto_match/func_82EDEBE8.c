#include "xdk/vectorintrinsics.h"

void fn_82EDEBE8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r29 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r5;
    *(unsigned int *)(((char *)(r3) + (14620))) = (unsigned int)(r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    if (((r11) <= (3))) goto L_82EDEC14;
    r11 = (unsigned int)((int)r5 >> 31);
    r10 = (r10 ^ r11);
    r10 = r10 - r11;
L_82EDEC14:
    *(unsigned int *)(((char *)(r3) + (14624))) = (unsigned int)(r10);
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    *(unsigned int *)(((char *)(r3) + (14628))) = (unsigned int)(r6);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (16))));
    if (((r11) > (3))) goto L_82EDEC34;
    r27 = r7;
    goto L_82EDEC40;
L_82EDEC34:
    r11 = (unsigned int)((int)r7 >> 31);
    r9 = (r7 ^ r11);
    r27 = r9 - r11;
L_82EDEC40:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (14668))));
    r23 = 1;
    *(unsigned int *)(((char *)(r3) + (14632))) = (unsigned int)(r27);
    if (((r9) == (0))) goto L_82EDEC60;
    *(unsigned int *)(((char *)(r3) + (14524))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r3) + (14468))) = (unsigned int)(r23);
    goto L_82EDEC84;
L_82EDEC60:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (14))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (14468))));
    r11 = (unsigned int)((int)r11 * (int)r4);
    r7 = r11 + (31);
    r5 = (r7 & 0xFFFFFFE0u);
    r11 = (unsigned int)((int)r5 >> 3);
    r5 = (unsigned int)((int)r7 * (int)r8);
    *(unsigned int *)(((char *)(r3) + (14524))) = (unsigned int)(r5);
L_82EDEC84:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (14524))));
    r7 = 0;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (14468))));
    r11 = (r5 << 1);
    *(unsigned int *)(((char *)(r3) + (14528))) = (unsigned int)(r11);
    if (((r28) != (1))) goto L_82EDECA8;
    r30 = r7;
    goto L_82EDECC8;
L_82EDECA8:
    r11 = (unsigned int)((int)r10 >> 31);
    r8 = (unsigned int)((int)r5 >> 31);
    r31 = (r10 ^ r11);
    r30 = (r5 ^ r8);
    r11 = r31 - r11;
    r8 = r30 - r8;
    r11 = r11 + (-1);
    r30 = (unsigned int)((int)r11 * (int)r8);
L_82EDECC8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (14636))));
    *(unsigned int *)(((char *)(r3) + (52))) = (unsigned int)(r30);
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (14))));
    r31 = (unsigned int)((int)r8 * (int)r11);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (14640))));
    r30 = (unsigned int)((int)r31 >> 3);
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (14612))));
    r31 = (unsigned int)((int)r8 * (int)r5);
    r31 = r30 + r31;
    *(unsigned int *)(((char *)(r3) + (14532))) = (unsigned int)(r31);
    if (((r26) == (0))) goto L_82EDED68;
    if (((r28) != (1))) goto L_82EDED24;
    r31 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (14))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (14596))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (14600))));
    r31 = (unsigned int)((int)r30 * (int)r31);
    r31 = (unsigned int)((int)r31 >> 3);
    r5 = (unsigned int)((int)r28 * (int)r5);
    goto L_82EDED60;
L_82EDED24:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (14600))));
    r30 = (unsigned int)((int)r10 >> 31);
    r28 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (14))));
    r31 = (unsigned int)(-1 - (int)r31);
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (14596))));
    r25 = (unsigned int)((int)r5 >> 31);
    r24 = (r10 ^ r30);
    r21 = (r5 ^ r25);
    r5 = r24 - r30;
    r30 = (unsigned int)((int)r26 * (int)r28);
    r5 = r5 + r31;
    r31 = r21 - r25;
    r30 = (unsigned int)((int)r30 >> 3);
    r31 = (unsigned int)((int)r5 * (int)r31);
L_82EDED60:
    r5 = r31 + r5;
    *(unsigned int *)(((char *)(r3) + (52))) = (unsigned int)(r5);
L_82EDED68:
    if (((r9) != (0))) goto L_82EDED74;
    r9 = r4;
L_82EDED74:
    r31 = 0x32310000u;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r29 = 0x32310000u;
    r30 = r31 | 0x5659u;
    r31 = 0x50340000u;
    r26 = 0x56550000u;
    r25 = 0x30320000u;
    r21 = 0x31310000u;
    r24 = r29 | 0x564Eu;
    r28 = r31 | 0x3232u;
    r26 = r26 | 0x5949u;
    r25 = r25 | 0x3449u;
    r29 = r21 | 0x564Eu;
    if (((r5) > (r30))) goto L_82EDEEF8;
    if (((r5) == (r30))) goto L_82EDEEB8;
    if (((r5) > (r29))) goto L_82EDEE70;
    if (((r5) == (r29))) goto L_82EDEE24;
    if (((r5) == (r25))) goto L_82EDEF18;
    r31 = 0x31310000u;
    r31 = r31 | 0x3450u;
    if (((r5) != (r31))) goto L_82EDF014;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (14660))));
    if (((r5) != (0))) goto L_82EDEDEC;
    r5 = (unsigned int)((int)r9 >> 2);
L_82EDEDEC:
    r21 = (unsigned int)((int)r11 >> 2);
    *(unsigned int *)(((char *)(r3) + (14676))) = (unsigned int)(r5);
    r9 = (unsigned int)((int)r10 * (int)r9);
    *(unsigned int *)(((char *)(r3) + (60))) = (unsigned int)(r9);
    r31 = (unsigned int)((int)r5 * (int)r10);
    r4 = (unsigned int)((int)r8 * (int)r4);
    r8 = (unsigned int)((int)r8 * (int)r5);
    r9 = r31 + r9;
    r10 = r8 + r10;
    r8 = r4 + r11;
    *(unsigned int *)(((char *)(r3) + (64))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r3) + (14536))) = (unsigned int)(r8);
    goto L_82EDF008;
L_82EDEE24:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (14660))));
    if (((r5) != (0))) goto L_82EDEE38;
    r5 = (unsigned int)((int)r9 >> 1);
L_82EDEE38:
    r31 = (unsigned int)((int)r11 >> 1);
    *(unsigned int *)(((char *)(r3) + (14676))) = (unsigned int)(r5);
    r4 = (unsigned int)((int)r8 * (int)r4);
    *(unsigned int *)(((char *)(r3) + (64))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r3) + (14544))) = (unsigned int)(r7);
    r5 = (unsigned int)((int)r8 * (int)r5);
    r10 = (unsigned int)((int)r10 * (int)r9);
    *(unsigned int *)(((char *)(r3) + (60))) = (unsigned int)(r10);
    r9 = r4 + r11;
    r8 = r5 + r8;
    *(unsigned int *)(((char *)(r3) + (14536))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r3) + (14540))) = (unsigned int)(r8);
    goto L_82EDF010;
L_82EDEE70:
    if (((r5) != (r24))) goto L_82EDF014;
    r5 = (unsigned int)((int)r10 >> 31);
    *(unsigned int *)(((char *)(r3) + (14676))) = (unsigned int)(r9);
    r8 = (unsigned int)((int)r8 * (int)r4);
    *(unsigned int *)(((char *)(r3) + (64))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r3) + (14544))) = (unsigned int)(r7);
    r4 = (r10 ^ r5);
    r10 = (unsigned int)((int)r8 >> 1);
    r5 = r4 - r5;
    r4 = (unsigned int)((int)r5 * (int)r9);
    *(unsigned int *)(((char *)(r3) + (60))) = (unsigned int)(r4);
    r9 = r11 + r8;
    r8 = r10 + r11;
    *(unsigned int *)(((char *)(r3) + (14536))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r3) + (14540))) = (unsigned int)(r8);
    goto L_82EDF010;
L_82EDEEB8:
    r5 = (unsigned int)((int)r10 >> 31);
    r8 = (unsigned int)((int)r8 * (int)r4);
    r10 = (r10 ^ r5);
    r31 = (unsigned int)((int)r11 >> 1);
    r4 = r10 - r5;
    r10 = (unsigned int)((int)r4 * (int)r9);
    *(unsigned int *)(((char *)(r3) + (64))) = (unsigned int)(r10);
    r4 = (unsigned int)((int)r8 >> 2);
    r31 = (r10 << 2);
    r31 = r10 + r31;
    r10 = r5 + r4;
    r9 = (unsigned int)((int)r9 >> 1);
    r5 = (r31 >> 2);
    goto L_82EDEFF4;
L_82EDEEF8:
    r31 = 0x39550000u;
    r31 = r31 | 0x5659u;
    if (((r5) == (r31))) goto L_82EDEFB8;
    if (((r5) == (r28))) goto L_82EDEF74;
    if (((r5) != (r26))) goto L_82EDF014;
L_82EDEF18:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (14660))));
    if (((r5) != (0))) goto L_82EDEF2C;
    r5 = (unsigned int)((int)r9 >> 1);
L_82EDEF2C:
    r31 = (unsigned int)((int)r5 * (int)r10);
    *(unsigned int *)(((char *)(r3) + (14676))) = (unsigned int)(r5);
    r31 = (unsigned int)((int)r31 >> 1);
    r9 = (unsigned int)((int)r10 * (int)r9);
    *(unsigned int *)(((char *)(r3) + (60))) = (unsigned int)(r9);
    r10 = (unsigned int)((int)r8 >> 1);
    r8 = (unsigned int)((int)r8 * (int)r4);
    r21 = (unsigned int)((int)r11 >> 1);
    r10 = (unsigned int)((int)r4 * (int)r5);
    r9 = r31 + r9;
    r8 = r8 + r11;
    r10 = r10 + r5;
    *(unsigned int *)(((char *)(r3) + (64))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r3) + (14536))) = (unsigned int)(r8);
    goto L_82EDF008;
L_82EDEF74:
    r5 = (unsigned int)((int)r10 >> 31);
    r8 = (unsigned int)((int)r8 * (int)r4);
    r10 = (r10 ^ r5);
    r31 = (unsigned int)((int)r11 >> 1);
    r4 = r10 - r5;
    r10 = (unsigned int)((int)r4 * (int)r9);
    *(unsigned int *)(((char *)(r3) + (60))) = (unsigned int)(r10);
    r4 = (unsigned int)((int)r8 >> 2);
    r31 = (r10 << 1);
    r31 = r10 + r31;
    r10 = r5 + r4;
    r5 = (r31 >> 1);
    r9 = (unsigned int)((int)r9 >> 1);
    *(unsigned int *)(((char *)(r3) + (64))) = (unsigned int)(r5);
    goto L_82EDEFF8;
L_82EDEFB8:
    r5 = (unsigned int)((int)r10 >> 31);
    r8 = (unsigned int)((int)r8 * (int)r4);
    r10 = (r10 ^ r5);
    r31 = (unsigned int)((int)r11 >> 2);
    r4 = r10 - r5;
    r10 = (unsigned int)((int)r4 * (int)r9);
    *(unsigned int *)(((char *)(r3) + (64))) = (unsigned int)(r10);
    r4 = (unsigned int)((int)r8 >> 4);
    r31 = (r10 << 4);
    r31 = r31 + r10;
    r10 = r5 + r4;
    r9 = (unsigned int)((int)r9 >> 2);
    r5 = (r31 >> 4);
L_82EDEFF4:
    *(unsigned int *)(((char *)(r3) + (60))) = (unsigned int)(r5);
L_82EDEFF8:
    r4 = r11 + r8;
    *(unsigned int *)(((char *)(r3) + (14536))) = (unsigned int)(r4);
    *(unsigned int *)(((char *)(r3) + (14676))) = (unsigned int)(r11);
L_82EDF008:
    *(unsigned int *)(((char *)(r3) + (14540))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r3) + (14544))) = (unsigned int)(r10);
L_82EDF010:
    *(unsigned int *)(((char *)(r3) + (56))) = (unsigned int)(r7);
L_82EDF014:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (14672))));
    if (((r11) == (0))) goto L_82EDF02C;
    *(unsigned int *)(((char *)(r3) + (14488))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (14472))) = (unsigned int)(r23);
    goto L_82EDF050;
L_82EDF02C:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r22) + (14))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (14472))));
    r10 = (unsigned int)((int)r10 * (int)r6);
    r8 = r10 + (31);
    r5 = (r8 & 0xFFFFFFE0u);
    r4 = (unsigned int)((int)r5 >> 3);
    r9 = (unsigned int)((int)r10 * (int)r9);
    *(unsigned int *)(((char *)(r3) + (14488))) = (unsigned int)(r9);
L_82EDF050:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (14488))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (14472))));
    r9 = (r8 << 1);
    *(unsigned int *)(((char *)(r3) + (14492))) = (unsigned int)(r9);
    if (((r10) != (1))) goto L_82EDF070;
    r10 = r7;
    goto L_82EDF090;
L_82EDF070:
    r10 = (unsigned int)((int)r27 >> 31);
    r9 = (unsigned int)((int)r8 >> 31);
    r5 = (r27 ^ r10);
    r4 = (r8 ^ r9);
    r10 = r5 - r10;
    r9 = r4 - r9;
    r5 = r10 + (-1);
    r10 = (unsigned int)((int)r5 * (int)r9);
L_82EDF090:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (14648))));
    *(unsigned int *)(((char *)(r3) + (68))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (14644))));
    r5 = (unsigned int)((int)r9 * (int)r8);
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r22) + (14))));
    r4 = (unsigned int)((int)r8 * (int)r10);
    r8 = (unsigned int)((int)r4 >> 3);
    r5 = r8 + r5;
    *(unsigned int *)(((char *)(r3) + (14496))) = (unsigned int)(r5);
    if (((r11) != (0))) goto L_82EDF0C4;
    r11 = r6;
L_82EDF0C4:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (16))));
    if (((r8) > (r30))) goto L_82EDF1D4;
    if (((r8) == (r30))) goto L_82EDF178;
    if (((r8) == (r25))) goto L_82EDF1E4;
    if (((r8) == (r29))) goto L_82EDF12C;
    if (((r8) != (r24))) goto L_82EDF28C;
    r8 = (unsigned int)((int)r27 >> 31);
    *(unsigned int *)(((char *)(r3) + (76))) = (unsigned int)(r7);
    r9 = (unsigned int)((int)r9 * (int)r6);
    *(unsigned int *)(((char *)(r3) + (14508))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r3) + (14680))) = (unsigned int)(r11);
    r7 = (r27 ^ r8);
    r6 = (unsigned int)((int)r9 >> 1);
    r5 = r7 - r8;
    r4 = (unsigned int)((int)r5 * (int)r11);
    *(unsigned int *)(((char *)(r3) + (72))) = (unsigned int)(r4);
    r11 = r10 + r9;
    r10 = r8 + r10;
    *(unsigned int *)(((char *)(r3) + (14500))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (14504))) = (unsigned int)(r10);
    goto L_82EDF28C;
L_82EDF12C:
    r5 = (unsigned int)((int)r27 >> 31);
    *(unsigned int *)(((char *)(r3) + (76))) = (unsigned int)(r7);
    r4 = (unsigned int)((int)r10 >> 1);
    *(unsigned int *)(((char *)(r3) + (14508))) = (unsigned int)(r7);
    r9 = (unsigned int)((int)r9 * (int)r6);
    r7 = (unsigned int)((int)r9 >> 1);
    r4 = (r27 ^ r5);
    r7 = r4 - r5;
    r5 = (unsigned int)((int)r11 >> 1);
    r4 = (unsigned int)((int)r7 * (int)r11);
    *(unsigned int *)(((char *)(r3) + (72))) = (unsigned int)(r4);
    r11 = r10 + r9;
    r10 = r8 + r6;
    *(unsigned int *)(((char *)(r3) + (14500))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (14504))) = (unsigned int)(r10);
    goto L_82EDF288;
L_82EDF178:
    r7 = (unsigned int)((int)r27 >> 31);
    r8 = (unsigned int)((int)r9 * (int)r6);
    r4 = (r27 ^ r7);
    r5 = (unsigned int)((int)r10 >> 1);
    r9 = r4 - r7;
    r9 = (unsigned int)((int)r9 * (int)r11);
    *(unsigned int *)(((char *)(r3) + (76))) = (unsigned int)(r9);
    r6 = (unsigned int)((int)r8 >> 2);
    r5 = (r9 << 2);
    r4 = (unsigned int)((int)r11 >> 1);
    r9 = r9 + r5;
    r11 = r7 + r6;
    r7 = (r9 >> 2);
    r6 = r10 + r8;
    *(unsigned int *)(((char *)(r3) + (14508))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (72))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r3) + (14500))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r3) + (14504))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (14680))) = (unsigned int)(r5);
    goto L_82EDF28C;
L_82EDF1D4:
    if (((r8) == (r28))) goto L_82EDF240;
    if (((r8) != (r26))) goto L_82EDF28C;
L_82EDF1E4:
    r7 = (unsigned int)((int)r27 >> 31);
    r8 = (unsigned int)((int)r9 * (int)r6);
    r4 = (r27 ^ r7);
    r5 = (unsigned int)((int)r10 >> 1);
    r9 = r4 - r7;
    r9 = (unsigned int)((int)r9 * (int)r11);
    *(unsigned int *)(((char *)(r3) + (72))) = (unsigned int)(r9);
    r6 = (unsigned int)((int)r8 >> 2);
    r5 = (r9 << 2);
    r4 = (unsigned int)((int)r11 >> 1);
    r9 = r9 + r5;
    r11 = r7 + r6;
    r7 = (r9 >> 2);
    r6 = r10 + r8;
    *(unsigned int *)(((char *)(r3) + (14504))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (76))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r3) + (14500))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r3) + (14508))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (14680))) = (unsigned int)(r5);
    goto L_82EDF28C;
L_82EDF240:
    r8 = (unsigned int)((int)r27 >> 31);
    r9 = (unsigned int)((int)r9 * (int)r6);
    r7 = (r27 ^ r8);
    r10 = r9 + r10;
    r6 = r7 - r8;
    r5 = (unsigned int)((int)r10 >> 1);
    *(unsigned int *)(((char *)(r3) + (14500))) = (unsigned int)(r10);
    r10 = (unsigned int)((int)r6 * (int)r11);
    *(unsigned int *)(((char *)(r3) + (72))) = (unsigned int)(r10);
    r8 = (r10 << 1);
    r4 = r10 + r8;
    r11 = (unsigned int)((int)r11 >> 1);
    *(unsigned int *)(((char *)(r3) + (14504))) = (unsigned int)(r9);
    r10 = (r4 >> 1);
    *(unsigned int *)(((char *)(r3) + (14508))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r3) + (76))) = (unsigned int)(r10);
L_82EDF288:
    *(unsigned int *)(((char *)(r3) + (14680))) = (unsigned int)(r9);
L_82EDF28C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (14556))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (14480))));
    r11 = (r10 / r9);
    r11 = (r11 & 0xFFFFFFFEu);
    r8 = (r11 & 0x3u);
    *(unsigned int *)(((char *)(r3) + (80))) = (unsigned int)(r11);
    if (((r8) == (0))) goto L_82EDF2B8;
    r11 = r11 + (-2);
    *(unsigned int *)(((char *)(r3) + (80))) = (unsigned int)(r11);
L_82EDF2B8:
    if (((r9) != (1))) goto L_82EDF2C4;
    *(unsigned int *)(((char *)(r3) + (80))) = (unsigned int)(r10);
L_82EDF2C4:
    if (((r9) != (2))) goto L_82EDF2D4;
    r11 = r10;
    goto L_82EDF2DC;
L_82EDF2D4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (80))));
    r11 = (r11 << 1);
L_82EDF2DC:
    *(unsigned int *)(((char *)(r3) + (84))) = (unsigned int)(r11);
    if (((r9) == (4))) goto L_82EDF2F0;
    *(unsigned int *)(((char *)(r3) + (88))) = (unsigned int)(r10);
    return;
L_82EDF2F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (80))));
    r10 = (r11 << 1);
    r11 = r11 + r10;
    *(unsigned int *)(((char *)(r3) + (88))) = (unsigned int)(r11);
    return;
}
