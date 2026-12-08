#include "xdk/vectorintrinsics.h"

extern void fn_82E65EE8();
extern int fn_82E78690();
extern unsigned int fn_82E79A00();
extern int memcpy();

void fn_82E79F10(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (480))));
    r30 = 0;
    r28 = r3;
    r27 = r4;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    r25 = r5;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r30);
    if (((r4) < (r11))) goto L_82E79F4C;
L_82E79F40:
    r3 = 0x80070000u;
    r3 = r3 | 0x57u;
    goto L_82E7A3AC;
L_82E79F4C:
    if (((r25) == (0))) goto L_82E79F40;
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r4 = ((unsigned int)stack) + (84);
    r3 = r25;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (156))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) < (int)(0))) goto L_82E7A3AC;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r11) == (0))) goto L_82E79F40;
    r5 = ((unsigned int)stack) + (92);
    r4 = r27;
    r3 = r28 + (376);
    r3 = (unsigned int)fn_82E78690(r3, r4, r5);
    r11 = (unsigned int)(0 - (int)r3);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r29 = (r11 & r10);
    if (((r29) != (0))) goto L_82E79FB0;
    r26 = 0x80000000u;
    r26 = r26 | 0xFFFFu;
    goto L_82E7A38C;
L_82E79FB0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (23))));
    r4 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (27))));
    r31 = r11 - r10;
    r3 = r31;
    fn_82E65EE8(r3, r4);
    r26 = r3;
    if (((int)(r26) < (int)(0))) goto L_82E7A38C;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r4 = r31;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r26 = r3;
    if (((int)(r26) < (int)(0))) goto L_82E7A38C;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r30);
    r6 = 0;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r5 = 0;
    r4 = ((unsigned int)stack) + (88);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r26 = r3;
    if (((int)(r26) < (int)(0))) goto L_82E7A38C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (300))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r11) == (0))) goto L_82E7A060;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (304))));
    if (((r11) == (0))) goto L_82E7A060;
    if (((r31) != (1))) goto L_82E7A054;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (27))));
    if (((r11) > (255))) goto L_82E7A054;
    *(unsigned char *)((r9)) = (unsigned char)(r11);
    goto L_82E7A354;
L_82E7A054:
    r26 = 0x80000000u;
    r26 = r26 | 0xFFFFu;
    goto L_82E7A354;
L_82E7A060:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (2))));
    r11 = r30;
    if (((r10) == (0))) goto L_82E7A074;
    r11 = 128;
L_82E7A074:
    r8 = (unsigned int)(*(const unsigned short *)((r29)));
    r7 = (r11 & 0xFFu);
    r10 = r9 + (1);
    r8 = (r8 & 0x7Fu);
    r11 = r30;
    r8 = (r8 | r7);
    *(unsigned char *)((r9)) = (unsigned char)(r8);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r28) + (349))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (6))));
    if (((r9) == (1))) goto L_82E7A0D4;
    if (((r9) == (2))) goto L_82E7A0BC;
    if (((r9) != (3))) goto L_82E7A0DC;
    r11 = 4;
    goto L_82E7A0DC;
L_82E7A0BC:
    r9 = (r8 & 0xFFFFu);
    r11 = 2;
    r8 = (r8 & 0xFFFF00FFu) | ((((r9 << 8) | (r9 >> 24))) & 0x0000FF00u);
    *(unsigned short *)((r10)) = (unsigned short)(r8);
    goto L_82E7A0DC;
L_82E7A0D4:
    r11 = 1;
    *(unsigned char *)((r10)) = (unsigned char)(r8);
L_82E7A0DC:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (300))));
    r10 = r11 + r10;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (31))));
    if (((r9) == (0))) goto L_82E7A224;
    if (((r11) != (1))) goto L_82E7A054;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (27))));
    if (((r11) > (255))) goto L_82E7A054;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r28) + (345))));
    r11 = r30;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (15))));
    if (((r8) == (1))) goto L_82E7A14C;
    if (((r8) == (2))) goto L_82E7A134;
    if (((r8) != (3))) goto L_82E7A154;
    r11 = 4;
    goto L_82E7A154;
L_82E7A134:
    r9 = (r9 & 0xFFFFu);
    r11 = 2;
    r8 = (r8 & 0xFFFF00FFu) | ((((r9 << 8) | (r9 >> 24))) & 0x0000FF00u);
    *(unsigned short *)((r10)) = (unsigned short)(r8);
    goto L_82E7A154;
L_82E7A14C:
    r11 = 1;
    *(unsigned char *)((r10)) = (unsigned char)(r9);
L_82E7A154:
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r28) + (346))));
    r11 = r11 + r10;
    r10 = r30;
    if (((r9) == (1))) goto L_82E7A198;
    if (((r9) == (2))) goto L_82E7A188;
    if (((r9) != (3))) goto L_82E7A1A4;
    r9 = 1;
    r10 = 4;
    goto L_82E7A1A4;
L_82E7A188:
    r9 = 256;
    r10 = 2;
    *(unsigned short *)((r11)) = (unsigned short)(r9);
    goto L_82E7A1A4;
L_82E7A198:
    r9 = 1;
    r10 = 1;
    *(unsigned char *)((r11)) = (unsigned char)(r9);
L_82E7A1A4:
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (316))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (340))));
    r31 = r11 + (1);
    if (((r10) == (0))) goto L_82E7A218;
    r4 = r27;
    r3 = r28;
    r3 = (unsigned int)fn_82E79A00(r3, r4);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r28) + (368))));
    r11 = r30;
    if (((r10) == (1))) goto L_82E7A20C;
    if (((r10) == (2))) goto L_82E7A1F4;
    if (((r10) != (3))) goto L_82E7A214;
    r11 = 4;
    goto L_82E7A214;
L_82E7A1F4:
    r10 = (r3 & 0xFFFFu);
    r11 = 2;
    r9 = (r9 & 0xFFFF00FFu) | ((((r10 << 8) | (r10 >> 24))) & 0x0000FF00u);
    *(unsigned short *)((r31)) = (unsigned short)(r9);
    goto L_82E7A214;
L_82E7A20C:
    r11 = 1;
    *(unsigned char *)((r31)) = (unsigned char)(r3);
L_82E7A214:
    r31 = r11 + r31;
L_82E7A218:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (27))));
    *(unsigned char *)((r31)) = (unsigned char)(r11);
    goto L_82E7A354;
L_82E7A224:
    if (((r11) < (8))) goto L_82E7A054;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r28) + (345))));
    r11 = r30;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (7))));
    if (((r8) == (1))) goto L_82E7A274;
    if (((r8) == (2))) goto L_82E7A25C;
    if (((r8) != (3))) goto L_82E7A27C;
    r11 = 4;
    goto L_82E7A27C;
L_82E7A25C:
    r9 = (r9 & 0xFFFFu);
    r11 = 2;
    r8 = (r8 & 0xFFFF00FFu) | ((((r9 << 8) | (r9 >> 24))) & 0x0000FF00u);
    *(unsigned short *)((r10)) = (unsigned short)(r8);
    goto L_82E7A27C;
L_82E7A274:
    r11 = 1;
    *(unsigned char *)((r10)) = (unsigned char)(r9);
L_82E7A27C:
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r28) + (346))));
    r11 = r11 + r10;
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (31))));
    r10 = r30;
    if (((r9) == (1))) goto L_82E7A2C8;
    if (((r9) == (2))) goto L_82E7A2B0;
    if (((r9) != (3))) goto L_82E7A2D0;
    r10 = 4;
    goto L_82E7A2D0;
L_82E7A2B0:
    r9 = (r8 & 0xFFFFu);
    r10 = 2;
    r8 = (r8 & 0xFFFF00FFu) | ((((r9 << 8) | (r9 >> 24))) & 0x0000FF00u);
    *(unsigned short *)((r11)) = (unsigned short)(r8);
    goto L_82E7A2D0;
L_82E7A2C8:
    r10 = 1;
    *(unsigned char *)((r11)) = (unsigned char)(r8);
L_82E7A2D0:
    r9 = r29 + (11);
    r8 = r29 + (15);
    r4 = r29 + (37);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r31 = r11 + (4);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (31))));
    r30 = r11 + (-8);
    r3 = r31;
    r5 = r30;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (340))));
    if (((r11) == (0))) goto L_82E7A354;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r28) + (368))));
    r9 = r30 + r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (27))));
    if (((r11) == (1))) goto L_82E7A350;
    if (((r11) == (2))) goto L_82E7A33C;
    if (((r11) != (3))) goto L_82E7A354;
    goto L_82E7A354;
L_82E7A33C:
    r11 = (r10 & 0xFFFFu);
    r10 = (r10 & 0xFFFF00FFu) | ((((r11 << 8) | (r11 >> 24))) & 0x0000FF00u);
    *(unsigned short *)((r9)) = (unsigned short)(r10);
    goto L_82E7A354;
L_82E7A350:
    *(unsigned char *)((r9)) = (unsigned char)(r10);
L_82E7A354:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r26) < (int)(0))) goto L_82E7A38C;
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r3 = r25;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (168))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r26 = r3;
L_82E7A38C:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r3) == (0))) goto L_82E7A3A8;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82E7A3A8:
    r3 = r26;
L_82E7A3AC:
    return;
}
