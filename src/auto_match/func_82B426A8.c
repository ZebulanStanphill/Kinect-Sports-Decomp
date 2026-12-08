#include "xdk/vectorintrinsics.h"

extern int fn_82ABDD90();
extern int fn_82ABE2E0();
extern void fn_82AC68F0();
extern void fn_82AD17B0();
extern unsigned int fn_82AD1978();
extern int fn_82B42280();
extern void fn_82B44B88();
extern int fn_82B4B9A8();
extern unsigned int fn_82B841E8();
extern int fn_82B8AB60();
extern int fn_82B8AC10();
extern void fn_82B8F328();

void fn_82B426A8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[176];
    unsigned int r5, r6, r7, r8, r9, r10, r11, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r27 = r4;
    r6 = 1;
    r5 = 0;
    r4 = 112;
    r30 = r3;
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r10 = r27 + (-8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r24 = r3 + r10;
    r10 = (unsigned int)(*(const unsigned int *)((r24)));
    r25 = (r10 & 0x7FFFu);
    r23 = (unsigned int)((int)r25 * (40));
    r11 = r11 + r23;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = ((r10) & 0x00000002u);
    if (((r10) != (0))) goto L_82B42860;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 & 0x7u);
    if (((r11) != (3))) goto L_82B42714;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (28))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (76))));
    r10 = (r10 & 0x7FFFFu);
    if (((r10) == (0))) goto L_82B4271C;
L_82B42714:
    if (((r11) != (1))) goto L_82B42860;
L_82B4271C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r5 = r25;
    r4 = r30;
    r10 = (r11 & 0x1u);
    r3 = ((unsigned int)stack) + (80);
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    *(unsigned int *)(((char *)(r30) + (564))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r6 = ((r11 >> 15) & 0x00003FFFu);
    r3 = (unsigned int)fn_82B8AB60(r3, r4, r5);
    r28 = r27 + (4);
    r29 = r28;
L_82B42754:
    r31 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r31) == (0))) goto L_82B4282C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) == (0))) goto L_82B42818;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) == (14336))) goto L_82B42818;
    r4 = ((unsigned int)stack) + (80);
    r3 = r30;
    r3 = (unsigned int)fn_82B4B9A8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_82B427A0;
L_82B42798:
    r11 = r10 + (8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
L_82B427A0:
    if (((r10) != (r31))) goto L_82B42798;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r3);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = ((((r10 << 22) | (r10 >> 10))) & 0x00000006u);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = ((r11 >> 2) & 0x00003FFFu);
    r11 = ((r11) & 0xFFFFFFFBu);
    r8 = ((((r10 << 24) | (r10 >> 8))) & 0x00000006u);
    r11 = ((r11) & 0xFFFFFF1Fu);
    r7 = ((((r10 << 26) | (r10 >> 6))) & 0x00000006u);
    r11 = r11 | 0xE4u;
    r9 = (r11 >> (r9 & 31));
    r8 = (r11 >> (r8 & 31));
    r8 = (r8 & 0xFFFFFFF3u) | ((((r9 << 2) | (r9 >> 30))) & 0x0000000Cu);
    r7 = (r11 >> (r7 & 31));
    r9 = ((((r10 << 28) | (r10 >> 4))) & 0x00000006u);
    r8 = (r8 & 0xFu);
    r11 = (r11 >> (r9 & 31));
    r7 = (r7 & 0x00000003u) | ((((r8 << 2) | (r8 >> 30))) & 0xFFFFFFFCu);
    r10 = ((r10) & 0xFFFFE01Fu);
    r11 = (r11 & 0x00000003u) | ((((r7 << 2) | (r7 >> 30))) & 0xFFFFFFFCu);
    r11 = (r11 << 5);
    r11 = (r11 | r10);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
L_82B42818:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) != (r31))) goto L_82B42754;
    r29 = r31 + (8);
    goto L_82B42754;
L_82B4282C:
    r3 = r27;
    r3 = (unsigned int)fn_82ABE2E0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82B42860;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r11) != (0))) goto L_82B42860;
    r6 = 1;
    r5 = 0;
    r4 = r27;
    r3 = r30;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
    goto L_82B42A6C;
L_82B42860:
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (28))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (48))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r11 = ((r11 >> 21) & 0x00000001u);
    if (((r11) != (0))) goto L_82B4289C;
L_82B42874:
    if (((r31) == (0))) goto L_82B42A6C;
    r7 = 0;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r6 = 0;
    r4 = r27;
    r3 = r30;
    r3 = (unsigned int)fn_82B42280(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    goto L_82B42874;
L_82B4289C:
    r28 = 0;
    r29 = 0;
L_82B428A4:
    if (((r31) == (0))) goto L_82B428FC;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (12))));
L_82B428B4:
    if (((r11) == (0))) goto L_82B428E0;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (48))));
    r9 = ((r9 >> 19) & 0x00000001u);
    if (((r9) != (0))) goto L_82B428D4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82B428B4;
L_82B428D4:
    r28 = r5;
    r29 = r10;
    goto L_82B428F4;
L_82B428E0:
    r7 = 0;
    r6 = 0;
    r4 = r27;
    r3 = r30;
    r3 = (unsigned int)fn_82B42280(r3, r4, r5);
L_82B428F4:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    goto L_82B428A4;
L_82B428FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (116))));
    r31 = r11 + (16);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r11) == (0))) goto L_82B42984;
L_82B42910:
    if (((r31) == (0))) goto L_82B42984;
    r5 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (48))));
    r10 = ((r11 >> 22) & 0x00000001u);
    if (((r10) != (0))) goto L_82B4297C;
    r11 = ((r11 >> 20) & 0x00000001u);
    if (((r11) == (0))) goto L_82B4297C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r11 = r11 + r23;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = ((r11) & 0x08000000u);
    if (((r11) != (0))) goto L_82B42950;
    r7 = r28;
L_82B42948:
    r6 = r29;
    goto L_82B42970;
L_82B42950:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (116))));
    r7 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r25) == (r11))) goto L_82B42948;
    r6 = 0;
    r5 = r28;
L_82B42970:
    r4 = r27;
    r3 = r30;
    r3 = (unsigned int)fn_82B42280(r3, r4, r5);
L_82B4297C:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    goto L_82B42910;
L_82B42984:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    if (((r11) != (0))) goto L_82B42A6C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
L_82B42994:
    if (((r11) == (0))) goto L_82B429B8;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (r10 & 0x1u);
    if (((r10) != (0))) goto L_82B42A00;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    goto L_82B42994;
L_82B429B8:
    r3 = r30;
    fn_82AC68F0(r3);
    r9 = (r26 & 0xFFFFFFFEu);
    r11 = (r3 & 0xFFFFFFFEu);
    r5 = r30;
    r10 = r11 + (4);
    r4 = r26;
    r8 = (unsigned int)(*(const unsigned int *)((r9)));
    r31 = r3;
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    r8 = (unsigned int)(*(const unsigned int *)((r9)));
    r8 = (r8 & 0xFFFFFFFEu);
    *(unsigned int *)((r8)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    *(unsigned int *)((r9)) = (unsigned int)(r10);
    fn_82B8F328(r3, r4, r5);
    r3 = r30;
    fn_82B44B88(r3);
L_82B42A00:
    r8 = 1;
    r7 = 0;
    r6 = 116;
    r5 = r31 + (16);
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82B841E8(r3, r4, r5, r6, r7, r8);
    r31 = r3;
    r6 = 1;
    r5 = 0;
    r4 = 116;
    r3 = r30;
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = r31 + (-4);
    r4 = r31;
    r11 = r3 + r11;
    r3 = r30;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0xFFFF8000u) | ((r25) & 0x00007FFFu);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)((r24)));
    r9 = (r9 & 0x1FFF8000u) | ((r10) & 0xE0007FFFu);
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    fn_82AD17B0(r3, r4);
    r4 = r3;
    r3 = r27;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
L_82B42A6C:
    return;
}
