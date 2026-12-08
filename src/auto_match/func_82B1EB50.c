#include "xdk/vectorintrinsics.h"

extern void fn_82AD1270();
extern void fn_82AD17B0();
extern unsigned int fn_82AD1978();
extern void fn_82AD20C0();
extern void fn_82B102D0();
extern int fn_82B41D68();
extern unsigned int fn_82B84350();

void fn_82B1EB50(unsigned int r3)
{
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r19 = r3;
    r17 = 1;
    r16 = 57;
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B1EED4;
    r25 = r11;
    if (((r11) == (0))) goto L_82B1EED4;
L_82B1EB80:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (48))));
    r11 = ((r11 >> 19) & 0x00000001u);
    if (((r11) == (0))) goto L_82B1EEB8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B1EEB8;
    r20 = r11;
    if (((r11) == (0))) goto L_82B1EEB8;
L_82B1EBA4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (40))));
    r9 = (r11 & 0x7FFFFu);
    r11 = (r9 >> 5);
    r9 = (r9 & 0x1Fu);
    r11 = r11 + (1);
    r9 = (r17 << (r9 & 31));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (r11 & r9);
    if (((r11) == (0))) goto L_82B1EE9C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (20))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82B1EC10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (28))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82B1EBF4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (36))));
    r22 = r20 + (32);
    goto L_82B1EBFC;
L_82B1EBF4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (28))));
    r22 = r20 + (24);
L_82B1EBFC:
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r23 = (r10 & r11);
    goto L_82B1EC28;
L_82B1EC10:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (20))));
    r22 = r20 + (16);
    r9 = (r10 & 0x1u);
    r11 = r9 + (-1);
    r23 = (r11 & r10);
L_82B1EC28:
    if (((r23) == (0))) goto L_82B1EE9C;
    r18 = r25 + (16);
L_82B1EC34:
    if (((r22) == (r18))) goto L_82B1EE28;
    r21 = r23;
L_82B1EC40:
    r31 = (unsigned int)(*(const unsigned int *)((r21)));
    if (((r31) == (0))) goto L_82B1EE28;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (4))));
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (r10 & 0x1u);
    r11 = r11 + (-1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (28))));
    r10 = (r9 & r10);
    if (((r11) == (r10))) goto L_82B1EE14;
    if (((r11) == (r25))) goto L_82B1ECA8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (40))));
    r9 = (r11 & 0x7FFFFu);
    r11 = (r9 >> 5);
    r9 = (r9 & 0x1Fu);
    r11 = r11 + (1);
    r9 = (r17 << (r9 & 31));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (r11 & r9);
    r11 = r17;
    if (((r11) != (0))) goto L_82B1ECAC;
L_82B1ECA8:
    r11 = 0;
L_82B1ECAC:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82B1EE14;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r30 = 0;
    r29 = ((r11 >> 25) & 0x00000007u);
    r26 = r11 & 0x19u;
    if (((r29) <= (1))) goto L_82B1ED1C;
    r6 = r29;
    r5 = 0;
    r4 = r25;
    r3 = r19;
    r3 = (unsigned int)fn_82B84350(r3, r4, r5, r6);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (28))));
    r9 = (r3 & 0xFFFFFFFEu);
    r11 = r25 + (24);
    r30 = r3;
    r10 = r11 + (4);
    r11 = r9 + (36);
    *(unsigned int *)(((char *)(r9) + (40))) = (unsigned int)(r8);
    r7 = r10 | 0x1u;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (28))));
    r8 = (r8 & 0xFFFFFFFEu);
    r10 = r11 + (4);
    r11 = r11 + (-36);
    *(unsigned int *)(((char *)(r8) + (36))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r9) + (36))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r25) + (28))) = (unsigned int)(r11);
L_82B1ED1C:
    if (((r29) == (0))) goto L_82B1EDC0;
    r28 = 0;
    r27 = r30 + (44);
L_82B1ED2C:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r7 = r26;
    r5 = r24;
    r11 = ((r11 >> 5) & 0x000000FFu);
    r4 = r25;
    r11 = (r11 >> (r28 & 31));
    r6 = (r11 & 0x3u);
    r3 = r19;
    fn_82B102D0(r3, r4, r5, r6, r7);
    r4 = r3;
    if (((r30) == (0))) goto L_82B1ED78;
    r3 = r19;
    fn_82AD17B0(r3, r4);
    r4 = r3;
    r3 = r30;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
    *(unsigned int *)((r27)) = (unsigned int)(r3);
    goto L_82B1EDB0;
L_82B1ED78:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_82B1ED90;
L_82B1ED88:
    r11 = r10 + (8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
L_82B1ED90:
    if (((r10) != (r31))) goto L_82B1ED88;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r4) + (4))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r4);
L_82B1EDB0:
    r29 = r29 + (-1);
    r27 = r27 + (4);
    r28 = r28 + (2);
    if (((r29) != (0))) goto L_82B1ED2C;
L_82B1EDC0:
    if (((r30) == (0))) goto L_82B1EE00;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_82B1EDE0;
L_82B1EDD8:
    r11 = r10 + (8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
L_82B1EDE0:
    if (((r10) != (r31))) goto L_82B1EDD8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r30);
L_82B1EE00:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (r11 & 0xFFFFE01Fu) | ((((r16 << 7) | (r16 >> 25))) & 0x00001FE0u);
    r10 = r11 - r26;
    r10 = (r10 & 0x0000001Fu) | ((r11) & 0xFFFFFFE0u);
    *(unsigned int *)((r31)) = (unsigned int)(r10);
L_82B1EE14:
    r11 = (unsigned int)(*(const unsigned int *)((r21)));
    if (((r11) != (r31))) goto L_82B1EC40;
    r21 = r31 + (4);
    goto L_82B1EC40;
L_82B1EE28:
    r11 = (r23 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B1EE44;
    r23 = r11;
    if (((r11) != (0))) goto L_82B1EC34;
L_82B1EE44:
    r10 = r20 + (32);
    if (((r22) == (r10))) goto L_82B1EE9C;
    r11 = r20 + (24);
    if (((r22) == (r11))) goto L_82B1EE80;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (28))));
    r9 = (r9 & 0x1u);
    if (((r9) != (0))) goto L_82B1EE80;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r22 = r11;
    r11 = (r10 & 0x1u);
    if (((r11) != (0))) goto L_82B1EE9C;
    r23 = r10;
    goto L_82B1EE94;
L_82B1EE80:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r22 = r10;
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B1EE9C;
    r23 = r11;
L_82B1EE94:
    if (((r23) != (0))) goto L_82B1EC34;
L_82B1EE9C:
    r11 = (r20 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B1EEB8;
    r20 = r11;
    if (((r11) != (0))) goto L_82B1EBA4;
L_82B1EEB8:
    r11 = (r25 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B1EED4;
    r25 = r11;
    if (((r11) != (0))) goto L_82B1EB80;
L_82B1EED4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (108))));
    r20 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (4))));
    r21 = r10 + (1);
    r10 = (r11 & 0x1u);
    *(unsigned int *)(((char *)(r19) + (108))) = (unsigned int)(r21);
    if (((r10) != (0))) goto L_82B1F19C;
    r23 = r11;
    if (((r11) == (0))) goto L_82B1F19C;
L_82B1EEFC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (48))));
    r11 = ((r11 >> 19) & 0x00000001u);
    if (((r11) == (0))) goto L_82B1F180;
    *(unsigned int *)(((char *)(r23) + (44))) = (unsigned int)(r21);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (20))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B1F180;
    r25 = r11;
    if (((r11) == (0))) goto L_82B1F180;
L_82B1EF24:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (14336))) goto L_82B1F164;
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
L_82B1EF38:
    if (((r22) == (0))) goto L_82B1F164;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r24 = r26;
    if (((r26) == (0))) goto L_82B1F15C;
L_82B1EF50:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (48))));
    r11 = ((r11) & 0x00080000u);
    if (((r11) != (0))) goto L_82B1EF68;
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (52))));
    if (((r24) != (0))) goto L_82B1EF50;
L_82B1EF68:
    if (((r24) == (0))) goto L_82B1F15C;
    r7 = 1;
    r6 = 0;
    r5 = r26;
    r4 = r25;
    r3 = r19;
    r3 = (unsigned int)fn_82B41D68(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (4))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r31 = r3;
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r10 = (r10 & r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (28))));
    if (((r11) == (r10))) goto L_82B1F15C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (48))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r10 & 0x7FFFFu);
    r11 = (r10 >> 5);
    r10 = (r10 & 0x1Fu);
    r11 = r11 + (1);
    r10 = (r17 << (r10 & 31));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r11 = (r11 & r10);
    if (((r11) != (0))) goto L_82B1F15C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r24;
    r3 = r19;
    r28 = r11 & 0x19u;
    r6 = ((r11 >> 5) & 0x00000003u);
    r7 = r28;
    fn_82B102D0(r3, r4, r5, r6, r7);
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    r30 = r3;
L_82B1F000:
    if (((r27) == (0))) goto L_82B1F08C;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    if (((r26) == (r29))) goto L_82B1F034;
    r7 = 1;
    r6 = 0;
    r5 = r29;
    r4 = r25;
    r3 = r19;
    r3 = (unsigned int)fn_82B41D68(r3, r4, r5);
    if (((r31) == (r3))) goto L_82B1F03C;
L_82B1F034:
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    goto L_82B1F000;
L_82B1F03C:
    if (((r29) == (0))) goto L_82B1F08C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = r30;
    r3 = r19;
    r31 = (r11 & 0x1Fu);
    fn_82AD17B0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = r31 - r28;
    r11 = (r11 & 0xF1FFFFFFu) | ((((r17 << 25) | (r17 >> 7))) & 0x0E000000u);
    r30 = r3;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    fn_82AD1270(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r25;
    r11 = (r11 & 0xFFFFE01Fu) | ((((r16 << 7) | (r16 >> 25))) & 0x00001FE0u);
    r4 = r30;
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82AD1978(r3, r4);
    goto L_82B1F0D8;
L_82B1F08C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_82B1F0A4;
L_82B1F09C:
    r11 = r10 + (8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
L_82B1F0A4:
    if (((r10) != (r31))) goto L_82B1F09C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (r11 & 0xFFFFE01Fu) | ((((r16 << 7) | (r16 >> 25))) & 0x00001FE0u);
    r10 = r11 - r28;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r30);
    r10 = (r10 & 0x0000001Fu) | ((r11) & 0xFFFFFFE0u);
    *(unsigned int *)((r31)) = (unsigned int)(r10);
L_82B1F0D8:
    r28 = r25;
L_82B1F0DC:
    r30 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r30) == (0))) goto L_82B1F14C;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
L_82B1F0EC:
    if (((r29) == (0))) goto L_82B1F128;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r7 = 1;
    r6 = 0;
    r5 = r31;
    r4 = r25;
    r3 = r19;
    r3 = (unsigned int)fn_82B41D68(r3, r4, r5);
    if (((r3) == (r30))) goto L_82B1F120;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    goto L_82B1F0EC;
L_82B1F120:
    if (((r31) != (0))) goto L_82B1F138;
L_82B1F128:
    r5 = r19;
    r4 = r30;
    r3 = r25;
    fn_82AD20C0(r3, r4, r5);
L_82B1F138:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r11) != (r30))) goto L_82B1F0DC;
    r28 = r30 + (4);
    goto L_82B1F0DC;
L_82B1F14C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (44))));
    if (((r11) != (r21))) goto L_82B1F15C;
    r20 = r17;
L_82B1F15C:
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (12))));
    goto L_82B1EF38;
L_82B1F164:
    r11 = (r25 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B1F180;
    r25 = r11;
    if (((r11) != (0))) goto L_82B1EF24;
L_82B1F180:
    r11 = (r23 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B1F19C;
    r23 = r11;
    if (((r11) != (0))) goto L_82B1EEFC;
L_82B1F19C:
    r11 = (r20 & 0xFFu);
    if (((r11) != (0))) goto L_82B1EED4;
    return;
}
