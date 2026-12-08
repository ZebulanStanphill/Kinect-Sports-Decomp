#include "xdk/vectorintrinsics.h"

extern int fn_8262FE50();
extern int fn_8262FEC8();
extern void fn_8262FF48();
extern int fn_8263C550();
extern int fn_8263C7F0();
extern void fn_8263CA78();
extern void fn_8263CB10();
extern int fn_82647460();
extern int fn_82923B48();
extern int fn_82923C40();
extern void fn_82BA02A8();

void fn_82923DA0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[576];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r23 = r3;
    *(unsigned int *)((stack + (364))) = (unsigned int)(r6);
    r29 = r4;
    *(unsigned int *)((stack + (380))) = (unsigned int)(r8);
    r16 = r5;
    r31 = r7;
    r15 = r9;
    r3 = (unsigned int)fn_82923C40(r3);
    r4 = ((unsigned int)stack) + (128);
    r3 = r16;
    fn_8263CA78(r3, r4);
    r14 = 1;
    if (((r31) == (0))) goto L_82923EA8;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = ((unsigned int)stack) + (112);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r7);
    r18 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((int)(r18) < (int)(0))) goto L_82923E9C;
    r19 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    if (((r19) > (r30))) goto L_82923E9C;
    if (((int)(r18) > (int)(r19))) goto L_82923E9C;
    r20 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    if (((int)(r20) < (int)(0))) goto L_82923E9C;
    r21 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    if (((r21) > (r28))) goto L_82923E9C;
    if (((int)(r20) > (int)(r21))) goto L_82923E9C;
    r22 = 0;
    if (((r18) != (0))) goto L_82923E78;
    if (((r19) != (r30))) goto L_82923E78;
    if (((r20) != (0))) goto L_82923E78;
    r25 = r22;
    if (((r21) == (r28))) goto L_82923E7C;
L_82923E78:
    r25 = r14;
L_82923E7C:
    r11 = (r15 & 0x1u);
    if (((r11) != (0))) goto L_82923E94;
    if (((r25) != (0))) goto L_82923E94;
    r26 = r14;
    goto L_82923EE0;
L_82923E94:
    r26 = r22;
    goto L_82923EE0;
L_82923E9C:
    r3 = 0x88760000u;
    r3 = r3 | 0x86Cu;
    goto L_829242B4;
L_82923EA8:
    r30 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    r22 = 0;
    r28 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    r11 = (~(r15 | r15));
    r18 = r22;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r22);
    r20 = r22;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r22);
    r19 = r30;
    r21 = r28;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r30);
    r25 = r22;
    *(unsigned int *)((stack + (124))) = (unsigned int)(r28);
    r26 = (r11 & 0x1u);
L_82923EE0:
    r11 = 0x1A200000u;
    r17 = (r15 & 0x00010000u);
    r24 = r11 | 0x14u;
    if (((r17) == (0))) goto L_82924040;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r10 = 0x1A200000u;
    r31 = r22;
    r10 = r10 | 0x12u;
    r11 = (r11 & 0xFFFFFE3Fu);
    if (((int)(r11) < (int)(r10))) goto L_82923F30;
    if (((int)(r11) > (int)(r24))) goto L_82923F30;
    r11 = (r28 | r30);
    r10 = (r11 & 0x3u);
    if (((r10) == (0))) goto L_82923F30;
L_82923F20:
    r31 = r31 + (1);
    r10 = (r11 << (r31 & 31));
    r10 = (r10 & 0x3u);
    if (((r10) != (0))) goto L_82923F20;
L_82923F30:
    r27 = r23 + (16);
    r3 = r16;
    r4 = r27;
    fn_8262FF48(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (140))));
    r10 = 3;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r11 = r11 + (-3);
    r7 = 0;
    r6 = r31 + (1);
    r5 = 1;
    r4 = (r28 << (r31 & 31));
    r3 = (r30 << (r31 & 31));
    r9 = r11 + (2);
    r3 = (unsigned int)fn_8263C7F0(r3, r4, r5);
    r11 = 0x80070000u;
    r10 = r3 + (-1);
    *(unsigned int *)(((char *)(r23) + (12))) = (unsigned int)(r3);
    r30 = r11 | 0xEu;
    r28 = (r11 & r30);
    if (((int)(r28) < (int)(0))) goto L_82923FFC;
    r4 = r31;
    r3 = (r3 & 0xFFFFFFFFu);
    r3 = (unsigned int)fn_8263C550(r3, r4, r5);
    r11 = r3 + (-1);
    *(unsigned int *)(((char *)(r23) + (8))) = (unsigned int)(r3);
    r28 = (r11 & r30);
    if (((int)(r28) < (int)(0))) goto L_82923FFC;
    if (((r26) != (0))) goto L_82923FEC;
    r3 = 1;
    fn_82BA02A8();
    r3 = r16;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    r3 = (unsigned int)fn_82923B48(r3, r4);
    r31 = r3;
    r3 = 0;
    fn_82BA02A8();
    if (((int)(r31) >= (int)(0))) goto L_82923FEC;
    r3 = 0x80000000u;
    r3 = r3 | 0x4001u;
    goto L_829242B4;
L_82923FEC:
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    goto L_82924044;
L_82923FFC:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    if (((r3) == (0))) goto L_82924010;
    r3 = (unsigned int)fn_8262FEC8(r3);
    *(unsigned int *)(((char *)(r23) + (8))) = (unsigned int)(r22);
L_82924010:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (12))));
    if (((r3) == (0))) goto L_82924024;
    r3 = (unsigned int)fn_8262FEC8(r3);
    *(unsigned int *)(((char *)(r23) + (12))) = (unsigned int)(r22);
L_82924024:
    r3 = (unsigned int)(*(const unsigned int *)((r27)));
    if (((r3) == (0))) goto L_82924038;
    r3 = (unsigned int)fn_82647460(r3);
    *(unsigned int *)((r27)) = (unsigned int)(r22);
L_82924038:
    r3 = r28;
    goto L_829242B4;
L_82924040:
    r26 = r16;
L_82924044:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r27 = ((r15 << 4) & 0x00000010u);
    r11 = (r10 & 0x00000100u);
    r11 = r11 + (-256);
    r11 = (unsigned int)(0 - (int)r11);
    r31 = (r11 & r25);
    if (((r31) == (0))) goto L_82924190;
    r9 = 0x1A200000u;
    r11 = (r10 & 0xFFFFFE3Fu);
    r10 = r9 | 0xBu;
    if (((int)(r11) < (int)(r10))) goto L_82924168;
    r10 = 0x1A200000u;
    r10 = r10 | 0xCu;
    if (((int)(r11) <= (int)(r10))) goto L_82924114;
    r10 = 0x1A200000u;
    r10 = r10 | 0x11u;
    if (((int)(r11) <= (int)(r10))) goto L_82924168;
    if (((int)(r11) > (int)(r24))) goto L_82924168;
    r11 = r19 + (3);
    r10 = r21 + (3);
    r11 = (r11 & 0xFFFFFFFCu);
    r9 = (r18 & 0xFFFFFFFCu);
    r8 = (r20 & 0xFFFFFFFCu);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    r10 = (r10 & 0xFFFFFFFCu);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r10);
    if (((r11) <= (r30))) goto L_829240DC;
    r11 = r30;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r30);
L_829240DC:
    if (((r10) <= (r28))) goto L_829240EC;
    r10 = r28;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r28);
L_829240EC:
    if (((r9) != (0))) goto L_82924160;
    if (((r11) != (r30))) goto L_82924160;
    if (((r8) != (0))) goto L_82924160;
L_82924108:
    if (((r10) != (r28))) goto L_82924160;
    r31 = r22;
    goto L_82924190;
L_82924114:
    r11 = r19 + (1);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r20);
    r10 = (r18 & 0xFFFFFFFEu);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r21);
    r11 = (r11 & 0xFFFFFFFEu);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    if (((r11) <= (r30))) goto L_82924140;
    r11 = r30;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r30);
L_82924140:
    if (((r10) != (0))) goto L_82924160;
    if (((r11) != (r30))) goto L_82924160;
    if (((r20) != (0))) goto L_82924160;
    goto L_82924108;
L_82924160:
    r31 = r14;
    goto L_82924190;
L_82924168:
    r11 = ((unsigned int)stack) + (112);
    r10 = ((unsigned int)stack) + (96);
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r11);
L_82924190:
    if (((r17) != (0))) goto L_829241CC;
    r3 = 1;
    fn_82BA02A8();
    r11 = (unsigned int)(0 - (int)r31);
    r10 = ((unsigned int)stack) + (96);
    r6 = (r27 & 0xFFFFFFEFu);
    r5 = (r11 & r10);
    r4 = ((unsigned int)stack) + (80);
    r3 = r26;
    fn_8263CB10(r3, r4, r5, r6);
    r3 = 0;
    fn_82BA02A8();
    goto L_829241EC;
L_829241CC:
    r11 = (unsigned int)(0 - (int)r31);
    r10 = ((unsigned int)stack) + (96);
    r6 = (r27 & 0xFFFFFFEFu);
    r5 = (r11 & r10);
    r4 = ((unsigned int)stack) + (80);
    r3 = r26;
    fn_8263CB10(r3, r4, r5, r6);
L_829241EC:
    if (((r31) == (0))) goto L_8292421C;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r9 = r18 - r11;
    r8 = r20 - r10;
    r11 = r19 - r11;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r9);
    r10 = r21 - r10;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r10);
L_8292421C:
    r11 = ((unsigned int)stack) + (112);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r3 = r16;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    r6 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    r5 = (unsigned int)(*(const unsigned int *)((r11)));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (380))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (364))));
    *(unsigned int *)((r29)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r29) + (24))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r29) + (12))) = (unsigned int)(r22);
    *(unsigned int *)(((char *)(r29) + (16))) = (unsigned int)(r22);
    *(unsigned int *)(((char *)(r29) + (20))) = (unsigned int)(r22);
    *(unsigned int *)(((char *)(r29) + (28))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r29) + (32))) = (unsigned int)(r22);
    *(unsigned int *)(((char *)(r29) + (36))) = (unsigned int)(r14);
    *(unsigned int *)(((char *)(r29) + (40))) = (unsigned int)(r5);
    *(unsigned int *)(((char *)(r29) + (44))) = (unsigned int)(r4);
    *(unsigned int *)(((char *)(r29) + (48))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r29) + (52))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r29) + (56))) = (unsigned int)(r22);
    *(unsigned int *)(((char *)(r29) + (60))) = (unsigned int)(r14);
    *(unsigned int *)(((char *)(r29) + (64))) = (unsigned int)(r14);
    *(unsigned int *)(((char *)(r29) + (68))) = (unsigned int)(r22);
    *(unsigned int *)(((char *)(r29) + (72))) = (unsigned int)(r22);
    *(unsigned int *)(((char *)(r29) + (76))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r29) + (80))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r23) + (4))) = (unsigned int)(r16);
    *(unsigned int *)((r23)) = (unsigned int)(r15);
    r3 = (unsigned int)fn_8262FE50(r3);
    r3 = 0;
L_829242B4:
    return;
}
