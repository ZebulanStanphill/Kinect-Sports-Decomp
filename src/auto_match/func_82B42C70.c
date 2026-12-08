#include "xdk/vectorintrinsics.h"

extern int fn_82AA66A8();
extern int fn_82ABDD90();
extern void fn_82AC68F0();
extern void fn_82AD17B0();
extern unsigned int fn_82AD1978();
extern void fn_82AD20C0();
extern void fn_82AD6090();
extern int fn_82B41D68();
extern void fn_82B44B88();
extern int fn_82B84290();
extern void fn_82B8F170();
extern void fn_82B8F328();

void fn_82B42C70(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    unsigned int r9, r10, r11, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r22 = r3;
    r21 = r4;
    r23 = r5;
    r30 = r6;
    r31 = r7;
    r11 = (r8 & 0xFFu);
    r20 = 1;
    if (((r11) != (0))) goto L_82B42D70;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (40))));
    r8 = (r11 & 0x7FFFFu);
    r11 = (r8 >> 5);
    r9 = (r8 & 0x1Fu);
    r11 = r11 + (1);
    r9 = (r20 << (r9 & 31));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (r11 & r9);
    if (((r11) == (0))) goto L_82B42CD0;
    r3 = r5;
    goto L_82B43368;
L_82B42CD0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (12))));
    if (((r10) == (0))) goto L_82B42CEC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r11 = r20;
    if (((r11) != (0))) goto L_82B42CF0;
L_82B42CEC:
    r11 = 0;
L_82B42CF0:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82B42D18;
    r11 = 0;
    if (((r10) == (0))) goto L_82B42D08;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
L_82B42D08:
    if (((r11) != (r23))) goto L_82B42D18;
    r3 = r21;
    goto L_82B43368;
L_82B42D18:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    r3 = 0;
L_82B42D20:
    if (((r9) == (0))) goto L_82B42D68;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r10 = (r8 >> 5);
    r7 = (r8 & 0x1Fu);
    r10 = r10 + (1);
    r7 = (r20 << (r7 & 31));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r6))));
    r10 = (r10 & r7);
    if (((r10) == (0))) goto L_82B42D5C;
    if (((r3) != (0))) goto L_82B42D64;
    r3 = r11;
L_82B42D5C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    goto L_82B42D20;
L_82B42D64:
    r3 = 0;
L_82B42D68:
    if (((r3) != (0))) goto L_82B43368;
L_82B42D70:
    r3 = r22;
    if (((r31) != (0))) goto L_82B42D84;
    r4 = 4800;
    r3 = (unsigned int)fn_82AA66A8(r3, r4);
L_82B42D84:
    fn_82AC68F0(r3);
    r25 = r3;
    if (((r30) != (0))) goto L_82B42DC0;
    r9 = (r31 & 0xFFFFFFFEu);
    r11 = (r3 & 0xFFFFFFFEu);
    r10 = r11 + (4);
    r8 = (unsigned int)(*(const unsigned int *)((r9)));
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    r8 = (unsigned int)(*(const unsigned int *)((r9)));
    r8 = (r8 & 0xFFFFFFFEu);
    *(unsigned int *)((r8)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    *(unsigned int *)((r9)) = (unsigned int)(r10);
    goto L_82B42DEC;
L_82B42DC0:
    r11 = (r31 & 0xFFFFFFFEu);
    r10 = (r25 & 0xFFFFFFFEu);
    r9 = r11 + (4);
    r8 = r10 + (4);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r7);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r7 = (r7 & 0xFFFFFFFEu);
    *(unsigned int *)((r7)) = (unsigned int)(r8);
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
L_82B42DEC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (20))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B42FC0;
    r29 = r11;
    if (((r11) == (0))) goto L_82B42FC0;
L_82B42E04:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (14336))) goto L_82B42FA4;
    r31 = 0;
    r28 = r29;
L_82B42E1C:
    r30 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r30) == (0))) goto L_82B42F84;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    if (((r11) == (r25))) goto L_82B42F70;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (48))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r9 = (r10 & 0x7FFFFu);
    r10 = (r9 >> 5);
    r9 = (r9 & 0x1Fu);
    r10 = r10 + (1);
    r9 = (r20 << (r9 & 31));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r10 = (r9 & r10);
    if (((r10) == (0))) goto L_82B42F70;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (48))));
    r9 = (r10 & 0x7FFFFu);
    r10 = (r9 >> 5);
    r9 = (r9 & 0x1Fu);
    r10 = r10 + (1);
    r9 = (r20 << (r9 & 31));
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = (r9 & r11);
    if (((r11) != (0))) goto L_82B42F70;
    if (((r31) != (0))) goto L_82B42F3C;
    r4 = r25;
    r3 = r22;
    r3 = (unsigned int)fn_82B84290(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (660))));
    r31 = r3;
    if (((r11) == (0))) goto L_82B42F1C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    *(unsigned short *)(((char *)(r3) + (18))) = (unsigned short)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (r11 & 0xFFF8FFFFu) | ((((r20 << 16) | (r20 >> 16))) & 0x00070000u);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (660))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B42EF8;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = r11 + (-4);
    if (((r11) == (0))) goto L_82B42EF8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r10 + (1);
    if (((r10) <= (r9))) goto L_82B42F04;
L_82B42EF8:
    r4 = 1;
    fn_82AD6090(r3, r4);
    r11 = r3;
L_82B42F04:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = r10 + (4);
    r8 = r10 + (1);
    r10 = (r9 << 2);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r8);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r31);
L_82B42F1C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (40))));
    r11 = ((r11) & 0x00004000u);
    if (((r11) == (0))) goto L_82B42F3C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = 513;
    r11 = (r11 & 0xFFFFFFE1u) | ((((r10 << 24) | (r10 >> 8))) & 0x0000001Eu);
    r11 = (r11 & 0xFEFFFFFFu) | ((((r10 << 24) | (r10 >> 8))) & 0x01000000u);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
L_82B42F3C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_82B42F50;
L_82B42F48:
    r11 = r10 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
L_82B42F50:
    if (((r10) != (r30))) goto L_82B42F48;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r11);
    *(unsigned int *)((r31)) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r30) + (16))) = (unsigned int)(r31);
L_82B42F70:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r11) != (r30))) goto L_82B42E1C;
    r28 = r30 + (4);
    goto L_82B42E1C;
L_82B42F84:
    if (((r31) == (0))) goto L_82B42FA4;
    r4 = r31;
    r3 = r22;
    fn_82AD17B0(r3, r4);
    r4 = r3;
    r3 = r29;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
L_82B42FA4:
    r11 = (r29 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B42FC0;
    r29 = r11;
    if (((r11) != (0))) goto L_82B42E04;
L_82B42FC0:
    r24 = r23 + (8);
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    r27 = 0;
    r26 = r24;
L_82B42FD0:
    if (((r28) == (0))) goto L_82B43164;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (48))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r10 = (r11 & 0x7FFFFu);
    r11 = (r10 >> 5);
    r10 = (r10 & 0x1Fu);
    r9 = r11 + (1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (40))));
    r10 = (r20 << (r10 & 31));
    r9 = (r9 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r10 = (r10 & r9);
    if (((r10) == (0))) goto L_82B4314C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (48))));
    r9 = (r10 & 0x7FFFFu);
    r10 = (r9 >> 5);
    r9 = (r9 & 0x1Fu);
    r10 = r10 + (1);
    r9 = (r20 << (r9 & 31));
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = (r9 & r11);
    if (((r11) != (0))) goto L_82B4314C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    if (((r11) <= (r27))) goto L_82B43040;
    r27 = r11;
L_82B43040:
    r5 = r25;
    r4 = r28;
    r3 = r29;
    fn_82B8F170(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B4314C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (32))));
    r11 = (r11 & 0xFFFFFFFEu);
    r30 = r11 + (-40);
    if (((r30) == (0))) goto L_82B4314C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) == (86))) goto L_82B430A8;
    if (((r11) == (87))) goto L_82B430A8;
    if (((r11) == (89))) goto L_82B430A8;
    if (((r11) == (90))) goto L_82B430A8;
    if (((r11) == (84))) goto L_82B430A8;
    r11 = 0;
    if (((r11) != (85))) goto L_82B430AC;
L_82B430A8:
    r11 = r20;
L_82B430AC:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82B4314C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r3 = r22;
    r6 = ((r11 >> 14) & 0x00000007u);
    r5 = ((r11 >> 19) & 0x00000007u);
    r4 = ((r11 >> 7) & 0x0000007Fu);
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = r30 + (-16);
    r31 = r3 + r11;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) != (r23))) goto L_82B430E4;
    *(unsigned int *)((r31)) = (unsigned int)(r25);
L_82B430E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (10880))) goto L_82B4314C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
L_82B430F8:
    if (((r11) == (0))) goto L_82B43120;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r9) == (r10))) goto L_82B43118;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82B430F8;
L_82B43118:
    r11 = r20;
    goto L_82B43124;
L_82B43120:
    r11 = 0;
L_82B43124:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82B4314C;
    r6 = 0;
    r5 = 0;
    r4 = 84;
    r3 = r22;
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-4))));
    r11 = r11 + (-16);
    *(unsigned int *)(((const char *)(r3) + (int)(r11))) = (unsigned int)(r25);
L_82B4314C:
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    if (((r11) != (r28))) goto L_82B4315C;
    r26 = r28 + (12);
L_82B4315C:
    r28 = (unsigned int)(*(const unsigned int *)((r26)));
    goto L_82B42FD0;
L_82B43164:
    r5 = r22;
    r4 = r23;
    r3 = r25;
    fn_82B8F328(r3, r4, r5);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r27);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (76))));
    r3 = r22;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (76))));
    r10 = (r10 & 0x0007FFFFu) | ((r11) & 0xFFF80000u);
    *(unsigned int *)(((char *)(r25) + (76))) = (unsigned int)(r10);
    fn_82B44B88(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (48))));
    r10 = ((r11 >> 23) & 0x00000001u);
    if (((r10) == (0))) goto L_82B43204;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (48))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (76))));
    r11 = (r11 & 0x00800000u) | ((r10) & 0xFF7FFFFFu);
    *(unsigned int *)(((char *)(r25) + (48))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (76))));
    r11 = (r11 & 0x00400000u) | ((r9) & 0xFFBFFFFFu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (48))));
    *(unsigned int *)(((char *)(r25) + (76))) = (unsigned int)(r11);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (76))));
    r9 = (r9 & 0x00800000u) | ((r11) & 0xFF7FFFFFu);
    *(unsigned int *)(((char *)(r25) + (76))) = (unsigned int)(r9);
    r11 = (r9 & 0xFFFFFFFFu);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (112))));
    r10 = r10 | 0x8000000u;
    *(unsigned int *)(((char *)(r25) + (112))) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (76))));
    r9 = (r9 & 0x01000000u) | ((r11) & 0xFEFFFFFFu);
    *(unsigned int *)(((char *)(r25) + (76))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (76))));
    r11 = (r11 & 0x02000000u) | ((r9) & 0xFDFFFFFFu);
    *(unsigned int *)(((char *)(r25) + (76))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (108))));
    *(unsigned int *)(((char *)(r25) + (108))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (72))));
    *(unsigned int *)(((char *)(r25) + (72))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r25) + (48))) = (unsigned int)(r10);
L_82B43204:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (20))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B43364;
    r27 = r11;
    if (((r11) == (0))) goto L_82B43364;
L_82B4321C:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
L_82B43220:
    if (((r31) == (0))) goto L_82B43348;
    r7 = 1;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r6 = 0;
    r4 = r27;
    r3 = r22;
    r3 = (unsigned int)fn_82B41D68(r3, r4, r5);
    if (((r3) == (0))) goto L_82B43250;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    goto L_82B43220;
L_82B43250:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r29 = 0;
    r8 = 0;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
L_82B43264:
    if (((r10) == (0))) goto L_82B432E4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (40))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r6 = (r9 & 0x7FFFFu);
    r9 = (r6 >> 5);
    r6 = (r6 & 0x1Fu);
    r9 = r9 + (1);
    r6 = (r20 << (r6 & 31));
    r9 = (r9 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r7))));
    r9 = (r9 & r6);
    if (((r9) == (0))) goto L_82B432DC;
    if (((r8) == (0))) goto L_82B432D4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (48))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r6 = (r9 & 0x7FFFFu);
    r9 = (r6 >> 5);
    r6 = (r6 & 0x1Fu);
    r9 = r9 + (1);
    r6 = (r20 << (r6 & 31));
    r9 = (r9 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r7))));
    r9 = (r9 & r6);
    if (((r9) == (0))) goto L_82B432DC;
L_82B432D4:
    r29 = r10;
    r8 = r11;
L_82B432DC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    goto L_82B43264;
L_82B432E4:
    if (((r29) == (0))) goto L_82B43370;
    r4 = r29;
    r3 = r27;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
    r31 = (unsigned int)(*(const unsigned int *)((r24)));
L_82B432FC:
    if (((r31) == (0))) goto L_82B43338;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r7 = 1;
    r6 = 0;
    r5 = r30;
    r4 = r28;
    r3 = r22;
    r3 = (unsigned int)fn_82B41D68(r3, r4, r5);
    if (((r29) == (r3))) goto L_82B43330;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    goto L_82B432FC;
L_82B43330:
    if (((r30) != (0))) goto L_82B43348;
L_82B43338:
    r5 = r22;
    r4 = r29;
    r3 = r28;
    fn_82AD20C0(r3, r4, r5);
L_82B43348:
    r11 = (r27 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B43364;
    r27 = r11;
    if (((r11) != (0))) goto L_82B4321C;
L_82B43364:
    r3 = r25;
L_82B43368:
    return;
L_82B43370:
    r4 = 4800;
    r3 = r22;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
}
