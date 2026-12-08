#include "xdk/vectorintrinsics.h"

extern void fn_82E4FE40();
extern void fn_82E50BE8();
extern int fn_82EEDD60();
extern void fn_82F41728();
extern void fn_82F41758();
extern void fn_82F41920();
extern void fn_82F41938();
extern void fn_82F41B20();
extern int fn_82F41DF8();

void fn_82EEE8D8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (116))));
    r23 = 0;
    r27 = r3;
    r28 = r6;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r23);
    r31 = r7;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r23);
    r22 = r8;
    r26 = r9;
    r24 = r10;
    if (((r11) != (0))) goto L_82EEE920;
    r30 = 0x80000000u;
    r30 = r30 | 0xFFFFu;
    goto L_82EEEAC0;
L_82EEE920:
    r25 = (unsigned int)(*(const unsigned int *)((stack + (268))));
    r8 = ((unsigned int)stack) + (84);
    r7 = 0;
    r9 = r25;
    r6 = ((unsigned int)stack) + (80);
    r3 = r27;
    r3 = (unsigned int)fn_82EEDD60(r3, r4, r5, r6, r7, r8, r9);
    r30 = r3;
    if (((int)(r30) < (int)(0))) goto L_82EEEAC0;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r31) == (0))) goto L_82EEE99C;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r11) == (0))) goto L_82EEE964;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (56))));
    goto L_82EEE984;
L_82EEE964:
    if (((r25) != (0))) goto L_82EEE980;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (32))));
    if (((r11) == (0))) goto L_82EEE980;
    r3 = (r11 & 0xFFFFFFFFu);
    goto L_82EEE984;
L_82EEE980:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (24))));
L_82EEE984:
    r5 = r31;
    r4 = r28;
    r3 = (unsigned int)fn_82F41DF8(r3, r4, r5);
    r30 = r3;
    if (((int)(r3) < (int)(0))) goto L_82EEEAC0;
L_82EEE99C:
    if (((r26) == (0))) goto L_82EEE9AC;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (64))));
    *(unsigned short *)((r26)) = (unsigned short)(r11);
L_82EEE9AC:
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = 0;
    r3 = 104;
    fn_82E50BE8(r3, r4);
    if (((r3) == (0))) goto L_82EEE9D8;
    fn_82F41938(r3);
    r31 = r3;
    goto L_82EEE9DC;
L_82EEE9D8:
    r31 = r23;
L_82EEE9DC:
    if (((r31) != (0))) goto L_82EEE9F0;
    r30 = 0x80070000u;
    r30 = r30 | 0xEu;
    goto L_82EEEAC0;
L_82EEE9F0:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (260))));
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (4))));
    *(unsigned short *)(((char *)(r31) + (4))) = (unsigned short)(r11);
    if (((r30) == (0))) goto L_82EEEA1C;
    r5 = r30;
    r4 = r24;
    r3 = r31;
    fn_82F41728(r3, r4, r5);
L_82EEEA1C:
    r3 = r31;
    fn_82F41920(r3);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (276))));
    r11 = (unsigned int)(0 - (int)r25);
    r11 = r30 + (0);
    r8 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (76))) = (unsigned int)(r10);
    r10 = 0x00020000u;
    r10 = (r9 & r10);
    r5 = r31;
    r11 = (r11 | r10);
    r3 = r27;
    r4 = r11 | 0x200u;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
    r3 = r31;
    fn_82F41920(r3);
    if (((int)(r30) < (int)(0))) goto L_82EEEAA8;
    r3 = r31;
    fn_82F41758(r3);
    if (((r22) == (0))) goto L_82EEEA94;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    *(unsigned int *)((r22)) = (unsigned int)(r11);
L_82EEEA94:
    r3 = r31;
    fn_82F41B20(r3);
    r3 = r31;
    fn_82E4FE40(r3);
    r31 = r23;
L_82EEEAA8:
    if (((r31) == (0))) goto L_82EEEAC0;
    r3 = r31;
    fn_82F41B20(r3);
    r3 = r31;
    fn_82E4FE40(r3);
L_82EEEAC0:
    r3 = r30;
    return;
}
