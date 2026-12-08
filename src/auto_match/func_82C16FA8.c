#include "xdk/vectorintrinsics.h"

extern int fn_82C16F10();

void fn_82C16FA8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r8 = r3;
    r29 = 0;
    if (((r3) == (0))) goto L_82C1720C;
    if (((r4) == (0))) goto L_82C1720C;
    r11 = (unsigned int)(*(const unsigned short *)((r3)));
    if (((r11) == (352))) goto L_82C16FEC;
    if (((r11) == (353))) goto L_82C16FEC;
    r28 = 0;
    if (((r11) != (357))) goto L_82C16FF0;
L_82C16FEC:
    r28 = 1;
L_82C16FF0:
    if (((r11) == (354))) goto L_82C17004;
    r30 = 0;
    if (((r11) != (358))) goto L_82C17008;
L_82C17004:
    r30 = 1;
L_82C17008:
    if (((r11) == (355))) goto L_82C1701C;
    r31 = 0;
    if (((r11) != (359))) goto L_82C17020;
L_82C1701C:
    r31 = 1;
L_82C17020:
    if (((r28) != (0))) goto L_82C17044;
    if (((r30) != (0))) goto L_82C17044;
    if (((r31) != (0))) goto L_82C1704C;
L_82C17038:
    r3 = 0x80040000u;
    return;
L_82C17044:
    if (((r31) == (0))) goto L_82C1705C;
L_82C1704C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r4)));
    if (((r11) != (r10))) goto L_82C17038;
L_82C1705C:
    if (((r28) == (0))) goto L_82C17094;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    if (((r11) > (48000))) goto L_82C17038;
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r8) + (2))));
    if (((r7) > (2))) goto L_82C17038;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r8) + (14))));
    if (((r11) == (16))) goto L_82C170A0;
    r3 = 0x80040000u;
    return;
L_82C17094:
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r8) + (2))));
    if (((r7) > (32))) goto L_82C17038;
L_82C170A0:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    if (((r6) == (0))) goto L_82C17038;
    if (((r7) == (0))) goto L_82C17038;
    r3 = r4;
    r3 = (unsigned int)fn_82C16F10(r3);
    if (((int)(r3) < (int)(0))) goto L_82C17214;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r8) + (14))));
    if (((r11) == (16))) goto L_82C170E8;
    if (((r11) == (20))) goto L_82C170E8;
    if (((r11) == (24))) goto L_82C170E8;
    if (((r11) != (32))) goto L_82C17038;
L_82C170E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    r10 = (r11 & 0x80000000u);
    if (((r10) != (0))) goto L_82C1720C;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r8) + (12))));
    if (((r11) == (0))) goto L_82C1720C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (16))));
    if (((r11) == (r10))) goto L_82C17130;
    if (((r28) != (0))) goto L_82C17038;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    if (((r11) == (2))) goto L_82C17130;
    if (((r31) != (0))) goto L_82C17038;
L_82C17130:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    if (((r11) == (r7))) goto L_82C17144;
    if (((r28) != (0))) goto L_82C17038;
L_82C17144:
    if (((r31) == (0))) goto L_82C1715C;
    if (((r11) == (r7))) goto L_82C1715C;
    if (((r11) != (2))) goto L_82C17038;
L_82C1715C:
    if (((r5) == (0))) goto L_82C17180;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r5) + (24))));
    r11 = (unsigned int)(short)r11;
    if (((int)(r11) < (int)(0))) goto L_82C17038;
    if (((int)(r11) > (int)(2))) goto L_82C17038;
    r29 = (unsigned int)(*(const unsigned short *)((r5)));
L_82C17180:
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    if (((r31) == (0))) goto L_82C171B0;
    if (((r6) != (r11))) goto L_82C17038;
    r9 = (r29 & 0x00000008u);
    r10 = (r29 & 0xFFFFu);
    if (((r9) != (0))) goto L_82C17038;
    r10 = (r10 & 0x00000002u);
    if (((r10) != (0))) goto L_82C17038;
L_82C171B0:
    if (((r30) == (0))) goto L_82C171D8;
    r10 = (r29 & 0x00000008u);
    if (((r10) != (0))) goto L_82C17038;
    if (((r6) < (r11))) goto L_82C17038;
    r10 = (r11 << 1);
    if (((r6) > (r10))) goto L_82C17038;
L_82C171D8:
    if (((r28) == (0))) goto L_82C17214;
    r10 = (r11 << 2);
    if (((r6) > (r10))) goto L_82C17038;
    r10 = (r6 << 1);
    r10 = r6 + r10;
    r9 = (r10 << 1);
    if (((r9) >= (r11))) goto L_82C17214;
    r3 = 0x80040000u;
    return;
L_82C1720C:
    r3 = 0x80070000u;
    r3 = r3 | 0x57u;
L_82C17214:
    return;
}
