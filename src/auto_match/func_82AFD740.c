#include "xdk/vectorintrinsics.h"

extern void fn_82AA6648();
extern int fn_82ABDD90();
extern int fn_82ABE2E0();
extern void fn_82ABE5F8();
extern void fn_82AD6090();
extern unsigned int fn_82ADD120();
extern int fn_82AF8720();
extern void fn_82B16698();
extern void fn_82B24700();
extern int fn_82B255B0();
extern int fn_82B8AC10();
extern int fn_82B8AE98();

void fn_82AFD740(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack[208];
    unsigned int r8, r9, r10, r11, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r26 = r3;
    r23 = r4;
    r22 = r5;
    r21 = r6;
    if (((r6) != (0))) goto L_82AFD768;
    r21 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (540))));
L_82AFD768:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (652))));
    r31 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AFD7A4;
    if (((r11) == (0))) goto L_82AFD7A4;
L_82AFD784:
    r10 = (r11 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r31 = r11 + r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82AFD7A4;
    if (((r11) != (0))) goto L_82AFD784;
L_82AFD7A4:
    if (((r31) != (r23))) goto L_82AFD7B4;
L_82AFD7AC:
    r3 = r21;
    goto L_82AFDA80;
L_82AFD7B4:
    r3 = ((unsigned int)stack) + (80);
    fn_82B24700(r3, r4);
    r27 = r31 - r23;
    r25 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r24 = (unsigned int)(*(const unsigned int *)((stack + (88))));
L_82AFD7C8:
    r29 = 0;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r24);
    r28 = r27;
    if (((r27) == (0))) goto L_82AFD93C;
L_82AFD7E0:
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82AF8720(r3, r4);
    r31 = (unsigned int)(*(const unsigned int *)((r3)));
    r28 = r28 + (-1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r30 = ((r11 >> 7) & 0x0000007Fu);
    if (((r30) == (115))) goto L_82AFD934;
    r3 = r31;
    r3 = (unsigned int)fn_82ABE2E0(r3);
    r11 = (r3 & 0xFFu);
    r4 = r31;
    if (((r11) == (0))) goto L_82AFD820;
    r3 = r26;
    r3 = (unsigned int)fn_82B8AE98(r3, r4);
    goto L_82AFD920;
L_82AFD820:
    if (((r30) != (110))) goto L_82AFD928;
    r5 = 0;
    r3 = r26;
    r3 = (unsigned int)fn_82B255B0(r3, r4, r5);
    r30 = r3;
    if (((r30) == (0))) goto L_82AFD934;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11 >> 23) & 0x00000001u);
    if (((r11) == (0))) goto L_82AFD8B8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r3 = r31;
    r11 = r11 | 0x800000u;
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82ADD120(r3);
    *(unsigned short *)(((char *)(r30) + (18))) = (unsigned short)(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (660))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_82AFD894;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = r11 + (-4);
    if (((r11) == (0))) goto L_82AFD894;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r10 + (1);
    if (((r10) <= (r9))) goto L_82AFD8A0;
L_82AFD894:
    r4 = 1;
    fn_82AD6090(r3, r4);
    r11 = r3;
L_82AFD8A0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = r10 + (4);
    r8 = r10 + (1);
    r10 = (r9 << 2);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r8);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r30);
L_82AFD8B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r30 = ((r11 >> 19) & 0x00000007u);
    if (((r30) == (0))) goto L_82AFD8E0;
    r10 = ((unsigned int)stack) + (92);
    ctr = r30;
    r11 = r31 + (40);
L_82AFD8D0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_82AFD8D0;
L_82AFD8E0:
    r6 = 1;
    r5 = 0;
    r4 = r31;
    r3 = r26;
    r3 = (unsigned int)fn_82B8AC10(r3, r4, r5);
    if (((r30) == (0))) goto L_82AFD920;
    r11 = ((unsigned int)stack) + (96);
    r31 = r30;
    r29 = r11 + (-4);
L_82AFD908:
    r3 = r26;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r29 = (unsigned int)(((char *)(r29) + (4)));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (660))));
    fn_82B16698(r3, r4, r5);
    r31 = r31 + (-1);
    if (((r31) != (0))) goto L_82AFD908;
L_82AFD920:
    r29 = 1;
    goto L_82AFD934;
L_82AFD928:
    r3 = r26;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (660))));
    fn_82B16698(r3, r4, r5);
L_82AFD934:
    if (((r28) != (0))) goto L_82AFD7E0;
L_82AFD93C:
    r11 = (r29 & 0xFFu);
    if (((r11) != (0))) goto L_82AFD7C8;
    r11 = (r22 & 0xFFu);
    if (((r11) == (0))) goto L_82AFD7AC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (652))));
    r11 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r9 = (r10 & 0x1u);
    if (((r9) != (0))) goto L_82AFD988;
    if (((r10) == (0))) goto L_82AFD988;
L_82AFD968:
    r9 = (r10 & 0xFFFFFFFEu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r9 = (r10 & 0x1u);
    if (((r9) != (0))) goto L_82AFD988;
    if (((r10) != (0))) goto L_82AFD968;
L_82AFD988:
    if (((r11) <= (r23))) goto L_82AFDA1C;
    r30 = r11 - r23;
L_82AFD994:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (652))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r11 = (r11 & 0x1u);
    if (((r11) == (0))) goto L_82AFD9AC;
    r4 = 0;
    goto L_82AFD9B8;
L_82AFD9AC:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (r11 & 0xFFFFFFFEu);
    r4 = r11 + (-4);
L_82AFD9B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r10 = r11 + (3);
    r11 = r11 + (-1);
    r10 = (r10 << 2);
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r4))));
    *(unsigned int *)(((char *)(r4) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82AFDA08;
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
L_82AFDA08:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r30 = r30 + (-1);
    r11 = ((r11) & 0xFBFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    if (((r30) != (0))) goto L_82AFD994;
L_82AFDA1C:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (540))));
    r30 = r26 + (540);
    goto L_82AFDA74;
L_82AFDA28:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = ((r11 >> 26) & 0x00000001u);
    if (((r11) == (0))) goto L_82AFDA3C;
    r30 = r31 + (32);
    goto L_82AFDA70;
L_82AFDA3C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r3 = r26;
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r6 = ((r11 >> 14) & 0x00000007u);
    r5 = ((r11 >> 19) & 0x00000007u);
    r4 = ((r11 >> 7) & 0x0000007Fu);
    r3 = (unsigned int)fn_82ABDD90(r3, r4, r5, r6);
    r5 = r3;
    r4 = r31;
    r3 = r26;
    r6 = 0;
    fn_82ABE5F8(r3, r4, r5);
L_82AFDA70:
    r31 = (unsigned int)(*(const unsigned int *)((r30)));
L_82AFDA74:
    if (((r31) != (r21))) goto L_82AFDA28;
    r3 = 0;
L_82AFDA80:
    return;
}
