#include "xdk/vectorintrinsics.h"

extern void fn_82A1E0B8();
extern int fn_82A28E60();
extern unsigned int fn_82A2A360();
extern unsigned int fn_82BFB960();
extern unsigned int fn_82BFBA20();
extern int fn_82BFEAC0();
extern unsigned int fn_82BFEAD8();

void fn_82BFCDD8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r30 = r3;
    r28 = r4;
    r26 = r5;
    r31 = r6;
    r11 = r8;
    if (((r8) != (0))) goto L_82BFCE04;
    r11 = 1;
L_82BFCE04:
    *(unsigned int *)((stack + (100))) = (unsigned int)(r7);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r10);
    if (((r9) == (0))) goto L_82BFCE34;
    if (((r10) == (0))) goto L_82BFCE34;
    r10 = r11 + (-1);
    r9 = (r10 & r11);
    if (((r9) == (0))) goto L_82BFCE40;
L_82BFCE34:
    r3 = 0;
    return;
L_82BFCE40:
    r23 = 0;
    r6 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r23);
    r5 = 96;
    r4 = ((unsigned int)stack) + (88);
    r3 = ((unsigned int)stack) + (96);
    r27 = r31;
    r3 = (unsigned int)fn_82BFB960(r3, r4, r5, r6);
    r31 = r3;
    if (((r3) == (0))) goto L_82BFCF84;
    r10 = 10;
    r11 = r3 + (-8);
    r9 = r23;
    ctr = r10;
L_82BFCE7C:
    if (--ctr != 0) goto L_82BFCE7C;
    r10 = ((unsigned int)stack) + (96);
    r24 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r11 = r31 + (80);
    r25 = r31 + (60);
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r24);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r5);
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r31) + (88))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r31) + (92))) = (unsigned int)(r6);
    if (((int)(r30) >= (int)(16))) goto L_82BFCED4;
    r30 = 16;
    goto L_82BFCEE4;
L_82BFCED4:
    r11 = 0x01000000u;
    if (((int)(r30) <= (int)(r11))) goto L_82BFCEE4;
    r30 = 0x01000000u;
L_82BFCEE4:
    r11 = 0x07FF0000u;
    r10 = r11 | 0xFFFFu;
    if (((int)(r28) < (int)(r10))) goto L_82BFCF5C;
    r28 = 0x07FF0000u;
    r28 = r28 | 0xFFFEu;
L_82BFCEFC:
    if (((int)(r30) <= (int)(r28))) goto L_82BFCF08;
    r30 = r28;
L_82BFCF08:
    r29 = r31 + (52);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r28);
    if (((r26) == (0))) goto L_82BFCF90;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r3 = (unsigned int)fn_82BFEAC0(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r3);
    if (((r3) != (0))) goto L_82BFCF90;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    if (((r11) == (0))) goto L_82BFCF70;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r4 = r24;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r23;
    return;
L_82BFCF5C:
    if (((int)(r28) > (int)(0))) goto L_82BFCEFC;
    r28 = -1;
    r27 = r23;
    goto L_82BFCF08;
L_82BFCF70:
    r3 = (unsigned int)fn_82A2A360();
    r3 = (unsigned int)fn_82A2A360();
    r4 = 0;
    r5 = r24;
    r3 = (unsigned int)fn_82A28E60(r3, r4, r5);
L_82BFCF84:
    r3 = r23;
    return;
L_82BFCF90:
    if (((r27) == (0))) goto L_82BFCFE8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r3 = (unsigned int)fn_82BFEAC0(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r3);
    if (((r3) != (0))) goto L_82BFCFE8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r3) == (0))) goto L_82BFCFBC;
    fn_82A1E0B8();
L_82BFCFBC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    if (((r11) == (0))) goto L_82BFCF70;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r4 = r24;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r23;
    return;
L_82BFCFE8:
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
L_82BFCFEC:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((int)(r11) < (int)(0))) goto L_82BFD048;
    if (((r11) == (0))) goto L_82BFD170;
    if (((int)(r28) <= (int)(r11))) goto L_82BFD008;
    r28 = r11;
L_82BFD008:
    r10 = r11 - r28;
L_82BFD010:
    if (((r9) != (r11))) goto L_82BFD034;
    if (0) goto L_82BFD010;
    goto L_82BFD03C;
L_82BFD034:
L_82BFD03C:
    r10 = r9;
    if (((r9) != (r11))) goto L_82BFCFEC;
L_82BFD048:
    r30 = (r28 << 4);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r6 = r25;
    r5 = r30;
    r4 = r31 + (40);
    r3 = (unsigned int)fn_82BFBA20(r3, r4, r5, r6);
    if (((r3) != (0))) goto L_82BFD070;
    *(unsigned int *)((r29)) = (unsigned int)(r23);
    goto L_82BFD170;
L_82BFD070:
    r11 = r31 + (56);
L_82BFD074:
    r9 = r28 + r10;
    if (0) goto L_82BFD074;
    r7 = r28 + (-1);
    r9 = r30 + r3;
    r6 = r7;
    if (((r7) == (0))) goto L_82BFD10C;
L_82BFD0A4:
    r9 = r9 + (-16);
L_82BFD0AC:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    *(unsigned int *)(((char *)(r9) + (8))) = (unsigned int)(r10);
    r5 = r11 + (1);
    r10 = r10 + r8;
L_82BFD0CC:
    if (((r7) != (0))) goto L_82BFD0F0;
    if (0) goto L_82BFD0CC;
    goto L_82BFD0F8;
L_82BFD0F0:
L_82BFD0F8:
    r10 = r4;
    if (((r7) != (0))) goto L_82BFD0AC;
    r6 = r6 + (-1);
    if (((r6) != (0))) goto L_82BFD0A4;
L_82BFD10C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r30 = r9 + (-16);
    if (((r11) == (0))) goto L_82BFD168;
    r11 = r31 + (24);
L_82BFD120:
    r9 = r28 + r10;
    if (((r6) != (0))) goto L_82BFD120;
    r11 = r10;
    if (((int)(r10) >= (int)(-1))) goto L_82BFD168;
    if (((int)(r7) <= (int)(0))) goto L_82BFD168;
    r4 = (~(r10 | r10));
    if (((int)(r4) <= (int)(r7))) goto L_82BFD160;
    r4 = r7;
L_82BFD160:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r3 = (unsigned int)fn_82BFEAD8(r3, r4);
L_82BFD168:
    if (((r30) != (0))) goto L_82BFD1BC;
L_82BFD170:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r3) == (0))) goto L_82BFD180;
    fn_82A1E0B8();
L_82BFD180:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r3) == (0))) goto L_82BFD190;
    fn_82A1E0B8();
L_82BFD190:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    if (((r11) == (0))) goto L_82BFCF70;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r4 = r24;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r3 = r23;
    return;
L_82BFD1BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r11) == (0))) goto L_82BFD1D4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r11);
L_82BFD1D4:
    *(unsigned int *)((r30)) = (unsigned int)(r23);
    r11 = 0x4C660000u;
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r30);
    r10 = r11 | 0x5175u;
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r10);
    r3 = r31;
    return;
}
