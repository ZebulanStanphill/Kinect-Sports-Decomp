#include "xdk/vectorintrinsics.h"

extern void fn_8267C4F0();
extern int fn_8272C128();
extern int fn_82790678();
extern int fn_82791650();

void fn_827954C0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r31 = r4;
    r27 = r5;
    if (((r11) <= (0))) goto L_8279590C;
    r4 = r3;
    r5 = r31;
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82791650(r3, r4, r5);
    if (((r27) != (-1))) goto L_82795504;
    r11 = 0x7FFF0000u;
    r11 = r11 | 0xFFFFu;
    r27 = r11 - r31;
L_82795504:
    r26 = 0;
    r6 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r26);
    r5 = r27;
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82790678(r3, r4, r5);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r31 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r10 = (unsigned int)((int)r31 * (12));
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = r10 + r11;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((int)(r30) < (int)(r11))) goto L_82795568;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r9 = r28 + r30;
    r10 = r10 + r11;
    r9 = r9 + (-1);
    r10 = r10 + (-1);
    r10 = 1;
    if (((int)(r9) <= (int)(r10))) goto L_8279556C;
L_82795568:
    r10 = r26;
L_8279556C:
    r10 = (r10 & 0xFFu);
    if (((r10) == (0))) goto L_82795648;
    if (((r11) != (r30))) goto L_827955C8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = r28;
    if (((int)(r28) <= (int)(r9))) goto L_82795590;
    r10 = r9;
L_82795590:
    r9 = r9 - r10;
    r11 = r11 + r10;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r9);
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    if (((r9) != (0))) goto L_827956B4;
L_827955A4:
    if (((int)(r31) < (int)(0))) goto L_827956B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((r31) >= (r11))) goto L_827956B4;
    r4 = r31;
    r3 = r29;
    goto L_827956B4;
L_827955C8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r9 = r28 + r30;
    r11 = r10 + r11;
    if (((int)(r11) <= (int)(r9))) goto L_82795604;
    if (((r28) <= (r10))) goto L_827955EC;
L_827955E4:
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r26);
    goto L_827955F4;
L_827955EC:
    r11 = r10 - r28;
L_827955F0:
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
L_827955F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) != (0))) goto L_827956A0;
    goto L_827955A4;
L_82795604:
    if (((r28) <= (r10))) goto L_82795614;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r26);
    goto L_8279561C;
L_82795614:
    r11 = r10 - r28;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
L_8279561C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((int)(r31) >= (int)(r11))) goto L_82795630;
    r31 = r31 + (1);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r31);
L_82795630:
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r10);
    if (((int)(r31) >= (int)(r11))) goto L_827956BC;
    r31 = r31 + (1);
    goto L_827956BC;
L_82795648:
    if (((int)(r30) < (int)(r11))) goto L_82795668;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = r10 + r11;
    r10 = r10 + (-1);
    r10 = 1;
    if (((int)(r30) <= (int)(r10))) goto L_8279566C;
L_82795668:
    r10 = r26;
L_8279566C:
    r10 = (r10 & 0xFFu);
    if (((r10) == (0))) goto L_82795690;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r9 = r10 - r30;
    r11 = r9 + r11;
    if (((r11) > (r10))) goto L_827955E4;
    r11 = r10 - r11;
    goto L_827955F0;
L_82795690:
    r4 = r30;
    r3 = (unsigned int)fn_8272C128(r3, r4);
    if (((int)(r3) > (int)(0))) goto L_827956B4;
L_827956A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((int)(r31) >= (int)(r11))) goto L_827956B4;
    r31 = r31 + (1);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r31);
L_827956B4:
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
L_827956BC:
    if (((int)(r31) < (int)(0))) goto L_827956D4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = r26;
    if (((r31) < (r11))) goto L_827956D8;
L_827956D4:
    r11 = 1;
L_827956D8:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82795748;
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (unsigned int)((int)r31 * (12));
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((int)(r10) < (int)(r30))) goto L_82795718;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = r28 + r30;
    r11 = r11 + r10;
    r10 = r9 + (-1);
    r11 = r11 + (-1);
    r11 = 1;
    if (((int)(r11) <= (int)(r10))) goto L_8279571C;
L_82795718:
    r11 = r26;
L_8279571C:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82795748;
    if (((int)(r31) < (int)(0))) goto L_827956D4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((r31) >= (r11))) goto L_827956BC;
    r4 = r31;
    r3 = r29;
    goto L_827956BC;
L_82795748:
    if (((int)(r31) < (int)(0))) goto L_82795760;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = r26;
    if (((r31) < (r11))) goto L_82795764;
L_82795760:
    r11 = 1;
L_82795764:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_827957E0;
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (unsigned int)((int)r31 * (12));
    r11 = r11 + r10;
    r10 = r28 + r30;
    r10 = r10 + (-1);
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((int)(r10) < (int)(r9))) goto L_827957A4;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = r8 + r9;
    r9 = r9 + (-1);
    r10 = 1;
    if (((int)(r10) <= (int)(r9))) goto L_827957A8;
L_827957A4:
    r10 = r26;
L_827957A8:
    r10 = (r10 & 0xFFu);
    if (((r10) == (0))) goto L_827957E0;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r28 - r10;
    r10 = r10 + r30;
    if (((int)(r10) <= (int)(r9))) goto L_827957CC;
    r10 = r9;
L_827957CC:
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = r9 - r10;
    r10 = r10 + r8;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_827957E0:
    r31 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r11 = r31;
    if (((int)(r31) < (int)(0))) goto L_8279580C;
    r11 = r31 + (-1);
    if (((int)(r11) < (int)(0))) goto L_8279580C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = r26;
    if (((r11) < (r10))) goto L_82795810;
L_8279580C:
    r10 = 1;
L_82795810:
    r10 = (r10 & 0xFFu);
    if (((r10) != (0))) goto L_827958AC;
    if (((int)(r31) < (int)(0))) goto L_82795830;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = r26;
    if (((r31) < (r10))) goto L_82795834;
L_82795830:
    r10 = 1;
L_82795834:
    r10 = (r10 & 0xFFu);
    if (((r10) != (0))) goto L_827958AC;
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)((int)r11 * (12));
    r9 = (unsigned int)((int)r31 * (12));
    r11 = r11 + r10;
    r10 = r9 + r10;
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r7 = (unsigned int)(*(const unsigned int *)((r10)));
    r9 = r9 + r8;
    r8 = r7 - r27;
    if (((r9) != (r8))) goto L_827958AC;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    if (((r9) != (r8))) goto L_827958AC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r10 + r9;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    if (((int)(r31) < (int)(0))) goto L_827958AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r31) >= (r11))) goto L_827958AC;
    r4 = r31;
    r3 = r30;
L_827958AC:
    r10 = (unsigned int)((int)r31 * (12));
L_827958B0:
    if (((int)(r31) < (int)(0))) goto L_827958C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = r26;
    if (((r31) < (r11))) goto L_827958CC;
L_827958C8:
    r11 = 1;
L_827958CC:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_827958FC;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r9 = r9 - r27;
    *(unsigned int *)(((const char *)(r11) + (int)(r10))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((int)(r31) >= (int)(r11))) goto L_827958B0;
    r31 = r31 + (1);
    r10 = r10 + (12);
    goto L_827958B0;
L_827958FC:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    if (((r3) == (0))) goto L_8279590C;
    fn_8267C4F0(r3);
L_8279590C:
    return;
}
