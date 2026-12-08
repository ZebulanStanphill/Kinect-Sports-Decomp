#include "xdk/vectorintrinsics.h"

extern int fn_82A1BB18();

void fn_82F62058(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r31 = r3;
    r29 = r4;
    r30 = r5;
    if (((r4) != (0))) goto L_82F62084;
    r3 = 0x82240000u;
    r3 = r3 | 0x403u;
    goto L_82F62178;
L_82F62084:
    r28 = 0;
    r3 = (unsigned int)fn_82A1BB18();
    r9 = r31 + (4);
L_82F62090:
    if (((r11) != (r28))) goto L_82F620B4;
    if (0) goto L_82F62090;
    goto L_82F620BC;
L_82F620B4:
L_82F620BC:
    r11 = r11;
    if (((r11) != (0))) goto L_82F6216C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r9 = r10 + (-1);
    if (((r11) < (r9))) goto L_82F620E8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    goto L_82F620EC;
L_82F620E8:
    r9 = r11 + (1);
L_82F620EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r9);
    r11 = r11 + (1);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r9 = (r11 / r10);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r11);
    r9 = (unsigned int)((int)r9 * (int)r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r11 = r11 - r9;
    r11 = (unsigned int)((int)r11 * (int)r8);
    r11 = r11 + r10;
    *(unsigned int *)(((char *)(r31) + (76))) = (unsigned int)(r11);
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    if (((r30) == (0))) goto L_82F62174;
    *(unsigned int *)((r30)) = (unsigned int)(r28);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) <= (1))) goto L_82F62174;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r11 = r11 + (-1);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r7 = (r11 / r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r9 = (unsigned int)((int)r7 * (int)r9);
    r11 = r11 - r9;
    r11 = (unsigned int)((int)r11 * (int)r8);
    r11 = r11 + r10;
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    goto L_82F62174;
L_82F6216C:
    r28 = 0x82240000u;
    r28 = r28 | 0x401u;
L_82F62174:
    r3 = r28;
L_82F62178:
    return;
}
