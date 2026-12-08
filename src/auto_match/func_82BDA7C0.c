#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_831724A4[];
extern unsigned int lbl_831724C4[];
extern unsigned int lbl_831724D4[];

void fn_82BDA7C0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[192];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8, r9, r10, r11, r12, r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r14 = 0;
    *(unsigned int *)((stack + (28))) = (unsigned int)(r4);
    r8 = r4;
    *(unsigned int *)((stack + (36))) = (unsigned int)(r5);
    *(unsigned int *)((stack + (44))) = (unsigned int)(r6);
    *(unsigned char *)((stack + (-160))) = (unsigned char)(r14);
    if (((int)(r6) <= (int)(0))) goto L_82BDBB5C;
    r11 = r3 ^ 0x1u;
    r10 = (unsigned int)&lbl_831724D4;
    r6 = r11 + (-1);
    r11 = (unsigned int)&lbl_831724C4;
    r9 = (unsigned int)&lbl_831724A4;
    r5 = (~(r6 | r6));
    r19 = (unsigned int)&lbl_831724C4;
    r15 = (unsigned int)&lbl_831724D4;
    r18 = (unsigned int)&lbl_831724A4;
    r17 = -1024;
    r16 = 128;
    r4 = 512;
    goto L_82BDA820;
L_82BDA81C:
    r8 = (unsigned int)(*(const unsigned int *)((stack + (28))));
L_82BDA820:
    if (((r3) == (0))) goto L_82BDA848;
    r11 = (r14 >> 1);
    r10 = ((r14 << 2) & 0x00000004u);
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r8))));
    r11 = r10;
    r10 = (unsigned int)(signed char)r8;
    r9 = (unsigned int)((int)r10 >> (r11 & 31));
    r24 = (r9 & 0xFu);
    goto L_82BDA88C;
L_82BDA848:
    r11 = (r14 << 1);
    r12 = 7880;
    r10 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r8))));
    r10 = (unsigned int)(short)r10;
    r9 = r10 + (-7880);
    r11 = (unsigned int)((int)r9 >> 16);
    r8 = (~(r11 | r11));
    r11 = (r11 & r10);
    r10 = (r8 & r12);
    r12 = -7880;
    r10 = (r10 | r11);
    r9 = r10 + (7880);
    r11 = (unsigned int)((int)r9 >> 16);
    r8 = (r11 & r12);
    r11 = (r10 & ~r11);
    r10 = (r11 | r8);
    r24 = (unsigned int)(short)r10;
L_82BDA88C:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (8))));
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (26))));
    r10 = (unsigned int)(short)r11;
    r11 = (unsigned int)(short)r9;
    r8 = (unsigned int)((int)r10 >> 15);
    r10 = (unsigned int)((int)r10 >> 2);
    r8 = (r8 & 0x1u);
    if (((r8) == (0))) goto L_82BDA8B8;
    r9 = (unsigned int)(-(int)r10);
    r10 = (r9 & 0x1FFFu);
L_82BDA8B8:
    r9 = (unsigned int)(32 - (int)r9);
    if (((r10) != (0))) goto L_82BDA8D0;
    r10 = 32;
    goto L_82BDA8D8;
L_82BDA8D0:
    r10 = (r10 << 6);
    r10 = (unsigned int)((int)r10 >> (r9 & 31));
L_82BDA8D8:
    r31 = (unsigned int)((int)r11 >> 10);
    r30 = (r11 & 0x3Fu);
    r11 = (unsigned int)((int)r11 >> 6);
    r10 = (unsigned int)((int)r30 * (int)r10);
    r11 = (r11 & 0xFu);
    r31 = (r31 & 0x1u);
    r11 = r11 + r9;
    r10 = r10 + (48);
    r9 = (r31 ^ r8);
    r10 = ((r10 << 3) & 0xFFFFFF80u);
    if (((int)(r11) > (int)(26))) goto L_82BDA914;
    r11 = (unsigned int)(26 - (int)r11);
    r10 = (unsigned int)((int)r10 >> (r11 & 31));
    goto L_82BDA920;
L_82BDA914:
    r11 = r11 + (-26);
    r10 = (r10 << (r11 & 31));
    r10 = (r10 & 0x7FFFu);
L_82BDA920:
    r11 = r9 ^ 0x1u;
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (10))));
    r31 = (unsigned int)(-(int)r10);
    r30 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (28))));
    r11 = r11 + (-1);
    r9 = (unsigned int)(short)r8;
    r8 = (r31 & r11);
    r11 = (r10 & ~r11);
    r10 = (unsigned int)((int)r9 >> 15);
    r11 = (r11 | r8);
    r8 = (r10 & 0x1u);
    r25 = (unsigned int)(short)r11;
    r11 = (unsigned int)(short)r30;
    r10 = (unsigned int)((int)r9 >> 2);
    if (((r8) == (0))) goto L_82BDA968;
    r9 = (unsigned int)(-(int)r10);
    r10 = (r9 & 0x1FFFu);
L_82BDA968:
    r9 = (unsigned int)(32 - (int)r9);
    if (((r10) != (0))) goto L_82BDA980;
    r10 = 32;
    goto L_82BDA988;
L_82BDA980:
    r10 = (r10 << 6);
    r10 = (unsigned int)((int)r10 >> (r9 & 31));
L_82BDA988:
    r31 = (unsigned int)((int)r11 >> 10);
    r30 = (r11 & 0x3Fu);
    r11 = (unsigned int)((int)r11 >> 6);
    r10 = (unsigned int)((int)r30 * (int)r10);
    r11 = (r11 & 0xFu);
    r31 = (r31 & 0x1u);
    r11 = r11 + r9;
    r10 = r10 + (48);
    r9 = (r31 ^ r8);
    r10 = ((r10 << 3) & 0xFFFFFF80u);
    if (((int)(r11) > (int)(26))) goto L_82BDA9C4;
    r11 = (unsigned int)(26 - (int)r11);
    r10 = (unsigned int)((int)r10 >> (r11 & 31));
    goto L_82BDA9D0;
L_82BDA9C4:
    r11 = r11 + (-26);
    r10 = (r10 << (r11 & 31));
    r10 = (r10 & 0x7FFFu);
L_82BDA9D0:
    r11 = r9 ^ 0x1u;
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (12))));
    r31 = (unsigned int)(-(int)r10);
    r30 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (30))));
    r11 = r11 + (-1);
    r9 = (unsigned int)(short)r8;
    r8 = (r31 & r11);
    r11 = (r10 & ~r11);
    r10 = (unsigned int)((int)r9 >> 15);
    r11 = (r8 | r11);
    r8 = (r10 & 0x1u);
    r27 = (unsigned int)(short)r11;
    r11 = (unsigned int)(short)r30;
    r10 = (unsigned int)((int)r9 >> 2);
    if (((r8) == (0))) goto L_82BDAA18;
    r9 = (unsigned int)(-(int)r10);
    r10 = (r9 & 0x1FFFu);
L_82BDAA18:
    r9 = (unsigned int)(32 - (int)r9);
    if (((r10) != (0))) goto L_82BDAA30;
    r10 = 32;
    goto L_82BDAA38;
L_82BDAA30:
    r10 = (r10 << 6);
    r10 = (unsigned int)((int)r10 >> (r9 & 31));
L_82BDAA38:
    r31 = (unsigned int)((int)r11 >> 10);
    r30 = (r11 & 0x3Fu);
    r11 = (unsigned int)((int)r11 >> 6);
    r10 = (unsigned int)((int)r30 * (int)r10);
    r11 = (r11 & 0xFu);
    r31 = (r31 & 0x1u);
    r11 = r11 + r9;
    r10 = r10 + (48);
    r9 = (r31 ^ r8);
    r10 = ((r10 << 3) & 0xFFFFFF80u);
    if (((int)(r11) > (int)(26))) goto L_82BDAA74;
    r11 = (unsigned int)(26 - (int)r11);
    r10 = (unsigned int)((int)r10 >> (r11 & 31));
    goto L_82BDAA80;
L_82BDAA74:
    r11 = r11 + (-26);
    r10 = (r10 << (r11 & 31));
    r10 = (r10 & 0x7FFFu);
L_82BDAA80:
    r11 = r9 ^ 0x1u;
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (14))));
    r31 = (unsigned int)(-(int)r10);
    r30 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (32))));
    r11 = r11 + (-1);
    r9 = (unsigned int)(short)r8;
    r8 = (r31 & r11);
    r11 = (r10 & ~r11);
    r10 = (unsigned int)((int)r9 >> 15);
    r11 = (r8 | r11);
    r8 = (r10 & 0x1u);
    r28 = (unsigned int)(short)r11;
    r11 = (unsigned int)(short)r30;
    r10 = (unsigned int)((int)r9 >> 2);
    if (((r8) == (0))) goto L_82BDAAC8;
    r9 = (unsigned int)(-(int)r10);
    r10 = (r9 & 0x1FFFu);
L_82BDAAC8:
    r9 = (unsigned int)(32 - (int)r9);
    if (((r10) != (0))) goto L_82BDAAE0;
    r10 = 32;
    goto L_82BDAAE8;
L_82BDAAE0:
    r10 = (r10 << 6);
    r10 = (unsigned int)((int)r10 >> (r9 & 31));
L_82BDAAE8:
    r31 = (unsigned int)((int)r11 >> 10);
    r30 = (r11 & 0x3Fu);
    r11 = (unsigned int)((int)r11 >> 6);
    r10 = (unsigned int)((int)r30 * (int)r10);
    r11 = (r11 & 0xFu);
    r31 = (r31 & 0x1u);
    r11 = r11 + r9;
    r10 = r10 + (48);
    r9 = (r31 ^ r8);
    r10 = ((r10 << 3) & 0xFFFFFF80u);
    if (((int)(r11) > (int)(26))) goto L_82BDAB24;
    r11 = (unsigned int)(26 - (int)r11);
    r10 = (unsigned int)((int)r10 >> (r11 & 31));
    goto L_82BDAB30;
L_82BDAB24:
    r11 = r11 + (-26);
    r10 = (r10 << (r11 & 31));
    r10 = (r10 & 0x7FFFu);
L_82BDAB30:
    r11 = r9 ^ 0x1u;
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (16))));
    r31 = (unsigned int)(-(int)r10);
    r30 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (34))));
    r11 = r11 + (-1);
    r9 = (unsigned int)(short)r8;
    r8 = (r31 & r11);
    r11 = (r10 & ~r11);
    r10 = (unsigned int)((int)r9 >> 15);
    r11 = (r8 | r11);
    r8 = (r10 & 0x1u);
    r29 = (unsigned int)(short)r11;
    r11 = (unsigned int)(short)r30;
    r10 = (unsigned int)((int)r9 >> 2);
    if (((r8) == (0))) goto L_82BDAB78;
    r9 = (unsigned int)(-(int)r10);
    r10 = (r9 & 0x1FFFu);
L_82BDAB78:
    r9 = (unsigned int)(32 - (int)r9);
    if (((r10) != (0))) goto L_82BDAB90;
    r10 = 32;
    goto L_82BDAB98;
L_82BDAB90:
    r10 = (r10 << 6);
    r10 = (unsigned int)((int)r10 >> (r9 & 31));
L_82BDAB98:
    r31 = (unsigned int)((int)r11 >> 10);
    r30 = (r11 & 0x3Fu);
    r11 = (unsigned int)((int)r11 >> 6);
    r10 = (unsigned int)((int)r30 * (int)r10);
    r11 = (r11 & 0xFu);
    r31 = (r31 & 0x1u);
    r11 = r11 + r9;
    r10 = r10 + (48);
    r9 = (r31 ^ r8);
    r10 = ((r10 << 3) & 0xFFFFFF80u);
    if (((int)(r11) > (int)(26))) goto L_82BDABD4;
    r11 = (unsigned int)(26 - (int)r11);
    r10 = (unsigned int)((int)r10 >> (r11 & 31));
    goto L_82BDABE0;
L_82BDABD4:
    r11 = r11 + (-26);
    r10 = (r10 << (r11 & 31));
    r10 = (r10 & 0x7FFFu);
L_82BDABE0:
    r11 = r9 ^ 0x1u;
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (18))));
    r31 = (unsigned int)(-(int)r10);
    r26 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (36))));
    r11 = r11 + (-1);
    r9 = (unsigned int)(short)r8;
    r8 = (r31 & r11);
    r11 = (r10 & ~r11);
    r10 = (unsigned int)((int)r9 >> 15);
    r11 = (r8 | r11);
    r8 = (r10 & 0x1u);
    r30 = (unsigned int)(short)r11;
    r11 = (unsigned int)(short)r26;
    r10 = (unsigned int)((int)r9 >> 2);
    if (((r8) == (0))) goto L_82BDAC28;
    r9 = (unsigned int)(-(int)r10);
    r10 = (r9 & 0x1FFFu);
L_82BDAC28:
    r31 = (unsigned int)(32 - (int)r9);
    if (((r10) != (0))) goto L_82BDAC40;
    r10 = 32;
    goto L_82BDAC48;
L_82BDAC40:
    r10 = (r10 << 6);
    r10 = (unsigned int)((int)r10 >> (r31 & 31));
L_82BDAC48:
    r26 = (unsigned int)((int)r11 >> 10);
    r9 = (r11 & 0x3Fu);
    r11 = (unsigned int)((int)r11 >> 6);
    r9 = (unsigned int)((int)r9 * (int)r10);
    r11 = (r11 & 0xFu);
    r26 = (r26 & 0x1u);
    r10 = r11 + r31;
    r9 = r9 + (48);
    r11 = (r26 ^ r8);
    r9 = ((r9 << 3) & 0xFFFFFF80u);
    if (((int)(r10) > (int)(26))) goto L_82BDAC84;
    r10 = (unsigned int)(26 - (int)r10);
    r10 = (unsigned int)((int)r9 >> (r10 & 31));
    goto L_82BDAC90;
L_82BDAC84:
    r10 = r10 + (-26);
    r9 = (r9 << (r10 & 31));
    r10 = (r9 & 0x7FFFu);
L_82BDAC90:
    r11 = r11 ^ 0x1u;
    r23 = (unsigned int)(*(const unsigned short *)((r7)));
    r8 = (unsigned int)(-(int)r10);
    r26 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (42))));
    r11 = r11 + (-1);
    r9 = (unsigned int)(short)r30;
    r10 = (r10 & ~r11);
    r11 = (r8 & r11);
    r8 = (unsigned int)(short)r29;
    r10 = (r10 | r11);
    r31 = (unsigned int)(short)r28;
    r10 = r10 + r9;
    r30 = (unsigned int)(short)r27;
    r10 = r10 + r8;
    r11 = (unsigned int)(short)r23;
    r10 = r10 + r31;
    r9 = (unsigned int)((int)r11 >> 15);
    r10 = r10 + r30;
    r28 = (r9 & 0x1u);
    r8 = r10 + r25;
    r27 = (unsigned int)(short)r26;
    r30 = (unsigned int)(short)r8;
    r11 = (unsigned int)((int)r11 >> 2);
    if (((r28) == (0))) goto L_82BDACFC;
    r10 = (unsigned int)(-(int)r11);
    r11 = (r10 & 0x1FFFu);
L_82BDACFC:
    r9 = (unsigned int)(32 - (int)r10);
    if (((r11) != (0))) goto L_82BDAD14;
    r10 = 32;
    goto L_82BDAD1C;
L_82BDAD14:
    r11 = (r11 << 6);
    r10 = (unsigned int)((int)r11 >> (r9 & 31));
L_82BDAD1C:
    r8 = (unsigned int)((int)r27 >> 10);
    r11 = (unsigned int)((int)r27 >> 6);
    r31 = (r27 & 0x3Fu);
    r11 = (r11 & 0xFu);
    r10 = (unsigned int)((int)r31 * (int)r10);
    r11 = r11 + r9;
    r9 = (r8 & 0x1u);
    r8 = r10 + (48);
    r9 = (r9 ^ r28);
    r10 = ((r8 << 3) & 0xFFFFFF80u);
    if (((int)(r11) > (int)(26))) goto L_82BDAD58;
    r11 = (unsigned int)(26 - (int)r11);
    r10 = (unsigned int)((int)r10 >> (r11 & 31));
    goto L_82BDAD64;
L_82BDAD58:
    r11 = r11 + (-26);
    r10 = (r10 << (r11 & 31));
    r10 = (r10 & 0x7FFFu);
L_82BDAD64:
    r11 = r9 ^ 0x1u;
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (2))));
    r31 = (unsigned int)(-(int)r10);
    r29 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (44))));
    r11 = r11 + (-1);
    r9 = (unsigned int)(short)r8;
    r8 = (r31 & r11);
    r11 = (r10 & ~r11);
    r10 = (unsigned int)((int)r9 >> 15);
    r11 = (r11 | r8);
    r8 = (r10 & 0x1u);
    r31 = (unsigned int)(short)r11;
    r11 = (unsigned int)(short)r29;
    r10 = (unsigned int)((int)r9 >> 2);
    if (((r8) == (0))) goto L_82BDADAC;
    r9 = (unsigned int)(-(int)r10);
    r10 = (r9 & 0x1FFFu);
L_82BDADAC:
    r9 = (unsigned int)(32 - (int)r9);
    if (((r10) != (0))) goto L_82BDADC4;
    r10 = 32;
    goto L_82BDADCC;
L_82BDADC4:
    r10 = (r10 << 6);
    r10 = (unsigned int)((int)r10 >> (r9 & 31));
L_82BDADCC:
    r29 = (unsigned int)((int)r11 >> 10);
    r28 = (r11 & 0x3Fu);
    r11 = (unsigned int)((int)r11 >> 6);
    r10 = (unsigned int)((int)r28 * (int)r10);
    r11 = (r11 & 0xFu);
    r29 = (r29 & 0x1u);
    r11 = r11 + r9;
    r10 = r10 + (48);
    r9 = (r29 ^ r8);
    r10 = ((r10 << 3) & 0xFFFFFF80u);
    if (((int)(r11) > (int)(26))) goto L_82BDAE08;
    r11 = (unsigned int)(26 - (int)r11);
    r10 = (unsigned int)((int)r10 >> (r11 & 31));
    goto L_82BDAE14;
L_82BDAE08:
    r11 = r11 + (-26);
    r10 = (r10 << (r11 & 31));
    r10 = (r10 & 0x7FFFu);
L_82BDAE14:
    r11 = r9 ^ 0x1u;
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (4))));
    r29 = (unsigned int)(-(int)r10);
    *(unsigned short *)(((char *)(r7) + (44))) = (unsigned short)(r26);
    r11 = r11 + (-1);
    r8 = (unsigned int)(short)r31;
    r31 = (r10 & ~r11);
    r11 = (r29 & r11);
    r11 = (r31 | r11);
    r31 = (unsigned int)(short)r30;
    r11 = r11 + r8;
    r8 = (unsigned int)(short)r9;
    r11 = r11 + r30;
    r22 = (unsigned int)((int)r31 >> 1);
    r10 = (unsigned int)(short)r11;
    r23 = (unsigned int)((int)r10 >> 1);
    if (((int)(r8) >= (int)(256))) goto L_82BDAE68;
    r11 = (unsigned int)(short)r9;
    r11 = (unsigned int)((int)r11 >> 2);
    goto L_82BDAE6C;
L_82BDAE68:
    r11 = 64;
L_82BDAE6C:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (52))));
    r9 = (unsigned int)(short)r11;
    r27 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (50))));
    r8 = r10 - r27;
    r11 = (unsigned int)(short)r8;
    r10 = r11;
    r11 = (unsigned int)((int)r11 >> 15);
    r11 = (unsigned int)(short)r11;
    r10 = r10 + r11;
    r10 = (unsigned int)(short)r10;
    r8 = (r10 ^ r11);
    r11 = (unsigned int)((int)r8 * (int)r9);
    r11 = (unsigned int)((int)r11 >> 6);
    if (((int)(r10) >= (int)(0))) goto L_82BDAEB4;
    r9 = r27 - r11;
    r29 = (unsigned int)(short)r9;
    goto L_82BDAEBC;
L_82BDAEB4:
    r11 = r27 + r11;
    r29 = (unsigned int)(short)r11;
L_82BDAEBC:
    if (((r3) == (0))) goto L_82BDAECC;
    r11 = r24;
    goto L_82BDB144;
L_82BDAECC:
    r9 = r24 - r23;
    r8 = (unsigned int)(short)r9;
    r11 = (unsigned int)((int)r8 >> 15);
    r30 = r8;
    r11 = (unsigned int)(short)r11;
    r10 = r8 + r11;
    r9 = (r10 ^ r11);
    r8 = (unsigned int)(short)r9;
    r11 = r8 | 0x1u;
    r31 = r8;
    r10 = (unsigned int)(short)r11;
    r11 = ((r10 >> 15) & 0x00000001u);
    r9 = ((r10 >> 14) & 0x00000001u);
    r9 = (r9 ^ r11);
    if (((r9) == (0))) goto L_82BDAF14;
    r11 = 15;
    goto L_82BDB05C;
L_82BDAF14:
    r9 = ((r10 >> 13) & 0x00000001u);
    r9 = (r9 ^ r11);
    if (((r9) == (0))) goto L_82BDAF2C;
    r11 = 14;
    goto L_82BDB05C;
L_82BDAF2C:
    r9 = ((r10 >> 12) & 0x00000001u);
    r9 = (r9 ^ r11);
    if (((r9) == (0))) goto L_82BDAF44;
    r11 = 13;
    goto L_82BDB05C;
L_82BDAF44:
    r9 = ((r10 >> 11) & 0x00000001u);
    r9 = (r9 ^ r11);
    if (((r9) == (0))) goto L_82BDAF5C;
    r11 = 12;
    goto L_82BDB05C;
L_82BDAF5C:
    r9 = ((r10 >> 10) & 0x00000001u);
    r9 = (r9 ^ r11);
    if (((r9) == (0))) goto L_82BDAF74;
    r11 = 11;
    goto L_82BDB05C;
L_82BDAF74:
    r9 = ((r10 >> 9) & 0x00000001u);
    r9 = (r9 ^ r11);
    if (((r9) == (0))) goto L_82BDAF8C;
    r11 = 10;
    goto L_82BDB05C;
L_82BDAF8C:
    r9 = ((r10 >> 8) & 0x00000001u);
    r9 = (r9 ^ r11);
    if (((r9) == (0))) goto L_82BDAFA4;
    r11 = 9;
    goto L_82BDB05C;
L_82BDAFA4:
    r9 = ((r10 >> 7) & 0x00000001u);
    r9 = (r9 ^ r11);
    if (((r9) == (0))) goto L_82BDAFBC;
    r11 = 8;
    goto L_82BDB05C;
L_82BDAFBC:
    r9 = ((r10 >> 6) & 0x00000001u);
    r9 = (r9 ^ r11);
    if (((r9) == (0))) goto L_82BDAFD4;
    r11 = 7;
    goto L_82BDB05C;
L_82BDAFD4:
    r9 = ((r10 >> 5) & 0x00000001u);
    r9 = (r9 ^ r11);
    if (((r9) == (0))) goto L_82BDAFEC;
    r11 = 6;
    goto L_82BDB05C;
L_82BDAFEC:
    r9 = ((r10 >> 4) & 0x00000001u);
    r9 = (r9 ^ r11);
    if (((r9) == (0))) goto L_82BDB004;
    r11 = 5;
    goto L_82BDB05C;
L_82BDB004:
    r9 = ((r10 >> 3) & 0x00000001u);
    r9 = (r9 ^ r11);
    if (((r9) == (0))) goto L_82BDB01C;
    r11 = 4;
    goto L_82BDB05C;
L_82BDB01C:
    r9 = ((r10 >> 2) & 0x00000001u);
    r9 = (r9 ^ r11);
    if (((r9) == (0))) goto L_82BDB034;
    r11 = 3;
    goto L_82BDB05C;
L_82BDB034:
    r9 = ((r10 >> 1) & 0x00000001u);
    r9 = (r9 ^ r11);
    if (((r9) == (0))) goto L_82BDB04C;
    r11 = 2;
    goto L_82BDB05C;
L_82BDB04C:
    r10 = (r10 & 0x1u);
    r9 = (r10 ^ r11);
    r11 = r9 + (-1);
L_82BDB05C:
    r11 = r11 + (-1);
    r9 = (unsigned int)(short)r11;
    r11 = (unsigned int)(7 - (int)r9);
    r11 = (unsigned int)(short)r11;
    if (((int)(r11) >= (int)(0))) goto L_82BDB088;
    r11 = (unsigned int)(-(int)r11);
    r10 = (unsigned int)(short)r8;
    r8 = (unsigned int)(short)r11;
    r11 = (unsigned int)((int)r10 >> (r8 & 31));
    goto L_82BDB090;
L_82BDB088:
    r11 = (r31 << (r11 & 31));
    r11 = (unsigned int)(short)r11;
L_82BDB090:
    r10 = (r9 << 7);
    r9 = (unsigned int)(short)r29;
    r8 = (unsigned int)(short)r10;
    r9 = (unsigned int)((int)r9 >> 2);
    r10 = (r11 & 0x7Fu);
    r11 = r8 - r9;
    r11 = r11 + r10;
    r11 = (unsigned int)(short)r11;
    if (((int)(r11) >= (int)(-124))) goto L_82BDB0C0;
    r11 = 15;
    goto L_82BDB128;
L_82BDB0C0:
    if (((int)(r11) < (int)(80))) goto L_82BDB124;
    if (((int)(r11) >= (int)(178))) goto L_82BDB0D8;
    r11 = 2;
    goto L_82BDB128;
L_82BDB0D8:
    if (((int)(r11) >= (int)(246))) goto L_82BDB0E8;
    r11 = 3;
    goto L_82BDB128;
L_82BDB0E8:
    if (((int)(r11) >= (int)(300))) goto L_82BDB0F8;
    r11 = 4;
    goto L_82BDB128;
L_82BDB0F8:
    if (((int)(r11) >= (int)(349))) goto L_82BDB108;
    r11 = 5;
    goto L_82BDB128;
L_82BDB108:
    if (((int)(r11) >= (int)(400))) goto L_82BDB118;
    r11 = 6;
    goto L_82BDB128;
L_82BDB118:
    r11 = 7;
    if (((int)(r11) < (int)(2048))) goto L_82BDB128;
L_82BDB124:
    r11 = 1;
L_82BDB128:
    if (((int)(r30) >= (int)(0))) goto L_82BDB144;
    r10 = (unsigned int)(short)r11;
    if (((r10) == (15))) goto L_82BDB144;
    r11 = (~(r10 | r10));
    r11 = (r11 & 0xFu);
L_82BDB144:
    r26 = (unsigned int)(short)r11;
    r25 = (unsigned int)((int)r26 >> 3);
    if (((r25) == (0))) goto L_82BDB158;
    r11 = r26 ^ 0xFu;
    r11 = (unsigned int)(short)r11;
L_82BDB158:
    r11 = (unsigned int)(short)r11;
    r10 = (unsigned int)(short)r29;
    r21 = (r11 << 1);
    r10 = (unsigned int)((int)r10 >> 2);
    r11 = (unsigned int)(*(const unsigned short *)(((const char *)(r21) + (int)(r18))));
    r11 = r11 + r10;
    r8 = ((r11) & 0x00000780u);
    r10 = (r11 & 0x7Fu);
    r9 = (unsigned int)(short)r11;
    r11 = (unsigned int)((int)r8 >> 7);
    r10 = r10 + (128);
    r11 = r11 + (-7);
    r10 = (unsigned int)(short)r10;
    r11 = (unsigned int)(short)r11;
    if (((int)(r11) >= (int)(0))) goto L_82BDB1AC;
    r11 = (unsigned int)(-(int)r11);
    r10 = (unsigned int)(short)r10;
    r8 = (unsigned int)(short)r11;
    r8 = (unsigned int)((int)r10 >> (r8 & 31));
    goto L_82BDB1B8;
L_82BDB1AC:
    r10 = (unsigned int)(short)r10;
    r8 = (r10 << (r11 & 31));
    r8 = (unsigned int)(short)r8;
L_82BDB1B8:
    r31 = ((r27) & 0x000001F0u);
    r11 = (unsigned int)(short)r27;
    r10 = (r9 >> 31);
    r11 = (unsigned int)((int)r11 >> 9);
    r9 = r31;
    r31 = r10 + (-1);
    r10 = (unsigned int)((int)r9 >> 4);
    r11 = (unsigned int)(short)r11;
    r30 = (r31 & r8);
    r10 = r10 + (32);
    if (((int)(r11) >= (int)(0))) goto L_82BDB1FC;
    r9 = (unsigned int)(-(int)r11);
    r8 = (unsigned int)(short)r10;
    r10 = (unsigned int)(short)r9;
    r10 = (unsigned int)((int)r8 >> (r10 & 31));
    goto L_82BDB208;
L_82BDB1FC:
    r10 = (unsigned int)(short)r10;
    r9 = (r10 << (r11 & 31));
    r10 = (unsigned int)(short)r9;
L_82BDB208:
    r11 = 15872;
    if (((int)(r11) > (int)(8))) goto L_82BDB218;
    r11 = r10;
L_82BDB218:
    r11 = (unsigned int)(short)r11;
    r28 = (unsigned int)(short)r30;
    r10 = (unsigned int)((int)r11 >> 1);
    r11 = r10 + r11;
    r10 = (unsigned int)((int)r11 >> 1);
    r8 = (unsigned int)(short)r10;
    if (((int)(r28) <= (int)(r8))) goto L_82BDB248;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (46))));
    r24 = -1;
    if (((r11) == (1))) goto L_82BDB24C;
L_82BDB248:
    r24 = 0;
L_82BDB24C:
    r11 = (unsigned int)(*(const unsigned short *)(((const char *)(r21) + (int)(r15))));
    r20 = (unsigned int)(short)r29;
    r10 = (unsigned int)(short)r11;
    r9 = (r10 << 5);
    r8 = r9 - r20;
    r11 = (unsigned int)((int)r8 >> 5);
    r11 = r11 + r20;
    r11 = (unsigned int)(short)r11;
    r10 = r11;
    if (((int)(r11) >= (int)(544))) goto L_82BDB280;
    r11 = 544;
    goto L_82BDB28C;
L_82BDB280:
    if (((int)(r10) < (int)(5120))) goto L_82BDB28C;
    r11 = 5120;
L_82BDB28C:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (48))));
    r9 = (unsigned int)(short)r27;
    r31 = r11;
    *(unsigned short *)(((char *)(r7) + (52))) = (unsigned short)(r11);
    r9 = (r9 << 6);
    r10 = (unsigned int)(short)r10;
    r11 = ((r30 >> 15) & 0x00000001u);
    r8 = r10 + r9;
    r29 = ((r28 >> 14) & 0x00000001u);
    r8 = (unsigned int)(-(int)r8);
    r29 = (r29 ^ r11);
    r8 = (unsigned int)((int)r8 >> 6);
    r8 = r8 + r31;
    r8 = (unsigned int)(short)r8;
    r10 = r8 + r10;
    r10 = r10 + r9;
    r9 = (unsigned int)((int)r10 >> 6);
    r8 = (r10 & 0x3Fu);
    *(unsigned short *)(((char *)(r7) + (50))) = (unsigned short)(r9);
    *(unsigned short *)(((char *)(r7) + (48))) = (unsigned short)(r8);
    if (((r29) == (0))) goto L_82BDB2EC;
    r11 = 15;
    goto L_82BDB434;
L_82BDB2EC:
    r10 = ((r28 >> 13) & 0x00000001u);
    r9 = (r10 ^ r11);
    if (((r9) == (0))) goto L_82BDB304;
    r11 = 14;
    goto L_82BDB434;
L_82BDB304:
    r10 = ((r28 >> 12) & 0x00000001u);
    r9 = (r10 ^ r11);
    if (((r9) == (0))) goto L_82BDB31C;
    r11 = 13;
    goto L_82BDB434;
L_82BDB31C:
    r10 = ((r28 >> 11) & 0x00000001u);
    r9 = (r10 ^ r11);
    if (((r9) == (0))) goto L_82BDB334;
    r11 = 12;
    goto L_82BDB434;
L_82BDB334:
    r10 = ((r28 >> 10) & 0x00000001u);
    r9 = (r10 ^ r11);
    if (((r9) == (0))) goto L_82BDB34C;
    r11 = 11;
    goto L_82BDB434;
L_82BDB34C:
    r10 = ((r28 >> 9) & 0x00000001u);
    r9 = (r10 ^ r11);
    if (((r9) == (0))) goto L_82BDB364;
    r11 = 10;
    goto L_82BDB434;
L_82BDB364:
    r10 = ((r28 >> 8) & 0x00000001u);
    r9 = (r10 ^ r11);
    if (((r9) == (0))) goto L_82BDB37C;
    r11 = 9;
    goto L_82BDB434;
L_82BDB37C:
    r10 = ((r28 >> 7) & 0x00000001u);
    r9 = (r10 ^ r11);
    if (((r9) == (0))) goto L_82BDB394;
    r11 = 8;
    goto L_82BDB434;
L_82BDB394:
    r10 = ((r28 >> 6) & 0x00000001u);
    r9 = (r10 ^ r11);
    if (((r9) == (0))) goto L_82BDB3AC;
    r11 = 7;
    goto L_82BDB434;
L_82BDB3AC:
    r10 = ((r28 >> 5) & 0x00000001u);
    r9 = (r10 ^ r11);
    if (((r9) == (0))) goto L_82BDB3C4;
    r11 = 6;
    goto L_82BDB434;
L_82BDB3C4:
    r10 = ((r28 >> 4) & 0x00000001u);
    r9 = (r10 ^ r11);
    if (((r9) == (0))) goto L_82BDB3DC;
    r11 = 5;
    goto L_82BDB434;
L_82BDB3DC:
    r10 = ((r28 >> 3) & 0x00000001u);
    r9 = (r10 ^ r11);
    if (((r9) == (0))) goto L_82BDB3F4;
    r11 = 4;
    goto L_82BDB434;
L_82BDB3F4:
    r10 = ((r28 >> 2) & 0x00000001u);
    r9 = (r10 ^ r11);
    if (((r9) == (0))) goto L_82BDB40C;
    r11 = 3;
    goto L_82BDB434;
L_82BDB40C:
    r10 = ((r28 >> 1) & 0x00000001u);
    r9 = (r10 ^ r11);
    if (((r9) == (0))) goto L_82BDB424;
    r11 = 2;
    goto L_82BDB434;
L_82BDB424:
    r10 = (r28 & 0x1u);
    r9 = (r10 ^ r11);
    r8 = r9 + (-1);
L_82BDB434:
    r8 = (unsigned int)(short)r11;
    r11 = (unsigned int)(6 - (int)r8);
    r11 = (unsigned int)(short)r11;
    if (((int)(r11) >= (int)(0))) goto L_82BDB45C;
    r11 = (unsigned int)(-(int)r11);
    r10 = (unsigned int)(short)r30;
    r9 = (unsigned int)(short)r11;
    r11 = (unsigned int)((int)r10 >> (r9 & 31));
    goto L_82BDB464;
L_82BDB45C:
    r11 = (r28 << (r11 & 31));
    r11 = (unsigned int)(short)r11;
L_82BDB464:
    r10 = r11 | 0x20u;
    r9 = (unsigned int)(short)r10;
    if (((r25) == (0))) goto L_82BDB48C;
    r11 = r22 - r28;
    r31 = r23 - r28;
    r27 = (unsigned int)(short)r11;
    r10 = r17;
    r11 = (unsigned int)(short)r31;
    goto L_82BDB4A0;
L_82BDB48C:
    r31 = r22 + r28;
    r11 = r23 + r28;
    r10 = 0;
    r27 = (unsigned int)(short)r31;
    r11 = (unsigned int)(short)r11;
L_82BDB4A0:
    r30 = (unsigned int)(short)r11;
    r25 = (unsigned int)(short)r11;
    r11 = r30 + (-8191);
    r29 = (unsigned int)(short)r10;
    r11 = (unsigned int)((int)r11 >> 16);
    r31 = (unsigned int)(short)r9;
    r10 = (~(r11 | r11));
    r9 = (r11 & r30);
    r11 = (r10 & 0x1FFFu);
    r8 = (r8 << 6);
    r10 = (r9 | r11);
    r26 = (r5 & r26);
    r9 = r10 + (8192);
    r11 = (unsigned int)((int)r9 >> 16);
    r9 = (unsigned int)((int)r25 >> 15);
    r25 = (r10 & ~r11);
    r10 = (unsigned int)(short)r9;
    r11 = (r11 & 0xFFFFE000u);
    r9 = r10 + r30;
    r11 = (r25 | r11);
    r9 = (r9 ^ r10);
    r10 = r8 + r31;
    r9 = (unsigned int)(short)r9;
    r8 = (r11 & r6);
    r31 = ((r9 >> 14) & 0x00000001u);
    r11 = ((r9 >> 15) & 0x00000001u);
    r25 = r10 + r29;
    r23 = (r31 ^ r11);
    r8 = (r8 | r26);
    r10 = r9;
    r31 = (unsigned int)(short)r25;
    r26 = (unsigned int)(short)r8;
    if (((r23) == (0))) goto L_82BDB530;
    r11 = 15;
    goto L_82BDB678;
L_82BDB530:
    r8 = ((r10 >> 13) & 0x00000001u);
    r8 = (r8 ^ r11);
    if (((r8) == (0))) goto L_82BDB548;
    r11 = 14;
    goto L_82BDB678;
L_82BDB548:
    r8 = ((r10 >> 12) & 0x00000001u);
    r8 = (r8 ^ r11);
    if (((r8) == (0))) goto L_82BDB560;
    r11 = 13;
    goto L_82BDB678;
L_82BDB560:
    r8 = ((r10 >> 11) & 0x00000001u);
    r8 = (r8 ^ r11);
    if (((r8) == (0))) goto L_82BDB578;
    r11 = 12;
    goto L_82BDB678;
L_82BDB578:
    r8 = ((r10 >> 10) & 0x00000001u);
    r8 = (r8 ^ r11);
    if (((r8) == (0))) goto L_82BDB590;
    r11 = 11;
    goto L_82BDB678;
L_82BDB590:
    r8 = ((r10 >> 9) & 0x00000001u);
    r8 = (r8 ^ r11);
    if (((r8) == (0))) goto L_82BDB5A8;
    r11 = 10;
    goto L_82BDB678;
L_82BDB5A8:
    r8 = ((r10 >> 8) & 0x00000001u);
    r8 = (r8 ^ r11);
    if (((r8) == (0))) goto L_82BDB5C0;
    r11 = 9;
    goto L_82BDB678;
L_82BDB5C0:
    r8 = ((r10 >> 7) & 0x00000001u);
    r8 = (r8 ^ r11);
    if (((r8) == (0))) goto L_82BDB5D8;
    r11 = 8;
    goto L_82BDB678;
L_82BDB5D8:
    r8 = ((r10 >> 6) & 0x00000001u);
    r8 = (r8 ^ r11);
    if (((r8) == (0))) goto L_82BDB5F0;
    r11 = 7;
    goto L_82BDB678;
L_82BDB5F0:
    r8 = ((r10 >> 5) & 0x00000001u);
    r8 = (r8 ^ r11);
    if (((r8) == (0))) goto L_82BDB608;
    r11 = 6;
    goto L_82BDB678;
L_82BDB608:
    r8 = ((r10 >> 4) & 0x00000001u);
    r8 = (r8 ^ r11);
    if (((r8) == (0))) goto L_82BDB620;
    r11 = 5;
    goto L_82BDB678;
L_82BDB620:
    r8 = ((r10 >> 3) & 0x00000001u);
    r8 = (r8 ^ r11);
    if (((r8) == (0))) goto L_82BDB638;
    r11 = 4;
    goto L_82BDB678;
L_82BDB638:
    r8 = ((r10 >> 2) & 0x00000001u);
    r8 = (r8 ^ r11);
    if (((r8) == (0))) goto L_82BDB650;
    r11 = 3;
    goto L_82BDB678;
L_82BDB650:
    r8 = ((r10 >> 1) & 0x00000001u);
    r8 = (r8 ^ r11);
    if (((r8) == (0))) goto L_82BDB668;
    r11 = 2;
    goto L_82BDB678;
L_82BDB668:
    r8 = (r10 & 0x1u);
    r11 = (r8 ^ r11);
    r8 = r11 + (-1);
L_82BDB678:
    r8 = (unsigned int)(short)r11;
    r11 = (unsigned int)(6 - (int)r8);
    r11 = (unsigned int)(short)r11;
    if (((int)(r11) >= (int)(0))) goto L_82BDB6A0;
    r11 = (unsigned int)(-(int)r11);
    r10 = (unsigned int)(short)r9;
    r9 = (unsigned int)(short)r11;
    r11 = (unsigned int)((int)r10 >> (r9 & 31));
    goto L_82BDB6A8;
L_82BDB6A0:
    r11 = (r10 << (r11 & 31));
    r11 = (unsigned int)(short)r11;
L_82BDB6A8:
    r9 = r11 | 0x20u;
    r10 = (r8 << 6);
    r11 = (unsigned int)(short)r9;
    r10 = (unsigned int)(short)r10;
    r8 = (unsigned int)((int)r30 >> 31);
    r11 = r11 + r10;
    r10 = (r8 & r17);
    r9 = (unsigned int)(0 - (int)r28);
    r11 = r11 + r10;
    r10 = (unsigned int)(short)r24;
    *(unsigned short *)(((char *)(r7) + (42))) = (unsigned short)(r11);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (8))));
    r8 = (~(r10 | r10));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (26))));
    r10 = (unsigned int)(short)r10;
    r25 = (r10 ^ r29);
    r10 = (r9 & r16);
    r30 = (unsigned int)(short)r11;
    r28 = (unsigned int)(short)r8;
    r9 = (unsigned int)((int)r30 >> 8);
    r10 = (unsigned int)(short)r10;
    if (((int)(r25) >= (int)(0))) goto L_82BDB714;
    r9 = r9 + r10;
    r9 = (unsigned int)(short)r9;
    goto L_82BDB71C;
L_82BDB714:
    r8 = r9 - r10;
    r9 = (unsigned int)(short)r8;
L_82BDB71C:
    r9 = (unsigned int)(short)r9;
    r25 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (28))));
    r8 = (unsigned int)(short)r11;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (10))));
    r30 = (unsigned int)(short)r28;
    r8 = r8 - r9;
    r9 = (unsigned int)(short)r25;
    r8 = (r8 & r30);
    r24 = (r9 ^ r29);
    r25 = (unsigned int)(short)r11;
    *(unsigned short *)(((char *)(r7) + (8))) = (unsigned short)(r8);
    r9 = (unsigned int)((int)r25 >> 8);
    if (((int)(r24) >= (int)(0))) goto L_82BDB760;
    r9 = r9 + r10;
    r9 = (unsigned int)(short)r9;
    goto L_82BDB768;
L_82BDB760:
    r8 = r9 - r10;
    r9 = (unsigned int)(short)r8;
L_82BDB768:
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (30))));
    r25 = (unsigned int)(short)r9;
    r11 = (unsigned int)(short)r11;
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (12))));
    r8 = (unsigned int)(short)r8;
    r11 = r11 - r25;
    r25 = (unsigned int)(short)r9;
    r24 = (r11 & r30);
    r8 = (r8 ^ r29);
    r11 = (unsigned int)((int)r25 >> 8);
    *(unsigned short *)(((char *)(r7) + (10))) = (unsigned short)(r24);
    if (((int)(r8) >= (int)(0))) goto L_82BDB7A8;
    r11 = r11 + r10;
    r11 = (unsigned int)(short)r11;
    goto L_82BDB7B0;
L_82BDB7A8:
    r8 = r11 - r10;
    r11 = (unsigned int)(short)r8;
L_82BDB7B0:
    r25 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (32))));
    r11 = (unsigned int)(short)r11;
    r8 = (unsigned int)(short)r9;
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (14))));
    r25 = (unsigned int)(short)r25;
    r8 = r8 - r11;
    r11 = (unsigned int)(short)r9;
    r8 = (r8 & r30);
    r25 = (r25 ^ r29);
    r11 = (unsigned int)((int)r11 >> 8);
    *(unsigned short *)(((char *)(r7) + (12))) = (unsigned short)(r8);
    if (((int)(r25) >= (int)(0))) goto L_82BDB7F0;
    r11 = r11 + r10;
    r11 = (unsigned int)(short)r11;
    goto L_82BDB7F8;
L_82BDB7F0:
    r8 = r11 - r10;
    r11 = (unsigned int)(short)r8;
L_82BDB7F8:
    r25 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (34))));
    r11 = (unsigned int)(short)r11;
    r8 = (unsigned int)(short)r9;
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (16))));
    r25 = (unsigned int)(short)r25;
    r8 = r8 - r11;
    r11 = (unsigned int)(short)r9;
    r8 = (r8 & r30);
    r25 = (r25 ^ r29);
    r11 = (unsigned int)((int)r11 >> 8);
    *(unsigned short *)(((char *)(r7) + (14))) = (unsigned short)(r8);
    if (((int)(r25) >= (int)(0))) goto L_82BDB838;
    r11 = r11 + r10;
    r11 = (unsigned int)(short)r11;
    goto L_82BDB840;
L_82BDB838:
    r8 = r11 - r10;
    r11 = (unsigned int)(short)r8;
L_82BDB840:
    r25 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (36))));
    r11 = (unsigned int)(short)r11;
    r8 = (unsigned int)(short)r9;
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (18))));
    r25 = (unsigned int)(short)r25;
    r8 = r8 - r11;
    r11 = (unsigned int)(short)r9;
    r8 = (r8 & r30);
    r29 = (r25 ^ r29);
    r11 = (unsigned int)((int)r11 >> 8);
    *(unsigned short *)(((char *)(r7) + (16))) = (unsigned short)(r8);
    if (((int)(r29) >= (int)(0))) goto L_82BDB880;
    r11 = r11 + r10;
    r11 = (unsigned int)(short)r11;
    goto L_82BDB888;
L_82BDB880:
    r10 = r11 - r10;
    r11 = (unsigned int)(short)r10;
L_82BDB888:
    r10 = (unsigned int)(short)r9;
    r9 = (unsigned int)(short)r11;
    r8 = (unsigned int)(short)r27;
    r10 = r10 - r9;
    r9 = (r10 & r30);
    *(unsigned short *)(((char *)(r7) + (18))) = (unsigned short)(r9);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (26))));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (38))));
    r29 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (28))));
    r25 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (30))));
    r24 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (32))));
    r23 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (34))));
    r22 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (40))));
    r11 = (r22 ^ r27);
    *(unsigned short *)(((char *)(r7) + (28))) = (unsigned short)(r9);
    r9 = (r10 ^ r8);
    r11 = (unsigned int)(short)r11;
    *(unsigned short *)(((char *)(r7) + (40))) = (unsigned short)(r10);
    *(unsigned short *)(((char *)(r7) + (30))) = (unsigned short)(r29);
    r9 = (unsigned int)(short)r9;
    *(unsigned short *)(((char *)(r7) + (32))) = (unsigned short)(r25);
    *(unsigned short *)(((char *)(r7) + (34))) = (unsigned short)(r24);
    r10 = -4096;
    *(unsigned short *)(((char *)(r7) + (36))) = (unsigned short)(r23);
    *(unsigned short *)(((char *)(r7) + (26))) = (unsigned short)(r31);
    *(unsigned short *)(((char *)(r7) + (38))) = (unsigned short)(r27);
    if (((int)(r11) < (int)(0))) goto L_82BDB8FC;
    r10 = 4096;
L_82BDB8FC:
    r29 = (unsigned int)(*(const unsigned short *)((r7)));
    r11 = (unsigned int)(short)r29;
    r11 = -8191;
    if (((int)(r11) < (int)(-8191))) goto L_82BDB914;
    r11 = r29;
L_82BDB914:
    r31 = (unsigned int)(short)r11;
    if (((int)(r31) < (int)(8191))) goto L_82BDB924;
    r11 = 8191;
L_82BDB924:
    r31 = (unsigned int)(short)r9;
    if (((int)(r31) >= (int)(0))) goto L_82BDB93C;
    r11 = r11 + r10;
    r11 = (unsigned int)(short)r11;
    goto L_82BDB944;
L_82BDB93C:
    r9 = r10 - r11;
    r11 = (unsigned int)(short)r9;
L_82BDB944:
    if (((r8) != (0))) goto L_82BDB958;
    r11 = 0;
    r9 = 0;
    goto L_82BDB964;
L_82BDB958:
    r11 = (unsigned int)(short)r11;
    r9 = 192;
    r11 = (unsigned int)((int)r11 >> 5);
L_82BDB964:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (2))));
    r8 = (unsigned int)(short)r10;
    r8 = (unsigned int)((int)r8 >> 7);
    r10 = r10 - r8;
    r11 = r10 + r11;
    r10 = (unsigned int)(short)r11;
    if (((int)(r10) >= (int)(-12288))) goto L_82BDB988;
    r11 = -12288;
L_82BDB988:
    r10 = (unsigned int)(short)r11;
    if (((int)(r10) < (int)(12288))) goto L_82BDB998;
    r11 = 12288;
L_82BDB998:
    r8 = (unsigned int)(short)r11;
    r11 = (unsigned int)(short)r29;
    r10 = (r30 & r8);
    r11 = (unsigned int)((int)r11 >> 8);
    *(unsigned short *)(((char *)(r7) + (2))) = (unsigned short)(r10);
    if (((int)(r31) >= (int)(0))) goto L_82BDB9C0;
    r11 = r11 + r9;
    r11 = (unsigned int)(short)r11;
    goto L_82BDB9C8;
L_82BDB9C0:
    r9 = r11 - r9;
    r11 = (unsigned int)(short)r9;
L_82BDB9C8:
    r10 = (unsigned int)(15360 - (int)r8);
    r9 = r29 - r11;
    r10 = (unsigned int)(short)r10;
    r11 = (unsigned int)(short)r9;
    r29 = (unsigned int)(-(int)r10);
    r31 = r10;
    r9 = (unsigned int)(short)r29;
    r29 = r11;
    r27 = r9;
    if (((int)(r11) >= (int)(r9))) goto L_82BDB9F8;
    r11 = r9;
L_82BDB9F8:
    r9 = (unsigned int)(short)r11;
    if (((int)(r9) >= (int)(r31))) goto L_82BDBA08;
    r10 = r11;
L_82BDBA08:
    r11 = -11776;
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (22))));
    r31 = r10;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (20))));
    r8 = (r31 & r30);
    r11 = (r11 >> 31);
    *(unsigned short *)((r7)) = (unsigned short)(r8);
    r11 = r11;
    r8 = (r11 & 0x1u);
    r29 = (r8 & r30);
    *(unsigned short *)(((char *)(r7) + (46))) = (unsigned short)(r29);
    r29 = (unsigned int)(*(const unsigned short *)(((const char *)(r21) + (int)(r19))));
    r29 = (unsigned int)(short)r29;
    r31 = r29 - r9;
    r29 = (r29 << 2);
    r31 = (unsigned int)(short)r31;
    r29 = r29 - r10;
    r11 = (unsigned int)((int)r31 >> 5);
    r31 = (unsigned int)(short)r29;
    r11 = r11 + r9;
    r9 = (unsigned int)((int)r31 >> 7);
    r31 = (unsigned int)(short)r11;
    *(unsigned short *)(((char *)(r7) + (22))) = (unsigned short)(r11);
    r11 = r9 + r10;
    r10 = (r31 << 2);
    r9 = r11;
    *(unsigned short *)(((char *)(r7) + (20))) = (unsigned short)(r11);
    r11 = ((r11 >> 3) & 0x00001FFFu);
    r10 = r10 - r9;
    r9 = r11;
    r11 = (unsigned int)(short)r10;
    r10 = r11;
    r11 = (unsigned int)((int)r11 >> 15);
    r11 = (unsigned int)(short)r11;
    r10 = r10 + r11;
    r11 = (r10 ^ r11);
    r11 = (unsigned int)(short)r11;
    if (((int)(r11) < (int)(r9))) goto L_82BDBAB4;
    r10 = r4;
    goto L_82BDBAD0;
L_82BDBAB4:
    if (((int)(r20) >= (int)(1536))) goto L_82BDBAC4;
    r10 = r4;
    goto L_82BDBAD0;
L_82BDBAC4:
    r11 = (unsigned int)(0 - (int)r8);
    r10 = (r9 & r4);
L_82BDBAD0:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (4))));
    r9 = (~(r30 | r30));
    r8 = r10 - r11;
    r9 = ((r9) & 0x00000100u);
    r10 = (unsigned int)(short)r8;
    r10 = (unsigned int)((int)r10 >> 4);
    r8 = r10 + r11;
    r11 = (r8 & r28);
    r10 = (r11 | r9);
    *(unsigned short *)(((char *)(r7) + (4))) = (unsigned short)(r10);
    if (((r3) == (0))) goto L_82BDBB18;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (36))));
    r11 = (unsigned int)(short)r26;
    r9 = (r14 << 1);
    r8 = (r11 << 2);
    *(unsigned short *)(((const char *)(r9) + (int)(r10))) = (unsigned short)(r8);
    goto L_82BDBB4C;
L_82BDBB18:
    r11 = (r14 & 0x1u);
    if (((r11) != (0))) goto L_82BDBB30;
    r11 = (r26 & 0xFu);
    *(unsigned char *)((stack + (-160))) = (unsigned char)(r11);
    goto L_82BDBB4C;
L_82BDBB30:
    r10 = (unsigned int)(short)r26;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (-160))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (36))));
    r8 = (r14 >> 1);
    r10 = (r10 << 4);
    r11 = (r10 | r11);
    *(unsigned char *)(((const char *)(r8) + (int)(r9))) = (unsigned char)(r11);
L_82BDBB4C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (44))));
    r14 = r14 + (1);
    if (((int)(r14) < (int)(r11))) goto L_82BDA81C;
L_82BDBB5C:
    return;
}
