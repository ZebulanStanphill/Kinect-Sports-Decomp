#include "xdk/vectorintrinsics.h"

extern int fn_82E25E88();
extern int fn_82E25F80();
extern int fn_82E26138();
extern unsigned int fn_82E26360();
extern unsigned int fn_82E26630();
extern int fn_82E26C90();
extern unsigned int lbl_8208E050[];
extern unsigned int lbl_82153488[];
extern unsigned int lbl_82153498[];
extern unsigned int lbl_821534A8[];
extern unsigned int lbl_821534B8[];
extern unsigned int lbl_82153578[];
extern unsigned int lbl_82153658[];
extern unsigned int lbl_82153668[];
extern unsigned int lbl_82153678[];
extern unsigned int lbl_821536B8[];
extern unsigned int lbl_821536C8[];
extern unsigned int lbl_821536D8[];
extern unsigned int lbl_83187510[];

void fn_82E27DB8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)((r5)));
    r10 = 0;
    r24 = r3;
    r26 = r4;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    r27 = r5;
    r28 = r6;
    r30 = r7;
    r19 = 0;
    r21 = 0;
    r23 = 0;
    r31 = 0;
    r18 = 0;
    r20 = 0;
    r25 = 40;
    if (((r11) > (r6))) goto L_82E27F08;
    if (((r7) == (0))) goto L_82E27E58;
    r4 = r7;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82E25E88(r3, r4);
    r11 = r3;
    r10 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (112);
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82E25F80(r3);
    r22 = r3;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r22);
    if (((r22) != (0))) goto L_82E27E80;
L_82E27E58:
    r6 = 0;
    r5 = ((unsigned int)stack) + (80);
    r4 = r28;
    r3 = r27;
    r3 = (unsigned int)fn_82E26C90(r3, r4, r5);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_82E2830C;
    r22 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r22) == (0))) goto L_82E27F00;
L_82E27E80:
    r11 = (unsigned int)&lbl_8208E050;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16))));
    r9 = ((unsigned int)stack) + (96);
    r8 = (unsigned int)&lbl_8208E050;
    r7 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_8208E050)));
    r6 = ((unsigned int)stack) + (112);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (12))));
    *(unsigned int *)((r9)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r9) + (12))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r9) + (8))) = (unsigned int)(r5);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r22);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)((r7)));
    *(unsigned int *)((r6)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r6) + (4))) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (12))));
    *(unsigned int *)(((char *)(r6) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r6) + (12))) = (unsigned int)(r10);
    if (((r10) != (3))) goto L_82E27F38;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r27) + (14))));
    if (((r11) == (16))) goto L_82E27EF8;
    if (((r11) != (32))) goto L_82E27FDC;
L_82E27EF8:
    r25 = 52;
    goto L_82E27F38;
L_82E27F00:
    if (((r30) != (0))) goto L_82E27F14;
L_82E27F08:
    r29 = 0x80070000u;
    r29 = r29 | 0x57u;
    goto L_82E2830C;
L_82E27F14:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = ((unsigned int)stack) + (112);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r7);
L_82E27F38:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r10 = (unsigned int)&lbl_82153488;
    r5 = ((unsigned int)stack) + (112);
    r4 = (unsigned int)&lbl_82153488;
    r3 = r24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (96))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_82E2830C;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r27) + (14))));
    if (((r11) > (8))) goto L_82E27FF0;
    if (((r11) == (0))) goto L_82E27FF0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16))));
    if (((r10) != (0))) goto L_82E27F98;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (32))));
    if (((r9) != (0))) goto L_82E27F98;
    r10 = 1;
    r10 = (r10 << (r11 & 31));
    goto L_82E27FA0;
L_82E27F98:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (32))));
    r10 = r9;
L_82E27FA0:
    if (((r10) == (0))) goto L_82E27FF0;
    if (((r10) > (256))) goto L_82E27FDC;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r21 = (r10 << 2);
    r10 = r11 + r21;
    r20 = r11 + r27;
    if (((r10) <= (r28))) goto L_82E27FE8;
    if (((r9) != (0))) goto L_82E27FDC;
    r21 = 0;
    r20 = 0;
    goto L_82E27FF0;
L_82E27FDC:
    r29 = 0xC00D0000u;
    r29 = r29 | 0x36B4u;
    goto L_82E2830C;
L_82E27FE8:
    if (((r21) != (0))) goto L_82E2801C;
L_82E27FF0:
    if (((r25) != (40))) goto L_82E2801C;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    if (((r11) <= (40))) goto L_82E2800C;
    r19 = r11 + (-40);
    goto L_82E28018;
L_82E2800C:
    if (((r28) <= (40))) goto L_82E2801C;
    r19 = r28 + (-40);
L_82E28018:
    r18 = r27 + (40);
L_82E2801C:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    if (((r7) == (0))) goto L_82E281C4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    if (((r10) == (0))) goto L_82E281C4;
    r11 = (unsigned int)((int)r10 >> 31);
    r9 = (unsigned int)(*(const unsigned int *)((r26)));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r5 = (r10 ^ r11);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r31 = r6 - r9;
    r11 = r5 - r11;
    r30 = r4 - r8;
    r23 = r11;
    if (((r31) == (0))) goto L_82E2814C;
    if (((r30) == (0))) goto L_82E2814C;
    if (((r9) != (0))) goto L_82E28088;
    if (((r8) != (0))) goto L_82E28088;
    if (((r31) != (r7))) goto L_82E28088;
    if (((r30) == (r10))) goto L_82E28144;
L_82E28088:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r10 = (unsigned int)&lbl_82153678;
    r5 = 1;
    r4 = (unsigned int)&lbl_82153678;
    r3 = r24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_82E2830C;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r10 = (unsigned int)&lbl_82153668;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r6 = 16;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r31);
    r4 = (unsigned int)&lbl_82153668;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r30);
    r5 = ((unsigned int)stack) + (96);
    r3 = r24;
    *(unsigned short *)((stack + (98))) = (unsigned short)(r11);
    *(unsigned short *)((stack + (102))) = (unsigned short)(r9);
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_82E2830C;
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r10 = (unsigned int)&lbl_82153658;
    r6 = 16;
    r4 = (unsigned int)&lbl_82153658;
    r5 = ((unsigned int)stack) + (96);
    r3 = r24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_82E2830C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    if (((r11) != (768))) goto L_82E2813C;
    if (((r31) != (540))) goto L_82E2813C;
    r31 = 720;
    goto L_82E28154;
L_82E2813C:
    r31 = r11;
    goto L_82E28154;
L_82E28144:
    r23 = r30;
    goto L_82E28154;
L_82E2814C:
    r31 = r7;
    r23 = r11;
L_82E28154:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r10 = (unsigned int)&lbl_82153578;
    r4 = (unsigned int)&lbl_82153578;
    r3 = r24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (88))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_82E2830C;
    if (((r22) == (0))) goto L_82E281C4;
    r3 = r22;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r3 = (unsigned int)fn_82E26360(r3, r4, r5);
    r5 = r3;
    if (((r5) == (0))) goto L_82E281C4;
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r10 = (unsigned int)&lbl_821536B8;
    r3 = r24;
    r4 = (unsigned int)&lbl_821536B8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_82E2830C;
L_82E281C4:
    r11 = (unsigned int)&lbl_83187510;
    r10 = 0;
    r11 = (unsigned int)&lbl_83187510;
L_82E281D0:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r22) == (r9))) goto L_82E281F0;
    r10 = r10 + (36);
    r11 = r11 + (36);
    if (((r10) != (2052))) goto L_82E281D0;
    goto L_82E28218;
L_82E281F0:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r10 = (unsigned int)&lbl_82153498;
    r5 = 1;
    r4 = (unsigned int)&lbl_82153498;
    r3 = r24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_82E2830C;
L_82E28218:
    r4 = 0;
    r3 = r22;
    r3 = (unsigned int)fn_82E26138(r3, r4);
    if (((r3) == (0))) goto L_82E28278;
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r10 = (unsigned int)&lbl_821534A8;
    r5 = 1;
    r4 = (unsigned int)&lbl_821534A8;
    r3 = r24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_82E2830C;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
    if (((r5) != (0))) goto L_82E28284;
    r5 = r23;
    r4 = r31;
    r3 = r22;
    r3 = (unsigned int)fn_82E26630(r3, r4, r5);
    r5 = r3;
    goto L_82E2827C;
L_82E28278:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
L_82E2827C:
    if (((r5) == (0))) goto L_82E282A8;
L_82E28284:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r10 = (unsigned int)&lbl_821534B8;
    r3 = r24;
    r4 = (unsigned int)&lbl_821534B8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_82E2830C;
L_82E282A8:
    if (((r21) == (0))) goto L_82E282DC;
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r10 = (unsigned int)&lbl_821536C8;
    r6 = r21;
    r4 = (unsigned int)&lbl_821536C8;
    r5 = r20;
    r3 = r24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_82E2830C;
L_82E282DC:
    if (((r19) == (0))) goto L_82E2830C;
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r10 = (unsigned int)&lbl_821536D8;
    r6 = r19;
    r4 = (unsigned int)&lbl_821536D8;
    r5 = r18;
    r3 = r24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r29 = r3;
L_82E2830C:
    r3 = r29;
    return;
}
