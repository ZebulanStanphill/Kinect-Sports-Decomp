#include "xdk/vectorintrinsics.h"

extern int fn_82C29390();
extern int fn_82C29788();
extern int fn_82C29E40();

void fn_82C2A0A0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r11 = 0;
    r29 = r3;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r28 = r4;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (40))));
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r4);
    *(unsigned __int64 *)(((char *)(r31) + (72))) = (unsigned __int64)(r11);
L_82C2A0D0:
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (72))));
    r6 = ((unsigned int)stack) + (80);
    r5 = ((unsigned int)stack) + (84);
    r4 = r8;
    r3 = r29;
    r3 = (unsigned int)fn_82C29788(r3, r4, r5, r6);
    if (((int)(r3) < (int)(0))) goto L_82C2A1F4;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) == (0))) goto L_82C2A1BC;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (8))));
    if (((r11) != (0))) goto L_82C2A13C;
    r4 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (128))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    r10 = r8 - r4;
    if (((int)(r11) < (int)(0))) goto L_82C2A13C;
    r3 = r29;
    r3 = (unsigned int)fn_82C29390(r3, r4);
    if (((int)(r3) < (int)(0))) goto L_82C2A1F4;
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (72))));
    *(unsigned __int64 *)(((char *)(r31) + (128))) = (unsigned __int64)(r8);
L_82C2A13C:
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r7 = r9;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r10) + (8))));
    r6 = r11 - r8;
    r6 = r6 + r10;
    if (((int)(r3) < (int)(0))) goto L_82C2A174;
    if (((r3) != (0))) goto L_82C2A190;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r11);
    goto L_82C2A190;
L_82C2A174:
    r9 = (r8 & 0xFFFFFFFFu);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r7 = (r10 & 0xFFFFFFFFu);
    r6 = r8 + (-1);
    r10 = r7 - r9;
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r6);
    r9 = r10 + r11;
L_82C2A190:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (72))));
    r7 = r8 - r9;
    r11 = r11 + r10;
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r7);
    *(unsigned __int64 *)(((char *)(r31) + (72))) = (unsigned __int64)(r11);
    if (((r7) == (0))) goto L_82C2A1BC;
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (32))));
    if (((int)(r3) <= (int)(0))) goto L_82C2A0D0;
L_82C2A1BC:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    if (((r4) == (0))) goto L_82C2A1E4;
    r3 = r29;
    r3 = (unsigned int)fn_82C29E40(r3, r4, r5);
    r11 = 0x80500000u;
    r10 = r3 - r11;
    r9 = (unsigned int)(0 - (int)r10);
    r3 = (r7 & r3);
L_82C2A1E4:
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (40))));
    r11 = r11 + r10;
    *(unsigned __int64 *)(((char *)(r31) + (40))) = (unsigned __int64)(r11);
L_82C2A1F4:
    return;
}
