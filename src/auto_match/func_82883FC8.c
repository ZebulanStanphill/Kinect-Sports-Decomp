#include "xdk/vectorintrinsics.h"

extern int XNetGetConnectStatus();
extern int XNetUnregisterInAddr();
extern void fn_8265CA20();
extern int fn_8287F798();
extern int fn_8287FD98();
extern void fn_82881D60();
extern void fn_82886980();
extern void fn_82887108();
extern void fn_82888170();
extern int fn_8289F160();
extern void fn_828A24F8();
extern void fn_828EA790();
extern unsigned int lbl_83212A00[];

void fn_82883FC8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r11 = (unsigned int)&lbl_83212A00;
    r27 = r3;
    r26 = (unsigned int)&lbl_83212A00;
    r5 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (84);
    r4 = r26;
    r3 = (unsigned int)fn_8289F160(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r25 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r25) == (r11))) goto L_82884490;
    r3 = (unsigned int)fn_8287FD98(r3, r4, r5);
    r4 = r27;
    r3 = (unsigned int)fn_8287F798(r3, r4, r5);
    r29 = 0;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (180))));
    if (((r3) == (0))) goto L_8288402C;
    fn_82886980(r3);
    *(unsigned int *)(((char *)(r28) + (180))) = (unsigned int)(r29);
L_8288402C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (124))));
    r30 = r28 + (124);
    if (((r11) == (0))) goto L_828840DC;
L_8288403C:
    r31 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    if (((r11) == (0))) goto L_82884054;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r10);
L_82884054:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    if (((r11) == (0))) goto L_82884068;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r10);
L_82884068:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) != (r31))) goto L_8288407C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    *(unsigned int *)((r30)) = (unsigned int)(r11);
L_8288407C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r11) != (r31))) goto L_82884090;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r11);
L_82884090:
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r29);
    r3 = 1;
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r29);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r29);
    fn_82887108(r3);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 1;
    r3 = r31;
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    r3 = 0;
    fn_82887108(r3);
    r8 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r8) != (0))) goto L_8288403C;
L_828840DC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (112))));
    r30 = r28 + (112);
    if (((r11) == (0))) goto L_8288418C;
L_828840EC:
    r31 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    if (((r11) == (0))) goto L_82884104;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r10);
L_82884104:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    if (((r11) == (0))) goto L_82884118;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r10);
L_82884118:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) != (r31))) goto L_8288412C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    *(unsigned int *)((r30)) = (unsigned int)(r11);
L_8288412C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r11) != (r31))) goto L_82884140;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r11);
L_82884140:
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r29);
    r3 = 1;
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r29);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r29);
    fn_82887108(r3);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 1;
    r3 = r31;
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    r3 = 0;
    fn_82887108(r3);
    r8 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r8) != (0))) goto L_828840EC;
L_8288418C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (152))));
    r31 = r28 + (152);
    if (((r11) == (0))) goto L_82884228;
L_8288419C:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (48))));
    if (((r11) == (0))) goto L_828841B4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r10);
L_828841B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    if (((r11) == (0))) goto L_828841C8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (48))));
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r10);
L_828841C8:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) != (r3))) goto L_828841DC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (48))));
    *(unsigned int *)((r31)) = (unsigned int)(r11);
L_828841DC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) != (r3))) goto L_828841F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
L_828841F0:
    *(unsigned int *)(((char *)(r3) + (52))) = (unsigned int)(r29);
    r4 = 1;
    *(unsigned int *)(((char *)(r3) + (48))) = (unsigned int)(r29);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (44))) = (unsigned int)(r29);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    r8 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r8) != (0))) goto L_8288419C;
L_82884228:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (164))));
    r31 = r28 + (164);
    if (((r11) == (0))) goto L_828842C4;
L_82884238:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (48))));
    if (((r11) == (0))) goto L_82884250;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r10);
L_82884250:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    if (((r11) == (0))) goto L_82884264;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (48))));
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r10);
L_82884264:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) != (r3))) goto L_82884278;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (48))));
    *(unsigned int *)((r31)) = (unsigned int)(r11);
L_82884278:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) != (r3))) goto L_8288428C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (52))));
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
L_8288428C:
    *(unsigned int *)(((char *)(r3) + (48))) = (unsigned int)(r29);
    r4 = 1;
    *(unsigned int *)(((char *)(r3) + (52))) = (unsigned int)(r29);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (44))) = (unsigned int)(r29);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    r8 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r8) != (0))) goto L_82884238;
L_828842C4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (140))));
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    if (((r11) == (r10))) goto L_82884310;
L_828842D8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r3) == (0))) goto L_828842F8;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_828842F8:
    r3 = ((unsigned int)stack) + (80);
    fn_828EA790(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (140))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) != (r10))) goto L_828842D8;
L_82884310:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (140))));
    r3 = r28 + (136);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    fn_828A24F8(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (140))));
    r6 = 1;
    r5 = 32;
    r4 = 2;
    r3 = r27;
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (140))));
    *(unsigned int *)((r9)) = (unsigned int)(r9);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (140))));
    *(unsigned int *)(((char *)(r8) + (8))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r28) + (144))) = (unsigned int)(r29);
    fn_82888170(r3, r4, r5, r6);
    r30 = -1;
    r3 = r27;
    *(unsigned int *)(((char *)(r28) + (8))) = (unsigned int)(r30);
    fn_82881D60(r3);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (40))));
    if (((r7) == (0))) goto L_82884384;
    r3 = (r7 & 0xFFFFFFFFu);
    r3 = (unsigned int)XNetGetConnectStatus(r3, r4, r5);
    if (((r3) == (3))) goto L_82884384;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (40))));
    r3 = (unsigned int)XNetUnregisterInAddr(r3, r4, r5);
L_82884384:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r28) + (6))));
    if (((r11) == (0))) goto L_828843B8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (32))));
    if (((r3) == (0))) goto L_828843B0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_828843B0:
    *(unsigned int *)(((char *)(r28) + (32))) = (unsigned int)(r29);
    *(unsigned char *)(((char *)(r28) + (6))) = (unsigned char)(r29);
L_828843B8:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    if (((r11) == (r31))) goto L_82884400;
L_828843CC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r11) == (0))) goto L_828843EC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r10) != (r27))) goto L_828843EC;
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r30);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
L_828843EC:
    r3 = ((unsigned int)stack) + (80);
    fn_828EA790(r3);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) != (r31))) goto L_828843CC;
L_82884400:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (184))));
    fn_8265CA20(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    *(unsigned int *)(((char *)(r10) + (184))) = (unsigned int)(r29);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    if (((r31) == (0))) goto L_8288447C;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (140))));
    r4 = r31 + (136);
    r3 = ((unsigned int)stack) + (84);
    r5 = (unsigned int)(*(const unsigned int *)((r6)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (140))));
    fn_8265CA20(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    if (((r3) == (0))) goto L_8288444C;
    fn_8265CA20(r3);
L_8288444C:
    *(unsigned int *)(((char *)(r31) + (104))) = (unsigned int)(r29);
    r4 = r31 + (16);
    *(unsigned int *)(((char *)(r31) + (96))) = (unsigned int)(r29);
    r3 = ((unsigned int)stack) + (84);
    *(unsigned int *)(((char *)(r31) + (100))) = (unsigned int)(r29);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r5 = (unsigned int)(*(const unsigned int *)((r6)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    fn_8265CA20(r3);
    r3 = r31;
    fn_8265CA20(r3);
L_8288447C:
    *(unsigned int *)(((char *)(r25) + (16))) = (unsigned int)(r29);
    r4 = r26;
    r5 = r25;
    r3 = ((unsigned int)stack) + (84);
L_82884490:
    return;
}
