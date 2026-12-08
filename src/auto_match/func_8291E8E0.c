#include "xdk/vectorintrinsics.h"

extern void fn_8265C940();
extern void fn_8265C990();
extern void fn_8291E860();
extern int memcpy();
extern int memset();

void fn_8291E8E0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack[272];
    unsigned int r6, r7, r8, r9, r10, r11, r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r28 = 0;
    r29 = r3;
    r30 = r4;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r28);
    r31 = r5;
    if (((r5) < (18))) goto L_8291EA28;
    r3 = ((unsigned int)stack) + (96);
    r5 = 18;
    r3 = (unsigned int)memcpy(r3, r5);
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (96);
    fn_8291E860(r3, r4);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (97))));
    r9 = (r11 & 0xFFFFFFFEu);
    r10 = r11;
    if (((r9) != (0))) goto L_8291EA28;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (98))));
    r9 = r11 & 0xF4u;
    r7 = r11;
    if (((r9) != (0))) goto L_8291EA28;
    r19 = (unsigned int)(*(const unsigned short *)((stack + (108))));
    if (((r19) == (0))) goto L_8291EA28;
    r14 = (unsigned int)(*(const unsigned short *)((stack + (110))));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r14);
    if (((r14) == (0))) goto L_8291EA28;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (103))));
    r8 = 0x28280000u;
    r9 = 0x18280000u;
    r6 = r11 + (7);
    r24 = r8 | 0x43u;
    r25 = -1;
    r9 = r9 | 0x86u;
    r8 = (r6 >> 3);
    if (((r10) == (0))) goto L_8291E9CC;
    if (((r11) == (15))) goto L_8291E9C8;
    if (((r11) == (16))) goto L_8291E9BC;
    if (((r11) == (24))) goto L_8291E9B0;
    if (((r11) != (32))) goto L_8291EA28;
    r25 = r9;
    goto L_8291E9CC;
L_8291E9B0:
    r25 = 0x28280000u;
    r25 = r25 | 0x86u;
    goto L_8291E9CC;
L_8291E9BC:
    r25 = 0x18280000u;
    r25 = r25 | 0x43u;
    goto L_8291E9CC;
L_8291E9C8:
    r25 = r24;
L_8291E9CC:
    r11 = (r7 & 0x3u);
    r23 = 1;
    if (((r11) == (1))) goto L_8291EA50;
    if (((r11) == (2))) goto L_8291EA04;
    if (((r11) != (3))) goto L_8291EA28;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (112))));
    if (((r11) != (8))) goto L_8291EA28;
    r24 = 0x28000000u;
    r24 = r24 | 0x2u;
    goto L_8291EA70;
L_8291EA04:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (112))));
    if (((r11) == (15))) goto L_8291EA70;
    if (((r11) == (16))) goto L_8291EA44;
    if (((r11) == (24))) goto L_8291EA38;
    if (((r11) == (32))) goto L_8291EA6C;
L_8291EA28:
    r3 = 0x80000000u;
    r3 = r3 | 0x4005u;
L_8291EA30:
    return;
L_8291EA38:
    r24 = 0x28280000u;
    r24 = r24 | 0x86u;
    goto L_8291EA70;
L_8291EA44:
    r24 = 0x18280000u;
    r24 = r24 | 0x43u;
    goto L_8291EA70;
L_8291EA50:
    if (((r10) == (0))) goto L_8291EA28;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (112))));
    if (((r11) != (8))) goto L_8291EA28;
    r28 = r23;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r23);
L_8291EA6C:
    r24 = r9;
L_8291EA70:
    r11 = r11 + (7);
    r21 = (r11 >> 3);
    if (((r28) != (0))) goto L_8291EA8C;
    r22 = r21;
    if (((r21) != (3))) goto L_8291EA90;
L_8291EA8C:
    r22 = 4;
L_8291EA90:
    r9 = (unsigned int)(*(const unsigned char *)((stack + (113))));
    r15 = ((r7) & 0x00000008u);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (96))));
    r10 = r31 + (-18);
    r7 = (~(r9 | r9));
    r17 = ((r9 >> 5) & 0x00000001u);
    r16 = ((r7 >> 4) & 0x00000001u);
    if (((r10) < (r11))) goto L_8291EA28;
    r31 = (unsigned int)(*(const unsigned short *)((stack + (101))));
    r9 = r11 + r30;
    r26 = r10 - r11;
    r27 = (unsigned int)((int)r31 * (int)r8);
    r28 = r9 + (18);
    if (((r26) < (r27))) goto L_8291EA28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (64))));
    r10 = 0x18280000u;
    r20 = 255;
    r18 = r10 | 0x3u;
    if (((r11) == (0))) goto L_8291EC98;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) == (0))) goto L_8291EC98;
    r30 = (unsigned int)(*(const unsigned short *)((stack + (99))));
    r11 = r30 + r31;
    if (((int)(r11) > (int)(256))) goto L_8291EA28;
    r4 = 0x24810000u;
    r3 = 1024;
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r3);
    if (((r3) != (0))) goto L_8291EB28;
L_8291EB1C:
    r3 = 0x80070000u;
    r3 = r3 | 0xEu;
    goto L_8291EA30;
L_8291EB28:
    r5 = 1024;
    *(unsigned int *)(((char *)(r29) + (60))) = (unsigned int)(r23);
    r4 = 255;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r30 = (r30 << 2);
    r10 = (r31 << 2);
    r9 = r11 + r30;
    r3 = 0;
    r4 = r10 + r9;
    if (((r9) >= (r4))) goto L_8291EC68;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r31 = ((r25) & 0xFFFFFE3Fu);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r11 = r28 + (-2);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r6 = (unsigned int)(*(const unsigned int *)((stack + (88))));
L_8291EB70:
    r5 = r31 - r18;
    if (((r5) == (0))) goto L_8291EC04;
    if (((r5) == (3))) goto L_8291EBE8;
    if (((r5) == (0))) goto L_8291EBAC;
    if (((r5) != (3))) goto L_8291EC34;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r10 = r20;
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r11 = r11 + (3);
    goto L_8291EC34;
L_8291EBAC:
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (2))));
    r10 = r20;
    r11 = r11 + (2);
    r7 = ((r8 >> 12) & 0x00000007u);
    r6 = ((((r8 << 25) | (r8 >> 7))) & 0x000000F8u);
    r5 = ((r8 >> 7) & 0x00000007u);
    r25 = ((((r8 << 30) | (r8 >> 2))) & 0x000000F8u);
    r14 = ((r8 >> 2) & 0x00000007u);
    r8 = ((r8 << 3) & 0x000000F8u);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r8);
    r8 = (r7 | r6);
    r6 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r7 = (r5 | r25);
    r6 = (r14 | r6);
    goto L_8291EC34;
L_8291EBE8:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2))));
    r11 = r11 + (4);
    r10 = (r6 >> 24);
    r8 = ((r6 >> 16) & 0x000000FFu);
    r7 = ((r6 >> 8) & 0x000000FFu);
    r6 = (r6 & 0xFFu);
    goto L_8291EC34;
L_8291EC04:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (2))));
    r11 = (unsigned int)(((char *)(r11) + (2)));
    r7 = ((((r10 << 25) | (r10 >> 7))) & 0x000000F8u);
    r8 = ((r10 >> 12) & 0x00000007u);
    r6 = ((r10 >> 7) & 0x00000007u);
    r5 = ((((r10 << 30) | (r10 >> 2))) & 0x000000F8u);
    r25 = ((r10 >> 2) & 0x00000007u);
    r14 = ((r10 << 3) & 0x000000F8u);
    r10 = (r10 >> 15);
    r8 = (r8 | r7);
    r7 = (r6 | r5);
    r10 = (unsigned int)((int)r10 * (255));
    r6 = (r25 | r14);
L_8291EC34:
    r25 = r10 + (-1);
    *(unsigned char *)((r9)) = (unsigned char)(r8);
    *(unsigned char *)(((char *)(r9) + (1))) = (unsigned char)(r7);
    *(unsigned char *)(((char *)(r9) + (2))) = (unsigned char)(r6);
    *(unsigned char *)(((char *)(r9) + (3))) = (unsigned char)(r10);
    r9 = r9 + (4);
    r3 = (r5 | r3);
    if (((r9) < (r4))) goto L_8291EB70;
    r14 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) != (0))) goto L_8291EC98;
L_8291EC68:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = r11 + r30;
    if (((r11) >= (r4))) goto L_8291EC98;
    r10 = r4 - r11;
    r9 = r11 + (-1);
    r11 = r10 + (-1);
    r11 = (r11 >> 2);
    r11 = r11 + (1);
    ctr = r11;
L_8291EC90:
    *(unsigned char *)(((char *)(r9) + (4))) = (unsigned char)(r20);
    r9 = (unsigned int)(((char *)(r9) + (4)));
    if (--ctr != 0) goto L_8291EC90;
L_8291EC98:
    *(unsigned int *)((r29)) = (unsigned int)(r24);
    r24 = r26 - r27;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (64))));
    r28 = r27 + r28;
    r10 = (unsigned int)((int)r14 * (int)r19);
    *(unsigned int *)(((char *)(r29) + (12))) = (unsigned int)(r19);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r29) + (16))) = (unsigned int)(r14);
    *(unsigned int *)(((char *)(r29) + (20))) = (unsigned int)(r23);
    r9 = (unsigned int)((int)r19 * (int)r22);
    *(unsigned int *)(((char *)(r29) + (48))) = (unsigned int)(r9);
    r26 = 0;
    r3 = (unsigned int)((int)r10 * (int)r22);
    *(unsigned int *)(((char *)(r29) + (52))) = (unsigned int)(r26);
    if (((r11) == (0))) goto L_8291EFA4;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) != (0))) goto L_8291ED18;
    if (((r15) != (0))) goto L_8291ED18;
    if (((r17) == (0))) goto L_8291ED18;
    if (((r16) == (0))) goto L_8291ED18;
    if (((r21) == (3))) goto L_8291ED18;
    if (((r24) < (r3))) goto L_8291EA28;
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r29) + (56))) = (unsigned int)(r26);
    goto L_8291EEA4;
L_8291ED18:
    r4 = 0x24810000u;
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_8291EB1C;
    *(unsigned int *)(((char *)(r29) + (56))) = (unsigned int)(r23);
    if (((r17) == (0))) goto L_8291ED40;
    r25 = r3;
    goto L_8291ED50;
L_8291ED40:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (48))));
    r10 = r14 + (-1);
    r11 = (unsigned int)((int)r10 * (int)r11);
    r25 = r11 + r3;
L_8291ED50:
    r23 = r26;
    if (((r14) == (0))) goto L_8291EEA4;
L_8291ED5C:
    if (((r16) == (0))) goto L_8291ED6C;
    r31 = r25;
    goto L_8291ED78;
L_8291ED6C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (48))));
    r11 = r11 - r22;
    r31 = r11 + r25;
L_8291ED78:
    if (((r19) == (0))) goto L_8291EE80;
L_8291ED80:
    if (((r15) == (0))) goto L_8291EDC0;
    if (((r24) < (1))) goto L_8291EA28;
    r9 = (unsigned int)(*(const unsigned char *)((r28)));
    r11 = r19 - r26;
    r10 = (r9 & 0x7Fu);
    r27 = (r9 & 0xFFFFFF80u);
    r10 = r10 + (1);
    r30 = r10;
    if (((r10) < (r11))) goto L_8291EDB4;
    r30 = r11;
L_8291EDB4:
    r28 = r28 + (1);
    r24 = r24 + (-1);
    goto L_8291EDC8;
L_8291EDC0:
    r27 = 0;
    r30 = r19;
L_8291EDC8:
    r26 = r30 + r26;
    goto L_8291EE5C;
L_8291EDD0:
    r30 = r30 + (-1);
    if (((r24) < (r21))) goto L_8291EA28;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) == (0))) goto L_8291EE1C;
    r10 = (unsigned int)(*(const unsigned char *)((r28)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r9 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    *(unsigned char *)((r31)) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (1))));
    *(unsigned char *)(((char *)(r31) + (1))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (2))));
    *(unsigned char *)(((char *)(r31) + (2))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (3))));
    *(unsigned char *)(((char *)(r31) + (3))) = (unsigned char)(r11);
    goto L_8291EE38;
L_8291EE1C:
    r5 = r21;
    r4 = r28;
    r3 = r31;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    if (((r21) != (3))) goto L_8291EE38;
    *(unsigned char *)(((char *)(r31) + (3))) = (unsigned char)(r20);
L_8291EE38:
    if (((r27) != (0))) goto L_8291EE48;
    r28 = r21 + r28;
    r24 = r24 - r21;
L_8291EE48:
    if (((r16) == (0))) goto L_8291EE58;
    r31 = r31 + r22;
    goto L_8291EE5C;
L_8291EE58:
    r31 = r31 - r22;
L_8291EE5C:
    if (((r30) != (0))) goto L_8291EDD0;
    if (((r27) == (0))) goto L_8291EE74;
    r28 = r21 + r28;
    r24 = r24 - r21;
L_8291EE74:
    if (((r26) < (r19))) goto L_8291ED80;
    r26 = 0;
L_8291EE80:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (48))));
    if (((r17) == (0))) goto L_8291EE94;
    r25 = r11 + r25;
    goto L_8291EE98;
L_8291EE94:
    r25 = r25 - r11;
L_8291EE98:
    r23 = r23 + (1);
    if (((r23) < (r14))) goto L_8291ED5C;
L_8291EEA4:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = ((r11) & 0xFFFFFE3Fu);
    r11 = r11 - r18;
    if (((r11) == (0))) goto L_8291EF30;
    if (((r11) != (3))) goto L_8291EFA4;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r10 = (unsigned int)((int)r7 * (int)r10);
    r8 = r10 + r11;
    if (((r11) >= (r8))) goto L_8291EF20;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r6 = (r10 << 2);
L_8291EEE0:
    r9 = r11 + r6;
    r10 = r11;
    if (((r11) >= (r9))) goto L_8291EF10;
L_8291EEF0:
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (3))));
    if (((r5) != (0))) goto L_8291EF08;
    r10 = r10 + (4);
    if (((r10) < (r9))) goto L_8291EEF0;
L_8291EF08:
    if (((r10) < (r9))) goto L_8291EF1C;
L_8291EF10:
    r11 = r7 + r11;
    if (((r11) < (r8))) goto L_8291EEE0;
L_8291EF1C:
L_8291EF20:
    if (((r11) != (r8))) goto L_8291EFA4;
    r11 = 0x28280000u;
    r11 = r11 | 0x86u;
    goto L_8291EFA0;
L_8291EF30:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r10 = (unsigned int)((int)r7 * (int)r10);
    r8 = r10 + r11;
    if (((r11) >= (r8))) goto L_8291EF94;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r6 = (r10 << 1);
L_8291EF54:
    r9 = r11 + r6;
    r10 = r11;
    if (((r11) >= (r9))) goto L_8291EF84;
L_8291EF64:
    r5 = (unsigned int)(*(const unsigned short *)((r10)));
    r5 = ((r5) & 0x00000080u);
    if (((r5) != (0))) goto L_8291EF7C;
    r10 = r10 + (2);
    if (((r10) < (r9))) goto L_8291EF64;
L_8291EF7C:
    if (((r10) < (r9))) goto L_8291EF90;
L_8291EF84:
    r11 = r7 + r11;
    if (((r11) < (r8))) goto L_8291EF54;
L_8291EF90:
L_8291EF94:
    if (((r11) != (r8))) goto L_8291EFA4;
    r11 = 0x28280000u;
    r11 = r11 | 0x43u;
L_8291EFA0:
    *(unsigned int *)((r29)) = (unsigned int)(r11);
L_8291EFA4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) == (0))) goto L_8291EFCC;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    if (((r3) == (0))) goto L_8291EFC8;
    r4 = 0x24810000u;
    fn_8265C990(r3, r4);
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r26);
L_8291EFC8:
    *(unsigned int *)(((char *)(r29) + (60))) = (unsigned int)(r26);
L_8291EFCC:
    r3 = 0;
    goto L_8291EA30;
}
