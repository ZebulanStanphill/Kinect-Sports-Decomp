#include "xdk/vectorintrinsics.h"

void fn_82D8C120(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (16))));
    r26 = r3;
    r29 = r4;
    if (((r31) != (0))) goto L_82D8C150;
    r11 = 0;
    *(unsigned char *)((r3)) = (unsigned char)(r11);
    return;
L_82D8C150:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (232))));
    r30 = 1;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r11) == (5))) goto L_82D8C170;
    r11 = 0;
    if (((r11) != (4))) goto L_82D8C174;
L_82D8C170:
    r11 = 1;
L_82D8C174:
    r11 = (unsigned int)(signed char)r11;
    r27 = 100;
    if (((r11) != (0))) goto L_82D8C1CC;
    if (((r28) == (10))) goto L_82D8C194;
    if (((r28) != (8))) goto L_82D8C1CC;
L_82D8C194:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    ctr = r8;
    r3 = ((unsigned int (*)())ctr)();
    r7 = r3 ^ 0x80000000u;
    r6 = r27 - r3;
    r30 = (r3 & r30);
L_82D8C1CC:
    if (((r28) != (24))) goto L_82D8C208;
L_82D8C1D4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r3 = r11 + (16);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) <= (int)(100))) goto L_82D8C248;
L_82D8C1F4:
    r30 = 0;
    r3 = r26;
    *(unsigned char *)((r26)) = (unsigned char)(r30);
    return;
L_82D8C208:
    if (((r28) == (7))) goto L_82D8C1D4;
    if (((r28) == (15))) goto L_82D8C1F4;
    if (((r28) != (9))) goto L_82D8C248;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = r31 + (16);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r9 = r3 ^ 0x80000000u;
    r8 = r27 - r3;
    r30 = (r5 & r30);
L_82D8C248:
    *(unsigned char *)((r26)) = (unsigned char)(r30);
    r3 = r26;
    return;
}
