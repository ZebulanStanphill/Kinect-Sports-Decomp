#include "xdk/vectorintrinsics.h"

extern int fn_82D1EB20();
extern int fn_82D1ECE8();
extern int fn_82D2B688();
extern unsigned int lbl_8323B6BC[];
extern unsigned int lbl_8323B6C4[];

void fn_82D20748(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0;

    *(unsigned __int64 *)((stack + (216))) = (unsigned __int64)(r4);
    r23 = r3;
    r26 = (unsigned int)(*(const unsigned int *)((stack + (216))));
    r29 = (r5 & 0xFFu);
    r25 = (unsigned int)(*(const unsigned int *)((stack + (220))));
    r11 = r25 + (-2);
    r11 = (unsigned int)(0 - (int)r11);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r25);
    r24 = r25 + (1);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r26);
    r8 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r8);
    r27 = 32;
    r11 = (r9 & r24);
    r7 = r11 + (2);
    r6 = (r7 << 2);
    r28 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r26))));
L_82D2079C:
    r30 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r31 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = r30 + (2);
    r10 = (r11 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r31))) = (unsigned int)(r28);
    if (((r29) == (0))) goto L_82D207F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r8 = 1;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r7 = ((unsigned int)stack) + (96);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r6 = r11 + (16);
    r5 = r10 + (16);
    r4 = r9 + (16);
    r3 = r23;
    r3 = (unsigned int)fn_82D1EB20(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82D207F8;
    r11 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(((const char *)(r31) + (int)(r27))) = v0;
L_82D207F8:
    r11 = 2;
    if (((r30) == (0))) goto L_82D20808;
    r11 = r30 + (-1);
L_82D20808:
    r11 = r11 + (5);
    r10 = (r11 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r31))));
    r11 = (r9 & 0xFFFFFFFCu);
    r10 = (r9 & 0x3u);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r10);
    r8 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r8);
    if (((r11) == (0))) goto L_82D20848;
    r11 = r10 + r11;
    r10 = r25 + r26;
    if (((r11) != (r10))) goto L_82D2079C;
    goto L_82D208F0;
L_82D20848:
    r11 = r25 + (5);
    r10 = (r11 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r26))));
    r11 = (r9 & 0x3u);
    r8 = (r9 & 0xFFFFFFFCu);
    r10 = r11 + (-2);
    r7 = r11 + (1);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r8);
    r6 = (unsigned int)(0 - (int)r10);
    r3 = (r4 & r7);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    if (((r8) == (0))) goto L_82D208F0;
L_82D20888:
    r30 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r31 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = r30 + (2);
    r10 = (r11 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r31))) = (unsigned int)(r28);
    if (((r29) == (0))) goto L_82D208B0;
    r4 = r31;
    r3 = r23;
    r3 = (unsigned int)fn_82D1ECE8(r3, r4);
L_82D208B0:
    r11 = r30 + (5);
    r10 = (r11 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r31))));
    r11 = (r9 & 0x3u);
    r8 = (r9 & 0xFFFFFFFCu);
    r10 = r11 + (-2);
    r7 = r11 + (1);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r8);
    r6 = (unsigned int)(0 - (int)r10);
    r3 = (r4 & r7);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    if (((r8) != (0))) goto L_82D20888;
L_82D208F0:
    r10 = r25 + (5);
    r11 = (unsigned int)&lbl_8323B6BC;
    r9 = (r10 << 2);
    r29 = 0;
    r30 = (unsigned int)&lbl_8323B6C4;
    r31 = (unsigned int)&lbl_8323B6BC;
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r26))));
    r4 = (r8 & 0xFFFFFFFCu);
    r6 = (r8 & 0x3u);
    if (((r4) == (0))) goto L_82D20B24;
    r11 = r6 + (-2);
    r7 = r6 + (1);
    r11 = (unsigned int)(0 - (int)r11);
    r11 = (r9 & r7);
    r8 = r11 + (5);
    r11 = 2;
    r5 = (r8 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r4))));
    r8 = (r3 & 0x3u);
    r9 = (r3 & 0xFFFFFFFCu);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r9);
    if (((r6) == (0))) goto L_82D2095C;
    r11 = r6 + (-1);
L_82D2095C:
    r11 = r11 + (5);
    r10 = (r11 << 2);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r4))));
    r11 = (r5 & 0xFFFFFFFCu);
    r10 = (r5 & 0x3u);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_82D209A0;
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
L_82D209A0:
    if (((r9) == (0))) goto L_82D20AB8;
    r5 = r8 + (5);
    r3 = r10 + r11;
    r5 = (r5 << 2);
    *(unsigned int *)(((const char *)(r5) + (int)(r9))) = (unsigned int)(r3);
    if (((r11) == (0))) goto L_82D209D0;
    r10 = r10 + (5);
    r9 = r8 + r9;
    r8 = (r10 << 2);
    *(unsigned int *)(((const char *)(r8) + (int)(r11))) = (unsigned int)(r9);
L_82D209D0:
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82D209FC;
    r9 = r11 | 0x1u;
    *(unsigned int *)((r31)) = (unsigned int)(r29);
    r10 = r29;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r29);
    r11 = r29;
    goto L_82D20A04;
L_82D209FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
L_82D20A04:
    r9 = r6 + (-2);
    r11 = r11 + r10;
    r10 = (unsigned int)(0 - (int)r9);
    r10 = (r8 & r7);
    r7 = r10 + (5);
    r5 = (r7 << 2);
    *(unsigned int *)(((const char *)(r5) + (int)(r4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) == (0))) goto L_82D20A48;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = r10 + r4;
    r9 = r9 + (5);
    r8 = (r9 << 2);
    *(unsigned int *)(((const char *)(r8) + (int)(r11))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
L_82D20A48:
    r9 = (r10 & 0x1u);
    if (((r9) != (0))) goto L_82D20A74;
    r9 = r10 | 0x1u;
    *(unsigned int *)((r31)) = (unsigned int)(r29);
    r11 = r29;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r29);
    r10 = r29;
    goto L_82D20A78;
L_82D20A74:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
L_82D20A78:
    r9 = 2;
    if (((r6) == (0))) goto L_82D20A88;
    r9 = r6 + (-1);
L_82D20A88:
    r8 = r9 + (5);
    r7 = r10 + r11;
    r5 = (r8 << 2);
    *(unsigned int *)(((const char *)(r5) + (int)(r4))) = (unsigned int)(r7);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) == (0))) goto L_82D20AB8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = r9 + r4;
    r8 = r10 + (5);
    r7 = (r8 << 2);
    *(unsigned int *)(((const char *)(r7) + (int)(r11))) = (unsigned int)(r9);
L_82D20AB8:
    r11 = r6 + (5);
    r10 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r4))));
    r9 = (r11 & 0xFFFFFFFCu);
    if (((r9) == (0))) goto L_82D20AE4;
    r9 = (r11 & 0x3u);
    r11 = (r11 & 0xFFFFFFFCu);
    r9 = r9 + (5);
    r8 = (r9 << 2);
    *(unsigned int *)(((const char *)(r8) + (int)(r11))) = (unsigned int)(r29);
L_82D20AE4:
    *(unsigned int *)(((const char *)(r10) + (int)(r4))) = (unsigned int)(r29);
    r3 = r23 + (32);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    if (((r11) == (0))) goto L_82D20B00;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
L_82D20B00:
    if (((r10) == (0))) goto L_82D20B10;
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    goto L_82D20B14;
L_82D20B10:
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r11);
L_82D20B14:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82D2B688(r3, r4, r5);
L_82D20B24:
    r11 = r25 + (-2);
    r11 = (unsigned int)(0 - (int)r11);
    r11 = (r9 & r24);
    r8 = r11 + (5);
    r11 = 2;
    r7 = (r8 << 2);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r26))));
    r8 = (r6 & 0x3u);
    r9 = (r6 & 0xFFFFFFFCu);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r9);
    if (((r25) == (0))) goto L_82D20B60;
    r11 = r25 + (-1);
L_82D20B60:
    r11 = r11 + (5);
    r10 = (r11 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r26))));
    r11 = (r7 & 0xFFFFFFFCu);
    r10 = (r7 & 0x3u);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_82D20BA4;
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82D20BA4:
    if (((r9) == (0))) goto L_82D20CBC;
    r7 = r8 + (5);
    r6 = r10 + r11;
    r5 = (r7 << 2);
    *(unsigned int *)(((const char *)(r5) + (int)(r9))) = (unsigned int)(r6);
    if (((r11) == (0))) goto L_82D20BD4;
    r10 = r10 + (5);
    r9 = r8 + r9;
    r8 = (r10 << 2);
    *(unsigned int *)(((const char *)(r8) + (int)(r11))) = (unsigned int)(r9);
L_82D20BD4:
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82D20C00;
    r9 = r11 | 0x1u;
    *(unsigned int *)((r31)) = (unsigned int)(r29);
    r10 = r29;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r29);
    r11 = r29;
    goto L_82D20C08;
L_82D20C00:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
L_82D20C08:
    r9 = r25 + (-2);
    r11 = r11 + r10;
    r10 = (unsigned int)(0 - (int)r9);
    r10 = (r8 & r24);
    r7 = r10 + (5);
    r6 = (r7 << 2);
    *(unsigned int *)(((const char *)(r6) + (int)(r26))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) == (0))) goto L_82D20C4C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = r10 + r26;
    r9 = r9 + (5);
    r8 = (r9 << 2);
    *(unsigned int *)(((const char *)(r8) + (int)(r11))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
L_82D20C4C:
    r9 = (r10 & 0x1u);
    if (((r9) != (0))) goto L_82D20C78;
    r9 = r10 | 0x1u;
    *(unsigned int *)((r31)) = (unsigned int)(r29);
    r11 = r29;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r29);
    r10 = r29;
    goto L_82D20C7C;
L_82D20C78:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
L_82D20C7C:
    r9 = 2;
    if (((r25) == (0))) goto L_82D20C8C;
    r9 = r25 + (-1);
L_82D20C8C:
    r8 = r9 + (5);
    r7 = r10 + r11;
    r6 = (r8 << 2);
    *(unsigned int *)(((const char *)(r6) + (int)(r26))) = (unsigned int)(r7);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) == (0))) goto L_82D20CBC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = r9 + r26;
    r8 = r10 + (5);
    r7 = (r8 << 2);
    *(unsigned int *)(((const char *)(r7) + (int)(r11))) = (unsigned int)(r9);
L_82D20CBC:
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = r23 + (32);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    if (((r11) == (0))) goto L_82D20CD4;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
L_82D20CD4:
    if (((r10) == (0))) goto L_82D20CE4;
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    goto L_82D20CE8;
L_82D20CE4:
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r11);
L_82D20CE8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = r26;
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82D2B688(r3, r4, r5);
    return;
}
