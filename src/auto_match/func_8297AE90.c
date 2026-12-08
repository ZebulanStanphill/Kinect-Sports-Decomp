#include "xdk/vectorintrinsics.h"

extern int fn_82963370();
extern int fn_82963450();
extern void fn_82965280();
extern int fn_8296CC68();
extern int fn_8296CF68();
extern int fn_8297AA48();
extern int fn_8297AE40();
extern int memset();
extern unsigned int fn_82965190[];
extern unsigned int fn_829651C8[];

void fn_8297AE90(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    *(unsigned int *)(((char *)(r3) + (188))) = (unsigned int)(r4);
    r26 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (96))));
    r11 = (r11 & 0xBFFFFFFFu) | ((((r5 << 30) | (r5 >> 2))) & 0x40000000u);
    *(unsigned int *)(((char *)(r4) + (96))) = (unsigned int)(r11);
    r31 = r4;
    r3 = (unsigned int)fn_8296CF68();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r8 = 0;
    if (((r11) <= (0))) goto L_8297AF1C;
    r10 = 0;
L_8297AECC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r9) != (r7))) goto L_8297AF08;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    if (((r9) != (-1))) goto L_8297AF08;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (88))));
    if (((r7) > (r9))) goto L_8297AF08;
    r9 = r9 + (1);
    *(unsigned int *)(((char *)(r11) + (88))) = (unsigned int)(r9);
L_8297AF08:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r8 = r8 + (1);
    r10 = r10 + (4);
    if (((r8) < (r11))) goto L_8297AECC;
L_8297AF1C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r4 = 255;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r5 = (r11 << 2);
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r4 = 255;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r5 = (r11 << 4);
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r4 = 255;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r5 = (r11 << 4);
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r10 = 0;
    r21 = -1;
    if (((r11) <= (0))) goto L_8297AFC8;
    r8 = 0;
L_8297AF70:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r11))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r21);
    r7 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r7) != (r9))) goto L_8297AFB4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    if (((r9) != (-1))) goto L_8297AFB4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r9 = (r9 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r11 = r9 + r11;
    r11 = (r11 << 2);
    *(unsigned int *)(((const char *)(r11) + (int)(r7))) = (unsigned int)(r10);
L_8297AFB4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r10 = r10 + (1);
    r8 = r8 + (4);
    if (((r10) < (r11))) goto L_8297AF70;
L_8297AFC8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r5 = (r11 << 2);
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r6 = 0;
    if (((r11) <= (0))) goto L_8297B040;
    r8 = 0;
L_8297AFF0:
    r11 = 4;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r9 = 0;
    r10 = 0;
    ctr = r11;
L_8297B004:
    r11 = r8 + r10;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r7))));
    if (((r11) == (-1))) goto L_8297B01C;
    r9 = r9 + (1);
L_8297B01C:
    r10 = r10 + (1);
    if (--ctr != 0) goto L_8297B004;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r6 = r6 + (1);
    *(unsigned int *)(((const char *)(r8) + (int)(r11))) = (unsigned int)(r9);
    r8 = r8 + (4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    if (((r6) < (r11))) goto L_8297AFF0;
L_8297B040:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r5 = (r11 << 2);
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r28 = 0;
    if (((r11) <= (0))) goto L_8297B1C8;
    r29 = 0;
L_8297B068:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (24))));
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r11))));
    r3 = r30;
    r3 = (unsigned int)fn_82963450(r3);
    if (((r3) == (0))) goto L_8297B1B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    if (((r9) != (r11))) goto L_8297B1B4;
    r11 = 2;
    ctr = r11;
L_8297B0AC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r6 = 0;
    if (((r11) <= (0))) goto L_8297B1B0;
L_8297B0BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r10 = (r6 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    if (((r11) == (-1))) goto L_8297B0EC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (20))));
    r9 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (56))));
    if (((r10) == (-1))) goto L_8297B0EC;
    r11 = r10;
L_8297B0EC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (20))));
    r11 = (r11 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r8 = (r8 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r9))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r9 = ((r9) & 0x00020000u);
    if (((r9) == (0))) goto L_8297B134;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (24))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
L_8297B134:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) != (r9))) goto L_8297B19C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (12))));
    r8 = (r10 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r5 = (r5 << 2);
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r9))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r10))));
    if (((r4) >= (r10))) goto L_8297B170;
    *(unsigned int *)(((const char *)(r8) + (int)(r9))) = (unsigned int)(r10);
L_8297B170:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (r11 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = (r9 << 2);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    if (((r5) >= (r11))) goto L_8297B19C;
    *(unsigned int *)(((const char *)(r9) + (int)(r10))) = (unsigned int)(r11);
L_8297B19C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r6 = r6 + r11;
    if (((r6) < (r10))) goto L_8297B0BC;
L_8297B1B0:
    if (--ctr != 0) goto L_8297B0AC;
L_8297B1B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r28 = r28 + (1);
    r29 = r29 + (4);
    if (((r28) < (r11))) goto L_8297B068;
L_8297B1C8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r5 = (r11 << 2);
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r27 = 0;
    if (((r11) <= (0))) goto L_8297B300;
    r25 = 0;
L_8297B1F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (24))));
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r25) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 & 0xFFF00000u);
    if (((r11) == (0))) goto L_8297B2EC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r28 = 0;
    if (((r11) <= (0))) goto L_8297B25C;
    r29 = 0;
L_8297B218:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r11))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r5) == (-1))) goto L_8297B248;
    r6 = r27;
    r4 = r31;
    r3 = r26;
    r3 = (unsigned int)fn_8296CC68(r3, r4, r5);
L_8297B248:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r28 = r28 + (1);
    r29 = r29 + (4);
    if (((r28) < (r11))) goto L_8297B218;
L_8297B25C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r28 = 0;
    if (((r11) <= (0))) goto L_8297B29C;
    r29 = 0;
L_8297B270:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r6 = r27;
    r4 = r31;
    r3 = r26;
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r11))));
    r3 = (unsigned int)fn_8296CC68(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r28 = r28 + (1);
    r29 = r29 + (4);
    if (((r28) < (r11))) goto L_8297B270;
L_8297B29C:
    r3 = r30;
    r3 = (unsigned int)fn_82963370(r3);
    if (((r3) == (0))) goto L_8297B2EC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r28 = 0;
    if (((r11) <= (0))) goto L_8297B2EC;
    r29 = 0;
L_8297B2C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r6 = r27;
    r4 = r31;
    r3 = r26;
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r11))));
    r3 = (unsigned int)fn_8296CC68(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r28 = r28 + (1);
    r29 = r29 + (4);
    if (((r28) < (r11))) goto L_8297B2C0;
L_8297B2EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r27 = r27 + (1);
    r25 = r25 + (4);
    if (((r27) < (r11))) goto L_8297B1F0;
L_8297B300:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r27 = 0;
    if (((r11) <= (0))) goto L_8297B3F8;
    r28 = 0;
L_8297B314:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r28))));
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r28))));
    r11 = (r11 << 2);
    r29 = r11 + r10;
    if (((r30) <= (1))) goto L_8297B3E4;
    r11 = (unsigned int)&fn_829651C8;
    r6 = r26;
    r5 = r30;
    r4 = r29;
    r3 = (unsigned int)&fn_829651C8;
    fn_82965280(r3, r4, r5, r6);
    r5 = 1;
    if (((r30) <= (1))) goto L_8297B3C8;
    r10 = r30 + (-1);
    r11 = r29 + (4);
    r6 = r11 + (-4);
    r4 = r11;
    ctr = r10;
L_8297B370:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (188))));
    r10 = (unsigned int)(*(const unsigned int *)((r6)));
    r7 = (unsigned int)(*(const unsigned int *)((r4)));
    r10 = (unsigned int)((int)r10 * (12));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (88))));
    r9 = (unsigned int)((int)r7 * (12));
    r10 = r10 + r11;
    r11 = r9 + r11;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r9) < (r8))) goto L_8297B3B8;
    if (((r9) > (r8))) goto L_8297B3B8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((int)(r10) < (int)(r11))) goto L_8297B3B8;
    if (((int)(r10) <= (int)(r11))) goto L_8297B3C0;
L_8297B3B8:
    *(unsigned int *)(((char *)(r6) + (4))) = (unsigned int)(r7);
    r6 = (unsigned int)(((char *)(r6) + (4)));
    r5 = r5 + (1);
L_8297B3C0:
    r4 = r4 + (4);
    if (--ctr != 0) goto L_8297B370;
L_8297B3C8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r10 = (unsigned int)&fn_82965190;
    r6 = r26;
    r4 = r29;
    r3 = (unsigned int)&fn_82965190;
    *(unsigned int *)(((const char *)(r11) + (int)(r28))) = (unsigned int)(r5);
    fn_82965280(r3, r4, r5, r6);
L_8297B3E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    r27 = r27 + (1);
    r28 = r28 + (4);
    if (((r27) < (r11))) goto L_8297B314;
L_8297B3F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r4 = 255;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r5 = (r11 << 4);
    r3 = (unsigned int)memset(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r11 = 0;
    if (((r10) <= (0))) goto L_8297B43C;
    r10 = 0;
L_8297B420:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    *(unsigned int *)(((const char *)(r9) + (int)(r10))) = (unsigned int)(r11);
    r11 = r11 + (1);
    r10 = r10 + (4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    if (((r11) < (r9))) goto L_8297B420;
L_8297B43C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = 0;
    r11 = (r11 >> 1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r11);
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    if (((r24) == (0))) goto L_8297B5CC;
    r23 = (r24 << 2);
L_8297B460:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (24))));
    r23 = r23 + (-4);
    r10 = 0x20900000u;
    r24 = r24 + (-1);
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r23))));
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (r11 & 0xFFF00000u);
    if (((r11) != (r10))) goto L_8297B5C4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r25 = 0;
    if (((r11) <= (0))) goto L_8297B5C4;
    r27 = 0;
L_8297B498:
    *(unsigned int *)(((char *)(r31) + (92))) = (unsigned int)(r29);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r27))));
    if (((r11) == (-1))) goto L_8297B4C8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (20))));
    r9 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (56))));
    if (((r10) == (-1))) goto L_8297B4C8;
    r11 = r10;
L_8297B4C8:
    r8 = r21;
    r7 = r21;
    r6 = 0;
    r5 = r11;
    r4 = r31;
    r3 = r26;
    r3 = (unsigned int)fn_8297AA48(r3, r4, r5, r6, r7, r8);
    if (((int)(r3) < (int)(0))) goto L_8297B808;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r11 = 0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r10 = r10 + r25;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (20))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (24))));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r9 = (r10 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (72))));
    r9 = (r9 << 2);
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r7))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    if (((r9) == (0))) goto L_8297B550;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r8 = 0;
L_8297B534:
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r8))));
    if (((r6) == (r10))) goto L_8297B550;
    r11 = r11 + (1);
    r8 = r8 + (4);
    if (((r11) < (r9))) goto L_8297B534;
L_8297B550:
    *(unsigned int *)(((char *)(r31) + (92))) = (unsigned int)(r30);
    r28 = (r11 << 2);
    r8 = r21;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r6 = 0;
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r27))));
    r4 = r31;
    r3 = r26;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r28))));
    r3 = (unsigned int)fn_8297AA48(r3, r4, r5, r6, r7, r8);
    if (((int)(r3) < (int)(0))) goto L_8297B808;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r8 = r21;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r6 = 0;
    r4 = r31;
    r3 = r26;
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r27))));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r28))));
    r3 = (unsigned int)fn_8297AA48(r3, r4, r5, r6, r7, r8);
    if (((int)(r3) < (int)(0))) goto L_8297B808;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r25 = r25 + (1);
    r27 = r27 + (4);
    if (((r25) < (r11))) goto L_8297B498;
L_8297B5C4:
    if (((r24) != (0))) goto L_8297B460;
L_8297B5CC:
    r22 = 4;
L_8297B5D0:
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r22);
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    if (((r24) == (0))) goto L_8297B770;
    r23 = (r24 << 2);
L_8297B5E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (24))));
    r23 = r23 + (-4);
    r24 = r24 + (-1);
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r23))));
    *(unsigned int *)(((char *)(r31) + (92))) = (unsigned int)(r29);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (r11 & 0xFFF00000u);
    if (((r11) == (0))) goto L_8297B768;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r28 = 0;
    if (((r11) <= (0))) goto L_8297B648;
    r30 = 0;
L_8297B618:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r4 = r31;
    r3 = r26;
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r3 = (unsigned int)fn_8297AE40(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_8297B808;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r28 = r28 + (1);
    r30 = r30 + (4);
    if (((r28) < (r11))) goto L_8297B618;
L_8297B648:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r25 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r28 = (r11 & 0xFFFFFu);
    r30 = (r10 / r28);
    if (((r10) == (0))) goto L_8297B768;
    r27 = 0;
L_8297B66C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (112))));
    r6 = 0;
    r11 = ((r11) & 0x40000000u);
    if (((r11) == (0))) goto L_8297B708;
    if (((r30) == (0))) goto L_8297B708;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r8 = 0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (20))));
    r4 = (r28 << 2);
    r7 = (unsigned int)(*(const unsigned int *)((r31)));
    ctr = r30;
L_8297B69C:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r8))));
    if (((r11) == (-1))) goto L_8297B6C0;
    r10 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (56))));
    if (((r10) == (-1))) goto L_8297B6C0;
    r11 = r10;
L_8297B6C0:
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r7) != (r10))) goto L_8297B700;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    if (((r11) == (-1))) goto L_8297B700;
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_8297B6FC;
    r6 = r6 + (-1);
    goto L_8297B700;
L_8297B6FC:
    r6 = r6 + (1);
L_8297B700:
    r8 = r4 + r8;
    if (--ctr != 0) goto L_8297B69C;
L_8297B708:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r27))));
    if (((r11) == (-1))) goto L_8297B734;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (20))));
    r9 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (56))));
    if (((r10) == (-1))) goto L_8297B734;
    r11 = r10;
L_8297B734:
    r8 = r21;
    r7 = r21;
    r5 = r11;
    r4 = r31;
    r3 = r26;
    r3 = (unsigned int)fn_8297AA48(r3, r4, r5, r6, r7, r8);
    if (((int)(r3) < (int)(0))) goto L_8297B808;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r25 = r25 + (1);
    r27 = r27 + (4);
    if (((r25) < (r11))) goto L_8297B66C;
L_8297B768:
    if (((r24) != (0))) goto L_8297B5E4;
L_8297B770:
    r22 = r22 + (-1);
    if (((r22) != (0))) goto L_8297B5D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r11 = ((r11) & 0x40000000u);
    if (((r11) == (0))) goto L_8297B7F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r7 = 0;
    if (((r11) <= (0))) goto L_8297B7F0;
    r9 = 0;
L_8297B798:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) != (r8))) goto L_8297B7DC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r10 = (r10 << 2);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r8 = r10 + r8;
    r8 = (r8 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r6))));
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r8);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r8))));
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r10);
L_8297B7DC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r7 = r7 + (1);
    r9 = r9 + (4);
    if (((r7) < (r11))) goto L_8297B798;
L_8297B7F0:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (16))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r21);
L_8297B808:
    return;
}
