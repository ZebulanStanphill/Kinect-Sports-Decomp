#include "xdk/vectorintrinsics.h"

extern int fn_82AA66A8();
extern int fn_82AC8B10();
extern void fn_82AC8CE8();
extern int fn_82AC91D0();
extern void fn_82AE9470();
extern int fn_82AE94F0();
extern int fn_82AE9578();
extern void fn_82AE9DE0();
extern void fn_82AEA018();
extern int fn_82AEA0D8();
extern int fn_82AEA1A0();
extern int fn_82AEA2D0();
extern void fn_82AEA3B0();
extern void fn_82AEA430();
extern void fn_82AEA520();
extern int fn_82AEA6F8();
extern void fn_82AEAD60();
extern void fn_82AEB228();
extern void fn_82AEB2D0();
extern int fn_82AEBAF8();
extern int fn_82AEBEF0();
extern void fn_82AEC7E8();
extern int fn_82AED048();
extern int fn_82AED4F0();
extern int fn_82AED5B8();
extern int fn_82B8AC10();
extern int memset();
extern unsigned int lbl_83223CA8[];

void fn_82AEDBE8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[368];
    unsigned int r5, r6, r7, r8, r9, r10, r11, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (20))));
    r21 = r3;
    r15 = r4;
    r10 = r4 + (16);
    r9 = (r11 & 0x1u);
    if (((r9) != (0))) goto L_82AEDC44;
    if (((r11) == (0))) goto L_82AEDC44;
L_82AEDC14:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r8 = (r11 & 0xFFFFFFFEu);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r9 = r9 | 0x1000000u;
    r7 = r7 | 0x1FFFu;
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r7);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (40))));
    r9 = (r11 & 0x1u);
    if (((r9) != (0))) goto L_82AEDC44;
    if (((r11) != (0))) goto L_82AEDC14;
L_82AEDC44:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)&lbl_83223CA8;
    r9 = (r11 & 0x1u);
    r16 = (unsigned int)&lbl_83223CA8;
    if (((r9) != (0))) goto L_82AEDCA4;
    if (((r11) == (0))) goto L_82AEDCA4;
L_82AEDC60:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r11 + (4);
    goto L_82AEDC74;
L_82AEDC6C:
    r10 = r9 + (8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
L_82AEDC74:
    if (((r9) != (0))) goto L_82AEDC6C;
    *(unsigned int *)((r10)) = (unsigned int)(r16);
    r10 = (r11 & 0xFFFFFFFEu);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r9 = ((r9) & 0xFC001FFFu);
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AEDCA4;
    if (((r11) != (0))) goto L_82AEDC60;
L_82AEDCA4:
    r5 = 36;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r21);
    r4 = 0;
    r3 = ((unsigned int)stack) + (104);
    r3 = (unsigned int)memset(r3, r4, r5);
    r18 = 0;
    r5 = ((unsigned int)stack) + (216);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r21);
    r4 = r15;
    *(unsigned int *)((stack + (140))) = (unsigned int)(r18);
    r3 = r21;
    *(unsigned int *)((stack + (148))) = (unsigned int)(r18);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r18);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r21);
    r3 = (unsigned int)fn_82AEBEF0(r3, r4, r5);
    r31 = r3;
    if (((r31) == (0))) goto L_82AEDD58;
L_82AEDCE8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r10 = r11 + (32);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    goto L_82AEDD0C;
L_82AEDCFC:
    r9 = r11 + (-36);
    if (((r31) == (r9))) goto L_82AEDD7C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
L_82AEDD0C:
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = r11 + (36);
    if (((r11) != (r10))) goto L_82AEDCFC;
    r11 = r18;
L_82AEDD20:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AEDD4C;
    r5 = 0;
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82AE9578(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AEDD4C;
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82AEBAF8(r3, r4, r5);
L_82AEDD4C:
    r31 = r30;
    if (((r30) != (0))) goto L_82AEDCE8;
L_82AEDD58:
    r30 = r15 + (92);
    r29 = 4;
L_82AEDD60:
    r31 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r31) == (0))) goto L_82AEDDD4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r10 = r11 + (32);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    goto L_82AEDD94;
L_82AEDD7C:
    r11 = 1;
    goto L_82AEDD20;
L_82AEDD84:
    r9 = r11 + (-36);
    if (((r31) == (r9))) goto L_82AEDE00;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
L_82AEDD94:
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = r11 + (36);
    if (((r11) != (r10))) goto L_82AEDD84;
    r11 = r18;
L_82AEDDA8:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AEDDD4;
    r5 = 0;
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82AE9578(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AEDDD4;
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82AEBAF8(r3, r4, r5);
L_82AEDDD4:
    r29 = r29 + (-1);
    r30 = r30 + (4);
    if (((r29) != (0))) goto L_82AEDD60;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (36))));
    r30 = r15 + (32);
    r22 = r18;
    r11 = (r11 & 0x1u);
    r17 = r18;
    if (((r11) != (0))) goto L_82AEDE80;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    goto L_82AEDE74;
L_82AEDE00:
    r11 = 1;
    goto L_82AEDDA8;
L_82AEDE08:
    r5 = r22;
    r4 = r31;
    r3 = r21;
    fn_82AEC7E8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r22 = r22 + (1);
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) < (1))) goto L_82AEDE38;
    r11 = 1;
    if (((r11) <= (31))) goto L_82AEDE3C;
L_82AEDE38:
    r11 = r18;
L_82AEDE3C:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AEDE48;
    r17 = r17 + (1);
L_82AEDE48:
    r4 = r31;
    r3 = ((unsigned int)stack) + (100);
    fn_82AE9470(r3, r4);
    r5 = 1;
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82AED4F0(r3, r4, r5);
    r11 = (r31 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AEDE80;
L_82AEDE74:
    r11 = (r11 & 0xFFFFFFFEu);
    r31 = r11 + (-40);
    if (((r31) != (0))) goto L_82AEDE08;
L_82AEDE80:
    r19 = r15 + (24);
    r4 = r30;
    r23 = r19 + (4);
    r11 = r19 + (-36);
    r20 = r23 | 0x1u;
    r11 = r11 | 0x1u;
    *(unsigned int *)(((char *)(r15) + (24))) = (unsigned int)(r20);
    r3 = r19;
    *(unsigned int *)(((char *)(r15) + (28))) = (unsigned int)(r11);
    fn_82AEB2D0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (76))));
    r11 = ((r11 >> 22) & 0x00000001u);
    if (((r11) == (0))) goto L_82AEE7E0;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82AE94F0(r3, r4, r5);
    r31 = r3;
    if (((r31) == (0))) goto L_82AEE7E0;
    r11 = (r31 & 0xFFFFFFFEu);
    r9 = (unsigned int)(*(const unsigned int *)((r23)));
    r5 = r22;
    r11 = r11 + (36);
    r4 = r31;
    r10 = r11 + (4);
    r8 = r11 + (-36);
    r3 = r21;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)((r23)));
    r9 = (r9 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r9) + (36))) = (unsigned int)(r10);
    *(unsigned int *)((r11)) = (unsigned int)(r20);
    *(unsigned int *)((r23)) = (unsigned int)(r8);
    fn_82AEC7E8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r22 = r22 + (1);
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) < (1))) goto L_82AEDF20;
    r11 = 1;
    if (((r11) <= (31))) goto L_82AEDF24;
L_82AEDF20:
    r11 = r18;
L_82AEDF24:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AEDF30;
    r17 = r17 + (1);
L_82AEDF30:
    r4 = r31;
    goto L_82AEE7D4;
L_82AEDF38:
    r5 = ((unsigned int)stack) + (100);
    r4 = 0;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82AED048(r3, r4, r5);
    r24 = r3;
    r25 = r18;
    if (((r17) == (0))) goto L_82AEE030;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = ((r10 >> 7) & 0x0000007Fu);
    if (((r11) < (1))) goto L_82AEDF74;
    r11 = 1;
    if (((r11) <= (31))) goto L_82AEDF78;
L_82AEDF74:
    r11 = r18;
L_82AEDF78:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AEE030;
    r11 = ((r10 >> 25) & 0x00000001u);
    if (((r11) == (0))) goto L_82AEDF90;
    r29 = -1;
    goto L_82AEDF9C;
L_82AEDF90:
    r3 = r24;
    r3 = (unsigned int)fn_82AEA6F8(r3, r4, r5);
    r29 = r3;
L_82AEDF9C:
    r11 = r17 + (1);
    if (((r11) < (r29))) goto L_82AEE030;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r9 = r18;
    r30 = r18;
L_82AEDFB4:
    if (((r8) == (0))) goto L_82AEE004;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (16))));
    if (((r11) == (0))) goto L_82AEDFFC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    if (((r10) != (r15))) goto L_82AEDFFC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = ((r10) & 0x00003F80u);
    if (((r10) == (14336))) goto L_82AEDFFC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r10 = (r10 & 0x1FFFu);
    if (((r10) < (r9))) goto L_82AEDFFC;
    r9 = r10;
    r30 = r11;
L_82AEDFFC:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    goto L_82AEDFB4;
L_82AEE004:
    if (((r30) == (0))) goto L_82AEE1A0;
    r11 = r9 + r29;
    r11 = r11 + (1);
    if (((r11) <= (r22))) goto L_82AEE18C;
    if (((r29) <= (1))) goto L_82AEE030;
    r10 = r22 + (1);
    if (((r11) <= (r10))) goto L_82AEE18C;
L_82AEE030:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) < (1))) goto L_82AEE04C;
    r11 = 1;
    if (((r11) <= (82))) goto L_82AEE050;
L_82AEE04C:
    r11 = r18;
L_82AEE050:
    r11 = (r11 & 0xFFu);
    r10 = r11 + (-1);
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AEE0CC;
    r4 = r24;
    r3 = ((unsigned int)stack) + (100);
    fn_82AC8CE8(r3, r4);
    r5 = ((unsigned int)stack) + (100);
    r4 = r24;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82AED048(r3, r4, r5);
    r31 = r3;
    r4 = r24;
    r3 = ((unsigned int)stack) + (100);
    fn_82AE9DE0(r3, r4);
    r25 = r31;
    if (((r31) == (0))) goto L_82AEE0CC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) < (1))) goto L_82AEE0B8;
    r11 = 1;
    if (((r11) <= (31))) goto L_82AEE0BC;
L_82AEE0B8:
    r11 = r18;
L_82AEE0BC:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AEE0CC;
    r25 = r24;
    r24 = r31;
L_82AEE0CC:
    r4 = r24;
    r3 = ((unsigned int)stack) + (100);
    fn_82AE9470(r3, r4);
    r11 = (r24 & 0xFFFFFFFEu);
    r9 = (unsigned int)(*(const unsigned int *)((r23)));
    r5 = r22;
    r31 = r11 + (36);
    r4 = r24;
    r11 = r31 + (4);
    r10 = r31 + (-36);
    r3 = r21;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)((r23)));
    r9 = (r9 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r9) + (36))) = (unsigned int)(r11);
    *(unsigned int *)((r31)) = (unsigned int)(r20);
    *(unsigned int *)((r23)) = (unsigned int)(r10);
    fn_82AEC7E8(r3, r4, r5);
    if (((r25) == (0))) goto L_82AEE780;
    r4 = r25;
    r3 = ((unsigned int)stack) + (100);
    fn_82AE9470(r3, r4);
    r11 = (r25 & 0xFFFFFFFEu);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = r31 + (4);
    r11 = r11 + (36);
    r5 = r22;
    r9 = r11 + (4);
    r8 = r11 + (-36);
    r4 = r25;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r7);
    r3 = r21;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r7 = (r7 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r7) + (36))) = (unsigned int)(r9);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r8);
    fn_82AEC7E8(r3, r4, r5);
    goto L_82AEE7AC;
L_82AEE16C:
    r11 = (r30 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = (r11 & 0x1u);
    if (((r10) == (0))) goto L_82AEE184;
    r30 = r18;
    goto L_82AEE18C;
L_82AEE184:
    r11 = (r11 & 0xFFFFFFFEu);
    r30 = r11 + (-40);
L_82AEE18C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r11 = (r11 & 0x1FFFu);
    if (((r11) == (r9))) goto L_82AEE16C;
    goto L_82AEE1C0;
L_82AEE1A0:
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82AEE1B4;
    r30 = r18;
    goto L_82AEE1C0;
L_82AEE1B4:
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r11 = (r11 & 0xFFFFFFFEu);
    r30 = r11 + (-40);
L_82AEE1C0:
    r6 = r30;
    r5 = r19;
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (160);
    fn_82AEA018(r3, r4, r5, r6);
    r31 = r18;
L_82AEE1D8:
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_82AEA0D8(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AEE1EC;
    r31 = r31 + (1);
L_82AEE1EC:
    if (((r31) >= (r29))) goto L_82AEE204;
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_82AEA2D0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82AEE1D8;
L_82AEE204:
    r11 = r31 + (1);
    if (((r29) > (r11))) goto L_82AEE030;
    r11 = ((unsigned int)stack) + (44);
    r10 = ((unsigned int)stack) + (84);
    r10 = r10 | 0x1u;
    r11 = r11 | 0x1u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    r5 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r4 = r24;
    r3 = r21;
    r3 = (unsigned int)fn_82AED5B8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82AEE030;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (r11 & 0xFFFFFFFEu);
    r26 = r11 + (-40);
    if (((r26) == (0))) goto L_82AEE030;
    r28 = r26;
L_82AEE258:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) < (1))) goto L_82AEE274;
    r11 = 1;
    if (((r11) <= (102))) goto L_82AEE278;
L_82AEE274:
    r11 = r18;
L_82AEE278:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AEE2A4;
    r11 = (r28 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = (r11 & 0x1u);
    if (((r10) == (0))) goto L_82AEE298;
    r28 = r18;
    goto L_82AEE258;
L_82AEE298:
    r11 = (r11 & 0xFFFFFFFEu);
    r28 = r11 + (-40);
    goto L_82AEE258;
L_82AEE2A4:
    r6 = r30;
    r5 = r19;
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (160);
    r30 = r28;
    fn_82AEA018(r3, r4, r5, r6);
    r27 = r18;
L_82AEE2C0:
    r4 = r30;
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_82AEA1A0(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AEE34C;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    if (((r27) != (0))) goto L_82AEE2E4;
    r27 = r4;
L_82AEE2E4:
    r3 = ((unsigned int)stack) + (164);
    r31 = r4;
    fn_82AE9DE0(r3, r4);
    r4 = r30;
    r3 = ((unsigned int)stack) + (164);
    fn_82AC8CE8(r3, r4);
    r4 = r31;
    r3 = ((unsigned int)stack) + (164);
    fn_82AC8CE8(r3, r4);
L_82AEE308:
    r11 = (r30 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AEE424;
    r11 = (r11 & 0xFFFFFFFEu);
    r30 = r11 + (-40);
    if (((r30) == (0))) goto L_82AEE428;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) < (1))) goto L_82AEE340;
    r11 = 1;
    if (((r11) <= (102))) goto L_82AEE344;
L_82AEE340:
    r11 = r18;
L_82AEE344:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AEE308;
L_82AEE34C:
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_82AEA2D0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82AEE2C0;
    if (((r30) == (0))) goto L_82AEE428;
    r11 = (r30 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AEE380;
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = r11 + (-40);
    if (((r11) != (0))) goto L_82AEE464;
L_82AEE380:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) < (32))) goto L_82AEE39C;
    r11 = 1;
    if (((r11) <= (82))) goto L_82AEE3A0;
L_82AEE39C:
    r11 = r18;
L_82AEE3A0:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AEE464;
    r4 = r30;
    r3 = ((unsigned int)stack) + (164);
    r3 = (unsigned int)fn_82AC8B10(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AEE464;
    r5 = ((unsigned int)stack) + (164);
    r4 = r30;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82AED048(r3, r4, r5);
    r31 = r3;
    if (((r31) == (0))) goto L_82AEE464;
    r4 = r31;
    r3 = ((unsigned int)stack) + (164);
    fn_82AC8CE8(r3, r4);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r31);
    r4 = r30;
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_82AEA1A0(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    r3 = ((unsigned int)stack) + (96);
    if (((r11) == (0))) goto L_82AEE474;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (20))));
    r4 = r24;
    r11 = ((r11) & 0xFBFFFFFFu);
    *(unsigned int *)(((char *)(r24) + (20))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82AEBAF8(r3, r4, r5);
    r4 = ((unsigned int)stack) + (80);
    r3 = r21;
    r24 = r31;
    fn_82AEB228(r3, r4);
    goto L_82AEE0CC;
L_82AEE424:
    r30 = r18;
L_82AEE428:
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_82AEA2D0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82AEE428;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AEE45C;
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = r11 + (-40);
    if (((r11) == (0))) goto L_82AEE45C;
    r30 = 1;
L_82AEE45C:
    if (((r30) == (0))) goto L_82AEE48C;
L_82AEE464:
    r4 = ((unsigned int)stack) + (80);
    r3 = r21;
    fn_82AEB228(r3, r4);
    goto L_82AEE030;
L_82AEE474:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r4 = r31;
    r11 = ((r11) & 0xFBFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82AEBAF8(r3, r4, r5);
    goto L_82AEE464;
L_82AEE48C:
    r6 = r27;
    r5 = r19;
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (160);
    fn_82AEA018(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
    r31 = r26;
    r29 = (r11 & 0x1FFFu);
    if (((r26) == (r28))) goto L_82AEE51C;
L_82AEE4B4:
    r11 = (r31 & 0xFFFFFFFEu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r9 = (r10 & 0x1u);
    if (((r9) == (0))) goto L_82AEE4CC;
    r30 = r18;
    goto L_82AEE4D4;
L_82AEE4CC:
    r10 = (r10 & 0xFFFFFFFEu);
    r30 = r10 + (-40);
L_82AEE4D4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r4 = r31;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r3 = ((unsigned int)stack) + (160);
    r10 = (r10 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r10) + (36))) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r11 = (r11 & 0xFFFFFFFEu);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    fn_82AEA430(r3, r4);
    r5 = r29;
    r4 = r31;
    r3 = r21;
    fn_82AEC7E8(r3, r4, r5);
    r31 = r30;
    if (((r30) != (r28))) goto L_82AEE4B4;
L_82AEE51C:
    r4 = r31;
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_82AEA1A0(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AEE670;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    r11 = (r31 & 0xFFFFFFFEu);
    r28 = r10;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r29 = (r9 & 0x1FFFu);
    r9 = (r10 & 0x1u);
    if (((r9) == (0))) goto L_82AEE558;
    r30 = r18;
    goto L_82AEE560;
L_82AEE558:
    r10 = (r10 & 0xFFFFFFFEu);
    r30 = r10 + (-40);
L_82AEE560:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r4 = r31;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r3 = ((unsigned int)stack) + (160);
    r10 = (r10 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r10) + (36))) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r10 & 0xFFFFFFFEu);
    *(unsigned int *)((r10)) = (unsigned int)(r11);
    fn_82AEA3B0(r3, r4);
    r5 = r29;
    r4 = r31;
    r3 = r21;
    fn_82AEC7E8(r3, r4, r5);
    r31 = r30;
    r17 = r17 + (-1);
    if (((r30) == (0))) goto L_82AEE688;
L_82AEE5AC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) < (1))) goto L_82AEE5C8;
    r11 = 1;
    if (((r11) <= (102))) goto L_82AEE5CC;
L_82AEE5C8:
    r11 = r18;
L_82AEE5CC:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AEE668;
    r11 = (r31 & 0xFFFFFFFEu);
    r11 = r11 + (36);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (r10 & 0x1u);
    if (((r9) == (0))) goto L_82AEE5F0;
    r30 = r18;
    goto L_82AEE5F8;
L_82AEE5F0:
    r10 = (r10 & 0xFFFFFFFEu);
    r30 = r10 + (-40);
L_82AEE5F8:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r28 & 0xFFFFFFFEu);
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = r11 + (-36);
    r6 = (r9 & 0xFFFFFFFEu);
    r10 = r10 + (36);
    r9 = r11 + (4);
    r28 = r10 + (-36);
    r5 = r29 + (1);
    *(unsigned int *)(((char *)(r6) + (36))) = (unsigned int)(r8);
    r4 = r31;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r3 = r21;
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (r8 & 0xFFFFFFFEu);
    *(unsigned int *)((r8)) = (unsigned int)(r6);
    r8 = (unsigned int)(*(const unsigned int *)((r10)));
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    r8 = (unsigned int)(*(const unsigned int *)((r10)));
    r8 = (r8 & 0xFFFFFFFEu);
    *(unsigned int *)((r8)) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r28);
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    fn_82AEC7E8(r3, r4, r5);
    r28 = r31;
    r31 = r30;
    if (((r30) != (0))) goto L_82AEE5AC;
L_82AEE668:
    if (((r31) == (0))) goto L_82AEE688;
L_82AEE670:
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_82AEA2D0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82AEE51C;
    if (((r31) != (0))) goto L_82AEE7F4;
L_82AEE688:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
L_82AEE68C:
    if (((r11) == (0))) goto L_82AEE6CC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_82AEE6BC;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r9 = ((r9) & 0x00003F80u);
    if (((r9) != (14080))) goto L_82AEE6BC;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = ((r9) & 0x0E000000u);
    if (((r9) != (0))) goto L_82AEE6C4;
L_82AEE6BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82AEE68C;
L_82AEE6C4:
    r30 = r10;
    goto L_82AEE6D0;
L_82AEE6CC:
    r30 = r18;
L_82AEE6D0:
    r5 = r26;
    r4 = r24;
    r3 = r21;
    fn_82AEAD60(r3, r4, r5);
    r5 = 8191;
    r4 = r24;
    r3 = r21;
    fn_82AEC7E8(r3, r4, r5);
    r5 = 0;
    r4 = r24;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82AED4F0(r3, r4, r5);
    r6 = 0;
    r5 = 0;
    r4 = r24;
    r3 = r21;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AEE768;
    r31 = r11;
    if (((r11) == (0))) goto L_82AEE768;
L_82AEE72C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (14080))) goto L_82AEE748;
    r4 = r31;
    r3 = r21;
    fn_82AEA520(r3, r4);
L_82AEE748:
    if (((r31) == (r27))) goto L_82AEE768;
    r11 = (r31 & 0xFFFFFFFEu);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r11 = (r31 & 0x1u);
    if (((r11) != (0))) goto L_82AEE768;
    if (((r31) != (0))) goto L_82AEE72C;
L_82AEE768:
    if (((r30) == (0))) goto L_82AEE7E0;
    r4 = r30;
    r3 = r21;
    fn_82AEA520(r3, r4);
    goto L_82AEE7E0;
L_82AEE780:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) < (1))) goto L_82AEE79C;
    r11 = 1;
    if (((r11) <= (31))) goto L_82AEE7A0;
L_82AEE79C:
    r11 = r18;
L_82AEE7A0:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AEE7AC;
    r17 = r17 + (1);
L_82AEE7AC:
    r22 = r22 + (1);
    if (((r22) == (8191))) goto L_82AEE800;
    r5 = 0;
    r4 = r24;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82AED4F0(r3, r4, r5);
    if (((r25) == (0))) goto L_82AEE7E0;
    r4 = r25;
L_82AEE7D4:
    r5 = 0;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82AED4F0(r3, r4, r5);
L_82AEE7E0:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r11) != (0))) goto L_82AEDF38;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (216))));
    goto L_82AEE88C;
L_82AEE7F4:
    r4 = 4800;
    r3 = r21;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AEE800:
    r4 = 3641;
    r3 = r21;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AEE80C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r31 + (4);
    goto L_82AEE828;
L_82AEE818:
    if (((r10) == (r16))) goto L_82AEE830;
    r11 = r10 + (8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
L_82AEE828:
    if (((r10) != (0))) goto L_82AEE818;
L_82AEE830:
    *(unsigned int *)((r11)) = (unsigned int)(r18);
    r4 = r31;
    r3 = ((unsigned int)stack) + (100);
    fn_82AE9470(r3, r4);
    r11 = (r31 & 0xFFFFFFFEu);
    r8 = (unsigned int)(*(const unsigned int *)((r23)));
    r5 = r22;
    r11 = r11 + (36);
    r4 = r31;
    r10 = r11 + (4);
    r9 = r11 + (-36);
    r3 = r21;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    r8 = (unsigned int)(*(const unsigned int *)((r23)));
    r8 = (r8 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r8) + (36))) = (unsigned int)(r10);
    *(unsigned int *)((r11)) = (unsigned int)(r20);
    *(unsigned int *)((r23)) = (unsigned int)(r9);
    fn_82AEC7E8(r3, r4, r5);
    r22 = r22 + (1);
    if (((r22) == (8191))) goto L_82AEE8B0;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
L_82AEE88C:
    if (((r31) != (0))) goto L_82AEE80C;
    if (((r17) == (0))) goto L_82AEEA48;
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82AEE8BC;
    r6 = r18;
    goto L_82AEE8C8;
L_82AEE8B0:
    r4 = 3641;
    r3 = r21;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AEE8BC:
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r11 = (r11 & 0xFFFFFFFEu);
    r6 = r11 + (-40);
L_82AEE8C8:
    r5 = r19;
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (160);
    fn_82AEA018(r3, r4, r5, r6);
L_82AEE8D8:
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_82AEA0D8(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AEEA38;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = ((r11 >> 5) & 0x00000001u);
    if (((r11) == (0))) goto L_82AEEA38;
    r3 = r30;
    r3 = (unsigned int)fn_82AEA6F8(r3, r4, r5);
    if (((r3) != (1))) goto L_82AEEA38;
    r11 = ((unsigned int)stack) + (52);
    r10 = ((unsigned int)stack) + (92);
    r10 = r10 | 0x1u;
    r11 = r11 | 0x1u;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r10);
    r5 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    r4 = r30;
    r3 = r21;
    r3 = (unsigned int)fn_82AED5B8(r3, r4, r5);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r11 = (r29 & 0x1u);
    if (((r11) != (0))) goto L_82AEEA38;
    if (((r29) == (0))) goto L_82AEEA38;
    r31 = (r29 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AEE95C;
    if (((r11) != (0))) goto L_82AEEA2C;
L_82AEE95C:
    r4 = r30;
    r3 = ((unsigned int)stack) + (164);
    fn_82AE9DE0(r3, r4);
    r4 = r29;
    r3 = ((unsigned int)stack) + (164);
    r3 = (unsigned int)fn_82AC8B10(r3, r4);
    r28 = r3;
    r3 = ((unsigned int)stack) + (164);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    fn_82AC8CE8(r3, r4);
    r11 = (r28 & 0xFFu);
    if (((r11) == (0))) goto L_82AEEA2C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r11 = (r30 & 0xFFFFFFFEu);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r10 = r31 + (36);
    r6 = (r9 & 0xFFFFFFFEu);
    r11 = r11 + (36);
    r8 = r10 + (4);
    r9 = r11 + (4);
    r10 = r10 + (-36);
    *(unsigned int *)(((char *)(r6) + (36))) = (unsigned int)(r7);
    r5 = r29;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r6 = (r6 & 0xFFFFFFFEu);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r4 = r30;
    r3 = r21;
    *(unsigned int *)((r6)) = (unsigned int)(r7);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r7);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r7 = (r7 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r7) + (36))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    fn_82AEAD60(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r4 = r29;
    r3 = r21;
    r5 = (r11 & 0x1FFFu);
    fn_82AEC7E8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    if (((r30) != (r11))) goto L_82AEEA14;
    *(unsigned int *)((stack + (160))) = (unsigned int)(r29);
L_82AEEA14:
    r6 = 1;
    r5 = 0;
    r4 = r30;
    r3 = r21;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
    goto L_82AEEA38;
L_82AEEA2C:
    r4 = ((unsigned int)stack) + (88);
    r3 = r21;
    fn_82AEB228(r3, r4);
L_82AEEA38:
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_82AEA2D0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82AEE8D8;
L_82AEEA48:
    r6 = 0;
    r5 = 1;
    r4 = r15;
    r3 = r21;
    r3 = (unsigned int)fn_82AC91D0(r3, r4, r5);
    return;
}
