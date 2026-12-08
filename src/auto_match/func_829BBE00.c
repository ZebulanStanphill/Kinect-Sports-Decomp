#include "xdk/vectorintrinsics.h"

extern int d3dx_jcopy_block_row();

void fn_829BBE00(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[704];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (432))));
    r30 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (324))));
    r31 = r4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (156))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (148))));
    r7 = r11 + (-1);
    *(unsigned int *)((stack + (468))) = (unsigned int)(r3);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r7);
    if (((int)(r8) > (int)(r9))) goto L_829BBEA4;
L_829BBE3C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (440))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (20))));
    if (((r11) != (0))) goto L_829BBEA4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (148))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (156))));
    if (((r11) != (r10))) goto L_829BBE7C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (404))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (160))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (152))));
    r6 = r10 + r11;
    if (((r7) > (r6))) goto L_829BBEA4;
L_829BBE7C:
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
    r3 = r30;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_829BBF18;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (148))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (156))));
    if (((int)(r11) <= (int)(r10))) goto L_829BBE3C;
L_829BBEA4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r10 = 0;
    r16 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (220))));
    *(unsigned int *)((stack + (120))) = (unsigned int)(r10);
    if (((int)(r11) <= (int)(0))) goto L_829BC580;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r14 = 1;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r31);
    r9 = r11 + (72);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r10);
    r8 = (unsigned int)(-72 - (int)r11);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (156))) = (unsigned int)(r8);
L_829BBEDC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (48))));
    if (((r11) == (0))) goto L_829BC53C;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (468))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (12))));
    if (((r10) >= (r11))) goto L_829BBF24;
    r29 = 0;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r28 = r11;
    *(unsigned int *)((stack + (132))) = (unsigned int)(r29);
    r6 = (r11 << 1);
    goto L_829BBF54;
L_829BBF18:
    r3 = 0;
    return;
L_829BBF24:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (32))));
    r8 = (r9 / r11);
    r7 = (unsigned int)((int)r8 * (int)r11);
    r28 = r9 - r7;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r28);
    if (((r28) != (0))) goto L_829BBF48;
    r28 = r11;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
L_829BBF48:
    r6 = r28;
    *(unsigned int *)((stack + (132))) = (unsigned int)(r14);
    r29 = 0;
L_829BBF54:
    r30 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r7 = 0;
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r10) == (0))) goto L_829BBFA0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r8 = r10 + (-1);
    r6 = r11 + r6;
    r5 = (unsigned int)((int)r8 * (int)r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (32))));
    ctr = r3;
    r3 = r31;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (12))));
    *(unsigned int *)((stack + (116))) = (unsigned int)(r29);
    r11 = (r11 << 2);
    r10 = r11 + r3;
    *(unsigned int *)((stack + (128))) = (unsigned int)(r10);
    goto L_829BBFC0;
L_829BBFA0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r5 = 0;
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((stack + (128))) = (unsigned int)(r3);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r14);
L_829BBFC0:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (452))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r11 = r11 + r10;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (76))));
    r6 = r11 + r30;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    *(unsigned int *)((stack + (88))) = (unsigned int)(r29);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (112))));
    r3 = (unsigned int)(*(const unsigned int *)((r7)));
    r10 = r10 + r5;
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (2))));
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (16))));
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (32))));
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (18))));
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (4))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (4))));
    r15 = (unsigned int)(*(const unsigned short *)((r9)));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r3);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r4);
    *(unsigned int *)((stack + (140))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (136))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r7);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r5);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r6);
    if (((int)(r28) <= (int)(0))) goto L_829BC53C;
L_829BC034:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r11 = (r10 << 2);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r11 = r11 + r9;
    r19 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r8) == (0))) goto L_829BC060;
    r9 = r19;
    if (((r10) == (0))) goto L_829BC064;
L_829BC060:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-4))));
L_829BC064:
    r8 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    if (((r8) == (0))) goto L_829BC088;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r7 = r8 + (-1);
    if (((r10) != (r7))) goto L_829BC088;
    r11 = r19;
    goto L_829BC08C;
L_829BC088:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
L_829BC08C:
    r10 = (unsigned int)(*(const unsigned short *)((r9)));
    r20 = 0;
    r8 = (unsigned int)(*(const unsigned short *)((r19)));
    r21 = 0;
    r7 = (unsigned int)(*(const unsigned short *)((r11)));
    r25 = (unsigned int)(short)r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (28))));
    r28 = (unsigned int)(short)r8;
    r24 = (unsigned int)(short)r7;
    r23 = r25;
    r26 = r28;
    r22 = r24;
    r30 = r25;
    r27 = r28;
    r29 = r24;
    r31 = r10 + (-1);
    r18 = r9 + (128);
    r17 = r11 + (128);
L_829BC0D4:
    r5 = 1;
    r4 = ((unsigned int)stack) + (160);
    r3 = r19;
    r3 = (unsigned int)d3dx_jcopy_block_row(r3, r4, r5);
    if (((r21) >= (r31))) goto L_829BC104;
    r11 = (unsigned int)(*(const unsigned short *)((r18)));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r19) + (128))));
    r9 = (unsigned int)(*(const unsigned short *)((r17)));
    r25 = (unsigned int)(short)r11;
    r28 = (unsigned int)(short)r10;
    r24 = (unsigned int)(short)r9;
L_829BC104:
    r7 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    if (((r10) == (0))) goto L_829BC1C8;
    r11 = (unsigned int)(*(const unsigned short *)((stack + (162))));
    if (((r11) != (0))) goto L_829BC1C8;
    r11 = r27 - r28;
    r11 = (unsigned int)((int)r11 * (int)r15);
    r9 = (r11 << 3);
    r9 = r11 + r9;
    r11 = (r9 << 2);
    if (((int)(r11) < (int)(0))) goto L_829BC180;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r9 = (r8 << 7);
    r8 = (r8 << 8);
    r6 = r9 + r11;
    r11 = (unsigned int)((int)r6 / (int)r8);
    r5 = r9 + (-1);
    r4 = (r8 & ~r5);
    if (((int)(r10) <= (int)(0))) goto L_829BC1C4;
    r10 = (r14 << (r10 & 31));
    if (((int)(r11) < (int)(r10))) goto L_829BC1C4;
    r11 = r10 + (-1);
    goto L_829BC1C4;
L_829BC180:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r8 = (r9 << 7);
    r6 = (r9 << 8);
    r5 = r8 - r11;
    r11 = (unsigned int)((int)r5 / (int)r6);
    r4 = r9 + (-1);
    r3 = (r6 & ~r4);
    if (((int)(r10) <= (int)(0))) goto L_829BC1C0;
    r10 = (r14 << (r10 & 31));
    if (((int)(r11) < (int)(r10))) goto L_829BC1C0;
    r11 = r10 + (-1);
L_829BC1C0:
    r11 = (unsigned int)(-(int)r11);
L_829BC1C4:
    *(unsigned short *)((stack + (162))) = (unsigned short)(r11);
L_829BC1C8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (8))));
    if (((r10) == (0))) goto L_829BC288;
    r11 = (unsigned int)(*(const unsigned short *)((stack + (176))));
    if (((r11) != (0))) goto L_829BC288;
    r11 = r23 - r22;
    r11 = (unsigned int)((int)r11 * (int)r15);
    r9 = (r11 << 3);
    r9 = r11 + r9;
    r11 = (r9 << 2);
    if (((int)(r11) < (int)(0))) goto L_829BC240;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (140))));
    r9 = (r8 << 7);
    r8 = (r8 << 8);
    r6 = r9 + r11;
    r11 = (unsigned int)((int)r6 / (int)r8);
    r5 = r9 + (-1);
    r4 = (r8 & ~r5);
    if (((int)(r10) <= (int)(0))) goto L_829BC284;
    r10 = (r14 << (r10 & 31));
    if (((int)(r11) < (int)(r10))) goto L_829BC284;
    r11 = r10 + (-1);
    goto L_829BC284;
L_829BC240:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (140))));
    r8 = (r9 << 7);
    r6 = (r9 << 8);
    r5 = r8 - r11;
    r11 = (unsigned int)((int)r5 / (int)r6);
    r4 = r9 + (-1);
    r3 = (r6 & ~r4);
    if (((int)(r10) <= (int)(0))) goto L_829BC280;
    r10 = (r14 << (r10 & 31));
    if (((int)(r11) < (int)(r10))) goto L_829BC280;
    r11 = r10 + (-1);
L_829BC280:
    r11 = (unsigned int)(-(int)r11);
L_829BC284:
    *(unsigned short *)((stack + (176))) = (unsigned short)(r11);
L_829BC288:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (12))));
    if (((r9) == (0))) goto L_829BC344;
    r11 = (unsigned int)(*(const unsigned short *)((stack + (192))));
    if (((r11) != (0))) goto L_829BC344;
    r11 = (r26 << 1);
    r11 = r22 - r11;
    r10 = r11 + r23;
    r11 = (unsigned int)((int)r10 * (int)r15);
    r10 = (r11 << 3);
    r11 = r11 + r10;
    if (((int)(r11) < (int)(0))) goto L_829BC300;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    r10 = (r8 << 7);
    r8 = (r8 << 8);
    r6 = r10 + r11;
    r11 = (unsigned int)((int)r6 / (int)r8);
    r5 = r10 + (-1);
    r4 = (r8 & ~r5);
    if (((int)(r9) <= (int)(0))) goto L_829BC340;
    r10 = (r14 << (r9 & 31));
    if (((int)(r11) < (int)(r10))) goto L_829BC340;
    r11 = r10 + (-1);
    goto L_829BC340;
L_829BC300:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    r8 = (r10 << 7);
    r6 = (r10 << 8);
    r5 = r8 - r11;
    r11 = (unsigned int)((int)r5 / (int)r6);
    r4 = r10 + (-1);
    r3 = (r6 & ~r4);
    if (((int)(r11) <= (int)(r10))) goto L_829BC33C;
    r10 = (r14 << (r9 & 31));
    if (((int)(r11) < (int)(r10))) goto L_829BC33C;
    r11 = r10 + (-1);
L_829BC33C:
    r11 = (unsigned int)(-(int)r11);
L_829BC340:
    *(unsigned short *)((stack + (192))) = (unsigned short)(r11);
L_829BC344:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (16))));
    if (((r9) == (0))) goto L_829BC400;
    r11 = (unsigned int)(*(const unsigned short *)((stack + (178))));
    if (((r11) != (0))) goto L_829BC400;
    r11 = r24 - r29;
    r11 = r11 - r25;
    r10 = r11 + r30;
    r11 = (unsigned int)((int)r10 * (int)r15);
    r10 = (r11 << 2);
    r11 = r11 + r10;
    if (((int)(r11) < (int)(0))) goto L_829BC3BC;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r10 = (r8 << 7);
    r8 = (r8 << 8);
    r6 = r10 + r11;
    r11 = (unsigned int)((int)r6 / (int)r8);
    r5 = r10 + (-1);
    r4 = (r8 & ~r5);
    if (((int)(r9) <= (int)(0))) goto L_829BC3FC;
    r10 = (r14 << (r9 & 31));
    if (((int)(r11) < (int)(r10))) goto L_829BC3FC;
    r11 = r10 + (-1);
    goto L_829BC3FC;
L_829BC3BC:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r8 = (r10 << 7);
    r6 = (r10 << 8);
    r5 = r8 - r11;
    r11 = (unsigned int)((int)r5 / (int)r6);
    r4 = r10 + (-1);
    r3 = (r6 & ~r4);
    if (((int)(r11) <= (int)(r10))) goto L_829BC3F8;
    r10 = (r14 << (r9 & 31));
    if (((int)(r11) < (int)(r10))) goto L_829BC3F8;
    r11 = r10 + (-1);
L_829BC3F8:
    r11 = (unsigned int)(-(int)r11);
L_829BC3FC:
    *(unsigned short *)((stack + (178))) = (unsigned short)(r11);
L_829BC400:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (20))));
    if (((r9) == (0))) goto L_829BC4BC;
    r11 = (unsigned int)(*(const unsigned short *)((stack + (164))));
    if (((r11) != (0))) goto L_829BC4BC;
    r11 = (r26 << 1);
    r11 = r28 - r11;
    r10 = r11 + r27;
    r11 = (unsigned int)((int)r10 * (int)r15);
    r10 = (r11 << 3);
    r11 = r11 + r10;
    if (((int)(r11) < (int)(0))) goto L_829BC478;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r10 = (r8 << 7);
    r8 = (r8 << 8);
    r7 = r10 + r11;
    r11 = (unsigned int)((int)r7 / (int)r8);
    r6 = r10 + (-1);
    r5 = (r8 & ~r6);
    if (((int)(r9) <= (int)(0))) goto L_829BC4B8;
    r10 = (r14 << (r9 & 31));
    if (((int)(r11) < (int)(r10))) goto L_829BC4B8;
    r11 = r10 + (-1);
    goto L_829BC4B8;
L_829BC478:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r8 = (r10 << 7);
    r7 = (r10 << 8);
    r6 = r8 - r11;
    r11 = (unsigned int)((int)r6 / (int)r7);
    r5 = r10 + (-1);
    r4 = (r7 & ~r5);
    if (((int)(r11) <= (int)(r10))) goto L_829BC4B4;
    r10 = (r14 << (r9 & 31));
    if (((int)(r11) < (int)(r10))) goto L_829BC4B4;
    r11 = r10 + (-1);
L_829BC4B4:
    r11 = (unsigned int)(-(int)r11);
L_829BC4B8:
    *(unsigned short *)((stack + (164))) = (unsigned short)(r11);
L_829BC4BC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    r7 = r20;
    r5 = ((unsigned int)stack) + (160);
    r6 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r4 = r16;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (468))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (36))));
    r21 = r21 + (1);
    r30 = r23;
    r27 = r26;
    r29 = r22;
    r23 = r25;
    r26 = r28;
    r22 = r24;
    r19 = r19 + (128);
    r18 = r18 + (128);
    r17 = r17 + (128);
    r20 = r11 + r20;
    if (((r21) <= (r31))) goto L_829BC0D4;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r11 = (r11 << 2);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = r10 + (1);
    r7 = r11 + r9;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r7);
    if (((int)(r10) < (int)(r8))) goto L_829BC034;
L_829BC53C:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (468))));
    r16 = r16 + (84);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = r9 + (1);
    r6 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r5 = r8 + (24);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (36))));
    r3 = r7 + (4);
    r10 = r6 + (4);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r5);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r3);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r10);
    if (((int)(r11) < (int)(r4))) goto L_829BBEDC;
L_829BC580:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (468))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (160))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (324))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r10) + (160))) = (unsigned int)(r11);
    r3 = r11 + (4);
    return;
}
