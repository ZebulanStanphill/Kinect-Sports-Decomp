#include "xdk/vectorintrinsics.h"

extern int fn_82B41560();

void fn_82B41870(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack[192];
    unsigned int r11, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r27 = r7;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (120))));
    r7 = ((r3) & 0x7F800000u);
    r22 = r9;
    r9 = r31 ^ 0x1FF0000u;
    r24 = r8;
    r21 = 1;
    r11 = (unsigned int)((int)r11 >> 23);
    r9 = r9 ^ 0xFFFFu;
    if (((int)(r11) >= (int)(0))) goto L_82B418D8;
    if (((int)(r11) >= (int)(-25))) goto L_82B418B8;
    r11 = 0;
    goto L_82B418E8;
L_82B418B8:
    r8 = (unsigned int)((int)r11 >> 31);
    r4 = r3;
    r11 = (r11 ^ r8);
    r4 = (r4 & 0x007FFFFFu) | ((((r21 << 23) | (r21 >> 9))) & 0xFF800000u);
    r11 = r11 - r8;
    r11 = r11 + (-1);
    r11 = (unsigned int)((int)r4 >> (r11 & 31));
    goto L_82B418E8;
L_82B418D8:
    r8 = r3;
    r11 = r11 + (1);
    r8 = (r8 & 0x007FFFFFu) | ((((r21 << 23) | (r21 >> 9))) & 0xFF800000u);
    r11 = (r8 << (r11 & 31));
L_82B418E8:
    r29 = (unsigned int)(*(const unsigned int *)((stack + (276))));
    if (((r29) != (0))) goto L_82B419DC;
    r8 = 0x40160000u;
    r4 = (r3 & 0x7FFFFFFFu);
    r8 = r8 | 0xCBE3u;
    if (((r6) != (23))) goto L_82B41960;
    r23 = (r3 & 0x80000000u);
    if (((int)(r4) <= (int)(r8))) goto L_82B41920;
    r8 = 0x03240000u;
    r8 = r8 | 0x3F6Au;
    goto L_82B419C4;
L_82B41920:
    r8 = 0x3FC90000u;
    r8 = r8 | 0xFDAu;
    if (((int)(r4) <= (int)(r8))) goto L_82B4193C;
    r11 = r11 + (-8117);
    goto L_82B41978;
L_82B4193C:
    r8 = 0x3F490000u;
    r8 = r8 | 0xFDAu;
    if (((int)(r4) <= (int)(r8))) goto L_82B41958;
    r8 = 0x01920000u;
    r8 = r8 | 0x1FB5u;
    goto L_82B41974;
L_82B41958:
    r28 = 23;
    goto L_82B419E4;
L_82B41960:
    if (((int)(r4) <= (int)(r8))) goto L_82B41984;
    r8 = 0x03240000u;
    r23 = 0x80000000u;
    r8 = r8 | 0x3F6Au;
L_82B41974:
    r11 = r8 - r11;
L_82B41978:
    r28 = 24;
    r11 = r11 | 0x1000000u;
    goto L_82B419E4;
L_82B41984:
    r8 = 0x3FC90000u;
    r8 = r8 | 0xFDAu;
    if (((int)(r4) <= (int)(r8))) goto L_82B419A8;
    r28 = 23;
    r11 = r11 + (-8117);
    r23 = 0x80000000u;
    goto L_82B419E4;
L_82B419A8:
    r8 = 0x3F490000u;
    r23 = 0;
    r8 = r8 | 0xFDAu;
    if (((int)(r4) <= (int)(r8))) goto L_82B419D0;
    r8 = 0x01920000u;
    r8 = r8 | 0x1FB5u;
L_82B419C4:
    r28 = 23;
    r11 = r8 - r11;
    goto L_82B419E4;
L_82B419D0:
    r11 = r11 | 0x1000000u;
    r28 = 24;
    goto L_82B419E4;
L_82B419DC:
    r28 = r6;
    r23 = 0;
L_82B419E4:
    r4 = 0x40490000u;
    r8 = (r3 & 0x7FFFFFFFu);
    r4 = r4 | 0xFDAu;
    r7 = ((r7 >> 5) & 0x00000001u);
    r8 = (r8 >> 31);
    r8 = r8;
    r8 = (r8 & 0x1u);
    r8 = (r7 | r8);
    if (((r8) == (0))) goto L_82B41A30;
    if (((r6) != (23))) goto L_82B41A24;
    r25 = r21;
    goto L_82B41A34;
L_82B41A24:
    r25 = 0;
    r26 = r21;
    goto L_82B41A38;
L_82B41A30:
    r25 = 0;
L_82B41A34:
    r26 = 0;
L_82B41A38:
    r7 = (r11 & r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (124))));
    r11 = (r31 & r11);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (60))));
    r8 = r7;
    r30 = (unsigned int)((int)r11 >> (r9 & 31));
    r9 = r7;
    if (((int)(r4) >= (int)(0))) goto L_82B41A70;
    r11 = (unsigned int)((int)r4 >> 31);
    r4 = (r4 ^ r11);
    r11 = r4 - r11;
    r7 = (r7 << (r11 & 31));
    goto L_82B41A94;
L_82B41A70:
    r11 = 0;
    if (((int)(r4) <= (int)(0))) goto L_82B41A94;
L_82B41A7C:
    r3 = (r7 >> 1);
    r7 = (r7 & 0x1u);
    r11 = r11 + (1);
    r7 = (r3 | r7);
    if (((int)(r11) < (int)(r4))) goto L_82B41A7C;
L_82B41A94:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (64))));
    if (((int)(r11) >= (int)(0))) goto L_82B41AB4;
    r4 = (unsigned int)((int)r11 >> 31);
    r11 = (r11 ^ r4);
    r11 = r11 - r4;
    r8 = (r8 << (r11 & 31));
    goto L_82B41AD8;
L_82B41AB4:
    r4 = 0;
    if (((int)(r11) <= (int)(0))) goto L_82B41AD8;
L_82B41AC0:
    r3 = (r8 >> 1);
    r8 = (r8 & 0x1u);
    r4 = r4 + (1);
    r8 = (r3 | r8);
    if (((int)(r4) < (int)(r11))) goto L_82B41AC0;
L_82B41AD8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (68))));
    if (((int)(r11) >= (int)(0))) goto L_82B41AF8;
    r4 = (unsigned int)((int)r11 >> 31);
    r11 = (r11 ^ r4);
    r11 = r11 - r4;
    r9 = (r9 << (r11 & 31));
    goto L_82B41B1C;
L_82B41AF8:
    r4 = 0;
    if (((int)(r11) <= (int)(0))) goto L_82B41B1C;
L_82B41B04:
    r3 = (r9 >> 1);
    r9 = (r9 & 0x1u);
    r4 = r4 + (1);
    r9 = (r3 | r9);
    if (((int)(r4) < (int)(r11))) goto L_82B41B04;
L_82B41B1C:
    r31 = (r30 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r27))));
    if (((r29) == (0))) goto L_82B41B44;
    r11 = (unsigned int)((int)r30 * (12));
    r11 = r11 + r29;
    r4 = (unsigned int)(*(const unsigned int *)((r11)));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82B41B50;
L_82B41B44:
    r4 = 0;
    r30 = 0;
    r29 = 0;
L_82B41B50:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r24))));
    if (((r28) != (23))) goto L_82B41B64;
    r4 = r11 - r4;
    goto L_82B41B68;
L_82B41B64:
    r4 = r11 + r4;
L_82B41B68:
    r11 = r6 + (-24);
    r6 = r6 + (-23);
    r27 = ((r11 >> 5) & 0x00000001u);
    r6 = ((r6 >> 5) & 0x00000001u);
    r11 = 0;
    r27 = (r27 | r6);
    r6 = 0;
    if (((r27) == (0))) goto L_82B41BAC;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r22))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r10))));
    r11 = r11 + r30;
    r6 = r10 + r29;
    if (((r28) == (23))) goto L_82B41BAC;
    r6 = r10 - r29;
L_82B41BAC:
    r10 = r5;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r28);
    r5 = r11;
    r3 = (unsigned int)fn_82B41560(r3, r4, r5);
    r11 = r11;
    r10 = 127;
    if (((r11) == (0))) goto L_82B41BF0;
    r9 = ((r11) & 0x08000000u);
    if (((r9) == (0))) goto L_82B41BDC;
    r26 = r21;
    goto L_82B41BF4;
L_82B41BDC:
    r11 = (r11 << 1);
    r10 = r10 + (-1);
    r9 = ((r11) & 0x08000000u);
    if (((r9) == (0))) goto L_82B41BDC;
    goto L_82B41BF4;
L_82B41BF0:
    r10 = 103;
L_82B41BF4:
    if (((r25) != (1))) goto L_82B41C04;
    r3 = 0;
    goto L_82B41C24;
L_82B41C04:
    if (((r26) != (1))) goto L_82B41C14;
    r3 = r23 | 0x3F800000u;
    goto L_82B41C24;
L_82B41C14:
    r11 = (unsigned int)((int)r11 >> 4);
    r11 = (r11 & 0x807FFFFFu) | ((((r10 << 23) | (r10 >> 9))) & 0x7F800000u);
    r11 = (r11 & 0x7FFFFFFFu);
    r3 = (r11 | r23);
L_82B41C24:
    return;
}
