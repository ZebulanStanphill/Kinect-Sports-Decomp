#include "xdk/vectorintrinsics.h"

extern int fn_82AA66A8();
extern int fn_82ABE2E0();
extern int fn_82AC86B0();
extern int fn_82AC8B10();
extern unsigned int fn_82AD1978();
extern void fn_82AD1B28();
extern int fn_82AE9600();
extern int fn_82AE9F88();
extern int fn_82AEA6F8();
extern int fn_82AEB3A8();
extern unsigned int fn_82AEB528();
extern unsigned int fn_82AEB5D0();
extern unsigned int fn_82AEB900();
extern unsigned int fn_82AEB9A8();
extern unsigned int fn_82AEBA50();
extern int fn_82AEBAF8();
extern int fn_82B8AC10();

void fn_82AED048(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6, r7, r8, r9, r10, r11, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r21 = r3;
    r19 = r4;
    r20 = r5;
L_82AED060:
    r31 = (unsigned int)(*(const unsigned int *)((r21)));
    r28 = r21;
    r27 = 0;
    r23 = 0;
    r26 = 0;
    r24 = 0;
    r25 = 0;
    r22 = 0;
    goto L_82AED260;
L_82AED084:
    r4 = r31;
    r3 = r20;
    r3 = (unsigned int)fn_82AC8B10(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AED258;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r19) == (0))) goto L_82AED1A4;
    r10 = ((r11 >> 7) & 0x0000007Fu);
    if (((r10) < (1))) goto L_82AED0BC;
    r11 = 1;
    if (((r10) <= (82))) goto L_82AED0C0;
L_82AED0BC:
    r11 = 0;
L_82AED0C0:
    r11 = (r11 & 0xFFu);
    r9 = r11 + (-1);
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AED258;
    if (((r10) < (1))) goto L_82AED0E8;
    r10 = 1;
    if (((r10) <= (31))) goto L_82AED0EC;
L_82AED0E8:
    r10 = 0;
L_82AED0EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) < (1))) goto L_82AED108;
    r11 = 1;
    if (((r11) <= (31))) goto L_82AED10C;
L_82AED108:
    r11 = 0;
L_82AED10C:
    r11 = (r11 & 0xFFu);
    r10 = (r10 & 0xFFu);
    if (((r10) == (r11))) goto L_82AED258;
    r5 = r19;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (56))));
    r4 = r31;
    r3 = (unsigned int)fn_82AE9600(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AED258;
    r11 = r21 + (4);
    if (((r20) == (r11))) goto L_82AED190;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r10 >> 7) & 0x0000007Fu);
    if (((r11) == (0))) goto L_82AED16C;
    if (((r11) <= (11))) goto L_82AED164;
    if (((r11) <= (24))) goto L_82AED16C;
    if (((r11) > (28))) goto L_82AED16C;
L_82AED164:
    r11 = 1;
    goto L_82AED170;
L_82AED16C:
    r11 = 0;
L_82AED170:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AED190;
    r11 = ((r10 >> 25) & 0x00000001u);
    if (((r11) != (0))) goto L_82AED190;
    r3 = r31;
    r3 = (unsigned int)fn_82AEA6F8(r3, r4, r5);
    if (((r3) <= (2))) goto L_82AED258;
L_82AED190:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    *(unsigned int *)((r28)) = (unsigned int)(r11);
L_82AED198:
    r3 = r31;
L_82AED19C:
    return;
L_82AED1A4:
    r29 = ((r11 >> 7) & 0x0000007Fu);
    if (((r29) != (96))) goto L_82AED1CC;
    r11 = ((r11) & 0x00380000u);
    if (((r11) == (0))) goto L_82AED1CC;
    r4 = r31;
    r3 = r21;
    r3 = (unsigned int)fn_82AE9F88(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AED200;
L_82AED1CC:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (40))));
    if (((r30) == (0))) goto L_82AED190;
    r3 = r31;
    r3 = (unsigned int)fn_82AC86B0(r3, r4, r5);
    if (((r3) == (0))) goto L_82AED190;
    if (((r3) == (r30))) goto L_82AED190;
    if (((r25) != (0))) goto L_82AED200;
    r25 = r31;
    r22 = r28;
L_82AED200:
    if (((r27) != (0))) goto L_82AED210;
    r27 = r31;
    r23 = r28;
L_82AED210:
    if (((r26) != (0))) goto L_82AED258;
    if (((r29) < (91))) goto L_82AED22C;
    r11 = 1;
    if (((r29) <= (94))) goto L_82AED230;
L_82AED22C:
    r11 = 0;
L_82AED230:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82AED244;
    r11 = 0;
    if (((r29) != (123))) goto L_82AED248;
L_82AED244:
    r11 = 1;
L_82AED248:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82AED258;
    r26 = r31;
    r24 = r28;
L_82AED258:
    r28 = r31 + (32);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
L_82AED260:
    if (((r31) != (0))) goto L_82AED084;
    if (((r19) != (0))) goto L_82AED478;
    if (((r27) != (0))) goto L_82AED480;
    r28 = 0;
L_82AED27C:
    if (((int)(r28) >= (int)(9))) goto L_82AED4E0;
    r11 = r28 + (1);
    r11 = (r11 << 2);
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r20))));
    if (((r30) == (0))) goto L_82AED400;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (56))));
    if (((r28) < (1))) goto L_82AED2F0;
    if (((r28) == (1))) goto L_82AED2DC;
    if (((r28) < (3))) goto L_82AED2C8;
    if (((r28) != (3))) goto L_82AED4D0;
    r5 = 0;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r3 = (unsigned int)fn_82AEBA50(r3, r4, r5, r6);
    goto L_82AED34C;
L_82AED2C8:
    r5 = 0;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r3 = (unsigned int)fn_82AEB9A8(r3, r4, r5, r6);
    goto L_82AED34C;
L_82AED2DC:
    r5 = 0;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r3 = (unsigned int)fn_82AEB900(r3, r4, r5, r6);
    goto L_82AED34C;
L_82AED2F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) != (30))) goto L_82AED318;
    r5 = 0;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r3 = (unsigned int)fn_82AEB3A8(r3, r4, r5);
    goto L_82AED34C;
L_82AED318:
    if (((r11) != (55))) goto L_82AED334;
    r5 = 0;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r3 = (unsigned int)fn_82AEB528(r3, r4, r5, r6);
    goto L_82AED34C;
L_82AED334:
    if (((r11) != (56))) goto L_82AED4D8;
    r5 = 0;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r3 = (unsigned int)fn_82AEB5D0(r3, r4, r5, r6);
L_82AED34C:
    r29 = (unsigned int)(*(const unsigned int *)((r30)));
    r31 = r3;
L_82AED354:
    if (((r29) == (0))) goto L_82AED37C;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = ((r11) & 0x0E000000u);
    if (((r11) != (0))) goto L_82AED374;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
L_82AED374:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    goto L_82AED354;
L_82AED37C:
    r9 = 0;
    r8 = r30 + (4);
L_82AED384:
    r11 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r11) == (0))) goto L_82AED3F8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) == (0))) goto L_82AED3E4;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (16))));
    r10 = (r10 & 0x1u);
    if (((r10) != (0))) goto L_82AED3E4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r10 + (4);
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    goto L_82AED3C0;
L_82AED3B8:
    r10 = r9 + (8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
L_82AED3C0:
    if (((r9) != (r11))) goto L_82AED3B8;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = 1;
    *(unsigned int *)((r10)) = (unsigned int)(r7);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r31);
L_82AED3E4:
    r10 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r10) != (r11))) goto L_82AED384;
    r8 = r11 + (8);
    goto L_82AED384;
L_82AED3F8:
    r11 = (r9 & 0xFFu);
    if (((r11) != (0))) goto L_82AED408;
L_82AED400:
    r28 = r28 + (1);
    goto L_82AED27C;
L_82AED408:
    r3 = r31;
    r3 = (unsigned int)fn_82ABE2E0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82AED430;
    r6 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (56))));
    r5 = 0;
    r4 = r31;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
    goto L_82AED468;
L_82AED430:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (r11 & 0x03FFE000u) | ((r10) & 0xFC001FFFu);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r11 = ((r11 >> 21) & 0x00000007u);
    r9 = (r9 & 0xFF1FFFFFu) | ((((r11 << 21) | (r11 >> 11))) & 0x00E00000u);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r9);
    fn_82AD1B28(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r11 | 0x1000000u;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
L_82AED468:
    r4 = r30;
    r3 = r21;
    r3 = (unsigned int)fn_82AEBAF8(r3, r4, r5);
    goto L_82AED060;
L_82AED478:
    r3 = 0;
    goto L_82AED19C;
L_82AED480:
    if (((r26) == (0))) goto L_82AED4A8;
    r3 = r27;
    r3 = (unsigned int)fn_82AC86B0(r3, r4, r5);
    if (((r3) == (1))) goto L_82AED4A8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (32))));
    r31 = r26;
    *(unsigned int *)((r24)) = (unsigned int)(r11);
    goto L_82AED198;
L_82AED4A8:
    if (((r25) == (0))) goto L_82AED4C0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (32))));
    r31 = r25;
    *(unsigned int *)((r22)) = (unsigned int)(r11);
    goto L_82AED198;
L_82AED4C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (32))));
    r31 = r27;
    *(unsigned int *)((r23)) = (unsigned int)(r11);
    goto L_82AED198;
L_82AED4D0:
    r4 = 4800;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AED4D8:
    r4 = 4800;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82AED4E0:
    r4 = 4800;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (56))));
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
}
