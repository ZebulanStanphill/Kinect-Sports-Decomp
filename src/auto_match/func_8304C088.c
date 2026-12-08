#include "xdk/vectorintrinsics.h"

extern int fn_8304D6C8();

void fn_8304C088(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r30 = r4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (68))));
    r31 = r3;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (48))));
    r11 = (r11 >> 6);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (92))));
    r29 = 45;
    r7 = r10 - r9;
    r6 = (r11 << 6);
    r5 = (r7 << 6);
    *(unsigned int *)((r4)) = (unsigned int)(r6);
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (28))));
    r28 = (r5 / r8);
    if (((r4) == (1))) goto L_8304C0E0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (80))));
    goto L_8304C0EC;
L_8304C0E0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r9 = r10 + r9;
L_8304C0EC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r11 = (unsigned int)((int)r10 * (int)r11);
    r11 = r11 + r8;
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r11);
    if (((r11) < (r9))) goto L_8304C1A8;
    r11 = r11 - r9;
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r8 = (r11 / r10);
    r7 = (r8 << 6);
    r6 = r9 - r7;
    *(unsigned int *)((r30)) = (unsigned int)(r6);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (28))));
    if (((r11) == (1))) goto L_8304C19C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_8304C14C;
    r11 = r11 + (65536);
    r11 = r11 + (-1);
    *(unsigned short *)(((char *)(r31) + (28))) = (unsigned short)(r11);
L_8304C14C:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (28))));
    if (((r11) != (1))) goto L_8304C1A8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    if (((r3) == (0))) goto L_8304C1A8;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r9 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r4 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r9);
    r8 = (unsigned int)(*(const unsigned int *)((r3)));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (16))));
    ctr = r7;
    r3 = ((unsigned int (*)())ctr)();
    goto L_8304C1A8;
L_8304C19C:
    r11 = 1;
    r29 = 17;
    *(unsigned char *)(((char *)(r31) + (64))) = (unsigned char)(r11);
L_8304C1A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r4 = r28;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r3 = r31;
    r9 = (r11 << 6);
    r5 = (unsigned int)(*(const unsigned int *)((r30)));
    r6 = (r9 / r10);
    r3 = (unsigned int)fn_8304D6C8(r3, r4, r5, r6);
    r3 = r29;
    return;
}
