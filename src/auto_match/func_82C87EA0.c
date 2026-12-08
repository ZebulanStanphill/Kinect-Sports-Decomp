#include "xdk/vectorintrinsics.h"

extern void fn_82C49098();
extern int fn_82C493B0();
extern int fn_82C4E5E8();
extern int fn_82C5CFF0();
extern int fn_82C5E1D8();
extern int fn_82C87D70();

void fn_82C87EA0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[208];
    unsigned int r5, r6, r7, r8, r9, r10, r11, r27, r28, r29, r30, r31;

    r11 = 0;
    r28 = r3;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r27 = r4;
    r3 = (unsigned int)fn_82C87D70();
    if (((r3) != (0))) goto L_82C88974;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (21552))));
    if (((r11) == (0))) goto L_82C87F50;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (84))));
    r30 = 8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (8))) goto L_82C87F2C;
L_82C87EEC:
    if (((r11) == (0))) goto L_82C87F2C;
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r11 & 0xFFFFFFFFu);
    r7 = r10 - r11;
    r6 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r30 - r11;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r6);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r7);
    if (((int)(r7) >= (int)(0))) goto L_82C87F1C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3);
L_82C87F1C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C87EEC;
L_82C87F2C:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r9 = (r30 & 0xFFFFFFFFu);
    r8 = r10 - r30;
    r7 = (unsigned int)((unsigned __int64)r11 << (r9 & 63));
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r7);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r8);
    if (((int)(r8) >= (int)(0))) goto L_82C87F50;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3);
L_82C87F50:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (21536))));
    if (((r11) == (0))) goto L_82C8832C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (21864))));
    if (((r11) == (0))) goto L_82C881EC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (22252))));
    if (((r11) != (0))) goto L_82C881EC;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (84))));
    r30 = 1;
    r29 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r27) == (0))) goto L_82C880E0;
    if (((r11) >= (1))) goto L_82C87FF0;
L_82C87F98:
    if (((r11) == (0))) goto L_82C87FF0;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C87FE0;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C87FE0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C87F98;
L_82C87FF0:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C88028;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C88028:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (84))));
    r29 = 0;
    *(unsigned int *)(((char *)(r28) + (21540))) = (unsigned int)(r30);
    r30 = 1;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C880A0;
L_82C88048:
    if (((r11) == (0))) goto L_82C880A0;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C88090;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C88090:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C88048;
L_82C880A0:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C880D8;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C880D8:
    *(unsigned int *)(((char *)(r28) + (21544))) = (unsigned int)(r30);
    goto L_82C8832C;
L_82C880E0:
    if (((r11) >= (1))) goto L_82C88140;
L_82C880E8:
    if (((r11) == (0))) goto L_82C88140;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C88130;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C88130:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C880E8;
L_82C88140:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r3 = (r5 & 0xFFFFFFFFu);
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C88174;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C88174:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (84))));
    r30 = 1;
    r29 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C88308;
L_82C88190:
    if (((r11) == (0))) goto L_82C88308;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C881D8;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C881D8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C88190;
    goto L_82C88308;
L_82C881EC:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (84))));
    r30 = 2;
    r29 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r27) == (0))) goto L_82C882A8;
    if (((r11) >= (2))) goto L_82C88268;
L_82C88210:
    if (((r11) == (0))) goto L_82C88268;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C88258;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C88258:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C88210;
L_82C88268:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C882A0;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C882A0:
    *(unsigned int *)(((char *)(r28) + (21868))) = (unsigned int)(r30);
    goto L_82C8832C;
L_82C882A8:
    if (((r11) >= (2))) goto L_82C88308;
L_82C882B0:
    if (((r11) == (0))) goto L_82C88308;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C882F8;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C882F8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C882B0;
L_82C88308:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r9 = (r30 & 0xFFFFFFFFu);
    r8 = r10 - r30;
    r7 = (unsigned int)((unsigned __int64)r11 << (r9 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r8);
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r7);
    if (((int)(r8) >= (int)(0))) goto L_82C8832C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C8832C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (22076))));
    if (((r11) == (0))) goto L_82C88348;
    r5 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (96);
    r3 = r28;
    r3 = (unsigned int)fn_82C5CFF0(r3, r4, r5);
L_82C88348:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (84))));
    r30 = 1;
    r29 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r27) == (0))) goto L_82C884B4;
    if (((r11) >= (1))) goto L_82C883C4;
L_82C8836C:
    if (((r11) == (0))) goto L_82C883C4;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C883B4;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C883B4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C8836C;
L_82C883C4:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C883FC;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C883FC:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (84))));
    r29 = 0;
    *(unsigned int *)(((char *)(r28) + (3960))) = (unsigned int)(r30);
    r30 = 1;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C88474;
L_82C8841C:
    if (((r11) == (0))) goto L_82C88474;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C88464;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C88464:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C8841C;
L_82C88474:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C884AC;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C884AC:
    *(unsigned int *)(((char *)(r28) + (21676))) = (unsigned int)(r30);
    goto L_82C885E0;
L_82C884B4:
    if (((r11) >= (1))) goto L_82C88514;
L_82C884BC:
    if (((r11) == (0))) goto L_82C88514;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C88504;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C88504:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C884BC;
L_82C88514:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r3 = (r5 & 0xFFFFFFFFu);
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C88548;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C88548:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (84))));
    r30 = 1;
    r29 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C885BC;
L_82C88564:
    if (((r11) == (0))) goto L_82C885BC;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C885AC;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C885AC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C88564;
L_82C885BC:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r9 = (r30 & 0xFFFFFFFFu);
    r8 = r10 - r30;
    r7 = (unsigned int)((unsigned __int64)r11 << (r9 & 63));
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r7);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r8);
    if (((int)(r8) >= (int)(0))) goto L_82C885E0;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C885E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (22080))));
    if (((r11) == (0))) goto L_82C8877C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (21776))));
    if (((r11) == (0))) goto L_82C88600;
    if (((r11) != (1))) goto L_82C8877C;
L_82C88600:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (84))));
    r30 = 2;
    r29 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (2))) goto L_82C88674;
L_82C8861C:
    if (((r11) == (0))) goto L_82C88674;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C88664;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C88664:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C8861C;
L_82C88674:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C886AC;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C886AC:
    *(unsigned int *)(((char *)(r28) + (21784))) = (unsigned int)(r30);
    if (((r30) != (3))) goto L_82C8877C;
L_82C886B8:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (84))));
    r30 = 1;
    r29 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C8872C;
L_82C886D4:
    if (((r11) == (0))) goto L_82C8872C;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C8871C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C8871C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C886D4;
L_82C8872C:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C88764;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C88764:
    if (((r30) == (0))) goto L_82C8877C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (21784))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r28) + (21784))) = (unsigned int)(r11);
    goto L_82C886B8;
L_82C8877C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (21776))));
    if (((r11) == (2))) goto L_82C88790;
    if (((r11) != (4))) goto L_82C8892C;
L_82C88790:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (84))));
    r30 = 3;
    r29 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (3))) goto L_82C88804;
L_82C887AC:
    if (((r11) == (0))) goto L_82C88804;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C887F4;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C887F4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C887AC;
L_82C88804:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C8883C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C8883C:
    if (((r30) != (7))) goto L_82C88910;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (84))));
    r30 = 4;
    r29 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (4))) goto L_82C888B8;
L_82C88860:
    if (((r11) == (0))) goto L_82C888B8;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C888A8;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C888A8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C88860;
L_82C888B8:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C888F0;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C888F0:
    if (((int)(r30) < (int)(14))) goto L_82C88904;
L_82C888F8:
    r3 = 1;
    return;
L_82C88904:
    r5 = 1;
    r4 = r30 + (112);
    goto L_82C88918;
L_82C88910:
    r5 = 0;
    r4 = r30;
L_82C88918:
    r6 = r27;
    r3 = r28;
    r3 = (unsigned int)fn_82C5E1D8(r3, r4, r5, r6);
    if (((r3) != (0))) goto L_82C88974;
L_82C8892C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (84))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r10) != (0))) goto L_82C888F8;
    if (((r27) == (0))) goto L_82C88970;
    r6 = ((unsigned int)stack) + (96);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r4 = r28;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24688))));
    fn_82C49098(r3);
    r5 = ((unsigned int)stack) + (96);
    r3 = r28;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = (unsigned int)fn_82C493B0(r3, r4, r5);
    if (((r3) != (0))) goto L_82C88974;
L_82C88970:
    r3 = 0;
L_82C88974:
    return;
}
