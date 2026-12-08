#include "xdk/vectorintrinsics.h"

extern int fn_82D2B688();
extern unsigned int lbl_8323B6BC[];
extern unsigned int lbl_8323B6C4[];

void fn_82D21070(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    *(unsigned __int64 *)((stack + (184))) = (unsigned __int64)(r4);
    *(unsigned __int64 *)((stack + (192))) = (unsigned __int64)(r5);
    r27 = (unsigned int)(*(const unsigned int *)((stack + (192))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (184))));
    r31 = (unsigned int)(*(const unsigned int *)((stack + (196))));
    r11 = r31 + (5);
    r7 = (r11 << 2);
    r6 = (unsigned int)(*(const unsigned int *)((stack + (188))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r27))));
    r10 = (r11 & 0xFFFFFFFCu);
    if (((r4) == (r10))) goto L_82D21130;
    r9 = r6 + (5);
    r10 = (r11 & 0xFFFFFFFCu);
    r5 = (r9 << 2);
    r8 = (r11 & 0x3u);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r8);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r4))));
    r9 = (r11 & 0x3u);
    r11 = (r11 & 0xFFFFFFFCu);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    if (((r10) == (0))) goto L_82D21100;
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r10);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
L_82D21100:
    if (((r11) == (0))) goto L_82D21130;
    r5 = r9 + (5);
    r30 = r8 + r10;
    r5 = (r5 << 2);
    *(unsigned int *)(((const char *)(r5) + (int)(r11))) = (unsigned int)(r30);
    if (((r10) == (0))) goto L_82D21130;
    r8 = r8 + (5);
    r5 = r9 + r11;
    r11 = (r8 << 2);
    *(unsigned int *)(((const char *)(r11) + (int)(r10))) = (unsigned int)(r5);
L_82D21130:
    r29 = (unsigned int)&lbl_8323B6C4;
    r11 = (unsigned int)&lbl_8323B6BC;
    r28 = 0;
    r11 = (unsigned int)&lbl_8323B6BC;
    r10 = (unsigned int)(*(const unsigned int *)((&lbl_8323B6C4)));
    r9 = (r10 & 0x1u);
    if (((r9) != (0))) goto L_82D2116C;
    r8 = r10 | 0x1u;
    *(unsigned int *)((r11)) = (unsigned int)(r28);
    r9 = r28;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r28);
    r10 = r28;
    *(unsigned int *)((&lbl_8323B6C4)) = (unsigned int)(r8);
    goto L_82D21174;
L_82D2116C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
L_82D21174:
    r10 = r10 + r9;
    *(unsigned int *)(((const char *)(r7) + (int)(r27))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (0))) goto L_82D211A0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r8 = r31 + r27;
    r7 = r9 + (5);
    r5 = (r7 << 2);
    *(unsigned int *)(((const char *)(r5) + (int)(r10))) = (unsigned int)(r8);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
L_82D211A0:
    r8 = (r9 & 0x1u);
    if (((r8) != (0))) goto L_82D211CC;
    r8 = r9 | 0x1u;
    *(unsigned int *)((r11)) = (unsigned int)(r28);
    r10 = r28;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r28);
    r9 = r28;
    goto L_82D211D0;
L_82D211CC:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
L_82D211D0:
    r8 = r6 + (5);
    r7 = r9 + r10;
    r5 = (r8 << 2);
    *(unsigned int *)(((const char *)(r5) + (int)(r4))) = (unsigned int)(r7);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (0))) goto L_82D21204;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = r6 + r4;
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = r10 + (5);
    r5 = (r7 << 2);
    *(unsigned int *)(((const char *)(r5) + (int)(r8))) = (unsigned int)(r9);
L_82D21204:
    r10 = r6 + (-2);
    r9 = r6 + (1);
    r8 = (unsigned int)(0 - (int)r10);
    r30 = 2;
    r5 = (r6 & r9);
    if (((r31) == (0))) goto L_82D21228;
    r30 = r31 + (-1);
L_82D21228:
    r10 = r30 + (5);
    r6 = (r10 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r27))));
    r8 = (r9 & 0xFFFFFFFCu);
    if (((r4) == (r8))) goto L_82D212C4;
    r8 = r5 + (5);
    r10 = (r9 & 0xFFFFFFFCu);
    r8 = (r8 << 2);
    r7 = (r9 & 0x3u);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r7);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r4))));
    r8 = (r9 & 0x3u);
    r9 = (r9 & 0xFFFFFFFCu);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r9);
    if (((r10) == (0))) goto L_82D21294;
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    r9 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r9);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82D21294:
    if (((r9) == (0))) goto L_82D212C4;
    r31 = r8 + (5);
    r26 = r7 + r10;
    r31 = (r31 << 2);
    *(unsigned int *)(((const char *)(r31) + (int)(r9))) = (unsigned int)(r26);
    if (((r10) == (0))) goto L_82D212C4;
    r7 = r7 + (5);
    r9 = r8 + r9;
    r8 = (r7 << 2);
    *(unsigned int *)(((const char *)(r8) + (int)(r10))) = (unsigned int)(r9);
L_82D212C4:
    r9 = (r10 & 0x1u);
    if (((r9) != (0))) goto L_82D212EC;
    r9 = r10 | 0x1u;
    *(unsigned int *)((r11)) = (unsigned int)(r28);
    r10 = r28;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r28);
    goto L_82D212F0;
L_82D212EC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
L_82D212F0:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 + r9;
    *(unsigned int *)(((const char *)(r6) + (int)(r27))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (0))) goto L_82D21320;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r8 = r30 + r27;
    r7 = r9 + (5);
    r6 = (r7 << 2);
    *(unsigned int *)(((const char *)(r6) + (int)(r10))) = (unsigned int)(r8);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
L_82D21320:
    r8 = (r9 & 0x1u);
    if (((r8) != (0))) goto L_82D2134C;
    r8 = r9 | 0x1u;
    *(unsigned int *)((r11)) = (unsigned int)(r28);
    r10 = r28;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r28);
    r9 = r28;
    goto L_82D21350;
L_82D2134C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
L_82D21350:
    r8 = r5 + (5);
    r7 = r9 + r10;
    r6 = (r8 << 2);
    *(unsigned int *)(((const char *)(r6) + (int)(r4))) = (unsigned int)(r7);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (0))) goto L_82D21384;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = r5 + r4;
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = r10 + (5);
    r6 = (r7 << 2);
    *(unsigned int *)(((const char *)(r6) + (int)(r8))) = (unsigned int)(r9);
L_82D21384:
    r10 = r5 + (-2);
    r9 = r5 + (1);
    r8 = (unsigned int)(0 - (int)r10);
    r5 = 2;
    r31 = (r6 & r9);
    if (((r30) == (0))) goto L_82D213A8;
    r5 = r30 + (-1);
L_82D213A8:
    r10 = r5 + (5);
    r6 = (r10 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r27))));
    r8 = (r9 & 0xFFFFFFFCu);
    if (((r4) == (r8))) goto L_82D21444;
    r8 = r31 + (5);
    r10 = (r9 & 0xFFFFFFFCu);
    r8 = (r8 << 2);
    r7 = (r9 & 0x3u);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r7);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r4))));
    r8 = (r9 & 0x3u);
    r9 = (r9 & 0xFFFFFFFCu);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r9);
    if (((r10) == (0))) goto L_82D21414;
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    r9 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r9);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
L_82D21414:
    if (((r9) == (0))) goto L_82D21444;
    r30 = r8 + (5);
    r26 = r7 + r10;
    r30 = (r30 << 2);
    *(unsigned int *)(((const char *)(r30) + (int)(r9))) = (unsigned int)(r26);
    if (((r10) == (0))) goto L_82D21444;
    r7 = r7 + (5);
    r9 = r8 + r9;
    r8 = (r7 << 2);
    *(unsigned int *)(((const char *)(r8) + (int)(r10))) = (unsigned int)(r9);
L_82D21444:
    r9 = (r10 & 0x1u);
    if (((r9) != (0))) goto L_82D2146C;
    r9 = r10 | 0x1u;
    *(unsigned int *)((r11)) = (unsigned int)(r28);
    r10 = r28;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r28);
    goto L_82D21470;
L_82D2146C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
L_82D21470:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 + r9;
    *(unsigned int *)(((const char *)(r6) + (int)(r27))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (0))) goto L_82D214A0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r8 = r5 + r27;
    r7 = r9 + (5);
    r6 = (r7 << 2);
    *(unsigned int *)(((const char *)(r6) + (int)(r10))) = (unsigned int)(r8);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
L_82D214A0:
    r8 = (r9 & 0x1u);
    if (((r8) != (0))) goto L_82D214CC;
    r8 = r9 | 0x1u;
    *(unsigned int *)((r11)) = (unsigned int)(r28);
    r10 = r28;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r28);
    r9 = r28;
    goto L_82D214D0;
L_82D214CC:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
L_82D214D0:
    r8 = r31 + (5);
    r7 = r9 + r10;
    r6 = (r8 << 2);
    *(unsigned int *)(((const char *)(r6) + (int)(r4))) = (unsigned int)(r7);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (0))) goto L_82D21500;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = r31 + r4;
    r8 = r11 + (5);
    r7 = (r8 << 2);
    *(unsigned int *)(((const char *)(r7) + (int)(r10))) = (unsigned int)(r9);
L_82D21500:
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r31 = r3 + (32);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    if (((r11) == (0))) goto L_82D21518;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
L_82D21518:
    if (((r10) == (0))) goto L_82D21528;
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    goto L_82D2152C;
L_82D21528:
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r11);
L_82D2152C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = r31;
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82D2B688(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    if (((r11) == (0))) goto L_82D21554;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
L_82D21554:
    if (((r10) == (0))) goto L_82D21564;
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    goto L_82D21568;
L_82D21564:
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r11);
L_82D21568:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r4 = r27;
    r3 = r31;
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82D2B688(r3, r4, r5);
    r3 = 1;
    return;
}
