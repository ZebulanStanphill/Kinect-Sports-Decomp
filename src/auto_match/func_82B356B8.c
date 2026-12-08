#include "xdk/vectorintrinsics.h"

extern void fn_82AA6648();
extern int fn_82ABDD90();
extern int fn_82ABE250();
extern int fn_82ABE2E0();
extern void fn_82ABE650();
extern int fn_82ACAFD8();
extern void fn_82B102D0();
extern int fn_82B16BA0();
extern int fn_82B19998();
extern int fn_82B2B908();
extern int fn_82B330F8();
extern void fn_82B44B88();
extern int fn_82B85568();
extern int fn_82B8AC10();
extern int fn_82B8AE98();
extern int fn_82B8B280();
extern int fn_82B8CB58();
extern void fn_82B8F170();
extern void fn_82B8F1B0();

void fn_82B356B8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack[240];
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r16 = 0;
    r5 = 38;
    *(unsigned char *)((stack + (80))) = (unsigned char)(r16);
    r4 = 8;
    r19 = r3;
    r18 = r16;
    r3 = (unsigned int)fn_82ABE250(r4, r5);
    r11 = r3 + (4);
    r10 = r3 | 0x1u;
    *(unsigned int *)(((char *)(r19) + (652))) = (unsigned int)(r3);
    r11 = r11 | 0x1u;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r10);
    r15 = 1;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (40))));
    r10 = r11 | 0x1000u;
    r14 = ((r11 >> 12) & 0x00000001u);
    *(unsigned int *)(((char *)(r19) + (40))) = (unsigned int)(r10);
L_82B3570C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (4))));
    r17 = r16;
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B35820;
    r29 = r11;
    if (((r11) == (0))) goto L_82B35820;
L_82B35728:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82B35758;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82B3574C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    r30 = r29 + (32);
    goto L_82B35760;
L_82B3574C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    r30 = r29 + (24);
    goto L_82B35760;
L_82B35758:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r30 = r29 + (16);
L_82B35760:
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r31 = (r10 & r11);
L_82B35770:
    if (((r31) == (0))) goto L_82B35808;
L_82B35778:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11 >> 26) & 0x00000001u);
    if (((r11) != (0))) goto L_82B3579C;
    r5 = ((unsigned int)stack) + (80);
    r4 = r31;
    r3 = r19;
    r3 = (unsigned int)fn_82B2B908(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82B35728;
L_82B3579C:
    r11 = (r31 & 0xFFFFFFFEu);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r11 = (r31 & 0x1u);
    if (((r11) == (0))) goto L_82B357B4;
    r31 = r16;
    goto L_82B357BC;
L_82B357B4:
    if (((r31) != (0))) goto L_82B35778;
L_82B357BC:
    r10 = r29 + (32);
    if (((r30) == (r10))) goto L_82B35770;
    r11 = r29 + (24);
    if (((r30) == (r11))) goto L_82B357FC;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    r9 = (r9 & 0x1u);
    if (((r9) != (0))) goto L_82B357FC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r30 = r11;
    r11 = (r10 & 0x1u);
    r11 = r11 + (-1);
    r31 = (r11 & r10);
    goto L_82B35770;
L_82B357FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r30 = r10;
    goto L_82B35760;
L_82B35808:
    r11 = (r29 & 0xFFFFFFFEu);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (r29 & 0x1u);
    if (((r11) != (0))) goto L_82B35820;
    if (((r29) != (0))) goto L_82B35728;
L_82B35820:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (652))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B358D4;
    if (((r11) == (0))) goto L_82B358D4;
    r11 = (r11 & 0xFFFFFFFFu);
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82B3584C;
    r4 = r16;
    goto L_82B35858;
L_82B3584C:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (r11 & 0xFFFFFFFEu);
    r4 = r11 + (-4);
L_82B35858:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r10 = r11 + (3);
    r11 = r11 + (-1);
    r10 = (r10 << 2);
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r4))));
    *(unsigned int *)(((char *)(r4) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82B358A8;
    r11 = (r4 & 0xFFFFFFFEu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0xFFFFFFFEu);
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 & 0xFFFFFFFEu);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    r11 = r11 + (4);
    r5 = (r11 << 2);
    fn_82AA6648(r3, r4, r5);
L_82B358A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11) & 0xFBFFFFFFu);
    r10 = ((r11) & 0x00003F80u);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    if (((r10) == (14720))) goto L_82B35820;
    r5 = ((unsigned int)stack) + (80);
    r4 = r31;
    r3 = r19;
    r3 = (unsigned int)fn_82B2B908(r3, r4, r5);
    goto L_82B35820;
L_82B358D4:
    r4 = r14;
    r3 = r19;
    fn_82ABE650(r3, r4);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    if (((r11) == (0))) goto L_82B35900;
    r3 = r19;
    r18 = r15;
    fn_82B44B88(r3);
    r17 = r15;
    *(unsigned char *)((stack + (80))) = (unsigned char)(r16);
L_82B35900:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (40))));
    r20 = r16;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (4))));
    r10 = r10 | 0x1000u;
    r9 = (r11 & 0x1u);
    *(unsigned int *)(((char *)(r19) + (40))) = (unsigned int)(r10);
    if (((r9) != (0))) goto L_82B362C8;
    r22 = r11;
    if (((r11) == (0))) goto L_82B362C8;
L_82B35928:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (12))));
    if (((r11) == (0))) goto L_82B35940;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (0))) goto L_82B3595C;
L_82B35940:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (20))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82B3595C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (48))));
    r11 = ((r11 >> 20) & 0x00000001u);
    if (((r11) != (0))) goto L_82B3595C;
    r20 = r20 + (1);
L_82B3595C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (76))));
    r11 = ((r11) & 0x00080000u);
    if (((r11) != (0))) goto L_82B35ED4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (20))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82B35998;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (28))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82B3598C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (36))));
    r21 = r22 + (32);
    goto L_82B359A0;
L_82B3598C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (28))));
    r21 = r22 + (24);
    goto L_82B359A0;
L_82B35998:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (20))));
    r21 = r22 + (16);
L_82B359A0:
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r23 = (r10 & r11);
    goto L_82B35ECC;
L_82B359B4:
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
L_82B359B8:
    if (((r25) == (0))) goto L_82B35E60;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    if (((r27) == (0))) goto L_82B35CFC;
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (28))));
    if (((r24) == (r22))) goto L_82B35CFC;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r11 = ((r31 >> 7) & 0x0000007Fu);
    if (((r11) == (96))) goto L_82B35CFC;
    if (((r11) == (112))) goto L_82B35CFC;
    r3 = r27;
    r3 = (unsigned int)fn_82ACAFD8(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82B35CFC;
    r11 = ((r31 >> 25) & 0x00000001u);
    if (((r11) != (0))) goto L_82B35CFC;
    r11 = ((r31 >> 5) & 0x00000001u);
    if (((r11) != (0))) goto L_82B35CFC;
    r11 = ((r31 >> 6) & 0x00000001u);
    if (((r11) != (0))) goto L_82B35CFC;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (52))));
    if (((r30) == (0))) goto L_82B35CFC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    if (((r11) == (0))) goto L_82B35A40;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = r15;
    if (((r11) != (0))) goto L_82B35A44;
L_82B35A40:
    r11 = r16;
L_82B35A44:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82B35CFC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    if (((r11) == (0))) goto L_82B35A68;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = r15;
    if (((r11) != (0))) goto L_82B35A6C;
L_82B35A68:
    r11 = r16;
L_82B35A6C:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82B35CFC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (76))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (76))));
    r11 = (r11 ^ r10);
    r11 = (r11 & 0x7FFFFu);
    if (((r11) != (0))) goto L_82B35CFC;
    r3 = r27;
    r3 = (unsigned int)fn_82ABE2E0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82B35CFC;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
L_82B35A9C:
    if (((r11) == (0))) goto L_82B35AE0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (48))));
    r8 = (r10 & 0x7FFFFu);
    r10 = (r8 >> 5);
    r8 = (r8 & 0x1Fu);
    r10 = r10 + (1);
    r8 = (r15 << (r8 & 31));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r10 = (r10 & r8);
    if (((r10) == (0))) goto L_82B35CFC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_82B35A9C;
L_82B35AE0:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    r26 = r16;
L_82B35AE8:
    if (((r29) == (0))) goto L_82B35CFC;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    if (((r28) == (0))) goto L_82B35CF4;
    if (((r28) == (r27))) goto L_82B35CF4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (28))));
    if (((r10) == (r22))) goto L_82B35CF4;
    if (((r10) == (r24))) goto L_82B35CF4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r9 = (r11 ^ r9);
    r9 = ((r9) & 0x00003F80u);
    if (((r9) != (0))) goto L_82B35CF4;
    r9 = ((r11 >> 25) & 0x00000001u);
    if (((r9) != (0))) goto L_82B35CF4;
    r11 = ((r11 >> 5) & 0x00000001u);
    if (((r11) != (0))) goto L_82B35CF4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (52))));
    if (((r30) != (r11))) goto L_82B35CF4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    if (((r11) == (0))) goto L_82B35B64;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = r15;
    if (((r11) != (0))) goto L_82B35B68;
L_82B35B64:
    r11 = r16;
L_82B35B68:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82B35CF4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (76))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (76))));
    r11 = (r11 ^ r10);
    r11 = (r11 & 0x7FFFFu);
    if (((r11) != (0))) goto L_82B35CF4;
    r3 = r28;
    r3 = (unsigned int)fn_82ABE2E0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82B35CF4;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
L_82B35B98:
    if (((r11) == (0))) goto L_82B35BDC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (48))));
    r8 = (r10 & 0x7FFFFu);
    r10 = (r8 >> 5);
    r8 = (r8 & 0x1Fu);
    r10 = r10 + (1);
    r8 = (r15 << (r8 & 31));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r10 = (r10 & r8);
    if (((r10) == (0))) goto L_82B35CF4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_82B35B98;
L_82B35BDC:
    r5 = r19;
    r4 = r28;
    r3 = r27;
    r3 = (unsigned int)fn_82B85568(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82B35CF4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r4 = ((r11 >> 7) & 0x0000007Fu);
    if (((r4) == (97))) goto L_82B35C18;
    if (((r4) == (99))) goto L_82B35C18;
    r10 = r16;
    if (((r4) != (100))) goto L_82B35C1C;
L_82B35C18:
    r10 = r15;
L_82B35C1C:
    r10 = (r10 & 0xFFu);
    if (((r10) == (0))) goto L_82B35CA8;
    r6 = ((r11 >> 14) & 0x00000007u);
    r5 = ((r11 >> 19) & 0x00000007u);
    r3 = r19;
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = r27 + (-24);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r31 = r3 + r11;
    r6 = ((r10 >> 14) & 0x00000007u);
    r5 = ((r10 >> 19) & 0x00000007u);
    r4 = ((r10 >> 7) & 0x0000007Fu);
    r3 = r19;
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r10 = r28 + (-24);
    r11 = r31;
    r9 = r3 + r10;
    r8 = r31 + (20);
    r10 = r9;
L_82B35C68:
    r7 = (unsigned int)(*(const unsigned char *)((r11)));
    r6 = (unsigned int)(*(const unsigned char *)((r10)));
    r7 = r7 - r6;
    if (((r7) != (0))) goto L_82B35C88;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r11) != (r8))) goto L_82B35C68;
L_82B35C88:
    if (((r7) != (0))) goto L_82B35CF4;
    r3 = r19;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (20))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r3 = (unsigned int)fn_82B16BA0(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82B35CF4;
L_82B35CA8:
    r11 = (r26 & 0xFFu);
    if (((r11) != (0))) goto L_82B35CD4;
    r7 = r19;
    r6 = 0;
    r5 = 0;
    r4 = r27;
    r3 = r23;
    r3 = (unsigned int)fn_82B8B280(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82B35CFC;
    r26 = r15;
L_82B35CD4:
    r7 = r19;
    r6 = 0;
    r5 = 0;
    r4 = r28;
    r3 = r23;
    r3 = (unsigned int)fn_82B8B280(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82B35D04;
L_82B35CF4:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    goto L_82B35AE8;
L_82B35CFC:
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    goto L_82B359B8;
L_82B35D04:
    r11 = (r27 & 0xFFFFFFFEu);
    r10 = r30 + (24);
    r11 = r11 + (36);
    r10 = r10 + (-36);
    r9 = r11 + (-36);
    r8 = r10 | 0x1u;
    r10 = r11 + (4);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r29 = r27 + (4);
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = (r7 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r7) + (36))) = (unsigned int)(r6);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = (r6 & 0xFFFFFFFEu);
    *(unsigned int *)((r6)) = (unsigned int)(r7);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    *(unsigned int *)((r11)) = (unsigned int)(r7);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r7 = (r7 & 0xFFFFFFFEu);
    *(unsigned int *)((r7)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r30) + (24))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r27) + (28))) = (unsigned int)(r30);
L_82B35D64:
    r31 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r31) == (0))) goto L_82B35E14;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r30) == (0))) goto L_82B35E00;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = ((r11) & 0x0E000000u);
    if (((r10) == (0))) goto L_82B35E00;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r10 = ((r10) & 0x00003F80u);
    if (((r10) != (14336))) goto L_82B35E00;
    r6 = ((r11 >> 5) & 0x00000003u);
    r7 = 0;
    r5 = r27;
    r4 = r24;
    r3 = r19;
    fn_82B102D0(r3, r4, r5, r6, r7);
    if (((r3) == (r30))) goto L_82B35E00;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_82B35DD0;
L_82B35DC8:
    r11 = r10 + (8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
L_82B35DD0:
    if (((r10) != (r31))) goto L_82B35DC8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = 57;
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (r11 & 0xFFFFE01Fu) | ((((r9 << 7) | (r9 >> 25))) & 0x00001FE0u);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r3);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
L_82B35E00:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) != (r31))) goto L_82B35D64;
    r29 = r31 + (8);
    goto L_82B35D64;
L_82B35E14:
    r9 = ((unsigned int)stack) + (80);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (652))));
    r7 = 0;
    r6 = 228;
    r5 = r27;
    r4 = r28;
    r3 = r19;
    r3 = (unsigned int)fn_82B8CB58(r3, r4, r5);
    r3 = r28;
    r3 = (unsigned int)fn_82ABE2E0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82B35E58;
    r6 = 1;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (652))));
    r4 = r28;
    r3 = r19;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
L_82B35E58:
    r17 = r15;
    goto L_82B359B4;
L_82B35E60:
    r11 = (r23 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B35E7C;
    r23 = r11;
    if (((r11) != (0))) goto L_82B359B4;
L_82B35E7C:
    r10 = r22 + (32);
    if (((r21) == (r10))) goto L_82B35ED4;
    r11 = r22 + (24);
    if (((r21) == (r11))) goto L_82B35EB8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (28))));
    r9 = (r9 & 0x1u);
    if (((r9) != (0))) goto L_82B35EB8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r21 = r11;
    r11 = (r10 & 0x1u);
    if (((r11) != (0))) goto L_82B35ED4;
    r23 = r10;
    goto L_82B35ECC;
L_82B35EB8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r21 = r10;
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B35ED4;
    r23 = r11;
L_82B35ECC:
    if (((r23) != (0))) goto L_82B359B4;
L_82B35ED4:
    r11 = (r22 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B35EF0;
    r22 = r11;
    if (((r11) != (0))) goto L_82B35928;
L_82B35EF0:
    if (((r20) <= (1))) goto L_82B362C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B362C8;
    r27 = r11;
    if (((r11) == (0))) goto L_82B362C8;
L_82B35F10:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    if (((r11) == (0))) goto L_82B35F28;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (0))) goto L_82B362AC;
L_82B35F28:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82B362AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r29 = r27 + (8);
    if (((r11) == (0))) goto L_82B362AC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) == (0))) goto L_82B362AC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (48))));
    r10 = ((r10 >> 20) & 0x00000001u);
    if (((r10) != (0))) goto L_82B362AC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (64))));
    if (((r10) == (0))) goto L_82B362AC;
L_82B35F68:
    if (((r11) == (0))) goto L_82B35F8C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) == (r9))) goto L_82B35F84;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    goto L_82B35F68;
L_82B35F84:
    r11 = r15;
    goto L_82B35F90;
L_82B35F8C:
    r11 = r16;
L_82B35F90:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82B362AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
L_82B35F9C:
    if (((r11) == (0))) goto L_82B35FB8;
    r28 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r28) != (r27))) goto L_82B35FBC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    goto L_82B35F9C;
L_82B35FB8:
    r28 = r16;
L_82B35FBC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (64))));
    if (((r10) != (r11))) goto L_82B362AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82B362AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    if (((r11) == (0))) goto L_82B362AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r11) == (0))) goto L_82B362AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (76))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (76))));
    r11 = (r11 ^ r9);
    r11 = (r11 & 0x7FFFFu);
    if (((r11) != (0))) goto L_82B362AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (36))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B362AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (32))));
    r11 = (r11 & 0xFFFFFFFEu);
    r26 = r11 + (-40);
    if (((r26) == (0))) goto L_82B362AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (11520))) goto L_82B362AC;
    r30 = r28 + (24);
    r31 = r27 + (24);
    r5 = r30;
    r4 = r31;
    r3 = r19;
    r3 = (unsigned int)fn_82B19998(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82B36068;
    r5 = r28 + (32);
    r4 = r27 + (32);
    r3 = r19;
    r3 = (unsigned int)fn_82B19998(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    r11 = r15;
    if (((r11) != (0))) goto L_82B3606C;
L_82B36068:
    r11 = r16;
L_82B3606C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (28))));
    r8 = (r11 & 0xFFu);
    r11 = (r10 & 0x1u);
    if (((r11) == (0))) goto L_82B36088;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (36))));
    r9 = r27 + (32);
    goto L_82B36090;
L_82B36088:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = r31;
L_82B36090:
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    if (((r11) == (0))) goto L_82B360F8;
L_82B360A8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r7 = ((r10) & 0x20000000u);
    if (((r7) == (0))) goto L_82B360BC;
    r10 = ((r10) & 0xDFFFFFFFu);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
L_82B360BC:
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B360D4;
    if (((r11) != (0))) goto L_82B360A8;
L_82B360D4:
    r10 = r27 + (32);
    if (((r9) == (r10))) goto L_82B360F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r9 = r10;
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B360F8;
    if (((r11) != (0))) goto L_82B360A8;
L_82B360F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (28))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82B36110;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (36))));
    r9 = r28 + (32);
    goto L_82B36118;
L_82B36110:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r9 = r30;
L_82B36118:
    r10 = (r11 & 0x1u);
    r10 = r10 + (-1);
    r11 = (r10 & r11);
    if (((r11) == (0))) goto L_82B36180;
L_82B36130:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r7 = ((r10) & 0x20000000u);
    if (((r7) == (0))) goto L_82B36144;
    r10 = ((r10) & 0xDFFFFFFFu);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
L_82B36144:
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B3615C;
    if (((r11) != (0))) goto L_82B36130;
L_82B3615C:
    r10 = r28 + (32);
    if (((r9) == (r10))) goto L_82B36180;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r9 = r10;
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B36180;
    if (((r11) != (0))) goto L_82B36130;
L_82B36180:
    r11 = (r8 & 0xFFu);
    if (((r11) == (0))) goto L_82B362AC;
L_82B36188:
    r30 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r30) == (0))) goto L_82B36294;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
L_82B3619C:
    if (((r11) == (0))) goto L_82B361C0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r31) == (r10))) goto L_82B361B8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    goto L_82B3619C;
L_82B361B8:
    r11 = r15;
    goto L_82B361C4;
L_82B361C0:
    r11 = r16;
L_82B361C4:
    r11 = (r11 & 0xFFu);
    r3 = r31;
    if (((r11) == (0))) goto L_82B361E0;
    r5 = r19;
    r4 = r27;
    fn_82B8F1B0(r3, r4);
    goto L_82B36280;
L_82B361E0:
    r5 = r28;
    r4 = r30;
    fn_82B8F170(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82B36280;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r11 = (r11 & 0xFFFFFFFEu);
    r31 = r11 + (-40);
    if (((r31) == (0))) goto L_82B36280;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11 >> 7) & 0x0000007Fu);
    if (((r11) == (86))) goto L_82B36244;
    if (((r11) == (87))) goto L_82B36244;
    if (((r11) == (89))) goto L_82B36244;
    if (((r11) == (90))) goto L_82B36244;
    if (((r11) == (84))) goto L_82B36244;
    r11 = r16;
    if (((r11) != (85))) goto L_82B36248;
L_82B36244:
    r11 = r15;
L_82B36248:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82B36280;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = r19;
    r6 = ((r11 >> 14) & 0x00000007u);
    r5 = ((r11 >> 19) & 0x00000007u);
    r4 = ((r11 >> 7) & 0x0000007Fu);
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r11 = r31 + (-16);
    r11 = r3 + r11;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) != (r27))) goto L_82B36280;
    *(unsigned int *)((r11)) = (unsigned int)(r28);
L_82B36280:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) != (r30))) goto L_82B36188;
    r29 = r30 + (12);
    goto L_82B36188;
L_82B36294:
    r4 = r26;
    r3 = r19;
    r3 = (unsigned int)fn_82B8AE98(r3, r4, r5);
    r3 = r19;
    fn_82B44B88(r3);
    r18 = r15;
L_82B362AC:
    r11 = (r27 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B362C8;
    r27 = r11;
    if (((r11) != (0))) goto L_82B35F10;
L_82B362C8:
    r4 = 1;
    r3 = r19;
    r3 = (unsigned int)fn_82B330F8(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82B362E4;
    r17 = r15;
    r18 = r15;
L_82B362E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (652))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B36300;
    if (((r11) == (0))) goto L_82B36300;
    r17 = r15;
L_82B36300:
    r11 = (r17 & 0xFFu);
    if (((r11) != (0))) goto L_82B3570C;
    r4 = r14;
    r3 = r19;
    fn_82ABE650(r3, r4);
    r3 = r18;
    *(unsigned int *)(((char *)(r19) + (652))) = (unsigned int)(r16);
    return;
}
