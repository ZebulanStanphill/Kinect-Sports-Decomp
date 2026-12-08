#include "xdk/vectorintrinsics.h"

extern int memcpy();

void fn_82CE28C0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;

    r5 = 44;
    r31 = r3;
    r30 = r4;
    r29 = 0;
    r3 = (unsigned int)memcpy(r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = r30 + (44);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82CE28FC;
    r29 = 0x80000000u;
    r29 = r29 | 0x4005u;
    goto L_82CE2978;
L_82CE28FC:
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (38))));
    if (((r8) == (0))) goto L_82CE2910;
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r9);
    r9 = r8 + r9;
L_82CE2910:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (40))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (42))));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r7 = r7 - r11;
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (26))));
    r10 = (unsigned int)((int)r6 * (int)r10);
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (24))));
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (32))));
    r8 = r7 - r8;
    r11 = r11 + r9;
    r9 = r8 - r10;
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
    r11 = r10 + r11;
    r10 = r9 + (-44);
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r11);
    r9 = (unsigned int)((int)r5 * (int)r6);
    *(unsigned int *)(((char *)(r31) + (56))) = (unsigned int)(r10);
    r11 = r10 + r11;
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r11);
    r11 = r9 + r11;
    r10 = r10 + r11;
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r10);
L_82CE2978:
    r3 = r29;
    return;
}
