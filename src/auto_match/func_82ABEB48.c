#include "xdk/vectorintrinsics.h"

extern int fn_82ABDBE8();
extern int fn_82ABDD90();
extern int fn_82ABE2E0();
extern void fn_82ABE650();
extern void fn_82AD20C0();
extern unsigned int fn_82B841E8();
extern int fn_82B8AC10();
extern int fn_82B8AE98();

void fn_82ABEB48(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack[208];
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r23 = r3;
    r21 = 0;
    r20 = 1;
    r11 = ((r10) & 0x00800000u);
    if (((r11) == (0))) goto L_82ABEB88;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (56))));
    if (((r11) == (0))) goto L_82ABEB88;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = ((r11) & 0x00000400u);
    r11 = r20;
    if (((r11) != (0))) goto L_82ABEB8C;
L_82ABEB88:
    r11 = r21;
L_82ABEB8C:
    r9 = ((r10) & 0x01000000u);
    r10 = (r11 & 0xFFu);
    if (((r9) == (0))) goto L_82ABEBC4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (56))));
    if (((r11) == (0))) goto L_82ABEBB4;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = ((r11) & 0x00000800u);
    r11 = r20;
    if (((r11) != (0))) goto L_82ABEBB8;
L_82ABEBB4:
    r11 = r21;
L_82ABEBB8:
    r11 = (r11 & 0xFFu);
    r11 = r20;
    if (((r11) != (0))) goto L_82ABEBC8;
L_82ABEBC4:
    r11 = r21;
L_82ABEBC8:
    r10 = (r10 & 0xFFu);
    if (((r10) != (0))) goto L_82ABEBDC;
    r11 = (r11 & 0xFFu);
    r11 = r21;
    if (((r11) == (0))) goto L_82ABEBE0;
L_82ABEBDC:
    r11 = r20;
L_82ABEBE0:
    r19 = (r11 & 0xFFu);
L_82ABEBE4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
L_82ABEBE8:
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r22 = (r10 & r11);
    if (((r22) == (0))) goto L_82ABF21C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (28))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82ABF1A0;
    r24 = r11;
    if (((r11) == (0))) goto L_82ABF1A0;
L_82ABEC18:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r31 = ((r30 >> 7) & 0x0000007Fu);
    if (((r31) != (117))) goto L_82ABEC60;
    r6 = 0;
    r5 = 0;
    r4 = 117;
    r3 = r23;
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = r24 + (-16);
    r11 = r3 + r11;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0x7u);
    if (((r10) != (7))) goto L_82ABEC60;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r11) == (1))) goto L_82ABF1AC;
L_82ABEC60:
    r11 = (r19 & 0xFFu);
    if (((r11) == (0))) goto L_82ABED2C;
    r11 = ((r30 >> 5) & 0x00000001u);
    if (((r11) == (0))) goto L_82ABED2C;
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
L_82ABEC74:
    if (((r11) == (0))) goto L_82ABF184;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r10 = ((r10) & 0x00003F80u);
    if (((r10) == (12032))) goto L_82ABEC98;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_82ABEC74;
L_82ABEC98:
    r6 = 0;
    r5 = 0;
    r4 = 94;
    r3 = r23;
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = r28 + (-12);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r11))));
    r11 = ((r11) & 0x00000008u);
    if (((r11) != (0))) goto L_82ABF184;
    r29 = r24 + (4);
L_82ABECC0:
    r31 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r31) == (0))) goto L_82ABF1C4;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r30) == (0))) goto L_82ABED18;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = ((r11) & 0x0E000000u);
    if (((r11) == (0))) goto L_82ABED18;
    r5 = r23;
    r4 = r31;
    r3 = r30;
    fn_82AD20C0(r3, r4, r5);
    r3 = r30;
    r3 = (unsigned int)fn_82ABE2E0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82ABED18;
    r6 = 1;
    r5 = 0;
    r4 = r30;
    r3 = r23;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
L_82ABED18:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) != (r31))) goto L_82ABECC0;
    r29 = r31 + (8);
    goto L_82ABECC0;
L_82ABED2C:
    r3 = r24;
    r3 = (unsigned int)fn_82ABE2E0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82ABF1B4;
    if (((r31) != (104))) goto L_82ABF184;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    if (((r11) == (0))) goto L_82ABF1AC;
    r6 = r21;
    r5 = r11;
L_82ABED58:
    if (((r5) == (0))) goto L_82ABEDBC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (16))));
    if (((r11) == (0))) goto L_82ABEDB4;
    r7 = (unsigned int)(*(const unsigned int *)((r5)));
    r8 = ((r7 >> 25) & 0x00000007u);
    if (((r8) == (0))) goto L_82ABEDB4;
    r9 = r21;
    r11 = r21;
    if (((r8) == (0))) goto L_82ABEDB0;
    r10 = r21;
L_82ABED8C:
    r4 = ((r7 >> 5) & 0x000000FFu);
    r11 = r11 + (1);
    r4 = (r4 >> (r10 & 31));
    r4 = (r4 & 0x3u);
    r10 = r10 + (2);
    r4 = (r20 << (r4 & 31));
    r9 = (r4 | r9);
    if (((r11) < (r8))) goto L_82ABED8C;
L_82ABEDB0:
    r6 = (r9 | r6);
L_82ABEDB4:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (8))));
    goto L_82ABED58;
L_82ABEDBC:
    r10 = ((r30 >> 1) & 0x0000000Fu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (44))));
    if (((r6) != (r10))) goto L_82ABEDE0;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 >> 11);
    r10 = (r10 ^ r30);
    r10 = ((r10) & 0x0001C000u);
    if (((r10) == (0))) goto L_82ABF184;
L_82ABEDE0:
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r29 = r24;
    r25 = r6;
    goto L_82ABEEC0;
L_82ABEDF0:
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (44))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (48))));
    r3 = r28;
    r3 = (unsigned int)fn_82ABDBE8(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82ABEED0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
L_82ABEE0C:
    if (((r10) == (0))) goto L_82ABEE38;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    if (((r11) == (0))) goto L_82ABEE28;
    if (((r11) != (r29))) goto L_82ABEE30;
L_82ABEE28:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    goto L_82ABEE0C;
L_82ABEE30:
    r11 = r20;
    goto L_82ABEE3C;
L_82ABEE38:
    r11 = r21;
L_82ABEE3C:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82ABEED0;
    r8 = (unsigned int)(*(const unsigned int *)((r28)));
    r7 = r21;
    r10 = r21;
    r5 = ((r8 >> 25) & 0x00000007u);
    r11 = ((r30 >> 1) & 0x0000000Fu);
    r9 = r21;
L_82ABEE5C:
    if (((r11) == (0))) goto L_82ABEEB4;
    r6 = r11 + (-1);
    r6 = (r11 & ~r6);
    r6 = (unsigned int)(31 - (int)r6);
    r6 = (r20 << (r6 & 31));
    r6 = (r6 & r25);
    if (((r6) == (0))) goto L_82ABEE94;
    r6 = ((r8 >> 5) & 0x000000FFu);
    r6 = (r6 >> (r9 & 31));
    r6 = (r6 & 0x3u);
    r6 = (r20 << (r6 & 31));
    r10 = (r6 | r10);
L_82ABEE94:
    r7 = r7 + (1);
    r9 = r9 + (2);
    if (((r7) >= (r5))) goto L_82ABEEB4;
    r6 = r11 + (-1);
    r6 = (r11 & ~r6);
    r11 = r11 - r6;
    goto L_82ABEE5C;
L_82ABEEB4:
    r29 = r26;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    r25 = r10;
L_82ABEEC0:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r31 = ((r30 >> 7) & 0x0000007Fu);
    if (((r31) == (3))) goto L_82ABEDF0;
L_82ABEED0:
    if (((r31) != (110))) goto L_82ABF184;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
L_82ABEEDC:
    if (((r10) == (0))) goto L_82ABEF08;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    if (((r11) == (0))) goto L_82ABEEF8;
    if (((r11) != (r29))) goto L_82ABEF00;
L_82ABEEF8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    goto L_82ABEEDC;
L_82ABEF00:
    r11 = r20;
    goto L_82ABEF0C;
L_82ABEF08:
    r11 = r21;
L_82ABEF0C:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82ABF184;
    r11 = ((r30 >> 1) & 0x0000000Fu);
    if (((r25) == (r11))) goto L_82ABF184;
    r11 = ((unsigned int)stack) + (80);
    r27 = r21;
    r29 = ((unsigned int)stack) + (80);
    r28 = r26 + (44);
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r21);
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r21);
L_82ABEF38:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r11 = ((r11 >> 19) & 0x00000007u);
    if (((r27) >= (r11))) goto L_82ABF03C;
    r31 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = ((r11 >> 5) & 0x00000003u);
    r30 = (r20 << (r11 & 31));
    r11 = (r30 & r25);
    if (((r11) != (0))) goto L_82ABF02C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) == (15360))) goto L_82ABF02C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
L_82ABEF78:
    if (((r10) == (0))) goto L_82ABEFA4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    if (((r11) == (0))) goto L_82ABEF94;
    if (((r11) != (r26))) goto L_82ABEF9C;
L_82ABEF94:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    goto L_82ABEF78;
L_82ABEF9C:
    r11 = r20;
    goto L_82ABEFA8;
L_82ABEFA4:
    r11 = r21;
L_82ABEFA8:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82ABF02C;
    r8 = 1;
    *(unsigned int *)((r29)) = (unsigned int)(r9);
    r7 = 0;
    r6 = 120;
    r5 = r22 + (16);
    r4 = r22;
    r3 = r23;
    r3 = (unsigned int)fn_82B841E8(r3, r4, r5, r6, r7, r8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = 0x01000000u;
    r10 = ((r10) & 0xFFFFFFE1u);
    r11 = (r11 & 0xFFFFFFE1u) | ((((r30 << 1) | (r30 >> 31))) & 0x0000001Eu);
    r11 = (r11 | r10);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_82ABF000;
L_82ABEFF8:
    r11 = r10 + (8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
L_82ABF000:
    if (((r10) != (r31))) goto L_82ABEFF8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (r11 & 0xFFFFFFE0u);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r3);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
L_82ABF02C:
    r27 = r27 + (1);
    r28 = r28 + (4);
    r29 = r29 + (4);
    goto L_82ABEF38;
L_82ABF03C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (40))));
    r27 = r21;
    r30 = ((unsigned int)stack) + (80);
    r10 = r11 | 0x1000u;
    r28 = ((r11 >> 12) & 0x00000001u);
    *(unsigned int *)(((char *)(r23) + (40))) = (unsigned int)(r10);
    r29 = 4;
L_82ABF058:
    r31 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r31) == (0))) goto L_82ABF094;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) == (14720))) goto L_82ABF094;
    r3 = r31;
    r3 = (unsigned int)fn_82ABE2E0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82ABF094;
    r4 = r31;
    r3 = r23;
    r3 = (unsigned int)fn_82B8AE98(r3, r4, r5);
    r27 = r20;
L_82ABF094:
    r29 = r29 + (-1);
    r30 = r30 + (4);
    if (((r29) != (0))) goto L_82ABF058;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r4 = r28;
    r3 = r23;
    r11 = ((r11) & 0x00003F80u);
    r11 = r11 + (-14720);
    r11 = (unsigned int)(0 - (int)r11);
    r31 = (r11 & r26);
    fn_82ABE650(r3, r4);
    if (((r31) == (0))) goto L_82ABF17C;
    r5 = r31 + (44);
    r4 = r21;
    r8 = r5;
L_82ABF0D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = ((r11 >> 19) & 0x00000007u);
    if (((r4) >= (r3))) goto L_82ABF17C;
    r6 = (unsigned int)(*(const unsigned int *)((r8)));
    r11 = r21;
    r7 = r21;
    r10 = r5;
L_82ABF0F8:
    if (((r7) >= (r3))) goto L_82ABF130;
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (12))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    if (((r29) != (r30))) goto L_82ABF124;
    r9 = (unsigned int)(*(const unsigned int *)((r9)));
    r9 = ((r9 >> 5) & 0x00000003u);
    r9 = (r20 << (r9 & 31));
    r11 = (r9 | r11);
L_82ABF124:
    r7 = r7 + (1);
    r10 = r10 + (4);
    goto L_82ABF0F8;
L_82ABF130:
    r10 = 0x91690000u;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (12))));
    r7 = 0x00000000u;
    r10 = r10 | 0x1448u;
    r7 = r7 | 0x8DA6u;
    r6 = (r11 & 0xFFFFFFFFu);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    r4 = r4 + (1);
    r10 = (unsigned int)((unsigned __int64)r10 >> (r6 & 63));
    r10 = (unsigned int)((unsigned __int64)r10 >> (r6 & 63));
    r10 = (unsigned int)((unsigned __int64)r10 >> (r6 & 63));
    r10 = (r10 & 0xFFFFFFFFu);
    r8 = r8 + (4);
    r11 = (r11 & 0xFFFF1FFFu) | ((((r10 << 13) | (r10 >> 19))) & 0x0000E000u);
    r7 = (r7 & 0xFFFFFFE1u) | ((((r11 << 1) | (r11 >> 31))) & 0x0000001Eu);
    r7 = (r7 & 0xFFFE3FFFu) | ((((r11 << 1) | (r11 >> 31))) & 0x0001C000u);
    *(unsigned int *)(((char *)(r9) + (8))) = (unsigned int)(r7);
    goto L_82ABF0D8;
L_82ABF17C:
    r11 = (r27 & 0xFFu);
    if (((r11) != (0))) goto L_82ABEBE4;
L_82ABF184:
    r11 = (r24 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82ABF1A0;
    r24 = r11;
    if (((r11) != (0))) goto L_82ABEC18;
L_82ABF1A0:
    r11 = (r22 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_82ABEBE8;
L_82ABF1AC:
    r11 = ((r30) & 0xFDFFFFFFu);
    *(unsigned int *)(((char *)(r24) + (8))) = (unsigned int)(r11);
L_82ABF1B4:
    r4 = r24;
L_82ABF1B8:
    r3 = r23;
    r3 = (unsigned int)fn_82B8AE98(r3, r4, r5);
    goto L_82ABEBE4;
L_82ABF1C4:
    r4 = r24;
    r3 = r23;
    r3 = (unsigned int)fn_82B8AE98(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
L_82ABF1D4:
    if (((r10) == (0))) goto L_82ABF214;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    if (((r11) == (0))) goto L_82ABF20C;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r9 = ((r11) & 0x40000000u);
    if (((r9) != (0))) goto L_82ABF200;
    r11 = ((r11) & 0x0E000000u);
    r11 = r21;
    if (((r11) == (0))) goto L_82ABF204;
L_82ABF200:
    r11 = r20;
L_82ABF204:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82ABEBE4;
L_82ABF20C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    goto L_82ABF1D4;
L_82ABF214:
    r4 = r28;
    goto L_82ABF1B8;
L_82ABF21C:
    return;
}
