#include "xdk/vectorintrinsics.h"

extern void fn_82AA6648();
extern int fn_82AA66A8();
extern int fn_82ABDD90();
extern int fn_82ABE250();
extern int fn_82ABE2E0();
extern void fn_82ABE650();
extern int fn_82AC64B8();
extern void fn_82AD20C0();
extern void fn_82AD6090();
extern void fn_82AF04D0();
extern void fn_82B181A0();
extern int fn_82B18558();
extern int fn_82B28C98();
extern int fn_82B29200();
extern int fn_82B41D68();
extern void fn_82B44B88();
extern unsigned int fn_82B841E8();
extern int fn_82B8AC10();
extern int fn_82B8AE98();
extern void fn_82B8F1B0();
extern void fn_82B8F208();
extern void fn_82B8F328();

void fn_82B330F8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[272];
    unsigned int r5, r6, r7, r8, r9, r10, r11, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r20 = 0;
    r22 = r3;
    r18 = r4;
    r19 = r20;
L_82B33114:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    r11 = (r11 & 0xFFFFFFFEu);
    goto L_82B3317C;
L_82B33130:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (52))));
    if (((r11) != (0))) goto L_82B33178;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r30 = r29 + (8);
L_82B33144:
    if (((r31) == (0))) goto L_82B33178;
    r5 = r22;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = r29;
    fn_82B8F1B0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r19 = 1;
    if (((r11) != (r31))) goto L_82B33170;
    r30 = r31 + (12);
L_82B33170:
    r31 = (unsigned int)(*(const unsigned int *)((r30)));
    goto L_82B33144;
L_82B33178:
    r11 = (r29 & 0xFFFFFFFEu);
L_82B3317C:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (r29 & 0x1u);
    if (((r11) != (0))) goto L_82B33190;
    if (((r29) != (0))) goto L_82B33130;
L_82B33190:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
L_82B33194:
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r21 = (r10 & r11);
    if (((r21) == (0))) goto L_82B343C4;
L_82B331AC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (28))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82B331C4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (20))));
    r11 = r21 + (16);
    goto L_82B331CC;
L_82B331C4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (28))));
    r11 = r21 + (24);
L_82B331CC:
    r10 = (r10 & 0x1u);
    if (((r10) == (0))) goto L_82B331DC;
    r31 = r20;
    goto L_82B331E8;
L_82B331DC:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0xFFFFFFFEu);
    r31 = r10 + (-40);
L_82B331E8:
    r30 = r11;
L_82B331EC:
    if (((r31) == (0))) goto L_82B33278;
    r4 = r22;
    r3 = r31;
    fn_82AF04D0(r3, r4);
    r3 = r31;
    r3 = (unsigned int)fn_82ABE2E0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82B33268;
    r11 = (r31 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = (r11 & 0x1u);
    if (((r10) == (0))) goto L_82B33228;
    r31 = r20;
    goto L_82B33234;
L_82B33228:
    r11 = (r11 & 0xFFFFFFFEu);
    r31 = r11 + (-40);
    if (((r31) != (0))) goto L_82B331EC;
L_82B33234:
    r11 = r21 + (16);
    if (((r30) == (r11))) goto L_82B331EC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r30 = r11;
    r11 = (r10 & 0x1u);
    if (((r11) == (0))) goto L_82B33258;
    r31 = r20;
    goto L_82B331EC;
L_82B33258:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 & 0xFFFFFFFEu);
    r31 = r11 + (-40);
    goto L_82B331EC;
L_82B33268:
    r4 = r31;
    r3 = r22;
    r3 = (unsigned int)fn_82B8AE98(r3, r4, r5);
    goto L_82B331AC;
L_82B33278:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
L_82B3327C:
    if (((r11) == (0))) goto L_82B3394C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (48))));
    r9 = 1;
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r8 = (r10 & 0x7FFFFu);
    r10 = (r8 >> 5);
    r8 = (r8 & 0x1Fu);
    r10 = r10 + (1);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (40))));
    r9 = (r9 << (r8 & 31));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r7))));
    r10 = (r10 & r9);
    if (((r10) != (0))) goto L_82B332C0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    goto L_82B3327C;
L_82B332C0:
    r5 = 16;
    r4 = r21;
    r3 = r22;
    r3 = (unsigned int)fn_82B28C98(r3, r4, r5);
    r5 = 38;
    r4 = 8;
    r3 = r22;
    r27 = r20;
    r3 = (unsigned int)fn_82ABE250(r3, r4, r5);
    r26 = r3 + (4);
    r11 = r3 | 0x1u;
    r10 = r26 | 0x1u;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    r28 = r3;
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    r25 = r20;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r24 = r20;
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B334D4;
    r29 = r11;
    if (((r11) == (0))) goto L_82B334D4;
L_82B3331C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (48))));
    r11 = ((r11 >> 30) & 0x00000001u);
    if (((r11) == (0))) goto L_82B334B8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82B33358;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82B3334C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    r30 = r29 + (32);
    goto L_82B33360;
L_82B3334C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    r30 = r29 + (24);
    goto L_82B33360;
L_82B33358:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r30 = r29 + (16);
L_82B33360:
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r31 = (r10 & r11);
    goto L_82B3347C;
L_82B33374:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r9 >> 25) & 0x00000001u);
    if (((r11) != (0))) goto L_82B333C4;
    r11 = ((r9 >> 5) & 0x00000001u);
    if (((r11) != (0))) goto L_82B333C4;
    r11 = ((r9) & 0x00003F80u);
    if (((r11) == (10624))) goto L_82B333C4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
L_82B33398:
    if (((r11) == (0))) goto L_82B33424;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_82B333BC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (48))));
    r10 = ((r10 >> 30) & 0x00000001u);
    if (((r10) == (0))) goto L_82B333C4;
L_82B333BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82B33398;
L_82B333C4:
    r11 = r9 | 0x20000000u;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B333FC;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (r11 & 0xFFFFFFFEu);
    r3 = r11 + (-4);
    if (((r3) == (0))) goto L_82B333FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = r11 + (1);
    if (((r11) <= (r10))) goto L_82B33408;
L_82B333FC:
    r4 = 1;
    r3 = r28;
    fn_82AD6090(r3, r4);
L_82B33408:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r27 = 1;
    r10 = r11 + (4);
    r9 = r11 + (1);
    r11 = (r10 << 2);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r9);
    *(unsigned int *)(((const char *)(r11) + (int)(r3))) = (unsigned int)(r31);
L_82B33424:
    r11 = (r31 & 0xFFFFFFFEu);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82B3343C;
    if (((r31) != (0))) goto L_82B33374;
L_82B3343C:
    r10 = r29 + (32);
    if (((r30) == (r10))) goto L_82B33484;
    r11 = r29 + (24);
    if (((r30) == (r11))) goto L_82B3346C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    r9 = (r9 & 0x1u);
    if (((r9) != (0))) goto L_82B3346C;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r30 = r11;
    goto L_82B33474;
L_82B3346C:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r30 = r10;
L_82B33474:
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82B33484;
L_82B3347C:
    if (((r31) != (0))) goto L_82B33374;
L_82B33484:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
L_82B33488:
    if (((r10) == (0))) goto L_82B334B8;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r9 = ((r11 >> 30) & 0x00000001u);
    if (((r9) != (0))) goto L_82B334B0;
    r11 = ((r11 >> 19) & 0x00000001u);
    if (((r11) != (0))) goto L_82B334B0;
    r25 = r25 + (1);
    r24 = r29;
L_82B334B0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    goto L_82B33488;
L_82B334B8:
    r11 = (r29 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B334D4;
    r29 = r11;
    if (((r11) != (0))) goto L_82B3331C;
L_82B334D4:
    r11 = (r27 & 0xFFu);
    if (((r11) != (0))) goto L_82B334E4;
    if (((r25) == (1))) goto L_82B335F0;
L_82B334E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r27 = 1;
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B335F0;
    r30 = r11;
    if (((r11) == (0))) goto L_82B335F0;
L_82B33500:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r11 = ((r11 >> 30) & 0x00000001u);
    if (((r11) == (0))) goto L_82B335D4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B335D4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
    r11 = (r11 & 0xFFFFFFFEu);
    r31 = r11 + (-40);
    if (((r31) == (0))) goto L_82B335D4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r9 >> 7) & 0x0000007Fu);
    if (((r11) == (86))) goto L_82B33564;
    if (((r11) == (87))) goto L_82B33564;
    if (((r11) == (89))) goto L_82B33564;
    if (((r11) == (90))) goto L_82B33564;
    if (((r11) == (84))) goto L_82B33564;
    r10 = r20;
    if (((r11) != (85))) goto L_82B33568;
L_82B33564:
    r10 = 1;
L_82B33568:
    r10 = (r10 & 0xFFu);
    if (((r10) != (0))) goto L_82B33578;
    if (((r11) != (88))) goto L_82B335D4;
L_82B33578:
    r11 = r9 | 0x20000000u;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B335B0;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (r11 & 0xFFFFFFFEu);
    r3 = r11 + (-4);
    if (((r3) == (0))) goto L_82B335B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = r11 + (1);
    if (((r11) <= (r10))) goto L_82B335BC;
L_82B335B0:
    r4 = 1;
    r3 = r28;
    fn_82AD6090(r3, r4);
L_82B335BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = r11 + (4);
    r9 = r11 + (1);
    r11 = (r10 << 2);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r9);
    *(unsigned int *)(((const char *)(r11) + (int)(r3))) = (unsigned int)(r31);
L_82B335D4:
    r11 = (r30 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B335F0;
    r30 = r11;
    if (((r11) != (0))) goto L_82B33500;
L_82B335F0:
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B337C4;
    if (((r11) == (0))) goto L_82B337C4;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (r11 & 0xFFFFFFFEu);
    r4 = r11 + (-4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r11 + (3);
    r11 = r11 + (-1);
    r10 = (r10 << 2);
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r4))));
    *(unsigned int *)(((char *)(r4) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82B33664;
    r11 = (r4 & 0xFFFFFFFEu);
    r3 = r28;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0xFFFFFFFEu);
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 & 0xFFFFFFFEu);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    r11 = r11 + (4);
    r5 = (r11 << 2);
    fn_82AA6648(r3, r4, r5);
L_82B33664:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
L_82B3366C:
    if (((r30) == (0))) goto L_82B33734;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r10 = ((r10 >> 30) & 0x00000001u);
    if (((r10) == (0))) goto L_82B3372C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = (r10 & 0x1u);
    if (((r10) != (0))) goto L_82B3372C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r11 = (r11 & 0xFFFFFFFEu);
    r31 = r11 + (-40);
    if (((r31) == (0))) goto L_82B3372C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r10 >> 7) & 0x0000007Fu);
    if (((r11) < (83))) goto L_82B336BC;
    r11 = 1;
    if (((r11) <= (95))) goto L_82B336C0;
L_82B336BC:
    r11 = r20;
L_82B336C0:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82B3372C;
    r11 = ((r10) & 0x20000000u);
    if (((r11) != (0))) goto L_82B3372C;
    r11 = r10 | 0x20000000u;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B33708;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (r11 & 0xFFFFFFFEu);
    r3 = r11 + (-4);
    if (((r3) == (0))) goto L_82B33708;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = r11 + (1);
    if (((r11) <= (r10))) goto L_82B33714;
L_82B33708:
    r4 = 1;
    r3 = r28;
    fn_82AD6090(r3, r4);
L_82B33714:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = r11 + (4);
    r9 = r11 + (1);
    r11 = (r10 << 2);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r9);
    *(unsigned int *)(((const char *)(r11) + (int)(r3))) = (unsigned int)(r31);
L_82B3372C:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    goto L_82B3366C;
L_82B33734:
    r30 = (unsigned int)(*(const unsigned int *)((r29)));
L_82B33738:
    if (((r30) == (0))) goto L_82B335F0;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = ((r11) & 0x20000000u);
    if (((r10) != (0))) goto L_82B337BC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (48))));
    r10 = ((r10 >> 30) & 0x00000001u);
    if (((r10) == (0))) goto L_82B337BC;
    r11 = r11 | 0x20000000u;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B33798;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (r11 & 0xFFFFFFFEu);
    r3 = r11 + (-4);
    if (((r3) == (0))) goto L_82B33798;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = r11 + (1);
    if (((r11) <= (r10))) goto L_82B337A4;
L_82B33798:
    r4 = 1;
    r3 = r28;
    fn_82AD6090(r3, r4);
L_82B337A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = r11 + (4);
    r9 = r11 + (1);
    r11 = (r10 << 2);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r9);
    *(unsigned int *)(((const char *)(r11) + (int)(r3))) = (unsigned int)(r31);
L_82B337BC:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    goto L_82B33738;
L_82B337C4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (976))));
    r9 = (r27 & 0xFFu);
    *(unsigned int *)((r28)) = (unsigned int)(r10);
    r11 = r22 + (972);
    *(unsigned int *)(((char *)(r22) + (976))) = (unsigned int)(r28);
    if (((r9) != (0))) goto L_82B337E4;
    if (((r25) == (1))) goto L_82B33958;
L_82B337E4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (40))));
    r28 = r20;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r9 = r10 | 0x1000u;
    r8 = (r11 & 0x1u);
    r27 = ((r10 >> 12) & 0x00000001u);
    *(unsigned int *)(((char *)(r22) + (40))) = (unsigned int)(r9);
    if (((r8) != (0))) goto L_82B33938;
    r29 = r11;
    if (((r11) == (0))) goto L_82B33938;
L_82B33810:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (48))));
    r10 = ((r11 >> 30) & 0x00000001u);
    if (((r10) == (0))) goto L_82B3391C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    r11 = ((r11) & 0xBFFFFFFFu);
    r10 = (r10 & 0x1u);
    *(unsigned int *)(((char *)(r29) + (48))) = (unsigned int)(r11);
    if (((r10) == (0))) goto L_82B33854;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82B33848;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r30 = r29 + (16);
    goto L_82B3385C;
L_82B33848:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    r30 = r29 + (24);
    goto L_82B3385C;
L_82B33854:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    r30 = r29 + (32);
L_82B3385C:
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82B33908;
    r31 = r20;
    goto L_82B33914;
L_82B3386C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = ((r11) & 0x20000000u);
    if (((r10) != (0))) goto L_82B338A0;
    r4 = r22;
    r3 = r31;
    fn_82B181A0(r3, r4);
    r6 = 1;
    r5 = 0;
    r4 = r31;
    r3 = r22;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
    r28 = 1;
    goto L_82B338A8;
L_82B338A0:
    r11 = ((r11) & 0xDFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
L_82B338A8:
    r11 = (r31 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B338C4;
    r11 = (r11 & 0xFFFFFFFEu);
    r31 = r11 + (-40);
    if (((r31) != (0))) goto L_82B3386C;
L_82B338C4:
    r10 = r29 + (16);
    if (((r30) == (r10))) goto L_82B3391C;
    r11 = r29 + (24);
    if (((r30) == (r11))) goto L_82B338F8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    r9 = (r9 & 0x1u);
    if (((r9) != (0))) goto L_82B338F8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r30 = r11;
    r11 = (r10 & 0x1u);
    goto L_82B33904;
L_82B338F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r30 = r10;
    r11 = (r11 & 0x1u);
L_82B33904:
    if (((r11) != (0))) goto L_82B3391C;
L_82B33908:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 & 0xFFFFFFFEu);
    r31 = r11 + (-40);
L_82B33914:
    if (((r31) != (0))) goto L_82B3386C;
L_82B3391C:
    r11 = (r29 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B33938;
    r29 = r11;
    if (((r11) != (0))) goto L_82B33810;
L_82B33938:
    r4 = r27;
    r3 = r22;
    fn_82ABE650(r3, r4);
    r11 = (r28 & 0xFFu);
    if (((r11) != (0))) goto L_82B33114;
L_82B3394C:
    r11 = (r21 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_82B33194;
L_82B33958:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (12))));
L_82B3395C:
    if (((r11) == (0))) goto L_82B33F74;
    r27 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (48))));
    r10 = ((r10 >> 30) & 0x00000001u);
    if (((r10) == (0))) goto L_82B3397C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82B3395C;
L_82B3397C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (36))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B33A1C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (32))));
    r11 = (r11 & 0xFFFFFFFEu);
    r31 = r11 + (-40);
    if (((r31) == (0))) goto L_82B33A1C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (10880))) goto L_82B33A1C;
    r6 = 0;
    r5 = 0;
    r4 = 85;
    r3 = r22;
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = r31 + (-20);
    r28 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r11))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (28))));
    r30 = r29 + (12);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
L_82B339D0:
    if (((r31) == (0))) goto L_82B33A08;
    r4 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r4) == (r21))) goto L_82B339F0;
    r5 = r22;
    r3 = r29;
    fn_82B8F1B0(r3, r4);
L_82B339F0:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) != (r31))) goto L_82B33A00;
    r30 = r31 + (8);
L_82B33A00:
    r31 = (unsigned int)(*(const unsigned int *)((r30)));
    goto L_82B339D0;
L_82B33A08:
    r6 = 1;
    r5 = 0;
    r4 = r28;
    r3 = r22;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
L_82B33A1C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (40))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (108))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r8 = r9 | 0x1000u;
    r29 = r10 + (1);
    r10 = (r11 & 0x1u);
    *(unsigned int *)(((char *)(r22) + (40))) = (unsigned int)(r8);
    r25 = ((r9 >> 12) & 0x00000001u);
    *(unsigned int *)(((char *)(r22) + (108))) = (unsigned int)(r29);
    if (((r10) != (0))) goto L_82B33A7C;
    if (((r11) == (0))) goto L_82B33A7C;
L_82B33A4C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r10 = ((r10 >> 30) & 0x00000001u);
    if (((r10) == (0))) goto L_82B33A64;
    if (((r11) == (r21))) goto L_82B33A64;
    *(unsigned int *)(((char *)(r11) + (44))) = (unsigned int)(r29);
L_82B33A64:
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B33A7C;
    if (((r11) != (0))) goto L_82B33A4C;
L_82B33A7C:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (12))));
    r30 = r21 + (12);
L_82B33A84:
    r5 = r22;
    r3 = r21;
    if (((r31) == (0))) goto L_82B33AB4;
    r4 = (unsigned int)(*(const unsigned int *)((r31)));
    fn_82B8F1B0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) != (r31))) goto L_82B33AAC;
    r30 = r31 + (8);
L_82B33AAC:
    r31 = (unsigned int)(*(const unsigned int *)((r30)));
    goto L_82B33A84;
L_82B33AB4:
    r4 = r27;
    fn_82B8F328(r3, r4, r5);
    r4 = r29;
    r3 = r22;
    r3 = (unsigned int)fn_82B18558(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (36))));
    r28 = r21 + (32);
    r27 = r20;
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B33BD8;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (r11 & 0xFFFFFFFEu);
    r31 = r11 + (-40);
    if (((r31) == (0))) goto L_82B33BD8;
L_82B33AEC:
    r29 = r31 + (4);
L_82B33AF0:
    r30 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r30) == (0))) goto L_82B33B28;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    if (((r3) == (0))) goto L_82B33B14;
    r5 = r22;
    r4 = r30;
    fn_82AD20C0(r3, r4, r5);
L_82B33B14:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) != (r30))) goto L_82B33AF0;
    r29 = r30 + (8);
    goto L_82B33AF0;
L_82B33B28:
    r6 = 1;
    r5 = 0;
    r4 = r31;
    r3 = r22;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
    if (((r27) == (0))) goto L_82B33B94;
    r11 = (r27 & 0xFFFFFFFEu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r11 = (r10 & 0x1u);
    if (((r11) == (0))) goto L_82B33B5C;
    r11 = r20;
    goto L_82B33B64;
L_82B33B5C:
    r11 = (r10 & 0xFFFFFFFEu);
    r11 = r11 + (-40);
L_82B33B64:
    if (((r31) != (r11))) goto L_82B33B84;
L_82B33B6C:
    r11 = (r31 & 0xFFFFFFFEu);
    r27 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B33BD8;
    goto L_82B33BC8;
L_82B33B84:
    r11 = (r10 & 0x1u);
    if (((r11) != (0))) goto L_82B33BD8;
    r11 = (r10 & 0xFFFFFFFEu);
    goto L_82B33BCC;
L_82B33B94:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) == (0))) goto L_82B33BA8;
    r11 = r20;
    goto L_82B33BB4;
L_82B33BA8:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = r11 + (-40);
L_82B33BB4:
    if (((r31) == (r11))) goto L_82B33B6C;
    if (((r10) != (0))) goto L_82B33BD8;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
L_82B33BC8:
    r11 = (r11 & 0xFFFFFFFEu);
L_82B33BCC:
    r31 = r11 + (-40);
    if (((r31) != (0))) goto L_82B33AEC;
L_82B33BD8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (28))));
    r28 = r21 + (24);
    r27 = r20;
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B33CE8;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (r11 & 0xFFFFFFFEu);
    r31 = r11 + (-40);
    if (((r31) == (0))) goto L_82B33CE8;
L_82B33BFC:
    r29 = r31 + (4);
L_82B33C00:
    r30 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r30) == (0))) goto L_82B33C38;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    if (((r3) == (0))) goto L_82B33C24;
    r5 = r22;
    r4 = r30;
    fn_82AD20C0(r3, r4, r5);
L_82B33C24:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) != (r30))) goto L_82B33C00;
    r29 = r30 + (8);
    goto L_82B33C00;
L_82B33C38:
    r6 = 1;
    r5 = 0;
    r4 = r31;
    r3 = r22;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
    if (((r27) == (0))) goto L_82B33CA4;
    r11 = (r27 & 0xFFFFFFFEu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r11 = (r10 & 0x1u);
    if (((r11) == (0))) goto L_82B33C6C;
    r11 = r20;
    goto L_82B33C74;
L_82B33C6C:
    r11 = (r10 & 0xFFFFFFFEu);
    r11 = r11 + (-40);
L_82B33C74:
    if (((r31) != (r11))) goto L_82B33C94;
L_82B33C7C:
    r11 = (r31 & 0xFFFFFFFEu);
    r27 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B33CE8;
    goto L_82B33CD8;
L_82B33C94:
    r11 = (r10 & 0x1u);
    if (((r11) != (0))) goto L_82B33CE8;
    r11 = (r10 & 0xFFFFFFFEu);
    goto L_82B33CDC;
L_82B33CA4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) == (0))) goto L_82B33CB8;
    r11 = r20;
    goto L_82B33CC4;
L_82B33CB8:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = r11 + (-40);
L_82B33CC4:
    if (((r31) == (r11))) goto L_82B33C7C;
    if (((r10) != (0))) goto L_82B33CE8;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
L_82B33CD8:
    r11 = (r11 & 0xFFFFFFFEu);
L_82B33CDC:
    r31 = r11 + (-40);
    if (((r31) != (0))) goto L_82B33BFC;
L_82B33CE8:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (20))));
    r26 = r21 + (16);
    r27 = r20;
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82B33DF0;
    if (((r31) == (0))) goto L_82B33DF0;
L_82B33D04:
    r28 = r31 + (4);
    r29 = r28;
L_82B33D0C:
    r30 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r30) == (0))) goto L_82B33D54;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    if (((r3) == (0))) goto L_82B33D40;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r11 = ((r11 >> 30) & 0x00000001u);
    if (((r11) == (0))) goto L_82B33D40;
    r5 = r22;
    r4 = r30;
    fn_82AD20C0(r3, r4, r5);
L_82B33D40:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) != (r30))) goto L_82B33D0C;
    r29 = r30 + (8);
    goto L_82B33D0C;
L_82B33D54:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r11) != (0))) goto L_82B33D74;
    r6 = 1;
    r5 = 0;
    r4 = r31;
    r3 = r22;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
L_82B33D74:
    if (((r27) == (0))) goto L_82B33DA8;
    r11 = (r27 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r10 = (r10 & r11);
    if (((r31) == (r10))) goto L_82B33DC4;
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B33DF0;
    goto L_82B33DE4;
L_82B33DA8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r10 = (r11 & 0x1u);
    r9 = r10 + (-1);
    r9 = (r9 & r11);
    if (((r31) != (r9))) goto L_82B33DDC;
L_82B33DC4:
    r11 = (r31 & 0xFFFFFFFEu);
    r27 = r31;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82B33DF0;
    goto L_82B33DE8;
L_82B33DDC:
    if (((r10) != (0))) goto L_82B33DF0;
L_82B33DE4:
    r31 = r11;
L_82B33DE8:
    if (((r31) != (0))) goto L_82B33D04;
L_82B33DF0:
    r4 = r25;
    r3 = r22;
    fn_82ABE650(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B33E3C;
    if (((r11) == (0))) goto L_82B33E3C;
L_82B33E10:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r9 = ((r10 >> 30) & 0x00000001u);
    if (((r9) == (0))) goto L_82B33E24;
    r10 = ((r10) & 0xBFFFFFFFu);
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r10);
L_82B33E24:
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B33E3C;
    if (((r11) != (0))) goto L_82B33E10;
L_82B33E3C:
    r11 = (r18 & 0xFFu);
    if (((r11) == (0))) goto L_82B33E50;
    r4 = r21;
    r3 = r22;
    r3 = (unsigned int)fn_82B29200(r3, r4, r5);
L_82B33E50:
    r3 = r22;
    fn_82B44B88(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    r11 = (r11 & 0xFFFFFFFEu);
    goto L_82B33F58;
L_82B33E74:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B33F54;
    r29 = r11;
    if (((r11) == (0))) goto L_82B33F54;
L_82B33E8C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (14336))) goto L_82B33F38;
    r28 = r29;
L_82B33EA0:
    r30 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r30) == (0))) goto L_82B33F38;
    *(unsigned char *)((stack + (104))) = (unsigned char)(r20);
    r3 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r20);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r20);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r20);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    fn_82B8F208(r3, r4);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82AC64B8(r3, r4, r5);
    r31 = r3;
    if (((r31) == (0))) goto L_82B33F14;
L_82B33EDC:
    r7 = 1;
    r6 = 0;
    r5 = r31;
    r4 = r29;
    r3 = r22;
    r3 = (unsigned int)fn_82B41D68(r3, r4, r5);
    if (((r3) == (r30))) goto L_82B33F0C;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82AC64B8(r3, r4, r5);
    r31 = r3;
    if (((r31) != (0))) goto L_82B33EDC;
L_82B33F0C:
    if (((r31) != (0))) goto L_82B33F24;
L_82B33F14:
    r5 = r22;
    r4 = r30;
    r3 = r29;
    fn_82AD20C0(r3, r4, r5);
L_82B33F24:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r11) != (r30))) goto L_82B33EA0;
    r28 = r30 + (4);
    goto L_82B33EA0;
L_82B33F38:
    r11 = (r29 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B33F54;
    r29 = r11;
    if (((r11) != (0))) goto L_82B33E8C;
L_82B33F54:
    r11 = (r27 & 0xFFFFFFFEu);
L_82B33F58:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B33114;
    r27 = r11;
    if (((r11) != (0))) goto L_82B33E74;
    goto L_82B33114;
L_82B33F74:
    r4 = 4800;
    r3 = r22;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82B33F80:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r10) == (0))) goto L_82B33F98;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r10) != (0))) goto L_82B33FA0;
L_82B33F98:
    *(unsigned int *)(((char *)(r11) + (44))) = (unsigned int)(r24);
    r9 = 1;
L_82B33FA0:
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B33FB8;
    if (((r11) != (0))) goto L_82B33F80;
L_82B33FB8:
    r11 = (r9 & 0xFFu);
    r23 = r19;
    if (((r11) == (0))) goto L_82B342A8;
    r23 = r20;
    r19 = 1;
L_82B33FCC:
    r4 = r24;
    r3 = r22;
    r3 = (unsigned int)fn_82B18558(r3, r4, r5);
    r3 = r22;
    r25 = r20;
    fn_82B44B88(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    r11 = (r11 & 0xFFFFFFFEu);
    goto L_82B34244;
L_82B34000:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (20))));
L_82B34004:
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r31 = (r10 & r11);
    if (((r31) == (0))) goto L_82B34240;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (14336))) goto L_82B34234;
    r27 = r20;
    r28 = r31;
L_82B34034:
    r29 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r29) == (0))) goto L_82B340F0;
    *(unsigned int *)((stack + (128))) = (unsigned int)(r20);
    r3 = ((unsigned int)stack) + (112);
    *(unsigned char *)((stack + (136))) = (unsigned char)(r20);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r20);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r26);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r20);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    fn_82B8F208(r3, r4);
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82AC64B8(r3, r4, r5);
    r30 = r3;
    if (((r30) == (0))) goto L_82B340A8;
L_82B34070:
    r7 = 1;
    r6 = 0;
    r5 = r30;
    r4 = r31;
    r3 = r22;
    r3 = (unsigned int)fn_82B41D68(r3, r4, r5);
    if (((r3) == (r29))) goto L_82B340A0;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82AC64B8(r3, r4, r5);
    r30 = r3;
    if (((r30) != (0))) goto L_82B34070;
L_82B340A0:
    if (((r30) != (0))) goto L_82B340DC;
L_82B340A8:
    r5 = r22;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r4 = r29;
    r3 = r31;
    fn_82AD20C0(r3, r4, r5);
    r3 = r30;
    r3 = (unsigned int)fn_82ABE2E0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82B340DC;
    r4 = r30;
    r3 = r22;
    r3 = (unsigned int)fn_82B8AE98(r3, r4, r5);
    r27 = 1;
L_82B340DC:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r11) != (r29))) goto L_82B34034;
    r28 = r29 + (4);
    goto L_82B34034;
L_82B340F0:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) != (0))) goto L_82B3422C;
    r6 = 1;
    r5 = 0;
    r4 = 112;
    r3 = r22;
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = r31 + (-8);
    r8 = 1;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r29 = r3 + r11;
    r7 = 0;
    r6 = 116;
    r5 = 0;
    r3 = r22;
    r3 = (unsigned int)fn_82B841E8(r3, r4, r5, r6, r7, r8);
    r11 = (r31 & 0xFFFFFFFEu);
    r10 = (r3 & 0xFFFFFFFEu);
    r11 = r11 + (36);
    r10 = r10 + (36);
    r8 = r11 + (-36);
    r28 = r10 + (-36);
    r30 = r3;
    r7 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = r10 + (4);
    r6 = 1;
    r5 = 0;
    r4 = 116;
    r3 = r22;
    *(unsigned int *)((r10)) = (unsigned int)(r7);
    r7 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = (r7 & 0xFFFFFFFEu);
    *(unsigned int *)((r7)) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r8);
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = r30 + (-4);
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r8 = r31 + (4);
    r11 = r3 + r11;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0x00007FFFu) | ((r9) & 0xFFFF8000u);
    r9 = r10;
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r9 = (r9 & 0xE0007FFFu) | ((r10) & 0x1FFF8000u);
    *(unsigned int *)((r11)) = (unsigned int)(r9);
L_82B341B0:
    r11 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r11) == (0))) goto L_82B34214;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_82B34200;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r10 + (4);
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    goto L_82B341E0;
L_82B341D8:
    r10 = r9 + (8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
L_82B341E0:
    if (((r9) != (r11))) goto L_82B341D8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r30);
L_82B34200:
    r10 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r10) != (r11))) goto L_82B341B0;
    r8 = r11 + (8);
    goto L_82B341B0;
L_82B34214:
    r6 = 1;
    r5 = 0;
    r4 = r31;
    r3 = r22;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
    r31 = r30;
L_82B3422C:
    r11 = (r27 & 0xFFu);
    if (((r11) != (0))) goto L_82B34000;
L_82B34234:
    r11 = (r31 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    goto L_82B34004;
L_82B34240:
    r11 = (r26 & 0xFFFFFFFEu);
L_82B34244:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B3425C;
    r26 = r11;
    if (((r11) != (0))) goto L_82B34000;
L_82B3425C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    goto L_82B34288;
L_82B34274:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    if (((r10) != (0))) goto L_82B34288;
    *(unsigned int *)(((char *)(r11) + (44))) = (unsigned int)(r24);
    r25 = 1;
L_82B34288:
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B342A0;
    if (((r11) != (0))) goto L_82B34274;
L_82B342A0:
    r11 = (r25 & 0xFFu);
    if (((r11) != (0))) goto L_82B33FCC;
L_82B342A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (40))));
    r11 = ((r11) & 0x00000400u);
    if (((r11) == (0))) goto L_82B343EC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r9 = r20;
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B343B8;
    r30 = r11;
    if (((r11) == (0))) goto L_82B343B8;
L_82B342D0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r11 = ((r11 >> 19) & 0x00000001u);
    if (((r11) == (0))) goto L_82B3439C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (116))));
    r11 = r11 + (16);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (0))) goto L_82B34318;
L_82B342F0:
    if (((r11) == (0))) goto L_82B34318;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (48))));
    r8 = ((r10 >> 22) & 0x00000001u);
    if (((r8) != (0))) goto L_82B34310;
    r10 = ((r10 >> 20) & 0x00000001u);
    if (((r10) != (0))) goto L_82B3439C;
L_82B34310:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_82B342F0;
L_82B34318:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
L_82B3431C:
    if (((r29) == (0))) goto L_82B3438C;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82B3433C;
    r4 = r20;
    goto L_82B34348;
L_82B3433C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r11 = (r11 & 0xFFFFFFFEu);
    r4 = r11 + (-40);
L_82B34348:
    r6 = 1;
    r5 = 0;
    r3 = r22;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
L_82B3435C:
    if (((r11) == (0))) goto L_82B34384;
    r4 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r4) != (r30))) goto L_82B34378;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82B3435C;
L_82B34378:
    r5 = r22;
    r3 = r31;
    fn_82B8F1B0(r3, r4);
L_82B34384:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    goto L_82B3431C;
L_82B3438C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r9 = 1;
    r11 = ((r11) & 0xFFF7FFFFu);
    *(unsigned int *)(((char *)(r30) + (48))) = (unsigned int)(r11);
L_82B3439C:
    r11 = (r30 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B343B8;
    r30 = r11;
    if (((r11) != (0))) goto L_82B342D0;
L_82B343B8:
    r11 = (r9 & 0xFFu);
    if (((r11) == (0))) goto L_82B343EC;
    r19 = 1;
L_82B343C4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r9 = r20;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (108))));
    r8 = (r10 & 0x1u);
    r24 = r11 + (1);
    r11 = r8 + (-1);
    *(unsigned int *)(((char *)(r22) + (108))) = (unsigned int)(r24);
    r11 = (r11 & r10);
    goto L_82B33FA0;
L_82B343EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    r11 = (r11 & 0xFFFFFFFEu);
L_82B34404:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r31 = (r10 & r11);
    if (((r31) == (0))) goto L_82B34464;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = ((r11 >> 19) & 0x00000001u);
    if (((r10) != (0))) goto L_82B34450;
    r11 = ((r11 >> 20) & 0x00000001u);
    if (((r11) != (0))) goto L_82B34450;
    r11 = (r18 & 0xFFu);
    if (((r11) == (0))) goto L_82B34450;
    r4 = r31;
    r3 = r22;
    r3 = (unsigned int)fn_82B29200(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82B34458;
L_82B34450:
    r11 = (r31 & 0xFFFFFFFEu);
    goto L_82B34404;
L_82B34458:
    r19 = 1;
    r23 = 1;
    goto L_82B343EC;
L_82B34464:
    r11 = (r23 & 0xFFu);
    if (((r11) == (0))) goto L_82B34474;
    r3 = r22;
    fn_82B44B88(r3);
L_82B34474:
    r3 = r19;
    return;
}
