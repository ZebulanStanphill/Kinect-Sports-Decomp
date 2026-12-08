#include "xdk/vectorintrinsics.h"

extern int fn_82BDECB8();
extern int fn_82BDF030();
extern int fn_82BDF890();
extern int fn_82BE0220();
extern int fn_82BE02D0();
extern int fn_82BE09B8();
extern int memset();
extern unsigned int lbl_831739B0[];
extern unsigned int lbl_8329EC80[];

void fn_82BDFB00(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r31 = r3;
    r29 = r4;
    r28 = r5;
    r30 = r6;
    r22 = r7;
    if (((r4) != (3))) goto L_82BDFB2C;
    r28 = 1;
L_82BDFB2C:
    r10 = ((unsigned int)stack) + (108);
    r9 = ((unsigned int)stack) + (100);
    r8 = ((unsigned int)stack) + (92);
    r7 = ((unsigned int)stack) + (112);
    r6 = ((unsigned int)stack) + (104);
    r5 = ((unsigned int)stack) + (88);
    r4 = ((unsigned int)stack) + (116);
    r3 = r29;
    r3 = (unsigned int)fn_82BE0220(r3, r4, r5, r6, r7, r8, r9, r10);
    if (((r3) != (0))) goto L_82BE0214;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = 0;
    r24 = 16;
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (324))) = (unsigned int)(r10);
    if (((int)(r11) <= (int)(0))) goto L_82BDFC08;
    r4 = 0;
    ctr = r11;
L_82BDFB7C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (324))));
    if (((r11) != (0))) goto L_82BDFBA4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (328))));
    r10 = r11 + (2);
    r9 = (unsigned int)(*(const unsigned short *)((r11)));
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r10);
    r8 = (unsigned int)(short)r9;
    *(unsigned int *)(((char *)(r31) + (324))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r31) + (320))) = (unsigned int)(r8);
L_82BDFBA4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (324))));
    r10 = (r4 << 1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    r11 = r11 + (-1);
    r8 = (unsigned int)((int)r9 >> (r11 & 31));
    *(unsigned int *)(((char *)(r31) + (324))) = (unsigned int)(r11);
    r7 = (r8 & 0x1u);
    *(unsigned int *)(((char *)(r31) + (316))) = (unsigned int)(r7);
    r4 = (r10 | r7);
    if (--ctr != 0) goto L_82BDFB7C;
    r5 = ((unsigned int)stack) + (84);
    r3 = r29;
    r3 = (unsigned int)fn_82BDF890(r3, r4, r5);
    if (((r3) != (0))) goto L_82BE0214;
    if (((r29) == (1))) goto L_82BDFBF0;
    if (((r29) != (2))) goto L_82BDFC10;
L_82BDFBF0:
    r4 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r28) == (r4))) goto L_82BDFC14;
    r3 = 7;
    return;
L_82BDFC08:
    r4 = r28;
    goto L_82BDFC14;
L_82BDFC10:
    r4 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_82BDFC14:
    r7 = ((unsigned int)stack) + (96);
    r6 = ((unsigned int)stack) + (120);
    r5 = ((unsigned int)stack) + (80);
    r3 = r29;
    r3 = (unsigned int)fn_82BE02D0(r3, r4, r5);
    if (((r3) != (0))) goto L_82BE0214;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (unsigned int)&lbl_8329EC80;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r25 = r31 + (256);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r6 = r31;
    r4 = r9 - r11;
    r26 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r5 = r25;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r9 = r4 - r8;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_8329EC80)));
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (312))) = (unsigned int)(r9);
    r4 = r26;
    r23 = (unsigned int)((int)r11 * (int)r26);
    r3 = (unsigned int)fn_82BDECB8(r3, r4, r5);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r28 = 0;
    if (((int)(r9) <= (int)(0))) goto L_82BDFCD8;
    ctr = r9;
L_82BDFC88:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (324))));
    if (((r11) != (0))) goto L_82BDFCB0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (328))));
    r10 = r11 + (2);
    r8 = (unsigned int)(*(const unsigned short *)((r11)));
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r10);
    r7 = (unsigned int)(short)r8;
    *(unsigned int *)(((char *)(r31) + (324))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r31) + (320))) = (unsigned int)(r7);
L_82BDFCB0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (324))));
    r10 = (r28 << 1);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    r11 = r11 + (-1);
    r7 = (unsigned int)((int)r8 >> (r11 & 31));
    *(unsigned int *)(((char *)(r31) + (324))) = (unsigned int)(r11);
    r11 = (r7 & 0x1u);
    *(unsigned int *)(((char *)(r31) + (316))) = (unsigned int)(r11);
    r28 = r10 + r11;
    if (--ctr != 0) goto L_82BDFC88;
L_82BDFCD8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (312))));
    r27 = r31 + (128);
    r29 = r31 + (64);
    r4 = r11 - r9;
    r7 = r27;
    *(unsigned int *)(((char *)(r31) + (312))) = (unsigned int)(r4);
    r6 = r29;
    r5 = r31;
    r3 = r26;
    r3 = (unsigned int)fn_82BE09B8(r3, r4, r5);
    if (((int)(r28) <= (int)(0))) goto L_82BDFD28;
    r10 = r27 + (-4);
    ctr = r28;
L_82BDFD10:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(((char *)(r10) + (4)));
    r11 = (r11 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
    r9 = r9 + (1);
    *(unsigned int *)(((const char *)(r11) + (int)(r29))) = (unsigned int)(r9);
    if (--ctr != 0) goto L_82BDFD10;
L_82BDFD28:
    r7 = r22;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r6 = r29;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r5 = r25;
    r3 = r31;
    r3 = (unsigned int)fn_82BDF030(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (312))));
    r6 = 0;
    if (((int)(r11) <= (int)(0))) goto L_82BDFDBC;
    r10 = 0;
L_82BDFD58:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (324))));
    if (((r11) != (0))) goto L_82BDFD80;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (328))));
    r9 = r11 + (2);
    r8 = (unsigned int)(*(const unsigned short *)((r11)));
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r9);
    r7 = (unsigned int)(short)r8;
    *(unsigned int *)(((char *)(r31) + (324))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r31) + (320))) = (unsigned int)(r7);
L_82BDFD80:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (324))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    r11 = r11 + (-1);
    r8 = (unsigned int)((int)r9 >> (r11 & 31));
    *(unsigned int *)(((char *)(r31) + (324))) = (unsigned int)(r11);
    r7 = (r8 & 0x1u);
    *(unsigned int *)(((char *)(r31) + (316))) = (unsigned int)(r7);
    if (((r7) != (0))) goto L_82BDFDA8;
    r6 = 1;
L_82BDFDA8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (312))));
    r10 = r10 + (1);
    if (((int)(r10) < (int)(r11))) goto L_82BDFD58;
    goto L_82BDFDD8;
L_82BDFDBC:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r9 = r10 + (-1);
    if (((int)(r28) >= (int)(r9))) goto L_82BDFDD8;
    if (((int)(r11) >= (int)(0))) goto L_82BDFDD8;
    r6 = 2;
L_82BDFDD8:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((int)(r11) <= (int)(0))) goto L_82BDFEAC;
    r11 = r11 + (-1);
    r9 = 7;
    r10 = r31 + (8);
    r11 = (r11 / r9);
    r11 = r11 + (1);
    ctr = r11;
L_82BDFDFC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (-8))));
    if (((int)(r11) > (int)(33))) goto L_82BDFE10;
    if (((int)(r11) >= (int)(-31))) goto L_82BDFE14;
L_82BDFE10:
    r6 = r6 | 0x4u;
L_82BDFE14:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (-4))));
    if (((int)(r11) > (int)(33))) goto L_82BDFE28;
    if (((int)(r11) >= (int)(-31))) goto L_82BDFE2C;
L_82BDFE28:
    r6 = r6 | 0x4u;
L_82BDFE2C:
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((int)(r11) > (int)(33))) goto L_82BDFE40;
    if (((int)(r11) >= (int)(-31))) goto L_82BDFE44;
L_82BDFE40:
    r6 = r6 | 0x4u;
L_82BDFE44:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((int)(r11) > (int)(33))) goto L_82BDFE58;
    if (((int)(r11) >= (int)(-31))) goto L_82BDFE5C;
L_82BDFE58:
    r6 = r6 | 0x4u;
L_82BDFE5C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    if (((int)(r11) > (int)(33))) goto L_82BDFE70;
    if (((int)(r11) >= (int)(-31))) goto L_82BDFE74;
L_82BDFE70:
    r6 = r6 | 0x4u;
L_82BDFE74:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    if (((int)(r11) > (int)(33))) goto L_82BDFE88;
    if (((int)(r11) >= (int)(-31))) goto L_82BDFE8C;
L_82BDFE88:
    r6 = r6 | 0x4u;
L_82BDFE8C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    if (((int)(r11) > (int)(33))) goto L_82BDFEA0;
    if (((int)(r11) >= (int)(-31))) goto L_82BDFEA4;
L_82BDFEA0:
    r6 = r6 | 0x4u;
L_82BDFEA4:
    r10 = r10 + (28);
    if (--ctr != 0) goto L_82BDFDFC;
L_82BDFEAC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((int)(r11) <= (int)(0))) goto L_82BE01C8;
    r10 = 1;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r9 = (r10 << (r11 & 31));
    r11 = (unsigned int)((int)r8 >> 4);
    r7 = r9 + (-1);
    r10 = (r11 << 1);
    r8 = (unsigned int)(short)r7;
    r10 = r10 + r30;
    r9 = r10 + (-2);
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r9);
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r10) + (-2))));
    r3 = (unsigned int)(short)r4;
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r30);
    r7 = (r3 & r8);
    if (((r11) != (20))) goto L_82BE0084;
    r11 = r30 + (2);
    r9 = (unsigned int)(*(const unsigned short *)((r30)));
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r11);
    r11 = r11 + (2);
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (2))));
    r10 = r11 + (2);
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (4))));
    r9 = (r4 ^ r9);
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r10);
    r11 = r10 + (2);
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (6))));
    r10 = r11 + (2);
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (8))));
    r4 = (r4 ^ r9);
    r11 = r10 + (2);
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r10);
    r29 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (10))));
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r11);
    r10 = r11 + (2);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (12))));
    r5 = (r5 ^ r4);
    r11 = r10 + (2);
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r10);
    r28 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (14))));
    r10 = r11 + (2);
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r11);
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (16))));
    r3 = (r3 ^ r5);
    r11 = r10 + (2);
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r10);
    r27 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (18))));
    r10 = r11 + (2);
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r11);
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (20))));
    r3 = (r29 ^ r3);
    r11 = r10 + (2);
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r10);
    r26 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (22))));
    r10 = r11 + (2);
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r11);
    r29 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (24))));
    r9 = (r9 ^ r3);
    r11 = r10 + (2);
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r10);
    r25 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (26))));
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r11);
    r10 = r11 + (2);
    r3 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (28))));
    r9 = (r28 ^ r9);
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r10);
    r11 = (r11 ^ r9);
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (30))));
    r5 = (r28 ^ r11);
    r9 = (r9 ^ r5);
    r9 = (r11 ^ r9);
    r11 = r10 + (2);
    r9 = (r5 ^ r9);
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (32))));
    r10 = (r10 ^ r9);
    r11 = r11 + (2);
    r9 = (r5 ^ r4);
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r11);
    r5 = (r9 ^ r10);
    r11 = r11 + (2);
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (34))));
    r10 = r11 + (2);
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (36))));
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r10);
    r5 = (r3 ^ r5);
    r3 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (38))));
    r11 = (r9 ^ r5);
    r9 = (r3 & ~r8);
    r10 = r10 + (2);
    r8 = (r4 ^ r11);
    r5 = (r9 << 4);
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r10);
    r11 = (r5 ^ r8);
    goto L_82BE00E4;
L_82BE0084:
    r10 = r11 + (-1);
    r9 = 0;
    r11 = 0;
    if (((int)(r10) <= (int)(0))) goto L_82BE00C8;
    ctr = r10;
L_82BE0098:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (328))));
    r5 = r10 + (2);
    r4 = (unsigned int)(*(const unsigned short *)((r10)));
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r5);
    r3 = (r4 << (r11 & 31));
    r11 = r11 + (1);
    r9 = (r3 ^ r9);
    r10 = r11 + (-15);
    r10 = (unsigned int)(0 - (int)r10);
    r11 = (r4 & r11);
    if (--ctr != 0) goto L_82BE0098;
L_82BE00C8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (328))));
    r5 = r10 + (2);
    r4 = (unsigned int)(*(const unsigned short *)((r10)));
    *(unsigned int *)(((char *)(r31) + (328))) = (unsigned int)(r5);
    r3 = (r4 & ~r8);
    r11 = (r3 << (r11 & 31));
    r11 = (r11 ^ r9);
L_82BE00E4:
    r10 = (unsigned int)&lbl_831739B0;
    r9 = (unsigned int)((int)r11 >> 15);
    r8 = (r11 & 0x7FFFu);
    r5 = (unsigned int)&lbl_831739B0;
    r4 = (r9 ^ r8);
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_831739B0)));
    r3 = (r11 & r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    r9 = (unsigned int)((int)r3 >> 8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (8))));
    r8 = (r11 & r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (12))));
    r5 = (r9 ^ r3);
    r3 = (r10 & r4);
    r10 = (unsigned int)((int)r5 >> 4);
    r9 = (r11 & r4);
    r5 = (r10 ^ r5);
    r4 = (unsigned int)((int)r5 >> 2);
    r11 = (r4 ^ r5);
    r10 = (unsigned int)((int)r11 >> 1);
    r5 = (unsigned int)((int)r8 >> 8);
    r4 = (r10 ^ r11);
    r10 = (r5 ^ r8);
    r11 = ((r4 << 1) & 0x00000002u);
    r5 = (unsigned int)((int)r10 >> 4);
    r4 = (r5 ^ r10);
    r10 = (unsigned int)((int)r4 >> 2);
    r8 = (r10 ^ r4);
    r5 = (unsigned int)((int)r8 >> 1);
    r4 = (unsigned int)((int)r3 >> 8);
    r10 = (r5 ^ r8);
    r8 = (r4 ^ r3);
    r10 = (r10 & 0x1u);
    r5 = (unsigned int)((int)r8 >> 4);
    r11 = r10 + r11;
    r4 = (r5 ^ r8);
    r11 = (r11 << 1);
    r3 = (unsigned int)((int)r4 >> 2);
    r10 = (r3 ^ r4);
    r8 = (unsigned int)((int)r10 >> 1);
    r5 = (unsigned int)((int)r9 >> 8);
    r4 = (r8 ^ r10);
    r3 = (r5 ^ r9);
    r10 = (r4 & 0x1u);
    r9 = (unsigned int)((int)r3 >> 4);
    r11 = r10 + r11;
    r8 = (r9 ^ r3);
    r11 = (r11 << 1);
    r5 = (unsigned int)((int)r8 >> 2);
    r4 = (r5 ^ r8);
    r3 = (unsigned int)((int)r4 >> 1);
    r10 = (r3 ^ r4);
    r10 = (r10 & 0x1u);
    r11 = r10 + r11;
    r9 = r11 - r7;
    if (((r9) == (0))) goto L_82BE01C8;
    r6 = r6 | 0x8u;
L_82BE01C8:
    if (((r6) == (0))) goto L_82BE01F4;
    if (((int)(r23) <= (int)(0))) goto L_82BE01F4;
    r11 = r22 + (-4);
    r10 = 0;
    if (((r23) == (0))) goto L_82BE01F4;
    ctr = r23;
L_82BE01EC:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (--ctr != 0) goto L_82BE01EC;
L_82BE01F4:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r11 = (r23 << 2);
    r4 = 0;
    r9 = r10 - r23;
    r3 = r11 + r22;
    r5 = (r9 << 2);
    r3 = (unsigned int)memset(r3, r4, r5);
    r3 = 0;
L_82BE0214:
    return;
}
