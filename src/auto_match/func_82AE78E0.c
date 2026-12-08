#include "xdk/vectorintrinsics.h"

extern void fn_82AA65B0();
extern int fn_82AA66A8();
extern unsigned int fn_82ABDCF8();
extern int fn_82ABDD90();
extern int fn_82ABE2E0();
extern int fn_82AC6740();
extern void fn_82AD17B0();
extern unsigned int fn_82AD1978();
extern void fn_82ADEDB8();
extern int fn_82AE4C88();
extern int fn_82AE4D28();
extern unsigned int fn_82AE5040();
extern void fn_82AE5AC8();
extern unsigned int fn_82AE5B30();
extern unsigned int fn_82AE5BC0();
extern int fn_82AE5C40();
extern void fn_82AE5CC8();
extern unsigned int fn_82AE5D30();
extern void fn_82AE5E50();
extern unsigned int fn_82AE5EB0();
extern void fn_82AE5F40();
extern unsigned int fn_82AE5FA0();
extern void fn_82AE6190();
extern int fn_82AE6910();
extern int fn_82AE6B88();
extern int fn_82AE6C10();
extern int fn_82AE6C68();
extern int fn_82AE6CC0();
extern void fn_82AE6D50();
extern void fn_82AE6E80();
extern void fn_82AE6F68();
extern void fn_82AE7008();
extern void fn_82AE7088();
extern void fn_82AE7180();
extern void fn_82AF04D0();
extern int fn_82B81D80();
extern unsigned int fn_82B841E8();
extern int fn_82B84E28();
extern int fn_82B86570();
extern int fn_82B8AC10();
extern int fn_82F6DCE0();
extern int memcpy();
extern int memset();
extern unsigned int lbl_820D7B2C[];
extern unsigned int lbl_83160D3C[];

void fn_82AE78E0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[864];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (88))));
    r14 = r3;
    *(unsigned int *)((stack + (628))) = (unsigned int)(r3);
    if (((r11) == (0))) goto L_82AE7904;
    fn_82AE6190(r3);
L_82AE7904:
    r5 = 128;
    *(unsigned int *)((stack + (320))) = (unsigned int)(r14);
    r4 = 0;
    r3 = ((unsigned int)stack) + (328);
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = ((unsigned int)stack) + (136);
    r17 = 0;
    *(unsigned int *)((stack + (128))) = (unsigned int)(r14);
    r10 = ((unsigned int)stack) + (92);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r14);
    r9 = ((unsigned int)stack) + (100);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r14);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (4))));
    r30 = r17;
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r17);
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r17);
    r7 = (r8 & 0x1u);
    *(unsigned __int64 *)(((char *)(r11) + (16))) = (unsigned __int64)(r17);
    *(unsigned __int64 *)(((char *)(r11) + (24))) = (unsigned __int64)(r17);
    *(unsigned int *)((r10)) = (unsigned int)(r17);
    *(unsigned int *)((r9)) = (unsigned int)(r17);
    r10 = r7 + (-1);
    r11 = (r11 & r8);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AE79EC;
    if (((r31) == (0))) goto L_82AE79EC;
L_82AE7978:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (15872))) goto L_82AE79D4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = r14;
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r10 = r31 + (-8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r10))));
    r10 = (r10 & 0x7FFFu);
    r10 = (unsigned int)((int)r10 * (40));
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = r10 | 0x20000000u;
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    if (((r9) == (0))) goto L_82AE79D4;
    r30 = 1;
L_82AE79D4:
    r11 = (r31 & 0xFFFFFFFEu);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AE79EC;
    if (((r31) != (0))) goto L_82AE7978;
L_82AE79EC:
    r11 = (r30 & 0xFFu);
    if (((r11) == (0))) goto L_82AE7C84;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (16))));
    r6 = r17;
    if (((r11) <= (0))) goto L_82AE7AC8;
    r5 = r17;
L_82AE7A08:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (12))));
    r7 = r5 + r9;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (36))));
    if (((r8) == (0))) goto L_82AE7AB4;
    r11 = (unsigned int)(*(const unsigned int *)((r7)));
    r11 = ((r11) & 0x20000000u);
    if (((r11) == (0))) goto L_82AE7AB4;
    r10 = r17;
    if (((r6) == (0))) goto L_82AE7A60;
    r11 = r17;
L_82AE7A38:
    r4 = r11 + r9;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    if (((r8) == (r4))) goto L_82AE7A58;
    r10 = r10 + (1);
    r11 = r11 + (40);
    if (((r10) < (r6))) goto L_82AE7A38;
L_82AE7A58:
    if (((r10) < (r6))) goto L_82AE7AB4;
L_82AE7A60:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (16))));
    r8 = r17;
    if (((r11) <= (0))) goto L_82AE7AB4;
    r10 = r17;
L_82AE7A74:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (36))));
    r11 = r10 + r11;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r9) != (r4))) goto L_82AE7AA0;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r4 = ((r9) & 0x20000000u);
    if (((r4) != (0))) goto L_82AE7AA0;
    r9 = r9 | 0x20000000u;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
L_82AE7AA0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (16))));
    r8 = r8 + (1);
    r10 = r10 + (40);
    if (((r8) < (r11))) goto L_82AE7A74;
L_82AE7AB4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (16))));
    r6 = r6 + (1);
    r5 = r5 + (40);
    if (((r6) < (r11))) goto L_82AE7A08;
L_82AE7AC8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (16))));
    r28 = r17;
    if (((r11) <= (0))) goto L_82AE7C84;
    r26 = r17;
    r15 = 1;
L_82AE7AE0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (12))));
    r27 = r26 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (36))));
    if (((r11) == (0))) goto L_82AE7C6C;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r10 = ((r11) & 0x20000000u);
    if (((r10) == (0))) goto L_82AE7C6C;
    r11 = ((r11) & 0x0001FFF8u);
    r31 = r17;
    r29 = r17;
    if (((r11) == (0))) goto L_82AE7C6C;
L_82AE7B10:
    r6 = 1;
    r5 = r29;
    r4 = r28;
    r3 = r14;
    r3 = (unsigned int)fn_82B86570(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r30 = r3;
L_82AE7B2C:
    if (((r11) == (0))) goto L_82AE7B54;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_82AE7B4C;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = ((r10) & 0x0E000000u);
    if (((r10) != (0))) goto L_82AE7C58;
L_82AE7B4C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82AE7B2C;
L_82AE7B54:
    if (((r31) != (0))) goto L_82AE7BE4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (4))));
    r8 = 0;
    r7 = 0;
    r10 = (r11 & 0x1u);
    r6 = 117;
    r10 = r10 + (-1);
    r5 = 0;
    r3 = r14;
    r4 = (r10 & r11);
    r3 = (unsigned int)fn_82B841E8(r3, r4, r5, r6, r7, r8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (4))));
    r11 = (r3 & 0xFFFFFFFEu);
    r9 = (r10 & 0x1u);
    r11 = r11 + (36);
    r9 = r9 + (-1);
    r7 = r11 + (-36);
    r9 = r11 + (4);
    r10 = (r8 & r10);
    r31 = r3;
    r8 = r10 + (24);
    r8 = r8 + (4);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    r8 = r8 | 0x1u;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r6);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    r6 = (r6 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r6) + (36))) = (unsigned int)(r9);
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r10) + (28))) = (unsigned int)(r7);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = r11 | 0x3000000u;
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
L_82AE7BE4:
    r4 = r30;
    r3 = r14;
    fn_82AD17B0(r3, r4);
    r4 = r3;
    r3 = r31;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
    r11 = 0x91690000u;
    r10 = 0x00000000u;
    r11 = r11 | 0x1448u;
    r10 = r10 | 0x8DA6u;
    r9 = 0x00800000u;
    r10 = r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r7 = ((r11) & 0xFFFFFFE1u);
    r11 = (r15 << (r8 & 31));
    r11 = r11 + (-1);
    r7 = ((r7) & 0xFFFE3FFFu);
    r11 = (r11 & 0xFu);
    r9 = (r9 & 0xFFFF1FFFu) | ((((r10 << 13) | (r10 >> 19))) & 0x0000E000u);
    r11 = (r9 | r11);
    r11 = (r11 << 1);
    r11 = (r11 | r7);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r11);
L_82AE7C58:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r29 = r29 + (1);
    if (((r29) < (r11))) goto L_82AE7B10;
L_82AE7C6C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (16))));
    r28 = r28 + (1);
    r26 = r26 + (40);
    if (((r28) < (r11))) goto L_82AE7AE0;
    goto L_82AE7C88;
L_82AE7C84:
    r15 = 1;
L_82AE7C88:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (4))));
    r16 = r17;
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE822C;
    r21 = r11;
    if (((r11) == (0))) goto L_82AE822C;
L_82AE7CB8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (15872))) goto L_82AE81A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r3 = r14;
    r22 = r21 + (-8);
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r22))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r3 = r14;
    r30 = (r11 & 0x7FFFu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (12))));
    r20 = (unsigned int)((int)r30 * (40));
    r25 = r20 + r11;
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r22))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (4))));
    r19 = r21 + (4);
    r28 = r17;
    r18 = r11 + (1);
L_82AE7D28:
    if (((r31) == (0))) goto L_82AE7D88;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r3) == (0))) goto L_82AE7D80;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = ((r11) & 0x0E000000u);
    if (((r10) == (0))) goto L_82AE7D80;
    r11 = ((r11) & 0x00000018u);
    if (((r11) == (0))) goto L_82AE7D74;
    r10 = (unsigned int)(*(const unsigned int *)((r25)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (28))));
    r10 = ((r10) & 0x0001FFF8u);
    r11 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-8))));
    if (((r11) > (255))) goto L_82AE8270;
    r18 = r11 + (1);
L_82AE7D74:
    r3 = (unsigned int)fn_82AE4C88(r3);
    r11 = (r15 << (r3 & 31));
    r28 = (r11 | r28);
L_82AE7D80:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    goto L_82AE7D28;
L_82AE7D88:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    if (((r10) == (7))) goto L_82AE7DBC;
    if (((r10) != (3))) goto L_82AE7DB4;
    if (((r28) != (64))) goto L_82AE7DB4;
    r11 = (r11 & 0xFFFFFF8Fu) | ((((r10 << 5) | (r10 >> 27))) & 0x00000070u);
    *(unsigned int *)(((char *)(r25) + (4))) = (unsigned int)(r11);
    goto L_82AE7DBC;
L_82AE7DB4:
    r11 = (r15 << (r10 & 31));
    r28 = (r11 | r28);
L_82AE7DBC:
    r11 = ((r28) & 0x00000080u);
    if (((r11) == (0))) goto L_82AE7DD0;
    r28 = ((r28) & 0xFFFFFF7Fu);
    if (((r28) != (0))) goto L_82AE7DD8;
    r28 = 4;
L_82AE7DD0:
    if (((r28) == (0))) goto L_82AE7FF4;
L_82AE7DD8:
    r11 = r28 + (-1);
    r11 = (r28 & ~r11);
    r11 = r28 - r11;
    if (((r28) != (0))) goto L_82AE7FC0;
    r31 = (unsigned int)(*(const unsigned int *)((r25)));
    r11 = ((r31) & 0x00080000u);
    if (((r11) != (0))) goto L_82AE82DC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (36))));
    if (((r11) != (0))) goto L_82AE82DC;
    r11 = ((r31) & 0x0001FFF8u);
    if (((r11) != (8))) goto L_82AE827C;
L_82AE7E14:
    if (((r28) == (0))) goto L_82AE7E30;
    r11 = r28 + (-1);
    r11 = (r28 & ~r11);
    r11 = r28 - r11;
    r11 = r15;
    if (((r11) == (0))) goto L_82AE7E34;
L_82AE7E30:
    r11 = r17;
L_82AE7E34:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AE7FB8;
    r11 = r28 + (-1);
    r4 = r25;
    r11 = (r28 & ~r11);
    r3 = r14;
    r28 = r28 - r11;
    r24 = (unsigned int)(31 - (int)r10);
    r5 = r24;
    r3 = (unsigned int)fn_82B84E28(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r27 = r3;
    r3 = r14;
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r26 = r3 + r22;
    r23 = r19;
L_82AE7E84:
    r31 = (unsigned int)(*(const unsigned int *)((r23)));
    if (((r31) == (0))) goto L_82AE7E14;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r3) == (0))) goto L_82AE7FA4;
    r29 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) == (0))) goto L_82AE7FA4;
    r3 = (unsigned int)fn_82AE4C88(r3);
    if (((r3) != (r24))) goto L_82AE7FA4;
    r9 = r17;
    r10 = r17;
    if (((r30) == (0))) goto L_82AE7F10;
    r7 = (r29 & 0xFFFFFFFFu);
    r11 = r17;
L_82AE7ED4:
    r6 = (r8 >> (r11 & 31));
    r6 = (r6 & 0x3u);
    r10 = r10 + (1);
    r6 = (r15 << (r6 & 31));
    r9 = (r6 | r9);
    r11 = r11 + (2);
    if (((r10) < (r7))) goto L_82AE7ED4;
    if (((r9) == (0))) goto L_82AE7F10;
    r11 = r9 + (-1);
    r11 = (r9 & ~r11);
    r11 = r9 - r11;
    r11 = r15;
    if (((r11) == (0))) goto L_82AE7F14;
L_82AE7F10:
    r11 = r17;
L_82AE7F14:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AE82D0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (12))));
    r8 = 40;
    r9 = r27 - r9;
    r5 = r10 + r11;
    r4 = (unsigned int)((int)r9 / (int)r8);
    r6 = 1;
    r3 = r14;
    r3 = (unsigned int)fn_82B86570(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = ((r11) & 0xFFFFFFE3u);
    r11 = ((r11) & 0xFFFE7FFFu);
    r11 = r11 | 0x1000000u;
    r11 = r11 | 0x4002u;
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_82AE7F78;
L_82AE7F70:
    r11 = r10 + (8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
L_82AE7F78:
    if (((r10) != (r31))) goto L_82AE7F70;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = ((r11) & 0xFFFFE01Fu);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r3);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
L_82AE7FA4:
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    if (((r11) != (r31))) goto L_82AE7E84;
    r23 = r31 + (8);
    goto L_82AE7E84;
L_82AE7FB8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (12))));
    r25 = r20 + r11;
L_82AE7FC0:
    if (((r28) != (64))) goto L_82AE7FD4;
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r11 = ((r11) & 0x00080000u);
    if (((r11) == (0))) goto L_82AE833C;
L_82AE7FD4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r10 = ((r11) & 0x00000070u);
    if (((r10) != (112))) goto L_82AE7FF4;
    r10 = (unsigned int)(-1 - (int)r10);
    r11 = (r11 & 0xFFFFFF8Fu) | ((((r10 << 4) | (r10 >> 28))) & 0x00000070u);
    *(unsigned int *)(((char *)(r25) + (4))) = (unsigned int)(r11);
L_82AE7FF4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    if (((r18) <= (r10))) goto L_82AE800C;
    r11 = (r11 & 0xFFFF007Fu) | ((((r18 << 7) | (r18 >> 25))) & 0x0000FF80u);
    *(unsigned int *)(((char *)(r25) + (4))) = (unsigned int)(r11);
L_82AE800C:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    if (((r11) != (3))) goto L_82AE8158;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r3 = r14;
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = ((r31) & 0x00000008u);
    r30 = r3 + r22;
    if (((r11) != (0))) goto L_82AE806C;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = r11 | 0x80000000u;
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    r11 = ((((r11 << 20) | (r11 >> 12))) & 0x0001FFF8u);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (28))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r11 = (r11 >> 20);
    r11 = r11 + (-2);
    r10 = (r10 & 0xFFFFFFCFu) | ((((r11 << 4) | (r11 >> 28))) & 0x00000030u);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r10);
L_82AE806C:
    r29 = (unsigned int)(*(const unsigned int *)((r19)));
L_82AE8070:
    if (((r29) == (0))) goto L_82AE81A0;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    if (((r31) == (0))) goto L_82AE8150;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r11) == (97))) goto L_82AE80A8;
    if (((r11) == (99))) goto L_82AE80A8;
    r11 = r17;
    if (((r11) != (100))) goto L_82AE80AC;
L_82AE80A8:
    r11 = r15;
L_82AE80AC:
    r11 = (r11 & 0xFFu);
    r3 = r14;
    if (((r11) == (0))) goto L_82AE8348;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = r31 + (-24);
    r10 = r3 + r11;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = (r11 & 0x1Fu);
    if (((r11) == (1))) goto L_82AE80FC;
    if (((r11) <= (15))) goto L_82AE8150;
    if (((r11) <= (17))) goto L_82AE80FC;
    if (((r11) != (19))) goto L_82AE8150;
L_82AE80FC:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r9 = (r11 & 0x80000000u);
    if (((r9) != (0))) goto L_82AE8124;
    r11 = r11 | 0x80000000u;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r9 = (r9 & 0xFFFFFFCFu) | ((((r11 << 22) | (r11 >> 10))) & 0x00000030u);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r9);
    goto L_82AE8150;
L_82AE8124:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r9) != (0))) goto L_82AE8140;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r9 = ((r9) & 0x0000C000u);
    if (((r9) == (16384))) goto L_82AE8150;
L_82AE8140:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    if (((r11) != (r10))) goto L_82AE8350;
L_82AE8150:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    goto L_82AE8070;
L_82AE8158:
    if (((r11) != (1))) goto L_82AE81A0;
    r30 = (unsigned int)(*(const unsigned int *)((r19)));
L_82AE8164:
    if (((r30) == (0))) goto L_82AE81A0;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    if (((r31) == (0))) goto L_82AE8198;
    r3 = r31;
    r3 = (unsigned int)fn_82AC6740(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AE8198;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (10752))) goto L_82AE835C;
L_82AE8198:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    goto L_82AE8164;
L_82AE81A0:
    if (((r16) == (0))) goto L_82AE81D8;
    r11 = (r16 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r10 = (r10 & r11);
    if (((r21) != (r10))) goto L_82AE8218;
L_82AE81C8:
    r11 = (r21 & 0xFFFFFFFEu);
    r16 = r21;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    goto L_82AE8218;
L_82AE81D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (4))));
    r10 = (r11 & 0x1u);
    r9 = r10 + (-1);
    r9 = (r9 & r11);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (20))));
    r8 = (r9 & 0x1u);
    r8 = r8 + (-1);
    r9 = (r8 & r9);
    if (((r21) == (r9))) goto L_82AE81C8;
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
L_82AE8218:
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE822C;
    r21 = r11;
    if (((r11) != (0))) goto L_82AE7CB8;
L_82AE822C:
    r3 = r14;
    r3 = (unsigned int)fn_82ABDCF8(r3);
    r31 = r3;
    r3 = r14;
    r3 = (unsigned int)fn_82AE4D28(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (48))));
    r10 = 0xFFFF0000u;
    r11 = (r11 & 0xFFFF0000u);
    r30 = r3 + r31;
    r5 = 128;
    r3 = ((unsigned int)stack) + (128);
    if (((r11) != (r10))) goto L_82AE8368;
    r4 = 0;
    fn_82AE5E50(r3, r4, r5);
    r4 = 0;
    goto L_82AE8374;
L_82AE8270:
    r4 = 3566;
    r3 = r14;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE827C:
    r11 = ((r28) & 0x00000002u);
    r3 = r14;
    if (((r11) == (0))) goto L_82AE8290;
    r4 = 3548;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE8290:
    r11 = ((r28) & 0x00000040u);
    if (((r11) == (0))) goto L_82AE82A0;
    r4 = 3598;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE82A0:
    r11 = ((r28) & 0x00000008u);
    if (((r11) == (0))) goto L_82AE82B0;
    r4 = 3533;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE82B0:
    r11 = (r28 & 0x1u);
    if (((r11) == (0))) goto L_82AE82C8;
    r4 = 3500;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE82C8:
    r4 = 4800;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE82D0:
    r4 = 4800;
    r3 = r14;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE82DC:
    r4 = r30;
    r3 = r14;
    r3 = (unsigned int)fn_82AE6CC0(r3);
    if (((r3) == (0))) goto L_82AE8300;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r4 = 4556;
    r3 = r14;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE8300:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r10 = (unsigned int)&lbl_83160D3C;
    r10 = (unsigned int)&lbl_83160D3C;
    r11 = ((((r11 << 30) | (r11 >> 2))) & 0x0000001Cu);
    r4 = 10;
    r3 = ((unsigned int)stack) + (112);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)fn_82F6DCE0(r3, r4, r5);
    r5 = ((unsigned int)stack) + (112);
    r4 = 4556;
    r3 = r14;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE833C:
    r4 = 3599;
    r3 = r14;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE8348:
    r4 = 3512;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE8350:
    r4 = 4539;
    r3 = r14;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE835C:
    r4 = 3548;
    r3 = r14;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE8368:
    r4 = 128;
    fn_82AE5E50(r3, r4, r5);
    r4 = 16;
L_82AE8374:
    r5 = 16;
    r3 = ((unsigned int)stack) + (96);
    fn_82AE5F40(r3, r4, r5);
    if (((r31) == (0))) goto L_82AE8398;
    r5 = r31;
    r4 = 0;
    r3 = ((unsigned int)stack) + (88);
    fn_82AE5F40(r3, r4, r5);
L_82AE8398:
    if (((r30) >= (32))) goto L_82AE83B0;
    r5 = (unsigned int)(32 - (int)r30);
    r4 = r30;
    r3 = ((unsigned int)stack) + (88);
    fn_82AE5F40(r3, r4, r5);
L_82AE83B0:
    r20 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (16))));
    r23 = r17;
    r30 = r17;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r20);
    if (((r20) == (0))) goto L_82AE84EC;
    r29 = r17;
L_82AE83CC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (12))));
    r31 = r29 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r11))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r11 = ((r11) & 0x00080000u);
    r23 = (r10 | r23);
    if (((r11) == (0))) goto L_82AE84DC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = ((r11) & 0x0003FFF0u);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) == (0))) goto L_82AE840C;
    r10 = ((r11) & 0x0000FF80u);
    if (((r10) != (0))) goto L_82AE8930;
    r11 = ((r11) & 0xFE00FFFFu);
    goto L_82AE84D8;
L_82AE840C:
    r10 = ((r11) & 0x00000070u);
    if (((r10) == (96))) goto L_82AE84D4;
    r6 = ((unsigned int)stack) + (108);
    r5 = ((unsigned int)stack) + (104);
    r4 = r30;
    r3 = r14;
    fn_82AE6D50(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    if (((r10) == (0))) goto L_82AE8468;
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r9 + r10;
    if (((r10) > (r8))) goto L_82AE845C;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    if (((r9) >= (r10))) goto L_82AE8468;
L_82AE845C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r10) != (0))) goto L_82AE893C;
L_82AE8468:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r4) > (255))) goto L_82AE84DC;
    r10 = r8 - r4;
    if (((r10) >= (r5))) goto L_82AE848C;
    r5 = r10;
L_82AE848C:
    r11 = (r11 & 0xFE00FFFFu) | ((((r5 << 16) | (r5 >> 16))) & 0x01FF0000u);
    r10 = r11;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r10);
    if (((r11) < (1))) goto L_82AE84C8;
    if (((r11) == (1))) goto L_82AE84BC;
    if (((r11) != (3))) goto L_82AE84DC;
    r3 = ((unsigned int)stack) + (88);
    fn_82AE7008(r3, r4, r5);
    goto L_82AE84D0;
L_82AE84BC:
    r3 = ((unsigned int)stack) + (96);
    fn_82AE7008(r3, r4, r5);
    goto L_82AE84D0;
L_82AE84C8:
    r3 = ((unsigned int)stack) + (128);
    fn_82AE7088(r3, r4, r5);
L_82AE84D0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
L_82AE84D4:
    r11 = r11 | 0x2000000u;
L_82AE84D8:
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
L_82AE84DC:
    r30 = r30 + (1);
    r29 = r29 + (40);
    if (((r30) < (r20))) goto L_82AE83CC;
L_82AE84EC:
    r5 = 128;
    *(unsigned int *)((stack + (176))) = (unsigned int)(r14);
    r4 = 0;
    r3 = ((unsigned int)stack) + (184);
    r3 = (unsigned int)memset(r3, r4, r5);
    r24 = r17;
    if (((r20) == (0))) goto L_82AE8600;
    r25 = r17;
L_82AE8510:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (12))));
    r26 = r25 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r11 = ((r11) & 0x02000000u);
    if (((r11) != (0))) goto L_82AE85F0;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r10 = ((r11) & 0x00080000u);
    if (((r10) == (0))) goto L_82AE85F0;
    r11 = ((r11) & 0x1FF00000u);
    r10 = 0x0FF00000u;
    if (((r11) > (r10))) goto L_82AE85F0;
    r3 = ((unsigned int)stack) + (184);
    r4 = ((unsigned int)stack) + (328);
    r5 = 128;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r4 = ((unsigned int)stack) + (176);
    r3 = r14;
    fn_82AE7180(r3, r4);
    r27 = r17;
    r28 = r17;
L_82AE8564:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (12))));
    r30 = r28 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r28) + (int)(r11))));
    r10 = ((r11) & 0x00080000u);
    if (((r10) == (0))) goto L_82AE85E0;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = ((r29) & 0x02000000u);
    if (((r10) != (0))) goto L_82AE85E0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (36))));
    if (((r10) != (r9))) goto L_82AE85E0;
    if (((r31) > (255))) goto L_82AE85E0;
    r4 = r31;
    r3 = ((unsigned int)stack) + (184);
    r3 = (unsigned int)fn_82AE5040(r3, r4);
    if (((r3) == (-1))) goto L_82AE85C4;
    r11 = r11 + r31;
    if (((r3) < (r11))) goto L_82AE8948;
L_82AE85C4:
    r4 = r31;
    r3 = ((unsigned int)stack) + (320);
    fn_82ADEDB8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = r11 | 0x2000000u;
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r11);
L_82AE85E0:
    r27 = r27 + (1);
    r28 = r28 + (40);
    if (((r27) < (r20))) goto L_82AE8564;
L_82AE85F0:
    r24 = r24 + (1);
    r25 = r25 + (40);
    if (((r24) < (r20))) goto L_82AE8510;
L_82AE8600:
    r21 = -1;
    if (((r23) == (0))) goto L_82AE881C;
    r22 = r17;
    if (((r20) == (0))) goto L_82AE8810;
    r23 = r17;
L_82AE861C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (12))));
    r24 = r23 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r10 = ((r11) & 0x02000000u);
    if (((r10) != (0))) goto L_82AE8800;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (36))));
    if (((r10) == (0))) goto L_82AE8800;
    r11 = (r11 & 0x80000000u);
    if (((r11) != (0))) goto L_82AE8800;
    r3 = ((unsigned int)stack) + (184);
    r4 = ((unsigned int)stack) + (328);
    r5 = 128;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r26 = r21;
    r25 = r17;
    r31 = r17;
    r30 = r20;
L_82AE8664:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (12))));
    r11 = r31 + r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = ((r10) & 0x02000000u);
    if (((r9) == (0))) goto L_82AE869C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (36))));
    if (((r9) != (r8))) goto L_82AE869C;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = ((unsigned int)stack) + (176);
    fn_82AE6F68(r3, r4, r5);
L_82AE869C:
    r30 = r30 + (-1);
    r31 = r31 + (40);
    if (((r30) != (0))) goto L_82AE8664;
    r4 = ((unsigned int)stack) + (176);
    r3 = r14;
    fn_82AE7180(r3, r4);
    r30 = r17;
    r29 = r20;
L_82AE86BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (12))));
    r31 = r30 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = ((r11) & 0x02000000u);
    if (((r10) == (0))) goto L_82AE8720;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (36))));
    if (((r10) != (r9))) goto L_82AE8720;
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = ((unsigned int)stack) + (176);
    fn_82ADEDB8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) >= (r26))) goto L_82AE8708;
    r26 = r11;
L_82AE8708:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (4))));
    r10 = (r10 & 0x1FFu);
    r11 = r10 + r11;
    if (((r11) <= (r25))) goto L_82AE8720;
    r25 = r11;
L_82AE8720:
    r29 = r29 + (-1);
    r30 = r30 + (40);
    if (((r29) != (0))) goto L_82AE86BC;
    r27 = r17;
    r28 = r17;
L_82AE8734:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (12))));
    r31 = r28 + r11;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = ((r29) & 0x02000000u);
    if (((r11) != (0))) goto L_82AE87F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (36))));
    if (((r11) != (r10))) goto L_82AE87F0;
    r3 = r21;
    if (((r26) == (-1))) goto L_82AE8774;
    r4 = r26;
    r3 = ((unsigned int)stack) + (176);
    r3 = (unsigned int)fn_82AE5C40(r3, r4, r5);
L_82AE8774:
    r30 = r3;
    if (((r3) == (-1))) goto L_82AE8790;
    if (((r26) == (-1))) goto L_82AE87AC;
    if (((r3) <= (r25))) goto L_82AE87AC;
L_82AE8790:
    r4 = 0;
    r3 = ((unsigned int)stack) + (176);
    r3 = (unsigned int)fn_82AE5C40(r3, r4, r5);
    if (((r3) == (-1))) goto L_82AE87AC;
    r30 = r3;
L_82AE87AC:
    if (((r30) == (-1))) goto L_82AE8954;
    r4 = r30;
    r3 = ((unsigned int)stack) + (320);
    fn_82AE5AC8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (4))));
    r4 = r30;
    r3 = ((unsigned int)stack) + (176);
    r5 = (r11 & 0x1FFu);
    fn_82AE5AC8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (r11 & 0xE00FFFFFu) | ((((r30 << 20) | (r30 >> 12))) & 0x1FF00000u);
    r10 = r10 | 0x2000000u;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r10);
L_82AE87F0:
    r27 = r27 + (1);
    r28 = r28 + (40);
    if (((r27) < (r20))) goto L_82AE8734;
L_82AE8800:
    r22 = r22 + (1);
    r23 = r23 + (40);
    if (((r22) < (r20))) goto L_82AE861C;
L_82AE8810:
    r4 = ((unsigned int)stack) + (320);
    r3 = r14;
    fn_82AE7180(r3, r4);
L_82AE881C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (44))));
    *(unsigned char *)((stack + (80))) = (unsigned char)(r17);
    r11 = ((r11) & 0x00000008u);
    if (((r11) == (0))) goto L_82AE8CC8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (4))));
    r23 = r17;
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE8CC8;
    r15 = r11;
    if (((r11) == (0))) goto L_82AE8CC8;
L_82AE8848:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (28))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE8BDC;
    r16 = r11;
    if (((r11) == (0))) goto L_82AE8BDC;
L_82AE8860:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (12800))) goto L_82AE8BB8;
    r18 = (unsigned int)(*(const unsigned int *)(((char *)(r16) + (44))));
    r17 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (8))));
    if (((r11) == (124))) goto L_82AE8BB8;
    if (((r11) != (120))) goto L_82AE8BFC;
    if (((r23) != (0))) goto L_82AE8B4C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (4))));
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE8960;
    r23 = r11;
    if (((r11) == (0))) goto L_82AE8964;
L_82AE88C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (15872))) goto L_82AE8910;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    r3 = r14;
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = r23 + (-8);
    r11 = r3 + r11;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0x80000000u);
    if (((r10) == (0))) goto L_82AE8910;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = ((r11) & 0x00000030u);
    if (((r11) != (48))) goto L_82AE8B4C;
L_82AE8910:
    r11 = (r23 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE8960;
    r23 = r11;
    if (((r11) != (0))) goto L_82AE88C4;
    goto L_82AE8964;
L_82AE8930:
    r4 = 4801;
    r3 = r14;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE893C:
    r4 = r30;
    r3 = r14;
    fn_82AE6E80(r3, r4);
L_82AE8948:
    r4 = 3613;
    r3 = r14;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE8954:
    r4 = 3566;
    r3 = r14;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE8960:
    r23 = 0;
L_82AE8964:
    r31 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r5 = -1;
    r20 = 0;
    r24 = r5;
    if (((r31) == (0))) goto L_82AE8B44;
    r19 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (12))));
    r22 = r19;
L_82AE8984:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r10 = ((r11) & 0x00000070u);
    if (((r10) != (48))) goto L_82AE8ACC;
    r27 = (unsigned int)(*(const unsigned int *)((r22)));
    r10 = ((r27) & 0x20000000u);
    if (((r10) != (0))) goto L_82AE8ACC;
    if (((r10) == (0))) goto L_82AE8ACC;
    r28 = 0;
    if (((r10) == (0))) goto L_82AE8AB4;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (28))));
L_82AE89B8:
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    if (((r10) == (33))) goto L_82AE8AA4;
    if (((r10) == (37))) goto L_82AE8AA4;
    r10 = ((r27) & 0x00080000u);
    if (((r10) == (0))) goto L_82AE8AB4;
    if (((r10) >= (r21))) goto L_82AE8AA4;
    r31 = 0;
    r29 = r11 + r10;
    r8 = r19;
L_82AE89F4:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    r11 = ((r30) & 0x00000070u);
    if (((r11) != (48))) goto L_82AE8A84;
    r4 = (unsigned int)(*(const unsigned int *)((r8)));
    r11 = ((r4) & 0x00080000u);
    if (((r11) == (0))) goto L_82AE8A84;
    r11 = ((r4) & 0x20000000u);
    if (((r11) == (0))) goto L_82AE8A84;
    if (((r8) == (r22))) goto L_82AE8A84;
    r7 = 0;
    if (((r11) == (0))) goto L_82AE8A7C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (28))));
    r9 = 0;
L_82AE8A34:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r9))));
    r10 = 0x02500000u;
    r14 = ((r11) & 0x03F00000u);
    if (((r14) != (r10))) goto L_82AE8A68;
    if (((r11) >= (r10))) goto L_82AE8A68;
    r11 = r10 + r11;
    if (((r29) == (r11))) goto L_82AE8A78;
L_82AE8A68:
    r7 = r7 + (1);
    r9 = r9 + (8);
    if (((r7) < (r6))) goto L_82AE8A34;
L_82AE8A78:
    r14 = (unsigned int)(*(const unsigned int *)((stack + (628))));
L_82AE8A7C:
    if (((r7) < (r6))) goto L_82AE8A98;
L_82AE8A84:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r31 = r31 + (1);
    r8 = r8 + (40);
    if (((r31) < (r11))) goto L_82AE89F4;
L_82AE8A98:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r31) >= (r11))) goto L_82AE8AB4;
L_82AE8AA4:
    r28 = r28 + (1);
    r26 = r26 + (8);
    if (((r28) < (r25))) goto L_82AE89B8;
L_82AE8AB4:
    if (((r28) >= (r25))) goto L_82AE8ACC;
    if (((r28) >= (r5))) goto L_82AE8ACC;
    r5 = r28;
    r24 = r20;
L_82AE8ACC:
    r31 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r20 = r20 + (1);
    r22 = r22 + (40);
    if (((r20) < (r31))) goto L_82AE8984;
    if (((r24) == (-1))) goto L_82AE8B44;
    r6 = 1;
    r4 = r24;
    r3 = r14;
    r3 = (unsigned int)fn_82B86570(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = (unsigned int)((int)r24 * (40));
    r10 = ((r10) & 0xFFFFFFE3u);
    r9 = 1;
    r10 = ((r10) & 0xFFFE7FFFu);
    r23 = r3;
    r10 = r10 | 0x1000000u;
    r10 = r10 | 0x4002u;
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (12))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r8 = r8 | 0x20000000u;
    *(unsigned int *)(((const char *)(r11) + (int)(r10))) = (unsigned int)(r8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (12))));
    r11 = r11 + r10;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r8 = (r8 & 0xFFFF007Fu) | ((((r9 << 7) | (r9 >> 25))) & 0x0000FF80u);
    r10 = r11 + (4);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
L_82AE8B44:
    if (((r23) == (0))) goto L_82AE8C08;
L_82AE8B4C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (12))));
    r11 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_82AE8B64;
L_82AE8B5C:
    r11 = r10 + (8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
L_82AE8B64:
    if (((r10) != (r18))) goto L_82AE8B5C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (8))));
    r3 = r17;
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    *(unsigned int *)(((char *)(r18) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r23) + (4))) = (unsigned int)(r18);
    r11 = (unsigned int)(*(const unsigned int *)((r18)));
    r11 = ((r11) & 0xFE001FFFu);
    r11 = ((r11) & 0xBFFFFFFFu);
    *(unsigned int *)(((char *)(r18) + (12))) = (unsigned int)(r23);
    *(unsigned int *)((r18)) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82ABE2E0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AE8BB8;
    r6 = 1;
    r5 = 0;
    r4 = r17;
    r3 = r14;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
L_82AE8BB8:
    r11 = (r16 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE8BD4;
    r16 = r11;
    if (((r11) != (0))) goto L_82AE8860;
L_82AE8BD4:
    r20 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r17 = 0;
L_82AE8BDC:
    r11 = (r15 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE8CC8;
    r15 = r11;
    if (((r11) != (0))) goto L_82AE8848;
    goto L_82AE8CC8;
L_82AE8BFC:
    r4 = 4800;
    r3 = r14;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE8C08:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82AE8CAC;
    r6 = 0;
    if (((r31) == (0))) goto L_82AE8CB4;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (12))));
    r9 = 0;
L_82AE8C28:
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r9))));
    r11 = r7 + r9;
    r8 = ((r10) & 0x00080000u);
    if (((r8) == (0))) goto L_82AE8C80;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r5 = (unsigned int)(*(const unsigned int *)((r8)));
    r5 = ((r5) & 0x0003FFF0u);
    if (((r5) != (0))) goto L_82AE8C80;
    if (((r5) != (0))) goto L_82AE8C80;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (4))));
    r11 = (r11 & 0x1FFu);
    r11 = r11 + r10;
    if (((r11) == (0))) goto L_82AE8C80;
    r11 = (r10 << 3);
    r11 = r8 - r11;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (37))) goto L_82AE8C94;
    if (((r11) == (33))) goto L_82AE8CA0;
L_82AE8C80:
    r6 = r6 + (1);
    r9 = r9 + (40);
    if (((r6) < (r31))) goto L_82AE8C28;
    goto L_82AE8CB4;
L_82AE8C94:
    r4 = 3601;
    r3 = r14;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE8CA0:
    r4 = 3602;
    r3 = r14;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE8CAC:
    r11 = 1;
    *(unsigned char *)((stack + (80))) = (unsigned char)(r11);
L_82AE8CB4:
    r4 = 3600;
    r3 = r14;
    fn_82AA65B0(r3, r4);
    r20 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r17 = 0;
L_82AE8CC8:
    r27 = r17;
    if (((r20) == (0))) goto L_82AE8E74;
    r26 = r17;
L_82AE8CD8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (12))));
    r31 = r11 + r26;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = ((r11) & 0x02000000u);
    if (((r10) != (0))) goto L_82AE8E64;
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = ((r10) & 0x20000000u);
    if (((r10) == (0))) goto L_82AE8E64;
    if (((r10) < (1))) goto L_82AE8E40;
    if (((r10) == (1))) goto L_82AE8E30;
    if (((r10) < (3))) goto L_82AE8E1C;
    if (((r10) != (3))) goto L_82AE8EFC;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    r29 = r17;
    if (((r11) == (0))) goto L_82AE8DE0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (4))));
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r11 = (r30 & 0x1u);
    if (((r11) != (0))) goto L_82AE8DE0;
    if (((r30) == (0))) goto L_82AE8DE0;
L_82AE8D50:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (15872))) goto L_82AE8DA8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r3 = r14;
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = r30 + (-8);
    r10 = r3 + r11;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r9 = (r11 & 0x7FFFu);
    if (((r9) != (r27))) goto L_82AE8DA8;
    r11 = (r11 & 0x80000000u);
    if (((r11) == (0))) goto L_82AE8DA8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r11 = ((r11) & 0x00000030u);
    if (((r11) == (48))) goto L_82AE8DC4;
L_82AE8DA8:
    r11 = (r30 & 0xFFFFFFFEu);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r11 = (r30 & 0x1u);
    if (((r11) != (0))) goto L_82AE8DE0;
    if (((r30) != (0))) goto L_82AE8D50;
    goto L_82AE8DE0;
L_82AE8DC4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82AE8DE0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (88);
    fn_82AE5CC8(r3, r4);
    r29 = 1;
L_82AE8DE0:
    r4 = r28;
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82AE6B88(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = (r29 & 0xFFu);
    r11 = (r11 & 0xE00FFFFFu) | ((((r3 << 20) | (r3 >> 12))) & 0x1FF00000u);
    r10 = r10 | 0x2000000u;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r10);
    if (((r9) == (0))) goto L_82AE8E64;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r11 = r11 + (-1);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    goto L_82AE8E64;
L_82AE8E1C:
    r5 = r28;
    r4 = ((unsigned int)stack) + (320);
    r3 = r14;
    r3 = (unsigned int)fn_82AE6910(r3, r4, r5);
    goto L_82AE8E4C;
L_82AE8E30:
    r4 = r28;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82AE6C68(r3, r4);
    goto L_82AE8E4C;
L_82AE8E40:
    r4 = r28;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82AE6C10(r3, r4);
L_82AE8E4C:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (r11 & 0xE00FFFFFu) | ((((r3 << 20) | (r3 >> 12))) & 0x1FF00000u);
    r10 = r10 | 0x2000000u;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r10);
L_82AE8E64:
    r27 = r27 + (1);
    r26 = r26 + (40);
    if (((r27) < (r20))) goto L_82AE8CD8;
L_82AE8E74:
    r4 = ((unsigned int)stack) + (320);
    r3 = r14;
    fn_82AE7180(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (4))));
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AE8FB4;
    if (((r31) == (0))) goto L_82AE8FB4;
    r11 = (unsigned int)&lbl_820D7B2C;
    r28 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r27 = (unsigned int)&lbl_820D7B2C;
L_82AE8EB4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r11) != (125))) goto L_82AE8F08;
    r4 = 4;
    r3 = ((unsigned int)stack) + (320);
    r3 = (unsigned int)fn_82AE5BC0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = 1;
    r3 = (r3 & 0xFFFFFFF0u) | ((r28) & 0x0000000Fu);
    r11 = (r10 << (r11 & 31));
    r28 = r11 + (-1);
    r11 = r3;
    r28 = (r28 & 0x0000000Fu) | ((r3) & 0xFFFFFFF0u);
    r11 = (r28 & 0xFu);
    r4 = r28;
    goto L_82AE8F8C;
L_82AE8EFC:
    r4 = 4800;
    r3 = r14;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE8F08:
    if (((r11) != (124))) goto L_82AE8F9C;
    r4 = r14;
    r3 = r31;
    fn_82AF04D0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = r14;
    r30 = r31 + (-8);
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = r3 + r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = r14;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (r11 & 0xFFFC000Fu) | ((((r9 << 21) | (r9 >> 11))) & 0x0003FFF0u);
    r29 = (r11 & 0x3FFFFu);
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r30))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (12))));
    r11 = (r11 & 0x7FFFu);
    r11 = (unsigned int)((int)r11 * (40));
    r11 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r10))));
    r11 = ((r11) & 0x00001FF0u);
    r11 = r11 + r29;
    r11 = (r11 & 0xFFFFFFF0u) | ((r29) & 0x0000000Fu);
    r4 = r11;
    r11 = (r11 & 0xFu);
L_82AE8F8C:
    r11 = r11 + r27;
    r3 = r31;
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (-1))));
    r3 = (unsigned int)fn_82B81D80(r3, r4, r5);
L_82AE8F9C:
    r11 = (r31 & 0xFFFFFFFEu);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AE8FB4;
    if (((r31) != (0))) goto L_82AE8EB4;
L_82AE8FB4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (40))));
    r11 = ((r11) & 0x00000200u);
    if (((r11) == (0))) goto L_82AE90D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE90D0;
    r28 = r11;
    if (((r11) == (0))) goto L_82AE90D0;
L_82AE8FD8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (28))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82AE90B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24))));
    r11 = (r11 & 0xFFFFFFFEu);
    r31 = r11 + (-40);
    if (((r31) == (0))) goto L_82AE90B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (10752))) goto L_82AE90B4;
    r6 = 0;
    r5 = 0;
    r4 = 84;
    r3 = r14;
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = r31 + (-32);
    r30 = (unsigned int)(*(const unsigned int *)((r31)));
    r29 = r3 + r11;
L_82AE9024:
    if (((r30) == (0))) goto L_82AE909C;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (15872))) goto L_82AE9080;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = r14;
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r10 = r31 + (-8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r10))));
    r10 = (r10 & 0x7FFFu);
    r10 = (unsigned int)((int)r10 * (40));
    r11 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = ((r11) & 0x00000070u);
    if (((r11) == (16))) goto L_82AE9088;
L_82AE9080:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    goto L_82AE9024;
L_82AE9088:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r10 = (r10 & 0xFFFFFFE0u) | ((((r11 << 15) | (r11 >> 17))) & 0x0000001Fu);
    *(unsigned int *)(((char *)(r29) + (12))) = (unsigned int)(r10);
    goto L_82AE90B4;
L_82AE909C:
    r4 = 1;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82AE5FA0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r11 = (r11 & 0xFFFFFFE0u) | ((((r3 << 28) | (r3 >> 4))) & 0x0000001Fu);
    *(unsigned int *)(((char *)(r29) + (12))) = (unsigned int)(r11);
L_82AE90B4:
    r11 = (r28 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AE90D0;
    r28 = r11;
    if (((r11) != (0))) goto L_82AE8FD8;
L_82AE90D0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (44))));
    r11 = ((r10) & 0x00800000u);
    if (((r11) == (0))) goto L_82AE90FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (56))));
    if (((r11) == (0))) goto L_82AE90F4;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = ((r11) & 0x00000400u);
    if (((r11) != (0))) goto L_82AE90FC;
L_82AE90F4:
    r11 = 1;
    goto L_82AE9100;
L_82AE90FC:
    r11 = r17;
L_82AE9100:
    r9 = ((r10) & 0x01000000u);
    r10 = (r11 & 0xFFu);
    if (((r9) == (0))) goto L_82AE9138;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (56))));
    if (((r11) == (0))) goto L_82AE9128;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = ((r11) & 0x00000800u);
    r11 = 1;
    if (((r11) != (0))) goto L_82AE912C;
L_82AE9128:
    r11 = r17;
L_82AE912C:
    r11 = (r11 & 0xFFu);
    r11 = 1;
    if (((r11) == (0))) goto L_82AE913C;
L_82AE9138:
    r11 = r17;
L_82AE913C:
    r10 = (r10 & 0xFFu);
    r31 = (r11 & 0xFFu);
    if (((r10) != (0))) goto L_82AE9150;
    r11 = (r31 & 0xFFu);
    if (((r11) == (0))) goto L_82AE91DC;
L_82AE9150:
    r5 = 0;
    r4 = 3;
    r3 = ((unsigned int)stack) + (320);
    r3 = (unsigned int)fn_82AE5B30(r3, r4, r5);
    if (((r3) == (-1))) goto L_82AE91D0;
    r5 = 0;
    r4 = 4;
    r3 = ((unsigned int)stack) + (320);
    r3 = (unsigned int)fn_82AE5B30(r3, r4, r5);
    if (((r3) == (-1))) goto L_82AE91D0;
    r11 = (r31 & 0xFFu);
    if (((r11) == (0))) goto L_82AE91DC;
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82AE5D30(r3, r4, r5);
    if (((r3) != (-1))) goto L_82AE91AC;
    r4 = 3645;
    r3 = r14;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE91AC:
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82AE5EB0(r3, r4, r5);
    if (((r3) != (-1))) goto L_82AE91DC;
    r4 = 3646;
    r3 = r14;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE91D0:
    r4 = 3644;
    r3 = r14;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AE91DC:
    return;
}
