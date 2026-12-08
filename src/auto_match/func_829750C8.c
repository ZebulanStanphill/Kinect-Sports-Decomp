#include "xdk/vectorintrinsics.h"

extern void fn_8265C940();
extern int fn_82963370();
extern int fn_82963450();
extern int fn_829634B0();
extern int fn_8296CC68();
extern int fn_8296CF68();
extern int memset();

void fn_829750C8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r25 = r3;
    r31 = r4;
    r22 = r5;
    r30 = r6;
    r3 = (unsigned int)fn_8296CF68();
    if (((r31) != (0))) goto L_829750FC;
    r3 = 0x80000000u;
    r3 = r3 | 0x4005u;
    goto L_82975A10;
L_829750FC:
    r5 = 100;
    r4 = 0;
    r3 = r31;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    *(unsigned int *)((r31)) = (unsigned int)(r22);
    r8 = 0;
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r30);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (108))));
    r11 = (r11 & 0x7FFFFFFFu) | ((((r10 << 31) | (r10 >> 1))) & 0x80000000u);
    *(unsigned int *)(((char *)(r31) + (96))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    if (((r11) <= (0))) goto L_82975198;
    r9 = 0;
L_82975138:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r22) != (r10))) goto L_82975184;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    if (((r10) != (-1))) goto L_82975184;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    if (((r10) < (r7))) goto L_82975170;
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r10);
L_82975170:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    *(unsigned int *)(((char *)(r11) + (116))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r11);
L_82975184:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r8 = r8 + (1);
    r9 = r9 + (4);
    if (((r8) < (r11))) goto L_82975138;
L_82975198:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r4 = 0x24810000u;
    r3 = (r11 << 2);
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82975A08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r4 = 0x24810000u;
    r3 = (r11 << 4);
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82975A08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r4 = 0x24810000u;
    r3 = (r11 << 4);
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82975A08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r4 = 0x24810000u;
    r3 = (r11 << 2);
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82975A08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r4 = 0x24810000u;
    r3 = (r11 << 2);
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82975A08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r4 = 0x24810000u;
    r3 = (r11 << 4);
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82975A08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r4 = 0x24810000u;
    r3 = (r11 << 2);
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82975A08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r4 = 0x24810000u;
    r3 = (r11 << 4);
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82975A08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r4 = 0x24810000u;
    r3 = (r11 << 4);
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82975A08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r4 = 0x24810000u;
    r3 = (r11 << 2);
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82975A08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r4 = 0x24810000u;
    r3 = (r11 << 2);
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82975A08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r4 = 0x24810000u;
    r3 = (r11 << 2);
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r31) + (76))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82975A08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r4 = 0x24810000u;
    r3 = (r11 << 2);
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82975A08;
    r23 = 0;
L_82975308:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r5 = (r11 << 4);
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    r27 = 0;
    r24 = 0;
    if (((r11) <= (0))) goto L_829755EC;
    r26 = 0;
L_82975334:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (24))));
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r26) + (int)(r11))));
    r3 = r30;
    r3 = (unsigned int)fn_82963450(r3);
    if (((r3) == (0))) goto L_829755D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r22) != (r11))) goto L_829755D8;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r4 = (r11 & 0xFFFFFu);
    if (((r3) == (0))) goto L_829755D8;
    r3 = 0;
    r28 = (r4 << 2);
    r29 = r11;
L_82975390:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r5 = r11 + r3;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r3))));
    if (((r11) == (-1))) goto L_829753BC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (20))));
    r9 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (56))));
    if (((r10) != (-1))) goto L_829753C0;
L_829753BC:
    r10 = r11;
L_829753C0:
    r10 = (r10 << 2);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r6))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = ((r10) & 0x00020000u);
    if (((r10) == (0))) goto L_82975424;
    if (((r11) == (-1))) goto L_82975408;
    r10 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r6))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (56))));
    if (((r10) == (-1))) goto L_82975408;
    r11 = r10;
L_82975408:
    r11 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
L_82975424:
    r11 = (unsigned int)(*(const unsigned int *)((r5)));
    if (((r11) == (-1))) goto L_82975448;
    r10 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r6))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (56))));
    if (((r10) == (-1))) goto L_82975448;
    r11 = r10;
L_82975448:
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r22) != (r11))) goto L_829755CC;
    r9 = 0;
    r8 = 0;
    if (((r4) == (0))) goto L_829755CC;
    r7 = r5;
L_82975470:
    r11 = (unsigned int)(*(const unsigned int *)((r7)));
    if (((r11) == (-1))) goto L_82975494;
    r10 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r6))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (56))));
    if (((r10) == (-1))) goto L_82975494;
    r11 = r10;
L_82975494:
    r11 = (r11 << 2);
    r10 = 1;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (r10 << (r11 & 31));
    r10 = (r11 & r9);
    if (((r10) != (0))) goto L_829754C4;
    r8 = r8 + (1);
    r9 = (r11 | r9);
    r7 = r7 + (4);
    if (((r8) < (r4))) goto L_82975470;
L_829754C4:
    if (((r8) < (r4))) goto L_829755CC;
    r7 = 0;
    ctr = r4;
L_829754D4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r5))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r7))));
    r9 = (r9 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    if (((r11) == (-1))) goto L_8297550C;
    r8 = (r11 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r10))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (56))));
    if (((r8) == (-1))) goto L_8297550C;
    r11 = r8;
L_8297550C:
    r6 = (r11 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (16))));
    r8 = (r8 << 2);
    r11 = r8 + r11;
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r10))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r8 = (r8 << 2);
    r10 = r8 + r10;
    if (((r11) == (r10))) goto L_829755C4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (60))));
    if (((r9) != (0))) goto L_829755C4;
    if (((r23) != (1))) goto L_82975598;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r6 = (r11 << 2);
    r21 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r20 = (r10 << 2);
    r19 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r9))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r21))));
    r9 = r8 + r9;
    r9 = (r9 << 2);
    *(unsigned int *)(((const char *)(r9) + (int)(r19))) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r20) + (int)(r9))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r20) + (int)(r8))));
    r9 = r8 + r9;
    r9 = (r9 << 2);
    *(unsigned int *)(((const char *)(r9) + (int)(r6))) = (unsigned int)(r11);
L_82975598:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = (r11 << 2);
    r10 = (r10 << 2);
    r27 = r27 + (2);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r8 = r8 + (1);
    *(unsigned int *)(((const char *)(r11) + (int)(r9))) = (unsigned int)(r8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r9 = r9 + (1);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r9);
L_829755C4:
    r7 = r7 + (4);
    if (--ctr != 0) goto L_829754D4;
L_829755CC:
    r29 = r29 + (-1);
    r3 = r28 + r3;
    if (((r29) != (0))) goto L_82975390;
L_829755D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    r24 = r24 + (1);
    r26 = r26 + (4);
    if (((r24) < (r11))) goto L_82975334;
L_829755EC:
    if (((r23) != (0))) goto L_82975650;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r9 = 0;
    r10 = 0;
    r11 = (r11 << 2);
    if (((r11) == (0))) goto L_82975638;
    r11 = 0;
L_8297560C:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r10 = r10 + (1);
    *(unsigned int *)(((const char *)(r8) + (int)(r11))) = (unsigned int)(r9);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r8 = (r8 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r11))));
    r11 = r11 + (4);
    r9 = r8 + r9;
    if (((r10) < (r8))) goto L_8297560C;
L_82975638:
    r4 = 0x24810000u;
    r3 = (r27 << 2);
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r31) + (56))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82975A08;
L_82975650:
    r23 = r23 + (1);
    if (((r23) < (2))) goto L_82975308;
    r26 = 0;
L_82975660:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r5 = (r11 << 2);
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    r29 = 0;
    r27 = 0;
    if (((r11) <= (0))) goto L_829757EC;
    r28 = 0;
L_8297568C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (24))));
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r28) + (int)(r11))));
    r3 = r30;
    r3 = (unsigned int)fn_829634B0(r3);
    if (((r3) != (0))) goto L_829756B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (112))));
    r11 = (r11 & 0x80000000u);
    if (((r11) == (0))) goto L_829757D8;
L_829756B0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r22) != (r11))) goto L_829757D8;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = (r11 & 0xFFFFFu);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    if (((r11) == (0))) goto L_829757D8;
    ctr = r10;
    r6 = 0;
    r5 = (r11 << 2);
L_829756F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    if (((r11) == (-1))) goto L_82975724;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (20))));
    r9 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (56))));
    if (((r10) == (-1))) goto L_82975724;
    r11 = r10;
L_82975724:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (20))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r22) != (r10))) goto L_829757D0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r7) == (r10))) goto L_829757D0;
    if (((r26) != (1))) goto L_829757A0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r8 = (r7 << 2);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r10))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r8))));
    r10 = r9 + r10;
    r10 = (r10 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r3))) = (unsigned int)(r24);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r8 = (r9 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r10))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r8))));
    r10 = r9 + r10;
    r10 = (r10 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r3))) = (unsigned int)(r7);
L_829757A0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = (r7 << 2);
    r29 = r29 + (2);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r8 = r8 + (1);
    *(unsigned int *)(((const char *)(r9) + (int)(r10))) = (unsigned int)(r8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = (r11 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r9 = r9 + (1);
    *(unsigned int *)(((const char *)(r11) + (int)(r10))) = (unsigned int)(r9);
L_829757D0:
    r6 = r5 + r6;
    if (--ctr != 0) goto L_829756F8;
L_829757D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    r27 = r27 + (1);
    r28 = r28 + (4);
    if (((r27) < (r11))) goto L_8297568C;
L_829757EC:
    if (((r26) != (0))) goto L_8297584C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r9 = 0;
    r10 = 0;
    if (((r11) <= (0))) goto L_82975834;
    r11 = 0;
L_8297580C:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r10 = r10 + (1);
    *(unsigned int *)(((const char *)(r8) + (int)(r11))) = (unsigned int)(r9);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    r11 = r11 + (4);
    r9 = r8 + r9;
    if (((r10) < (r7))) goto L_8297580C;
L_82975834:
    r4 = 0x24810000u;
    r3 = (r29 << 2);
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82975A08;
L_8297584C:
    r26 = r26 + (1);
    if (((r26) < (2))) goto L_82975660;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r5 = (r11 << 2);
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    r27 = 0;
    if (((r11) <= (0))) goto L_82975990;
    r26 = 0;
L_82975880:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (24))));
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r26) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 & 0xFFF00000u);
    if (((r11) == (0))) goto L_8297597C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r28 = 0;
    if (((r11) <= (0))) goto L_829758EC;
    r29 = 0;
L_829758A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r5) == (-1))) goto L_829758D8;
    r6 = r27;
    r4 = r31;
    r3 = r25;
    r3 = (unsigned int)fn_8296CC68(r3, r4, r5);
L_829758D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r28 = r28 + (1);
    r29 = r29 + (4);
    if (((r28) < (r11))) goto L_829758A8;
L_829758EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r28 = 0;
    if (((r11) <= (0))) goto L_8297592C;
    r29 = 0;
L_82975900:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r6 = r27;
    r4 = r31;
    r3 = r25;
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r11))));
    r3 = (unsigned int)fn_8296CC68(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r28 = r28 + (1);
    r29 = r29 + (4);
    if (((r28) < (r11))) goto L_82975900;
L_8297592C:
    r3 = r30;
    r3 = (unsigned int)fn_82963370(r3);
    if (((r3) == (0))) goto L_8297597C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r28 = 0;
    if (((r11) <= (0))) goto L_8297597C;
    r29 = 0;
L_82975950:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r6 = r27;
    r4 = r31;
    r3 = r25;
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    r3 = (unsigned int)fn_8296CC68(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r28 = r28 + (1);
    r29 = r29 + (4);
    if (((r28) < (r11))) goto L_82975950;
L_8297597C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    r27 = r27 + (1);
    r26 = r26 + (4);
    if (((r27) < (r11))) goto L_82975880;
L_82975990:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r30 = 0;
    r10 = 0;
    if (((r11) <= (0))) goto L_829759D0;
    r11 = 0;
L_829759A8:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r10 = r10 + (1);
    *(unsigned int *)(((const char *)(r9) + (int)(r11))) = (unsigned int)(r30);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r11 = r11 + (4);
    r30 = r9 + r30;
    if (((r10) < (r8))) goto L_829759A8;
L_829759D0:
    r4 = 0x24810000u;
    r3 = (r30 << 2);
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82975A08;
    r4 = 0x24810000u;
    r3 = (unsigned int)((int)r30 * (12));
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r31) + (88))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82975A08;
    r3 = 0;
    goto L_82975A10;
L_82975A08:
    r3 = 0x80070000u;
    r3 = r3 | 0xEu;
L_82975A10:
    return;
}
