#include "xdk/vectorintrinsics.h"

extern void fn_82381BC0();
extern void fn_8265C9E0();
extern void fn_8265CA20();
extern int fn_82883118();
extern void fn_828A1C98();
extern void fn_828A24F8();
extern int fn_828C5120();
extern void fn_828C5200();
extern void fn_828C5CC0();
extern void fn_828C62E0();
extern void fn_828EA790();
extern int fn_82F622E0();
extern unsigned int lbl_820260B8[];
extern unsigned int lbl_820260C8[];
extern unsigned int lbl_83214379[];

void fn_828C6480(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r25 = 0;
    r24 = r3;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r25);
    r28 = r3 + (12);
    r29 = r4;
    r3 = r28;
    r26 = r5;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (16))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    fn_828A24F8(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (16))));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (16))));
    *(unsigned int *)((r9)) = (unsigned int)(r9);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (16))));
    *(unsigned int *)(((char *)(r8) + (8))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r24) + (20))) = (unsigned int)(r25);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    if (((r3) == (0))) goto L_828C64F0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_828C64F0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = (unsigned int)&lbl_820260B8;
    r23 = 1;
    r27 = (unsigned int)&lbl_820260B8;
    r31 = (unsigned int)(*(const unsigned int *)((r10)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r31);
    if (((r31) == (r10))) goto L_828C6588;
L_828C6510:
    r3 = 16;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_828C6558;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = r31 + (16);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r23);
    if (((r10) >= (1))) goto L_828C6538;
    r11 = ((unsigned int)stack) + (88);
L_828C6538:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r30 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r25);
    *(unsigned int *)((r3)) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r10);
    goto L_828C655C;
L_828C6558:
    r30 = r25;
L_828C655C:
    r4 = r31 + (12);
    r3 = r28;
    r3 = (unsigned int)fn_82883118(r3, r4);
    r11 = r3;
    r3 = ((unsigned int)stack) + (80);
    *(unsigned int *)((r11)) = (unsigned int)(r30);
    fn_82381BC0(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r31 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r31) != (r10))) goto L_828C6510;
L_828C6588:
    r11 = (r26 & 0xFFu);
    if (((r11) == (0))) goto L_828C6648;
    r29 = r25;
L_828C6598:
    *(unsigned int *)((stack + (88))) = (unsigned int)(r29);
    r5 = ((unsigned int)stack) + (88);
    r4 = r28;
    r3 = ((unsigned int)stack) + (96);
    fn_828A1C98(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r31 = r25;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((r11) == (r30))) goto L_828C65EC;
L_828C65C4:
    r3 = ((unsigned int)stack) + (80);
    r31 = r31 + (1);
    fn_828EA790(r3);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) != (r30))) goto L_828C65C4;
    if (((r31) == (0))) goto L_828C65EC;
    r29 = r29 + (1);
    goto L_828C6598;
L_828C65EC:
    r3 = 16;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_828C6614;
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r29);
    r31 = r3;
    *(unsigned int *)((r3)) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r25);
    goto L_828C6618;
L_828C6614:
    r31 = r25;
L_828C6618:
    *(unsigned int *)((stack + (88))) = (unsigned int)(r29);
    r4 = ((unsigned int)stack) + (88);
    r3 = r28;
    r3 = (unsigned int)fn_82883118(r3, r4, r5);
    r11 = r3;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r29);
    r4 = ((unsigned int)stack) + (88);
    r3 = r28;
    *(unsigned int *)((r11)) = (unsigned int)(r31);
    r3 = (unsigned int)fn_82883118(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    *(unsigned int *)(((char *)(r24) + (4))) = (unsigned int)(r10);
L_828C6648:
    *(unsigned int *)((stack + (112))) = (unsigned int)(r25);
    r3 = 8;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_828C6AD4;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r25);
    r11 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r25);
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (96))));
    *(unsigned int *)((stack + (112))) = (unsigned int)(r3);
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r10);
    r3 = ((unsigned int)stack) + (112);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    *(unsigned int *)((r9)) = (unsigned int)(r11);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r25);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (20))));
    fn_828C5CC0(r3, r4);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (16))));
    r31 = r25;
    r7 = (unsigned int)(*(const unsigned int *)((r8)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r7);
    if (((r7) == (r8))) goto L_828C675C;
L_828C66B0:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    if (((r11) <= (r31))) goto L_828C67B4;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r11 = r25;
    if (((r10) == (0))) goto L_828C66DC;
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r10) == (0))) goto L_828C66DC;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
L_828C66DC:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r8 = r10 + r31;
    if (((r11) == (0))) goto L_828C6704;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (0))) goto L_828C6704;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (0))) goto L_828C670C;
L_828C6704:
    r10 = r25;
    goto L_828C6710;
L_828C670C:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
L_828C6710:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r11 = (r8 >> 2);
    r8 = (r8 & 0x3u);
    if (((r9) > (r11))) goto L_828C6728;
    r11 = r11 - r9;
L_828C6728:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r9 = (r11 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (16))));
    r6 = (r8 << 2);
    r3 = ((unsigned int)stack) + (80);
    r31 = r31 + (1);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    *(unsigned int *)(((const char *)(r5) + (int)(r6))) = (unsigned int)(r7);
    fn_828EA790(r3);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (16))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r7) != (r4))) goto L_828C66B0;
L_828C675C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    if (((r11) <= (1))) goto L_828C6A74;
    r10 = (unsigned int)&lbl_820260C8;
    r27 = (unsigned int)&lbl_83214379;
    r28 = (unsigned int)&lbl_820260C8;
L_828C6774:
    r8 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r11 = r11 + r8;
    r5 = r11 - r8;
    if (((r9) == (0))) goto L_828C67AC;
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r10) == (0))) goto L_828C67AC;
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r10) != (0))) goto L_828C67C0;
L_828C67AC:
    r10 = r25;
    goto L_828C67C4;
L_828C67B4:
    r3 = (unsigned int)fn_82F622E0(r3, r4, r5);
L_828C67C0:
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
L_828C67C4:
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    if (((r9) == (0))) goto L_828C67EC;
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r11) == (0))) goto L_828C67EC;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (0))) goto L_828C67F4;
L_828C67EC:
    r11 = r25;
    goto L_828C67F8;
L_828C67F4:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_828C67F8:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r8);
    r4 = (unsigned int)(*(const unsigned __int64 *)((stack + (96))));
    r3 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    fn_828C62E0(r3, r4, r5, r6);
    r6 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r9 = r25;
    if (((r6) == (0))) goto L_828C6820;
    r9 = (unsigned int)(*(const unsigned int *)((r6)));
L_828C6820:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    r11 = (r10 >> 2);
    r7 = (r10 & 0x3u);
    if (((r8) > (r11))) goto L_828C683C;
    r11 = r11 - r8;
L_828C683C:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r4 = (r11 << 2);
    r3 = (r7 << 2);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r4))));
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r3))));
    if (((r9) == (0))) goto L_828C6890;
    r11 = r10 + (1);
    r8 = (r5 << 2);
    r10 = r9 + (-1);
    r9 = r10;
    r10 = (unsigned int)(0 - (int)r10);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r9);
    r7 = (r3 & r11);
    r10 = (r4 & r7);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r10);
L_828C6890:
    r7 = r25;
    if (((r6) == (0))) goto L_828C68A0;
    r7 = (unsigned int)(*(const unsigned int *)((r6)));
L_828C68A0:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (8))));
    r11 = (r10 >> 2);
    r6 = (r10 & 0x3u);
    if (((r8) > (r11))) goto L_828C68B8;
    r11 = r11 - r8;
L_828C68B8:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    r7 = (r11 << 2);
    r6 = (r6 << 2);
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r7))));
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r6))));
    if (((r9) == (0))) goto L_828C6900;
    r11 = r10 + (1);
    r8 = (r5 << 2);
    r10 = r9 + (-1);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r10);
    r4 = (unsigned int)(0 - (int)r10);
    r11 = (r5 & r11);
    r9 = (r10 & r11);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r9);
L_828C6900:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r9 = (unsigned int)(*(const unsigned int *)((r29)));
    r31 = r3;
    r3 = r29;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    ctr = r8;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) <= (r31))) goto L_828C693C;
    r11 = r23;
    goto L_828C698C;
L_828C693C:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r9 = (unsigned int)(*(const unsigned int *)((r29)));
    r31 = r3;
    r3 = r29;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    ctr = r8;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) != (r31))) goto L_828C6988;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = (r7 & 0x1u);
    goto L_828C698C;
L_828C6988:
    r11 = r25;
L_828C698C:
    r11 = (r11 & 0xFFu);
    r3 = 24;
    if (((r11) == (0))) goto L_828C69F8;
    fn_8265C9E0(r3);
    r31 = r3;
    if (((r3) == (0))) goto L_828C6A54;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r3 = r29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    *(unsigned int *)((r31)) = (unsigned int)(r28);
    r11 = r10 + r11;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    r8 = r3 + (1);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r29);
    r11 = r31;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r31);
    goto L_828C6A58;
L_828C69F8:
    fn_8265C9E0(r3);
    r31 = r3;
    if (((r3) == (0))) goto L_828C6A54;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r25);
    r11 = r10 + r11;
    *(unsigned int *)((r31)) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    r8 = r3 + (1);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r30);
    r11 = r31;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r31);
    goto L_828C6A58;
L_828C6A54:
    r11 = r25;
L_828C6A58:
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (88);
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_828C5120(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    if (((r11) > (1))) goto L_828C6774;
L_828C6A74:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r9 = r25;
    if (((r11) == (0))) goto L_828C6A88;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
L_828C6A88:
    r8 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    r11 = (r8 >> 2);
    r8 = (r8 & 0x3u);
    if (((r10) > (r11))) goto L_828C6AA4;
    r11 = r11 - r10;
L_828C6AA4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r9 = (r11 << 2);
    r8 = (r8 << 2);
    r3 = ((unsigned int)stack) + (112);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r8))));
    *(unsigned int *)(((char *)(r24) + (8))) = (unsigned int)(r6);
    fn_828C5200(r3);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    fn_8265CA20(r3);
    return;
L_828C6AD4:
    *(unsigned int *)((stack + (108))) = (unsigned int)(r25);
    r3 = ((unsigned int)stack) + (104);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r10);
}
