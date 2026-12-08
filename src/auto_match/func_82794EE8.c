#include "xdk/vectorintrinsics.h"

extern void fn_8267C4F0();
extern int fn_8272C128();
extern int fn_82790730();
extern int fn_82790790();
extern int fn_82791650();
extern void fn_82794938();

void fn_82794EE8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r27 = r4;
    if (((r11) <= (0))) goto L_827954A8;
    r31 = (unsigned int)(*(const unsigned int *)((r4)));
    r4 = r3;
    r3 = ((unsigned int)stack) + (80);
    r5 = r31;
    r3 = (unsigned int)fn_82791650(r3, r4, r5);
    r26 = 0;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r30 = (unsigned int)((int)r28 * (12));
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = r30 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    if (((int)(r31) < (int)(r11))) goto L_82794F60;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r10 = r10 + r11;
    r11 = r9 + r31;
    r10 = r10 + (-1);
    r11 = r11 + (-1);
    r11 = 1;
    if (((int)(r11) <= (int)(r10))) goto L_82794F64;
L_82794F60:
    r11 = r26;
L_82794F64:
    r11 = (r11 & 0xFFu);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    if (((r11) == (0))) goto L_82795130;
    if (((r11) != (r31))) goto L_82794FE4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((int)(r11) <= (int)(r10))) goto L_82794F8C;
    r11 = r10;
L_82794F8C:
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r10 - r11;
    r11 = r9 + r11;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r10);
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = r30 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) != (0))) goto L_82794FC0;
    r4 = r27;
    r3 = (unsigned int)fn_82790790(r3, r4);
    goto L_82794FD0;
L_82794FC0:
    r5 = r27;
    r4 = r28;
    r3 = r29;
    fn_82794938(r3, r4, r5);
L_82794FD0:
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    goto L_827951C4;
L_82794FE4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r11 + r10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r9 = r11 + r31;
    if (((int)(r10) <= (int)(r9))) goto L_827950E4;
    r4 = r3;
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82790730(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r9 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = r30 + r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = r10 - r9;
    r7 = r10;
    r9 = r9 + r8;
    if (((r9) <= (r10))) goto L_8279503C;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r26);
    goto L_82795044;
L_8279503C:
    r10 = r10 - r9;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
L_82795044:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r11 = r30 + r11;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = r11 + r9;
    if (((int)(r11) <= (int)(r10))) goto L_82795068;
    r11 = r10;
L_82795068:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r31 = r28 + (1);
    r10 = r10 - r11;
    r11 = r9 + r11;
    r5 = r27;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r10);
    r4 = r31;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r3 = r29;
    fn_82794938(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((int)(r28) >= (int)(r11))) goto L_827950A4;
    r28 = r31;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
L_827950A4:
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r31 = r28 + (1);
    r5 = ((unsigned int)stack) + (88);
    r4 = r31;
    r3 = r29;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    fn_82794938(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((int)(r28) >= (int)(r11))) goto L_827950D0;
    r28 = r31;
L_827950D0:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r3) == (0))) goto L_827951CC;
    fn_8267C4F0(r3);
    goto L_827951CC;
L_827950E4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) <= (r10))) goto L_827950F8;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r26);
    goto L_82795100;
L_827950F8:
    r11 = r10 - r11;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
L_82795100:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((int)(r28) >= (int)(r11))) goto L_82795114;
    r28 = r28 + (1);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r28);
L_82795114:
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r5 = r27;
    r4 = r28;
    r3 = r29;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    fn_82794938(r3, r4, r5);
    goto L_827951BC;
L_82795130:
    if (((int)(r31) < (int)(r11))) goto L_82795150;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r11 = r10 + r11;
    r11 = r11 + (-1);
    r11 = 1;
    if (((int)(r31) <= (int)(r11))) goto L_82795154;
L_82795150:
    r11 = r26;
L_82795154:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82795170;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = r11 - r31;
    r11 = r11 + r10;
    goto L_827950E4;
L_82795170:
    r4 = r31;
    r3 = (unsigned int)fn_8272C128(r3, r4);
    r5 = r27;
    r3 = r29;
    if (((int)(r3) <= (int)(0))) goto L_82795194;
    r4 = r28;
    fn_82794938(r3, r4, r5);
    goto L_827951B4;
L_82795194:
    r31 = r28 + (1);
    r4 = r31;
    fn_82794938(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((int)(r28) >= (int)(r11))) goto L_827951B4;
    r28 = r31;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
L_827951B4:
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
L_827951BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
L_827951C4:
    if (((int)(r28) >= (int)(r11))) goto L_827951CC;
    r28 = r28 + (1);
L_827951CC:
    if (((int)(r28) < (int)(0))) goto L_827951E4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = r26;
    if (((r28) < (r11))) goto L_827951E8;
L_827951E4:
    r11 = 1;
L_827951E8:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82795260;
    r9 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = (unsigned int)((int)r28 * (12));
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r10 = r10 + r9;
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((int)(r9) < (int)(r11))) goto L_82795230;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r10 = r10 + r9;
    r11 = r8 + r11;
    r10 = r10 + (-1);
    r11 = r11 + (-1);
    r11 = 1;
    if (((int)(r10) <= (int)(r11))) goto L_82795234;
L_82795230:
    r11 = r26;
L_82795234:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82795260;
    if (((int)(r28) < (int)(0))) goto L_827951E4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((r28) >= (r11))) goto L_827951CC;
    r4 = r28;
    r3 = r29;
    goto L_827951CC;
L_82795260:
    if (((int)(r28) < (int)(0))) goto L_82795278;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = r26;
    if (((r28) < (r11))) goto L_8279527C;
L_82795278:
    r11 = 1;
L_8279527C:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82795300;
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (unsigned int)((int)r28 * (12));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r7 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = r11 + r10;
    r10 = r8 + r7;
    r10 = r10 + (-1);
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((int)(r10) < (int)(r9))) goto L_827952C4;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = r6 + r9;
    r9 = r9 + (-1);
    r10 = 1;
    if (((int)(r10) <= (int)(r9))) goto L_827952C8;
L_827952C4:
    r10 = r26;
L_827952C8:
    r10 = (r10 & 0xFFu);
    if (((r10) == (0))) goto L_82795300;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r8 - r10;
    r10 = r10 + r7;
    if (((int)(r10) <= (int)(r9))) goto L_827952EC;
    r10 = r9;
L_827952EC:
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = r9 - r10;
    r10 = r8 + r10;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_82795300:
    r31 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r4 = r31;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    if (((int)(r31) < (int)(0))) goto L_82795338;
    r4 = r31 + (-1);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r4);
    if (((int)(r4) < (int)(0))) goto L_82795338;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = r26;
    if (((r4) < (r11))) goto L_8279533C;
L_82795338:
    r11 = 1;
L_8279533C:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_827953EC;
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)((int)r4 * (12));
    r11 = r11 + r10;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r9) != (0))) goto L_8279537C;
    if (((int)(r4) < (int)(0))) goto L_827953EC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r4) >= (r11))) goto L_827953EC;
    r3 = r30;
    goto L_827953EC;
L_8279537C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = (unsigned int)(*(const unsigned int *)((r27)));
    r9 = r9 + r8;
    if (((r9) != (r7))) goto L_827953EC;
    r9 = (unsigned int)((int)r31 * (12));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r9 + r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    if (((r8) != (r10))) goto L_827953EC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r10 + r9;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    if (((int)(r31) < (int)(0))) goto L_827953DC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r31) >= (r11))) goto L_827953DC;
    r4 = r31;
    r3 = r30;
L_827953DC:
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_827953EC:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r4 = r31;
    if (((int)(r31) >= (int)(r9))) goto L_82795400;
    r4 = r31 + (1);
L_82795400:
    if (((int)(r4) < (int)(0))) goto L_82795414;
    r11 = r26;
    if (((r4) < (r9))) goto L_82795418;
L_82795414:
    r11 = 1;
L_82795418:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_827954B4;
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)((int)r4 * (12));
    r10 = r11 + r10;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r7) != (0))) goto L_82795448;
    if (((int)(r4) < (int)(0))) goto L_827954B4;
    goto L_82795498;
L_82795448:
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)((int)r31 * (12));
    r6 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = r11 + r9;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = r9 + r8;
    if (((r9) != (r6))) goto L_827954B4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    if (((r9) != (r10))) goto L_827954B4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r10 + r7;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    if (((int)(r4) < (int)(0))) goto L_827954B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
L_82795498:
    if (((r4) >= (r11))) goto L_827954B4;
    r3 = r30;
    goto L_827954B4;
L_827954A8:
    r5 = r27;
    r4 = 0;
    fn_82794938(r3, r4, r5);
L_827954B4:
    return;
}
