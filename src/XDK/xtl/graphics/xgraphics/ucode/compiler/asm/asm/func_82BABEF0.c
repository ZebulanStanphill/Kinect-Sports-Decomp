#include "xdk/vectorintrinsics.h"

extern int fn_82AB15D0();
extern void fn_82BA8BE0();
extern void fn_82BA8CB8();
extern int fn_82BA8E18();
extern int fn_82BA9118();
extern void fn_82BA98E0();
extern int fn_82BAA230();
extern int fn_82BAA2E0();
extern int fn_82BAB540();
extern int fn_82BABDA0();
extern unsigned int lbl_820E2FB8[];
extern unsigned int lbl_8316FF50[];

void fn_82BABEF0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack[256];
    unsigned int r11, r12, r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r31 = r3;
    r30 = r4;
    *(unsigned int *)((stack + (284))) = (unsigned int)(r4);
    *(unsigned char *)((stack + (295))) = (unsigned char)(r5);
    r26 = 0;
    r24 = 0;
    r19 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r27 = 0;
    r23 = 0;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r28);
    r18 = 0;
    if (((r11) == (0))) goto L_82BAC558;
    r7 = (unsigned int)&lbl_820E2FB8;
    r6 = (unsigned int)&lbl_8316FF50;
    r25 = 1;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r8);
    r17 = (unsigned int)&lbl_820E2FB8;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    r20 = (unsigned int)&lbl_8316FF50;
L_82BABF8C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (228))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82BAC544;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24))));
    if (((r11) != (50))) goto L_82BABFB8;
    r4 = r28;
    r3 = r31;
    r3 = (unsigned int)fn_82BAA2E0(r3, r4);
    r28 = r3;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
L_82BABFB8:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r3 = r28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82BAC124;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r3 = r28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82BAC0FC;
    r10 = 0;
    r11 = (r19 & 0xFFu);
    *(unsigned char *)((stack + (295))) = (unsigned char)(r10);
    if (((r11) == (0))) goto L_82BAC03C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = 12;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r7 = r27;
    r5 = r24;
    r11 = r11 - r9;
    r4 = r26;
    r11 = (unsigned int)((int)r11 / (int)r10);
    r3 = r31;
    r6 = r11 - r27;
    fn_82BA8BE0(r3, r4, r5, r6, r7);
    r27 = 0;
    r26 = 0;
    r24 = 0;
    r19 = 0;
L_82BAC03C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24))));
    if (((r11) != (142))) goto L_82BAC084;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2736))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2084))));
    if (((r11) != (0))) goto L_82BAC07C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (124))));
    if (((r11) != (0))) goto L_82BAC07C;
    r5 = 2;
    r4 = 0;
    r3 = r31;
    fn_82BA8CB8(r3, r4, r5);
    *(unsigned char *)(((char *)(r31) + (124))) = (unsigned char)(r25);
L_82BAC07C:
    r5 = 1;
    goto L_82BAC0C4;
L_82BAC084:
    if (((r11) != (143))) goto L_82BAC0D8;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2736))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2084))));
    if (((r11) != (0))) goto L_82BAC0C0;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (124))));
    if (((r11) != (0))) goto L_82BAC0C0;
    r5 = 2;
    r4 = 0;
    r3 = r31;
    fn_82BA8CB8(r3, r4, r5);
    *(unsigned char *)(((char *)(r31) + (124))) = (unsigned char)(r25);
L_82BAC0C0:
    r5 = 3;
L_82BAC0C4:
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (168))));
    fn_82BA8CB8(r3, r4, r5);
    *(unsigned char *)(((char *)(r31) + (125))) = (unsigned char)(r25);
    goto L_82BAC0FC;
L_82BAC0D8:
    if (((r11) == (144))) goto L_82BAC0E8;
    if (((r11) != (145))) goto L_82BAC0FC;
L_82BAC0E8:
    r5 = 2;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (168))));
    r3 = r31;
    fn_82BA8CB8(r3, r4, r5);
    *(unsigned char *)(((char *)(r31) + (124))) = (unsigned char)(r25);
L_82BAC0FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (228))));
    r11 = ((r11 >> 12) & 0x00000001u);
    if (((r11) == (0))) goto L_82BAC414;
    r6 = r21;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r4 = r22;
    r7 = 1466;
    r3 = 0;
    r3 = (unsigned int)fn_82AB15D0(r3, r4, r5);
    goto L_82BAC414;
L_82BAC124:
    r3 = r28;
    r3 = (unsigned int)fn_82BABDA0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82BAC174;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24))));
    r11 = (unsigned int)((int)r11 * (52));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r20))));
    r11 = ((r11 >> 2) & 0x00000001u);
    if (((r11) == (0))) goto L_82BAC15C;
    r11 = (r23 & 0xFFu);
    if (((r11) != (0))) goto L_82BAC174;
L_82BAC15C:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r3 = r28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (96))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82BAC544;
L_82BAC174:
    r3 = r28;
    r3 = (unsigned int)fn_82BA9118(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82BAC190;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (88))) = (unsigned int)(r11);
L_82BAC190:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    if (((r11) != (0))) goto L_82BAC1C0;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r3 = r28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82BAC1C0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (140))));
    *(unsigned int *)(((char *)(r11) + (2092))) = (unsigned int)(r25);
L_82BAC1C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (228))));
    r11 = ((r11 >> 1) & 0x00000001u);
    if (((r11) == (0))) goto L_82BAC248;
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (80))));
    r3 = (unsigned int)fn_82BAA230(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82BAC248;
    r11 = (r19 & 0xFFu);
    if (((r11) == (0))) goto L_82BAC220;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = 12;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r7 = r27;
    r5 = r24;
    r11 = r11 - r9;
    r4 = r26;
    r11 = (unsigned int)((int)r11 / (int)r10);
    r3 = r31;
    r6 = r11 - r27;
    fn_82BA8BE0(r3, r4, r5, r6, r7);
    r27 = 0;
    r26 = 0;
    r24 = 0;
L_82BAC220:
    r3 = r28;
    r3 = (unsigned int)fn_82BA8E18(r3);
    r29 = r3;
    r3 = r28;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (140))));
    r3 = (unsigned int)fn_82BAB540(r3, r4);
    r4 = r3;
    r3 = r31;
    r5 = r29;
    fn_82BA8CB8(r3, r4, r5);
L_82BAC248:
    r29 = (r23 & 0xFFu);
    r19 = r25;
    if (((r29) != (0))) goto L_82BAC2A0;
    r11 = (r18 & 0xFFu);
    if (((r11) != (0))) goto L_82BAC2A0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r12 = 0x030F0000u;
    r12 = r12 | 0xC07Fu;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r11 = (r11 & r12);
    r9 = r9 | 0xE0000000u;
    r11 = r11 | 0xC8000000u;
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r9);
    r8 = r9;
    r9 = (r11 & 0xFFFFFFC0u);
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (92))));
    r8 = (r8 & 0xE0FFFFFFu) | ((((r11 << 24) | (r11 >> 8))) & 0x1F000000u);
    r9 = ((r9) & 0xFFF07FFFu);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r8);
    *(unsigned int *)((r10)) = (unsigned int)(r9);
L_82BAC2A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (140))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    if (((r11) != (0))) goto L_82BAC2C4;
    r5 = ((unsigned int)stack) + (80);
    r4 = r30;
    r3 = r31;
    fn_82BA98E0(r3, r4, r5);
    r28 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82BAC2C4:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r4 = r31;
    r3 = r28;
    r6 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r3 = r28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82BAC374;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r30 = (r27 << 1);
    r3 = r28;
    r10 = (r25 << (r30 & 31));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r26 = (r10 | r26);
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82BAC334;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r28) + (176))));
    r11 = (r11 << (r27 & 31));
    r24 = (r11 | r24);
L_82BAC334:
    r11 = (r18 & 0xFFu);
    if (((r11) != (0))) goto L_82BAC344;
    if (((r29) == (0))) goto L_82BAC35C;
L_82BAC344:
    r6 = r21;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r4 = r22;
    r7 = 1551;
    r3 = 0;
    r3 = (unsigned int)fn_82AB15D0(r3, r4, r5);
L_82BAC35C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r23 = r25;
    r18 = r25;
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r11);
    goto L_82BAC3E4;
L_82BAC374:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24))));
    r11 = (unsigned int)((int)r11 * (52));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r20))));
    r11 = ((r11 >> 2) & 0x00000001u);
    if (((r11) == (0))) goto L_82BAC3B0;
    r11 = (r18 & 0xFFu);
    if (((r11) == (0))) goto L_82BAC3A8;
    r6 = r21;
    r5 = r14;
    r4 = r22;
    r7 = 1558;
    r3 = 0;
    r3 = (unsigned int)fn_82AB15D0(r3, r4, r5);
L_82BAC3A8:
    r18 = r25;
    goto L_82BAC3D4;
L_82BAC3B0:
    if (((r29) == (0))) goto L_82BAC3D0;
    r6 = r21;
    r5 = r15;
    r4 = r22;
    r7 = 1561;
    r3 = 0;
    r3 = (unsigned int)fn_82AB15D0(r3, r4, r5);
L_82BAC3D0:
    r23 = r25;
L_82BAC3D4:
    r30 = (r27 << 1);
    r11 = 0;
    r11 = (r11 << (r30 & 31));
    r26 = (r11 | r26);
L_82BAC3E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (228))));
    r11 = ((r11 >> 12) & 0x00000001u);
    if (((r11) != (0))) goto L_82BAC3FC;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (295))));
    if (((r11) == (0))) goto L_82BAC410;
L_82BAC3FC:
    r11 = r30 + (1);
    r10 = 0;
    r11 = (r25 << (r11 & 31));
    *(unsigned char *)((stack + (295))) = (unsigned char)(r10);
    r26 = (r11 | r26);
L_82BAC410:
    r30 = (unsigned int)(*(const unsigned int *)((stack + (284))));
L_82BAC414:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (228))));
    r11 = ((r11 >> 2) & 0x00000001u);
    if (((r11) != (0))) goto L_82BAC4CC;
    r8 = (r23 & 0xFFu);
    if (((r8) != (0))) goto L_82BAC430;
    r11 = (r18 & 0xFFu);
    if (((r11) == (0))) goto L_82BAC4CC;
L_82BAC430:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r27 = r27 + (1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r9 = r11 + (1);
    r10 = r10 + (12);
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24))));
    r11 = (unsigned int)((int)r11 * (52));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r20))));
    r10 = ((r11 >> 3) & 0x00000001u);
    if (((r10) == (0))) goto L_82BAC498;
    r10 = ((r11 >> 1) & 0x00000001u);
    if (((r10) != (0))) goto L_82BAC470;
    r11 = ((r11 >> 2) & 0x00000001u);
    if (((r11) == (0))) goto L_82BAC498;
L_82BAC470:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r11);
    if (((r8) == (0))) goto L_82BAC498;
    r11 = (r18 & 0xFFu);
    if (((r11) == (0))) goto L_82BAC498;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r11);
L_82BAC498:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1376))));
    r11 = (unsigned int)((int)r11 * (3));
    if (((int)(r9) <= (int)(r11))) goto L_82BAC4C4;
    r6 = r21;
    r5 = r16;
    r4 = r22;
    r7 = 1586;
    r3 = 0;
    r3 = (unsigned int)fn_82AB15D0(r3, r4, r5);
L_82BAC4C4:
    r23 = 0;
    r18 = 0;
L_82BAC4CC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (228))));
    r11 = ((r11 >> 8) & 0x00000001u);
    if (((r11) == (0))) goto L_82BAC4E0;
    if (((int)(r27) > (int)(0))) goto L_82BAC4E8;
L_82BAC4E0:
    if (((r27) != (6))) goto L_82BAC524;
L_82BAC4E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = 12;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r7 = r27;
    r5 = r24;
    r11 = r11 - r9;
    r4 = r26;
    r11 = (unsigned int)((int)r11 / (int)r10);
    r3 = r31;
    r6 = r11 - r27;
    fn_82BA8BE0(r3, r4, r5, r6, r7);
    r27 = 0;
    r26 = 0;
    r24 = 0;
    r19 = 0;
L_82BAC524:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r4 = r31;
    r3 = r28;
    r6 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82BAC544:
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r28);
    if (((r11) != (0))) goto L_82BABF8C;
L_82BAC558:
    r11 = (r19 & 0xFFu);
    if (((r11) == (0))) goto L_82BAC594;
    if (((int)(r27) <= (int)(0))) goto L_82BAC594;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = 12;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r7 = r27;
    r5 = r24;
    r11 = r11 - r9;
    r4 = r26;
    r11 = (unsigned int)((int)r11 / (int)r10);
    r3 = r31;
    r6 = r11 - r27;
    fn_82BA8BE0(r3, r4, r5, r6, r7);
L_82BAC594:
    return;
}
