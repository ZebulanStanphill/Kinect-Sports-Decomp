#include "xdk/vectorintrinsics.h"

extern int fn_82AA66A8();
extern int fn_82ABDAA0();
extern int fn_82ABDBE8();
extern void fn_82AC9F80();
extern int fn_82AD1400();
extern void fn_82AD17B0();
extern void fn_82AD18C0();
extern unsigned int fn_82AD1978();
extern int fn_82AD2020();
extern void fn_82AD2128();
extern int fn_82AD4E58();
extern unsigned int fn_82B841E8();
extern int fn_82B8AE98();

void fn_82AD5398(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    unsigned int r8, r9, r10, r11, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r26 = r4 + (48);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (48))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (40))));
    r24 = r3;
    r25 = r4;
    r23 = r5;
    r20 = r6;
    r22 = r7;
    r21 = 1;
    r28 = r4;
    r10 = r26;
    goto L_82AD53E0;
L_82AD53D4:
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (52))));
    r10 = r28 + (48);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (48))));
L_82AD53E0:
    r8 = (r11 & 0x7FFFFu);
    r11 = (r8 >> 5);
    r8 = (r8 & 0x1Fu);
    r11 = r11 + (1);
    r8 = (r21 << (r8 & 31));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r11 = (r8 & r11);
    if (((r11) == (0))) goto L_82AD53D4;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
L_82AD5408:
    if (((r8) == (0))) goto L_82AD54CC;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    r11 = (r11 & 0x7FFFFu);
    r7 = (r11 >> 5);
    r5 = (r11 & 0x1Fu);
    r7 = r7 + (1);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (40))));
    r5 = (r21 << (r5 & 31));
    r7 = (r7 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r6))));
    r7 = (r7 & r5);
    if (((r7) != (0))) goto L_82AD5448;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (12))));
    goto L_82AD5408;
L_82AD5448:
    r10 = (r11 >> 5);
    r11 = (r11 & 0x1Fu);
    r10 = r10 + (1);
    r11 = (r21 << (r11 & 31));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r11 = (r11 & r10);
    if (((r11) != (0))) goto L_82AD54CC;
    r11 = (r28 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AD54C0;
    r11 = (r11 & 0xFFFFFFFEu);
    r28 = r11 + (-4);
    if (((r28) == (0))) goto L_82AD54C0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (36))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82AD54C0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (36))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82AD54A4;
    r11 = 0;
    goto L_82AD54B0;
L_82AD54A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (32))));
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = r11 + (-40);
L_82AD54B0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) == (10752))) goto L_82AD54CC;
L_82AD54C0:
    r4 = 3535;
    r3 = r24;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AD54CC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (36))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AD5654;
    r27 = r11;
    if (((r11) == (0))) goto L_82AD5654;
L_82AD54E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (8448))) goto L_82AD5638;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (28))));
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AD5638;
    if (((r31) == (0))) goto L_82AD5638;
L_82AD5508:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r10 >> 7) & 0x0000007Fu);
    if (((r11) == (109))) goto L_82AD5528;
    if (((r11) != (66))) goto L_82AD5620;
    r11 = (r10 & 0x80000000u);
    if (((r11) == (0))) goto L_82AD5620;
L_82AD5528:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (44))));
    r3 = (unsigned int)fn_82ABDBE8(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AD5620;
    r11 = (r25 & 0xFFFFFFFEu);
    r30 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AD5620;
    r29 = r11;
    if (((r11) == (0))) goto L_82AD5620;
L_82AD555C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (40))));
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r10 = (r11 & 0x7FFFFu);
    r8 = (unsigned int)(*(const unsigned int *)((r9)));
    r11 = (r10 >> 5);
    r7 = (r10 & 0x1Fu);
    r10 = (r8 & 0x7FFFFu);
    r11 = r11 + (1);
    r10 = r10 + (31);
    r11 = (r11 << 2);
    r10 = ((((r10 << 29) | (r10 >> 3))) & 0x1FFFFFFCu);
    r8 = (r21 << (r7 & 31));
    r11 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r11 = (r11 & r8);
    if (((r11) == (0))) goto L_82AD5618;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AD55F8;
    r30 = r11;
    if (((r11) == (0))) goto L_82AD55FC;
L_82AD55B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (8320))) goto L_82AD55D8;
    r4 = r30;
    r3 = r24;
    r3 = (unsigned int)fn_82AD1400(r3, r4, r5);
    if (((r3) == (r31))) goto L_82AD57C4;
L_82AD55D8:
    r11 = (r30 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AD55F8;
    r30 = r11;
    if (((r11) != (0))) goto L_82AD55B4;
    goto L_82AD55FC;
L_82AD55F8:
    r30 = 0;
L_82AD55FC:
    r11 = (r29 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AD5618;
    r29 = r11;
    if (((r11) != (0))) goto L_82AD555C;
L_82AD5618:
    if (((r30) != (0))) goto L_82AD57C4;
L_82AD5620:
    r11 = (r31 & 0xFFFFFFFEu);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AD5638;
    if (((r31) != (0))) goto L_82AD5508;
L_82AD5638:
    r11 = (r27 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AD5654;
    r27 = r11;
    if (((r11) != (0))) goto L_82AD54E4;
L_82AD5654:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (28))));
    r31 = r23;
    goto L_82AD5688;
L_82AD5660:
    r3 = r31;
    r3 = (unsigned int)fn_82ABDAA0(r3);
    r11 = (r3 & 0xFFu);
    r3 = r24;
    if (((r11) == (0))) goto L_82AD56D0;
    r4 = r31;
    r3 = (unsigned int)fn_82AD1400(r3, r4, r5);
    r31 = r3;
    if (((r31) == (0))) goto L_82AD56D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
L_82AD5688:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (40))));
    r9 = (r11 & 0x7FFFFu);
    r11 = (r9 >> 5);
    r9 = (r9 & 0x1Fu);
    r11 = r11 + (1);
    r9 = (r21 << (r9 & 31));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (r9 & r11);
    if (((r11) == (0))) goto L_82AD5660;
    r3 = r31;
    r3 = (unsigned int)fn_82ABDAA0(r3);
    r11 = (r3 & 0xFFu);
    r3 = r24;
    if (((r11) != (0))) goto L_82AD56E4;
    r4 = 4800;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AD56D0:
    r4 = 4800;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AD56D8:
    r4 = 4800;
    r3 = r24;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AD56E4:
    r4 = r31;
    r3 = (unsigned int)fn_82AD1400(r3, r4, r5);
    r30 = r3;
    r3 = r24;
    if (((r30) != (0))) goto L_82AD5700;
    r4 = 4800;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AD5700:
    r31 = r28 + (24);
    r8 = 1;
    r5 = r31;
    r7 = 0;
    r6 = 120;
    r4 = r28;
    r3 = (unsigned int)fn_82B841E8(r3, r4, r5, r6, r7, r8);
    r29 = r3;
    r8 = 1;
    r7 = 2;
    r6 = 109;
    r5 = r31;
    r4 = r28;
    r3 = r24;
    r3 = (unsigned int)fn_82B841E8(r3, r4, r5, r6, r7, r8);
    r31 = r3;
    r5 = 0;
    r4 = r30;
    r3 = r24;
    fn_82AD18C0(r3, r4, r5);
    r4 = r3;
    r3 = r31;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r3);
    r5 = 0;
    r4 = r29;
    r3 = r24;
    fn_82AD18C0(r3, r4, r5);
    r4 = r3;
    r3 = r31;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (r22 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r3);
    r11 = r11 | 0x80000000u;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r10 = (r11 & 0x1u);
    if (((r10) == (0))) goto L_82AD57A4;
    r6 = 0;
    goto L_82AD57AC;
L_82AD57A4:
    r11 = (r11 & 0xFFFFFFFEu);
    r6 = r11 + (-4);
L_82AD57AC:
    r8 = r30;
    r7 = 66;
    r5 = r22;
    r4 = r28;
    r3 = r24;
    r3 = (unsigned int)fn_82AD4E58(r3, r4, r5);
L_82AD57C4:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (36))));
    r29 = r20 + (32);
    r11 = (r30 & 0x1u);
    if (((r11) != (0))) goto L_82AD5818;
    if (((r30) == (0))) goto L_82AD5818;
L_82AD57DC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (8320))) goto L_82AD5800;
    r4 = r30;
    r3 = r24;
    r3 = (unsigned int)fn_82AD1400(r3, r4, r5);
    if (((r3) == (r31))) goto L_82AD5990;
L_82AD5800:
    r11 = (r30 & 0xFFFFFFFEu);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r11 = (r30 & 0x1u);
    if (((r11) != (0))) goto L_82AD5818;
    if (((r30) != (0))) goto L_82AD57DC;
L_82AD5818:
    r8 = 1;
    r7 = 0;
    r6 = 65;
    r5 = 0;
    r4 = r20;
    r3 = r24;
    r3 = (unsigned int)fn_82B841E8(r3, r4, r5, r6, r7, r8);
    r30 = r3;
    r4 = r31;
    r3 = r24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r11 | 0x60000u;
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r11);
    fn_82AD17B0(r3, r4);
    r4 = r3;
    r3 = r30;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
    r3 = r31;
    r3 = (unsigned int)fn_82ABDAA0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AD5878;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r11 | 0x80000000u;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
L_82AD5878:
    r31 = r20;
L_82AD587C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r11) == (0))) goto L_82AD5898;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = r21;
    if (((r11) != (0))) goto L_82AD589C;
L_82AD5898:
    r11 = 0;
L_82AD589C:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AD58D0;
    r4 = r31;
    r3 = r24;
    r3 = (unsigned int)fn_82AD2020(r3, r4, r5);
    r4 = r3;
    if (((r4) == (0))) goto L_82AD58D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (10880))) goto L_82AD58D0;
    r3 = r24;
    r3 = (unsigned int)fn_82B8AE98(r3, r4, r5);
L_82AD58D0:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    if (((r31) != (0))) goto L_82AD587C;
    r11 = (r30 & 0xFFFFFFFEu);
    r9 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = r29 + (-36);
    r11 = r11 + (36);
    r8 = r10 | 0x1u;
    r7 = r11 + (-36);
    r10 = r11 + (4);
    r3 = r24;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)((r29)));
    r9 = (r9 & 0xFFFFFFFEu);
    *(unsigned int *)((r9)) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)((r29)) = (unsigned int)(r10);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (96))));
    if (((r4) != (0))) goto L_82AD5950;
    r8 = 0;
    r7 = 0;
    r6 = 120;
    r5 = r20 + (24);
    r4 = r20;
    r3 = (unsigned int)fn_82B841E8(r3, r4, r5, r6, r7, r8);
    r11 = r3;
    r3 = r24;
    r4 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 | 0x40u;
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
L_82AD5950:
    r5 = 7;
    fn_82AC9F80(r3, r4, r5);
    r4 = r3;
    r3 = r30;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (96))));
    if (((r5) == (0))) goto L_82AD5980;
    r6 = r24;
    r4 = 1;
    r3 = r30;
    fn_82AD2128(r3, r4, r5, r6);
L_82AD5980:
    *(unsigned int *)(((char *)(r20) + (96))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r11 | 0x2000000u;
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r11);
L_82AD5990:
    return;
}
