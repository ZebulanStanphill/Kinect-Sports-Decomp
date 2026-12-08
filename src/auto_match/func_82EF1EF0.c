#include "xdk/vectorintrinsics.h"

extern void fn_82E4FE40();
extern void fn_82E50BE8();
extern int fn_82E57620();
extern void fn_82E576A8();
extern int fn_82E57738();
extern int fn_82E577A0();
extern void fn_82E59EC8();
extern int fn_82EE5E28();
extern int fn_82EF1CC8();

void fn_82EF1EF0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r23 = r3;
    r21 = r4;
    if (((r11) != (0))) goto L_82EF1F1C;
    r3 = 0xC00D0000u;
    r3 = r3 | 0x36B6u;
    goto L_82EF22F0;
L_82EF1F1C:
    if (((r21) != (0))) goto L_82EF1F30;
    r3 = 0x80070000u;
    r3 = r3 | 0x57u;
    goto L_82EF22F0;
L_82EF1F30:
    r26 = 0;
    *(unsigned int *)((r21)) = (unsigned int)(r26);
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (64))));
    if (((r22) >= (48))) goto L_82EF1F58;
    r11 = 48;
L_82EF1F48:
    r31 = 0xC00D0000u;
    *(unsigned int *)((r21)) = (unsigned int)(r11);
    r31 = r31 | 0x36B1u;
    goto L_82EF22EC;
L_82EF1F58:
    r27 = r23 + (40);
    r3 = r23 + (16);
    r4 = r27;
    r3 = (unsigned int)fn_82E57620(r3, r4);
    r4 = r27;
    r3 = r23 + (32);
    fn_82E576A8(r3, r4);
    r4 = 16;
    r3 = r27;
    r3 = (unsigned int)fn_82EE5E28(r3, r4);
    r11 = 0xC00D0000u;
    r10 = 0xC00D0000u;
    r31 = r3;
    r19 = r11 | 0x3A9Au;
    r20 = r10 | 0x36B1u;
    if (((int)(r31) < (int)(0))) goto L_82EF22AC;
    r4 = r27;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r26);
    r3 = ((unsigned int)stack) + (84);
    fn_82E59EC8(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82EF22AC;
    r4 = 2;
    r3 = r27;
    r3 = (unsigned int)fn_82EE5E28(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82EF22AC;
    r4 = r27;
    *(unsigned short *)((stack + (80))) = (unsigned short)(r26);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82E57738(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82EF22AC;
    r11 = (unsigned int)(*(const unsigned short *)((stack + (80))));
    r8 = (r11 & 0x1u);
    r10 = (r11 >> 1);
    r9 = r11;
    if (((r8) != (0))) goto L_82EF22A8;
    r29 = (r10 & 0xFFFFu);
    if (((r29) > (5120))) goto L_82EF22A8;
    r24 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = (unsigned int)((int)r24 * (30));
    r11 = r10 + r11;
    r11 = r11 + (48);
    if (((r22) < (r11))) goto L_82EF1F48;
    r8 = r9 + (48);
    if (((r8) < (r9))) goto L_82EF22A0;
    if (((r11) < (r10))) goto L_82EF22A0;
    if (((r11) < (r24))) goto L_82EF22A0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (72))));
    if (((r3) == (0))) goto L_82EF2040;
    fn_82E4FE40(r3);
L_82EF2040:
    *(unsigned int *)(((char *)(r23) + (72))) = (unsigned int)(r26);
    if (((r29) == (0))) goto L_82EF20A0;
    r30 = (r29 << 1);
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = 0;
    r3 = r30;
    fn_82E50BE8(r3, r4);
    *(unsigned int *)(((char *)(r23) + (72))) = (unsigned int)(r3);
    if (((r3) != (0))) goto L_82EF2080;
L_82EF2074:
    r31 = 0x80070000u;
    r31 = r31 | 0xEu;
    goto L_82EF22B4;
L_82EF2080:
    r5 = r29;
    r4 = r27;
    r3 = (unsigned int)fn_82E577A0(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82EF22AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (72))));
    r11 = r30 + r11;
    *(unsigned short *)(((char *)(r11) + (-2))) = (unsigned short)(r26);
L_82EF20A0:
    r11 = ((unsigned int)stack) + (96);
    r25 = r26;
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r26);
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r26);
    *(unsigned __int64 *)(((char *)(r11) + (16))) = (unsigned __int64)(r26);
    *(unsigned __int64 *)(((char *)(r11) + (24))) = (unsigned __int64)(r26);
    *(unsigned __int64 *)(((char *)(r11) + (32))) = (unsigned __int64)(r26);
    if (((r24) == (0))) goto L_82EF2284;
L_82EF20C4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (64))));
    r11 = r22 - r10;
    if (((r10) < (30))) goto L_82EF225C;
    r11 = ((unsigned int)stack) + (96);
    r4 = r27;
    r3 = ((unsigned int)stack) + (96);
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r26);
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r26);
    *(unsigned __int64 *)(((char *)(r11) + (16))) = (unsigned __int64)(r26);
    *(unsigned __int64 *)(((char *)(r11) + (24))) = (unsigned __int64)(r26);
    *(unsigned __int64 *)(((char *)(r11) + (32))) = (unsigned __int64)(r26);
    fn_82E576A8(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82EF228C;
    r4 = r27;
    r3 = ((unsigned int)stack) + (104);
    fn_82E576A8(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82EF228C;
    r4 = r27;
    *(unsigned short *)((stack + (80))) = (unsigned short)(r26);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82E57738(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82EF228C;
    r28 = (unsigned int)(*(const unsigned short *)((stack + (80))));
    if (((r28) < (12))) goto L_82EF226C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (64))));
    r11 = r22 - r10;
    if (((r10) < (r28))) goto L_82EF2274;
    r4 = r27;
    r3 = ((unsigned int)stack) + (112);
    fn_82E59EC8(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82EF228C;
    r4 = r27;
    r3 = ((unsigned int)stack) + (116);
    fn_82E59EC8(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82EF228C;
    r4 = r27;
    r3 = ((unsigned int)stack) + (124);
    fn_82E59EC8(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82EF228C;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    if (((r30) > (5120))) goto L_82EF226C;
    r29 = (r30 << 1);
    r11 = r28 + (-12);
    if (((r29) > (r11))) goto L_82EF226C;
    if (((r30) == (0))) goto L_82EF2200;
    r11 = 0x7FFF0000u;
    r3 = r29;
    r11 = r11 | 0xFFFFu;
    if (((r30) <= (r11))) goto L_82EF21C0;
    r3 = -1;
L_82EF21C0:
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = 0;
    fn_82E50BE8(r3, r4);
    r18 = r3;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r18);
    if (((r18) == (0))) goto L_82EF2074;
    r5 = r30;
    r4 = r27;
    r3 = r18;
    r3 = (unsigned int)fn_82E577A0(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82EF228C;
    r11 = r29 + r18;
    *(unsigned short *)(((char *)(r11) + (-2))) = (unsigned short)(r26);
L_82EF2200:
    r11 = r28 - r29;
    r4 = r11 + (-12);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r4);
    if (((r4) == (0))) goto L_82EF2220;
    r3 = r27;
    r3 = (unsigned int)fn_82EE5E28(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82EF228C;
L_82EF2220:
    r9 = 0;
    r4 = (unsigned int)(*(const unsigned __int64 *)((stack + (96))));
    r3 = r23 + (80);
    r5 = (unsigned int)(*(const unsigned __int64 *)((stack + (104))));
    r6 = (unsigned int)(*(const unsigned __int64 *)((stack + (112))));
    r7 = (unsigned int)(*(const unsigned __int64 *)((stack + (120))));
    r8 = (unsigned int)(*(const unsigned __int64 *)((stack + (128))));
    r3 = (unsigned int)fn_82EF1CC8(r3, r4, r5);
    if (((r3) == (0))) goto L_82EF227C;
    r25 = r25 + (1);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r26);
    if (((r25) < (r24))) goto L_82EF20C4;
    goto L_82EF2284;
L_82EF225C:
    r11 = r11 + (30);
L_82EF2260:
    r31 = r20;
    *(unsigned int *)((r21)) = (unsigned int)(r11);
    goto L_82EF228C;
L_82EF226C:
    r31 = r19;
    goto L_82EF228C;
L_82EF2274:
    r11 = r28 + r11;
    goto L_82EF2260;
L_82EF227C:
    r31 = 0x80070000u;
    r31 = r31 | 0xEu;
L_82EF2284:
    if (((int)(r31) >= (int)(0))) goto L_82EF22AC;
L_82EF228C:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    if (((r3) == (0))) goto L_82EF22AC;
    fn_82E4FE40(r3);
    goto L_82EF22AC;
L_82EF22A0:
    r31 = r19;
    goto L_82EF22B4;
L_82EF22A8:
    r31 = r19;
L_82EF22AC:
    if (((r31) == (r20))) goto L_82EF22EC;
L_82EF22B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (64))));
    r11 = r22 - r11;
    *(unsigned int *)((r21)) = (unsigned int)(r11);
    if (((int)(r31) < (int)(0))) goto L_82EF22EC;
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    r3 = r23;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r21)));
    if (((r31) == (0))) goto L_82EF22EC;
    r31 = r19;
L_82EF22EC:
    r3 = r31;
L_82EF22F0:
    return;
}
