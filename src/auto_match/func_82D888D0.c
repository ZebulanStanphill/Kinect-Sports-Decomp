#include "xdk/vectorintrinsics.h"

extern void fn_82CE4040();
extern void fn_82CE5410();
extern void fn_82D909F0();
extern int fn_82DA6530();
extern int fn_82DA6A58();
extern int fn_82DA6BA8();
extern void fn_82DAD620();
extern void fn_82DAFB58();
extern void fn_83081A78();

void fn_82D888D0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (148))));
    r28 = r3;
    r30 = r4;
    if (((r11) == (0))) goto L_82D88914;
    r11 = 10;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r4);
    r4 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (136))));
    *(unsigned char *)((stack + (80))) = (unsigned char)(r11);
    r3 = (unsigned int)fn_82DA6530(r3, r4);
    r3 = 0;
    return;
L_82D88914:
    r3 = r30;
    fn_82CE4040(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (148))));
    r10 = 0x80000000u;
    r9 = r11 + (1);
    r8 = ((unsigned int)stack) + (108);
    *(unsigned int *)(((char *)(r28) + (148))) = (unsigned int)(r9);
    r7 = r10 | 0x4u;
    r6 = (unsigned int)(*(const unsigned int *)((r30)));
    r25 = 0;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r8);
    r4 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r25);
    r3 = r30;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r7);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (16))));
    ctr = r5;
    r3 = ((unsigned int (*)())ctr)();
    r4 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r27 = r25;
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r28);
    r26 = r25;
    if (((int)(r4) <= (int)(0))) goto L_82D88A24;
    r29 = r25;
L_82D88978:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r11))));
    r31 = r11 + (520);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (526))));
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (524))));
    r8 = (r10 & 0x3FFFu);
    if (((r9) != (r8))) goto L_82D889A4;
    r4 = 4;
    r3 = r31;
    fn_83081A78(r3, r4);
L_82D889A4:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)(((const char *)(r9) + (int)(r10))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (4))));
    r8 = r11 + (1);
    *(unsigned short *)(((char *)(r31) + (4))) = (unsigned short)(r8);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r11))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (204))));
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (32))));
    if (((r6) == (65535))) goto L_82D88A08;
    if (((r27) != (0))) goto L_82D889F0;
    r4 = r30;
    r27 = r5;
    fn_82DAFB58(r3, r4);
    goto L_82D88A08;
L_82D889F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (204))));
    if (((r11) == (r3))) goto L_82D88A08;
    r4 = r27;
    r3 = r28;
    fn_82D909F0(r3, r4, r5);
L_82D88A08:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r26 = r26 + (1);
    r29 = r29 + (4);
    if (((int)(r26) < (int)(r11))) goto L_82D88978;
    if (((r27) != (0))) goto L_82D88A38;
L_82D88A24:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r4 = r30;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (204))));
    fn_82DAFB58(r3, r4);
L_82D88A38:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (148))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r28) + (148))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82D88A90;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r28) + (156))));
    if (((r11) != (0))) goto L_82D88A90;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (140))));
    if (((r11) == (0))) goto L_82D88A6C;
    *(unsigned int *)(((char *)(r28) + (140))) = (unsigned int)(r25);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (136))));
    r3 = (unsigned int)fn_82DA6BA8(r3, r4, r5);
L_82D88A6C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (164))));
    if (((r11) != (1))) goto L_82D88A90;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (144))));
    if (((r11) == (0))) goto L_82D88A90;
    *(unsigned int *)(((char *)(r28) + (144))) = (unsigned int)(r25);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (136))));
    r3 = (unsigned int)fn_82DA6A58(r3, r4, r5);
L_82D88A90:
    r4 = r30;
    r3 = r28;
    fn_82DAD620(r3, r4);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r25);
    if (((r10) != (0))) goto L_82D88AD4;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 4;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D88AD4:
    r3 = r30;
    return;
}
