#include "xdk/vectorintrinsics.h"

extern unsigned int fn_8263AC58();
extern void fn_8263B0F8();
extern unsigned int lbl_821CBFB0[];

void fn_82A940E8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (32))));
    r11 = (unsigned int)&lbl_821CBFB0;
    r28 = r8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (40))));
    r27 = (r10 & 0x3Fu);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (48))));
    r11 = (unsigned int)&lbl_821CBFB0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (28))));
    r31 = r7;
    r11 = r11 + (1);
    r7 = (r27 << 1);
    r22 = r3;
    r21 = r4;
    r20 = r5;
    r19 = r6;
    r30 = (r9 >> 31);
    r25 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r11))));
    r6 = ((unsigned int)stack) + (100);
    r5 = ((unsigned int)stack) + (96);
    r4 = ((unsigned int)stack) + (92);
    r3 = r31;
    r29 = (r30 << 1);
    r24 = (r10 >> 31);
    fn_8263B0F8(r3, r4, r5, r6);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = r9 - r29;
    r10 = r8 - r29;
    r11 = r11 + (-1);
    r10 = r10 + (-1);
    r11 = r30 - r11;
    r10 = r30 - r10;
    r7 = r11 + (32);
    r6 = r10 + (32);
    if (((r28) != (0))) goto L_82A94208;
    r11 = 1;
    r10 = (r11 << (r7 & 31));
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r7 = (r11 << (r6 & 31));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r7);
    if (((r10) <= (16))) goto L_82A941B8;
    if (((r7) > (16))) goto L_82A941CC;
L_82A941B8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (r10 & 0x00000800u);
    if (((r10) == (0))) goto L_82A941CC;
    r23 = r11;
    goto L_82A941DC;
L_82A941CC:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r9);
    r23 = 0;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
L_82A941DC:
    r9 = r24;
    r8 = r26;
    r7 = r27;
    r6 = r25;
    r5 = ((unsigned int)stack) + (88);
    r4 = ((unsigned int)stack) + (84);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8263AC58(r3, r4, r5, r6, r7, r8, r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r11 = (((r11 << 15) | (r11 >> 17)) & 0x00003FE0u);
    goto L_82A94328;
L_82A94208:
    r11 = r9 - r29;
    r10 = r8 - r29;
    r11 = r11 + (-1);
    r10 = r10 + (-1);
    r11 = r30 - r11;
    r10 = r30 - r10;
    r11 = r11 + (32);
    r10 = r10 + (32);
    if (((int)(r11) < (int)(r10))) goto L_82A9423C;
    r11 = r10;
L_82A9423C:
    r10 = r11 + (-4);
    r11 = 1;
    r9 = (unsigned int)(0 - (int)r10);
    r9 = (r10 >> 31);
    r10 = (r9 & r10);
    if (((r28) < (r10))) goto L_82A94294;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r9 = (r9 & 0x00000800u);
    if (((r9) == (0))) goto L_82A94294;
    r23 = r11;
    r28 = r10;
L_82A94270:
    if (((r26) != (2))) goto L_82A9429C;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r10 = r10 - r29;
    r10 = r10 + (-1);
    r10 = r30 - r10;
    r9 = r10 + (32);
    goto L_82A942A0;
L_82A94294:
    r23 = 0;
    goto L_82A94270;
L_82A9429C:
    r9 = 0;
L_82A942A0:
    r8 = r7 - r28;
    r10 = 0;
    r7 = r6 - r28;
    r5 = r8 - r10;
    r6 = r10 ^ 0x80000000u;
    r4 = r7 - r10;
    r5 = r10 ^ 0x80000000u;
    r9 = r9 - r28;
    r4 = r10 ^ 0x80000000u;
    r10 = r9 - r10;
    r8 = (r6 & r8);
    r7 = (r5 & r7);
    r10 = (r10 & r9);
    r9 = (r11 << (r8 & 31));
    r8 = (r11 << (r7 & 31));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r9);
    r11 = (r11 << (r10 & 31));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r9 = r24;
    r8 = r26;
    r7 = r27;
    r6 = r25;
    r5 = ((unsigned int)stack) + (88);
    r4 = ((unsigned int)stack) + (84);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8263AC58(r3, r4, r5, r6, r7, r8, r9);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82A94328:
    if (((r22) == (0))) goto L_82A94334;
    *(unsigned int *)((r22)) = (unsigned int)(r11);
L_82A94334:
    if (((r21) == (0))) goto L_82A94344;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    *(unsigned int *)((r21)) = (unsigned int)(r11);
L_82A94344:
    if (((r20) == (0))) goto L_82A94350;
    *(unsigned int *)((r20)) = (unsigned int)(r24);
L_82A94350:
    if (((r19) == (0))) goto L_82A9435C;
    *(unsigned int *)((r19)) = (unsigned int)(r23);
L_82A9435C:
    return;
}
