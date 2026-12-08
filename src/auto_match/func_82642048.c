#include "xdk/vectorintrinsics.h"

extern int memcpy();
extern unsigned int lbl_8218D7E0[];
extern unsigned int lbl_821CC3B8[];

void fn_82642048(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack[592];
    unsigned int r8, r9, r10, r11, r12, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r11 = r7 + (112);
    r23 = r4;
    r11 = (r11 << 3);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r3))));
    r11 = r11 + r3;
    r11 = r11 + (872);
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    if (((r28) == (0))) goto L_82642664;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r9 = (unsigned int)((int)r7 * (416));
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (24))));
    r8 = r10 + (9);
    r10 = r9 + r3;
    r9 = (r8 << 2);
    r10 = r10 + (68);
    r30 = r9 + r11;
    r27 = r30;
    if (((r28) == (0))) goto L_82642384;
    r11 = ((unsigned int)stack) + (96);
    r24 = r5 + (52);
    r26 = r10 - r11;
    r10 = (unsigned int)(*(const unsigned short *)((stack + (80))));
    r11 = (unsigned int)&lbl_8218D7E0;
    r7 = ((unsigned int)stack) + (96);
    r29 = r28;
    r31 = (unsigned int)&lbl_8218D7E0;
L_826420C4:
    r5 = r26 + r7;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r26) + (int)(r7))));
    r8 = r24;
    r9 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (8))));
    if (((r25) == (0))) goto L_82642120;
    r5 = (unsigned int)(*(const unsigned int *)((r27)));
L_826420E8:
    r22 = (unsigned int)(*(const unsigned char *)(((char *)(r8) + (9))));
    r21 = ((r5 >> 12) & 0x0000000Fu);
    if (((r22) != (r21))) goto L_82642108;
    r22 = (unsigned int)(*(const unsigned char *)(((char *)(r8) + (10))));
    r21 = ((r5 >> 16) & 0x0000000Fu);
    if (((r22) == (r21))) goto L_82642118;
L_82642108:
    r9 = r9 + (1);
    r8 = r8 + (12);
    if (((r9) < (r25))) goto L_826420E8;
L_82642118:
    if (((r9) < (r25))) goto L_82642154;
L_82642120:
    r12 = 0xBFC60000u;
    r8 = (unsigned int)(*(const unsigned char *)((r6)));
    r9 = 95;
    r12 = r12 | 0xCFFFu;
    r11 = (r11 & 0xC00FFFFFu) | ((((r9 << 20) | (r9 >> 12))) & 0x3FF00000u);
    r5 = (r4 & r12);
    r10 = (r10 & 0xFu);
    r4 = (r3 & 0x80000000u);
    r9 = r11;
    r10 = r10 | 0x9250u;
    r11 = r5 | 0x60000u;
    r8 = (r4 | r8);
    goto L_82642274;
L_82642154:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    r10 = (r10 & 0xFu);
    r22 = ((r9 >> 16) & 0x00000007u);
    r5 = ((((r9 << 22) | (r9 >> 10))) & 0x00000038u);
    r21 = ((r9 >> 19) & 0x00000007u);
    r5 = (r5 | r22);
    r22 = ((r9) & 0x0000FC00u);
    r5 = (r5 << 3);
    r20 = ((r9) & 0x000000C0u);
    r5 = (r5 | r21);
    r5 = (r5 << 1);
    r5 = (r5 | r22);
    r5 = (r5 << 3);
    r10 = (r5 | r10);
    r10 = (r10 & 0xFFFFu);
    if (((r20) != (64))) goto L_82642218;
    r22 = ((r10) & 0x0000E000u);
    r5 = (r10 & 0xFFFFu);
    if (((r22) > (24576))) goto L_826421B8;
    r10 = ((r5) & 0x0000E000u);
    r5 = (r5 & 0x1FFFu);
    r10 = r10 ^ 0x2000u;
    r10 = (r10 | r5);
L_826421B8:
    r22 = ((r10) & 0x00001C00u);
    r5 = (r10 & 0xFFFFu);
    if (((r22) > (3072))) goto L_826421D8;
    r10 = ((r5) & 0x00001C00u);
    r5 = r5 & 0xE3FFu;
    r10 = r10 ^ 0x400u;
    r10 = (r10 | r5);
L_826421D8:
    r22 = ((r10) & 0x00000380u);
    r5 = (r10 & 0xFFFFu);
    if (((r22) > (384))) goto L_826421F8;
    r10 = ((r5) & 0x00000380u);
    r5 = r5 & 0xFC7Fu;
    r10 = r10 ^ 0x80u;
    r10 = (r10 | r5);
L_826421F8:
    r22 = ((r10) & 0x00000070u);
    r5 = (r10 & 0xFFFFu);
    if (((r22) > (48))) goto L_82642218;
    r10 = ((r5) & 0x00000070u);
    r5 = r5 & 0xFF8Fu;
    r10 = r10 ^ 0x10u;
    r10 = (r10 | r5);
L_82642218:
    r5 = (unsigned int)(*(const unsigned short *)((r8)));
    r22 = 0x01560000u;
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r8) + (2))));
    r21 = ((r9 << 12) & 0x0003F000u);
    r20 = (unsigned int)(95 - (int)r5);
    r22 = r22 | 0x56u;
    r9 = ((r9) & 0x00000300u);
    r22 = (unsigned int)((int)r20 * (int)r22);
    r5 = (unsigned int)(*(const unsigned char *)(((const char *)(r5) + (int)(r6))));
    r20 = r22;
    r12 = 0xBFC00000u;
    r20 = (r20 & 0xFF07FFFFu) | ((((r22 << 11) | (r22 >> 21))) & 0x00F80000u);
    r8 = ((((r8 << 6) | (r8 >> 26))) & 0x7FFFFF00u);
    r9 = (r21 | r9);
    r12 = r12 | 0xCFFFu;
    r11 = (r11 & 0xF80FFFFFu) | ((((r20 << 1) | (r20 >> 31))) & 0x07F00000u);
    r8 = (r8 | r5);
    r22 = (r9 << 4);
    r4 = (r4 & r12);
    r5 = (r3 & 0x80000000u);
    r9 = ((r11) & 0xC7FFFFFFu);
    r11 = (r22 | r4);
    r8 = (r8 | r5);
L_82642274:
    r5 = ((r11 << 1) & 0x0000000Eu);
    *(unsigned int *)((r7)) = (unsigned int)(r9);
    r10 = (r10 & 0xFFFFu);
    *(unsigned int *)(((char *)(r7) + (8))) = (unsigned int)(r8);
    r29 = r29 + (-1);
    r10 = r10 | 0xEu;
    r27 = r27 + (4);
    r9 = (unsigned int)(*(const unsigned short *)(((const char *)(r5) + (int)(r31))));
    r8 = (r10 & 0xFFFFu);
    r5 = (r10 & 0xFFFFu);
    r9 = (r9 & r8);
    r8 = (r10 & 0xFFFFu);
    r4 = (r9 & 0xFFFFu);
    r9 = ((r9 >> 3) & 0x00001FFFu);
    r3 = (r10 & 0xFFFFu);
    r9 = (r9 | r4);
    r9 = (r9 >> 3);
    r9 = (r9 | r4);
    r9 = (r9 >> 3);
    r9 = (r9 | r4);
    r9 = (r9 >> 3);
    r9 = (r9 | r4);
    r11 = (r11 & 0xFFFFFFF8u) | ((((r9 << 31) | (r9 >> 1))) & 0x00000007u);
    r9 = ((((r11 << 30) | (r11 >> 2))) & 0x0000000Eu);
    r9 = (unsigned int)(*(const unsigned short *)(((const char *)(r9) + (int)(r31))));
    r9 = (r9 & r5);
    r5 = (r9 & 0xFFFFu);
    r4 = ((r9 >> 3) & 0x00001FFFu);
    r9 = ((r9 << 2) & 0x0003FFFCu);
    r4 = (r4 | r5);
    r4 = (r4 >> 3);
    r4 = (r4 | r5);
    r4 = (r4 >> 3);
    r5 = (r4 | r5);
    r5 = (r5 >> 1);
    r9 = (r5 | r9);
    r9 = (r9 & 0x00000038u) | ((r11) & 0xFFFFFFC7u);
    r11 = ((((r9 << 27) | (r9 >> 5))) & 0x0000000Eu);
    r11 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r31))));
    r11 = (r11 & r8);
    r8 = (r11 & 0xFFFFu);
    r5 = ((r11 >> 3) & 0x00001FFFu);
    r11 = ((r11 << 3) & 0x0007FFF8u);
    r5 = (r5 | r8);
    r11 = (r11 | r8);
    r5 = (r5 >> 3);
    r11 = (r11 << 2);
    r8 = (r5 | r8);
    r8 = (r8 >> 1);
    r11 = (r8 | r11);
    r11 = (r11 & 0x000001C0u) | ((r9) & 0xFFFFFE3Fu);
    r9 = ((((r11 << 24) | (r11 >> 8))) & 0x0000000Eu);
    r9 = (unsigned int)(*(const unsigned short *)(((const char *)(r9) + (int)(r31))));
    r9 = (r9 & r3);
    r8 = (r9 & 0xFFFFu);
    r5 = ((r9 << 3) & 0x0007FFF8u);
    r9 = ((r9 >> 3) & 0x00001FFFu);
    r5 = (r5 | r8);
    r9 = (r9 | r8);
    r5 = (r5 << 3);
    r9 = (r9 >> 1);
    r8 = (r5 | r8);
    r8 = (r8 << 2);
    r9 = (r8 | r9);
    r9 = (r9 & 0x00000E00u) | ((r11) & 0xFFFFF1FFu);
    *(unsigned int *)(((char *)(r7) + (4))) = (unsigned int)(r9);
    r7 = r7 + (12);
    if (((r29) != (0))) goto L_826420C4;
L_82642384:
    r11 = (r28 << 2);
    r27 = r30;
    r26 = r11 + r30;
    if (((r30) >= (r26))) goto L_82642628;
    r11 = (unsigned int)&lbl_821CC3B8;
    r25 = (unsigned int)&lbl_821CC3B8;
L_826423A0:
    if (((r27) >= (r26))) goto L_82642628;
L_826423A8:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = ((r11) & 0x00300000u);
    if (((r11) != (0))) goto L_826423C0;
    r27 = r27 + (4);
    if (((r27) < (r26))) goto L_826423A8;
L_826423C0:
    if (((r27) >= (r26))) goto L_82642628;
    r11 = r27 + (4);
    r10 = r27;
    if (((r11) >= (r26))) goto L_82642628;
L_826423D8:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = ((r9) & 0x00300000u);
    if (((r9) != (0))) goto L_826423F0;
    r11 = r11 + (4);
    if (((r11) < (r26))) goto L_826423D8;
L_826423F0:
    if (((r11) >= (r26))) goto L_82642628;
    r8 = r10 - r30;
    r7 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r11 - r10;
    r9 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)((int)r10 >> 2);
    r8 = (unsigned int)((int)r8 >> 2);
    r5 = r10 + (1);
    r8 = (unsigned int)((int)r8 * (12));
    r10 = r5 + (-1);
    r7 = ((r7) & 0x00300000u);
    r6 = 0x00300000u;
    r3 = r8 + r9;
    r27 = r11 + (4);
    r9 = r10;
    r4 = r5;
    r29 = -1;
    if (((r7) != (r6))) goto L_82642468;
    r8 = r11 - r30;
    r11 = ((unsigned int)stack) + (96);
    r8 = (unsigned int)((int)r8 >> 2);
    r9 = r9 + (-1);
    r8 = (unsigned int)((int)r8 * (12));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r11))));
    r8 = ((((r11 << 14) | (r11 >> 18))) & 0x0000007Cu);
    r11 = ((r11 >> 25) & 0x00000003u);
    r4 = r10;
    r29 = (r8 | r11);
L_82642468:
    if (((r9) == (0))) goto L_82642558;
    r31 = 1;
    r11 = r3;
L_82642478:
    if (((r31) >= (r4))) goto L_82642548;
    r10 = r11 + (12);
    r28 = r4 - r31;
L_82642488:
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = (unsigned int)(*(const unsigned int *)((r10)));
    r6 = ((((r8 << 14) | (r8 >> 18))) & 0x0000007Cu);
    r8 = ((r8 >> 25) & 0x00000003u);
    r24 = ((((r7 << 14) | (r7 >> 18))) & 0x0000007Cu);
    r22 = ((r7 >> 25) & 0x00000003u);
    r7 = (r6 | r8);
    r6 = (r24 | r22);
    r8 = r6 - r7;
    if (((r8) == (0))) goto L_826424C8;
    if (((r29) == (r7))) goto L_8264250C;
    if (((r29) != (r6))) goto L_82642504;
    r8 = -1;
    goto L_82642504;
L_826424C8:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r8 = (r8 << 1);
    r7 = (r7 << 1);
    r8 = (unsigned int)((int)r8 >> 9);
    r7 = (unsigned int)((int)r7 >> 9);
    r8 = r8 - r7;
    if (((r8) != (0))) goto L_82642504;
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (4))));
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r10) + (4))));
    r8 = (r8 & 0x3Fu);
    r7 = (r7 & 0x3Fu);
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r25))));
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r25))));
    r8 = r8 - r7;
L_82642504:
    if (((int)(r8) <= (int)(0))) goto L_8264253C;
L_8264250C:
    r8 = (unsigned int)(*(const unsigned int *)((r10)));
    r7 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r8);
    *(unsigned int *)((r10)) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r24);
L_8264253C:
    r28 = r28 + (-1);
    r10 = r10 + (12);
    if (((r28) != (0))) goto L_82642488;
L_82642548:
    r9 = r9 + (-1);
    r11 = r11 + (12);
    r31 = r31 + (1);
    if (((r9) != (0))) goto L_82642478;
L_82642558:
    r11 = (unsigned int)((int)r5 * (12));
    r10 = r11 + r3;
    r11 = r3 + (12);
    r7 = r3;
    if (((r11) >= (r10))) goto L_826423A0;
    r10 = r10 - r11;
    r9 = 12;
    r10 = r10 + (-1);
    r10 = (r10 / r9);
    r10 = r10 + (1);
    ctr = r10;
L_82642588:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (unsigned int)(*(const unsigned int *)((r7)));
    r9 = r10;
    r6 = r8;
    r9 = (r9 & 0xFFF3FFFFu) | ((((r10 << 25) | (r10 >> 7))) & 0x000C0000u);
    r6 = (r6 & 0xFFF3FFFFu) | ((((r8 << 25) | (r8 >> 7))) & 0x000C0000u);
    r10 = ((r9) & 0x01FC0000u);
    r9 = ((r6) & 0x01FC0000u);
    if (((r9) != (r10))) goto L_82642618;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = (r10 << 1);
    r9 = (r9 << 1);
    r10 = (unsigned int)((int)r10 >> 9);
    r9 = (unsigned int)((int)r9 >> 9);
    if (((r10) > (r9))) goto L_82642618;
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (4))));
    r6 = (r6 & 0x3Fu);
    r6 = (unsigned int)(*(const unsigned char *)(((const char *)(r6) + (int)(r25))));
    r10 = r6 - r10;
    r10 = r10 + r9;
    if (((r10) > (8))) goto L_82642618;
    r9 = ((r8 >> 27) & 0x00000007u);
    r10 = r10 + (-1);
    if (((r9) <= (r10))) goto L_82642600;
    r10 = r9;
L_82642600:
    r8 = (r8 & 0xC7FFFFFFu) | ((((r10 << 27) | (r10 >> 5))) & 0x38000000u);
    *(unsigned int *)((r7)) = (unsigned int)(r8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r10 | 0x40000000u;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    goto L_8264261C;
L_82642618:
    r7 = r11;
L_8264261C:
    r11 = r11 + (12);
    if (--ctr != 0) goto L_82642588;
    goto L_826423A0;
L_82642628:
    r31 = ((unsigned int)stack) + (96);
    goto L_8264265C;
L_82642630:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 & 0xFFFu);
    r11 = (unsigned int)((int)r11 * (12));
    r3 = r11 + r23;
    if (((r3) == (r31))) goto L_82642654;
    r5 = 12;
    r4 = r31;
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_82642654:
    r30 = r30 + (4);
    r31 = r31 + (12);
L_8264265C:
    if (((r30) < (r26))) goto L_82642630;
L_82642664:
    return;
}
