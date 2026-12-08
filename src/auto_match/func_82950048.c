#include "xdk/vectorintrinsics.h"

extern int fn_8294AC48();
extern int memcpy();
extern int memset();
extern unsigned int lbl_820361D0[];

void fn_82950048(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[656];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r29 = r3;
    r30 = 0;
    r11 = 2;
    r10 = 3;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r30);
    r31 = 1;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r30);
    r5 = 160;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r11);
    r4 = 255;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r31);
    r3 = ((unsigned int)stack) + (192);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r10);
    r3 = (unsigned int)memset(r3, r4, r5);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (260))));
    r11 = (unsigned int)&lbl_820361D0;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
    r9 = ((unsigned int)stack) + (112);
    r5 = (unsigned int)&lbl_820361D0;
    r8 = ((unsigned int)stack) + (192);
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r7 = ((unsigned int)stack) + (96);
    r6 = ((unsigned int)stack) + (128);
    r31 = (r11 & 0xFFFFFu);
    r3 = r29;
    r10 = r31;
    r3 = (unsigned int)fn_8294AC48(r3, r4, r5);
    r28 = r3;
    if (((r28) != (0))) goto L_829501D4;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r4 = r30;
    r5 = r30;
    r7 = r11 + (-3);
    r8 = r30;
    r9 = r30;
    if (((r7) == (0))) goto L_82950164;
    r6 = ((unsigned int)stack) + (128);
L_829500E8:
    r11 = (unsigned int)(*(const unsigned int *)((r6)));
    r3 = 0x50000000u;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0xFFF00000u);
    if (((r10) != (r3))) goto L_82950114;
    if (((r8) == (0))) goto L_82950110;
    if (((r8) != (r11))) goto L_829501E0;
L_82950110:
    r8 = r11;
L_82950114:
    r3 = 0x20500000u;
    if (((r10) != (r3))) goto L_82950134;
    if (((r4) == (0))) goto L_82950130;
    if (((r4) != (r11))) goto L_829501E0;
L_82950130:
    r4 = r11;
L_82950134:
    r3 = 0x10700000u;
    if (((r10) != (r3))) goto L_82950154;
    if (((r5) == (0))) goto L_82950150;
    if (((r5) != (r11))) goto L_829501E0;
L_82950150:
    r5 = r11;
L_82950154:
    r9 = r9 + (1);
    r6 = r6 + (4);
    if (((r9) < (r7))) goto L_829500E8;
L_82950164:
    r11 = (unsigned int)(*(const unsigned int *)((r8)));
    r11 = (r11 & 0xFFFFFu);
    if (((r11) != (r31))) goto L_829501E0;
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r11 = (r11 & 0xFFFFFu);
    if (((r11) != (r31))) goto L_829501E0;
    r10 = r30;
    if (((r31) == (0))) goto L_829501C0;
    r11 = ((unsigned int)stack) + (192);
L_82950194:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r9) != (r8))) goto L_829501E0;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    if (((r9) != (r8))) goto L_829501E0;
    r10 = r10 + (1);
    r11 = r11 + (4);
    if (((r10) < (r31))) goto L_82950194;
L_829501C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (260))));
    r5 = (r31 << 3);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_829501D4:
    r3 = r28;
L_829501D8:
    return;
L_829501E0:
    r3 = 1;
    goto L_829501D8;
}
