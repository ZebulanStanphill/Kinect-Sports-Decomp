#include "xdk/vectorintrinsics.h"

extern int fn_8267B890();
extern void fn_8267BE38();
extern void fn_82684A58();
extern void fn_826C8C70();
extern unsigned int fn_826E7408();
extern unsigned int fn_826E7438();
extern int fn_826E7800();
extern void fn_826E7990();
extern void fn_826E7B08();
extern int fn_826E8488();
extern int fn_826E8780();
extern void fn_826E8FF0();
extern void fn_8273D588();
extern void fn_82760448();
extern void fn_82761DE8();
extern void fn_827626A0();
extern int fn_82766380();
extern void fn_8276AAF0();
extern void fn_8276B138();
extern void fn_8276E0C8();
extern void fn_8276E480();
extern unsigned int lbl_820148F8[];

void fn_8276E5F0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[592];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-168))) = (double)(f30);
    *(double *)((stack + (-160))) = (double)(f31);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (788))));
    r15 = r3;
    r18 = r4;
    *(unsigned int *)((stack + (364))) = (unsigned int)(r4);
    r20 = r5;
    *(unsigned int *)((stack + (372))) = (unsigned int)(r5);
    if (((r31) != (0))) goto L_8276E628;
    r31 = r4 + (40);
L_8276E628:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (32))));
    r30 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r20)));
    r27 = r30;
    r19 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r19);
    if (((r11) != (10))) goto L_8276E8B4;
    r3 = r31;
    fn_826C8C70(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r17 = 0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r8 = r10 - r11;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r17);
    r10 = r9 - r10;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r17);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r17);
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r17);
    r21 = r10 + r11;
    if (((int)(r8) >= (int)(2))) goto L_8276E698;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4);
L_8276E698:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r4 = ((unsigned int)stack) + (88);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r3 = ((unsigned int)stack) + (104);
    r9 = r11 + (2);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r11 = (r10 | r11);
    r11 = (r11 & 0xFFFFu);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    fn_8273D588(r3, r4);
    r3 = r31;
    r22 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r5 = (unsigned int)(*(const unsigned int *)((r22)));
    fn_826C8C70(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r26 = (unsigned int)((int)r11 >> 1);
    if (((int)(r26) <= (int)(1))) goto L_8276E794;
    r29 = 4;
L_8276E704:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r17);
    r11 = r11 - r10;
    if (((int)(r11) >= (int)(2))) goto L_8276E728;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276E728:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (2);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r11 = (r10 | r11);
    r11 = (r11 & 0xFFFFu);
    if (((r11) == (0))) goto L_8276E790;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (88);
    r3 = ((unsigned int)stack) + (104);
    fn_8273D588(r3, r4);
    r4 = r28;
    r5 = r30;
    r3 = r31;
    r22 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r22) + (int)(r29))));
    fn_826C8C70(r3, r4);
    r30 = r30 + (1);
    r29 = r29 + (4);
    if (((int)(r30) < (int)(r26))) goto L_8276E704;
    goto L_8276E794;
L_8276E790:
    r27 = r17;
L_8276E794:
    r23 = r15 + (32);
    r4 = r26;
    r3 = r23;
    fn_8276B138(r3, r4);
    r11 = (r27 & 0xFFu);
    if (((r11) == (0))) goto L_8276E8A0;
    r29 = r17;
    if (((int)(r26) <= (int)(0))) goto L_8276E8AC;
    r11 = (unsigned int)&lbl_820148F8;
    r25 = r17;
    r27 = r22;
    r24 = (unsigned int)&lbl_820148F8;
L_8276E7C8:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r3 = r31;
    r30 = r11 + r21;
    r4 = r30;
    fn_826E7B08(r3, r4);
    r29 = r29 + (1);
    if (((int)(r29) >= (int)(r26))) goto L_8276E7F8;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r28 = r10 - r11;
    goto L_8276E808;
L_8276E7F8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (8))));
    r11 = r10 + r11;
    r28 = r11 - r30;
L_8276E808:
    r5 = 0;
    r4 = 44;
    r3 = r19;
    r3 = (unsigned int)fn_8267B890(r3, r4);
    r30 = r3;
    if (((r30) == (0))) goto L_8276E834;
    r3 = r30;
    fn_827626A0(r3);
    *(unsigned int *)((r30)) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r30) + (40))) = (unsigned int)(r17);
    goto L_8276E838;
L_8276E834:
    r30 = r17;
L_8276E838:
    r8 = 0;
    r7 = 0;
    r6 = r28;
    r5 = 2;
    r4 = r18;
    r3 = r30;
    r3 = (unsigned int)fn_82766380(r3, r4, r5);
    r28 = (unsigned int)(*(const unsigned int *)((r23)));
    if (((r30) == (0))) goto L_8276E868;
    r3 = r30;
    fn_82760448(r3);
L_8276E868:
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r28) + (int)(r25))));
    if (((r3) == (0))) goto L_8276E878;
    fn_82761DE8(r3);
L_8276E878:
    *(unsigned int *)(((const char *)(r28) + (int)(r25))) = (unsigned int)(r30);
    if (((r30) == (0))) goto L_8276E88C;
    r3 = r30;
    fn_82761DE8(r3);
L_8276E88C:
    r25 = r25 + (4);
    r27 = r27 + (4);
    if (((int)(r29) < (int)(r26))) goto L_8276E7C8;
    goto L_8276E8AC;
L_8276E8A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (20))));
    r11 = r11 | 0x1000u;
    *(unsigned int *)(((char *)(r15) + (20))) = (unsigned int)(r11);
L_8276E8AC:
    r3 = r22;
    goto L_8276F57C;
L_8276E8B4:
    if (((r11) == (48))) goto L_8276E8FC;
    if (((r11) != (75))) goto L_8276F580;
L_8276E8CC:
    r3 = r31;
    fn_826C8C70(r3, r4);
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_826E8488(r3, r4, r5);
    r11 = r3 + (-1);
    r16 = (r11 & 0xFFu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (20))));
    if (((r16) == (0))) goto L_8276E908;
    r11 = r11 | 0x2000u;
    goto L_8276E90C;
L_8276E8FC:
    goto L_8276E8CC;
L_8276E908:
    r11 = ((r11) & 0xFFFFDFFFu);
L_8276E90C:
    *(unsigned int *)(((char *)(r15) + (20))) = (unsigned int)(r11);
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_826E8488(r3, r4, r5);
    r11 = r3;
    r10 = r3 + (-1);
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_826E8488(r3, r4, r5);
    r11 = r3;
    r10 = r3 + (-1);
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_826E8488(r3, r4, r5);
    r10 = r3 + (-1);
    r11 = (r29 & 0xFFu);
    if (((r11) == (0))) goto L_8276E968;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (20))));
    r11 = (r11 & 0xFFFFFCFFu) | ((((r30 << 9) | (r30 >> 23))) & 0x00000300u);
    goto L_8276E980;
L_8276E968:
    r11 = (r11 & 0xFFu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (20))));
    if (((r11) == (0))) goto L_8276E97C;
    r11 = (r11 & 0xFFFFFCFFu) | ((((r30 << 8) | (r30 >> 24))) & 0x00000300u);
    goto L_8276E980;
L_8276E97C:
    r11 = ((r11) & 0xFFFFFCFFu);
L_8276E980:
    *(unsigned int *)(((char *)(r15) + (20))) = (unsigned int)(r11);
    r11 = (r28 & 0xFFu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (20))));
    if (((r11) == (0))) goto L_8276E998;
    r11 = r11 | 0x8000u;
    goto L_8276E99C;
L_8276E998:
    r11 = ((r11) & 0xFFFF7FFFu);
L_8276E99C:
    *(unsigned int *)(((char *)(r15) + (20))) = (unsigned int)(r11);
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_826E8488(r3, r4, r5);
    r11 = r3;
    r10 = r3 + (-1);
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_826E8488(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (20))));
    if (((r3) == (0))) goto L_8276E9D8;
    r11 = r11 | 0x4000u;
    goto L_8276E9DC;
L_8276E9D8:
    r11 = ((r11) & 0xFFFFBFFFu);
L_8276E9DC:
    *(unsigned int *)(((char *)(r15) + (20))) = (unsigned int)(r11);
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_826E8488(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (20))));
    if (((r3) == (0))) goto L_8276EA00;
    r11 = r11 | 0x1u;
    goto L_8276EA04;
L_8276EA00:
    r11 = (r11 & 0xFFFFFFFEu);
L_8276EA04:
    *(unsigned int *)(((char *)(r15) + (20))) = (unsigned int)(r11);
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_826E8488(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (20))));
    if (((r3) == (0))) goto L_8276EA28;
    r11 = r11 | 0x2u;
    goto L_8276EA2C;
L_8276EA28:
    r11 = ((r11) & 0xFFFFFFFDu);
L_8276EA2C:
    *(unsigned int *)(((char *)(r15) + (20))) = (unsigned int)(r11);
    r17 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r11 = r11 - r10;
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r17);
    if (((int)(r11) >= (int)(1))) goto L_8276EA54;
    r3 = r31;
    fn_826E7990(r3);
L_8276EA54:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (1);
    r29 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r10))));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (32))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r3 = (unsigned int)fn_826E8780(r3, r4, r5);
    *(unsigned int *)(((char *)(r15) + (24))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r11 = r11 - r10;
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r17);
    if (((int)(r11) >= (int)(2))) goto L_8276EAA0;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276EAA0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (2);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r11 = (r10 | r11);
    r19 = (r11 & 0xFFFFu);
    r3 = (unsigned int)fn_826E7438(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8276EB64;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (24))));
    if (((r5) != (0))) goto L_8276EAEC;
L_8276EAEC:
    r6 = r19;
    r3 = r31;
    fn_826C8C70(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (20))));
    r10 = ((r11) & 0x00000300u);
    if (((r10) != (512))) goto L_8276EB24;
    goto L_8276EB34;
L_8276EB24:
    if (((r10) != (256))) goto L_8276EB34;
L_8276EB34:
    r7 = (r11 & 0x1u);
    r5 = r16;
    r3 = r31;
    fn_826C8C70(r3, r4);
    r5 = (r29 & 0xFFu);
    r3 = r31;
    fn_826C8C70(r3, r4);
L_8276EB64:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r14 = r17;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r29 = r19;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r9 = r9 - r11;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r17);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r17);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r17);
    r18 = r9 + r10;
    if (((int)(r19) <= (int)(0))) goto L_8276EC58;
    r9 = (r28 & 0xFFu);
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r17);
    r11 = r11 - r10;
    if (((r9) == (0))) goto L_8276EBF4;
    if (((int)(r11) >= (int)(4))) goto L_8276EBB8;
    r4 = 4;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276EBB8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (4);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    r10 = (r10 | r8);
    r10 = (r10 << 8);
    r10 = (r10 | r7);
    r10 = (r10 << 8);
    r11 = (r10 | r11);
    goto L_8276EC2C;
L_8276EBF4:
    if (((int)(r11) >= (int)(2))) goto L_8276EC08;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276EC08:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (2);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = (r10 | r11);
    r11 = (r11 & 0xFFFFu);
L_8276EC2C:
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    if (((r11) != (0))) goto L_8276EC44;
    r27 = r17;
    r29 = r17;
    goto L_8276EC58;
L_8276EC44:
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (88);
    r3 = ((unsigned int)stack) + (104);
    fn_8273D588(r3, r4);
    r14 = (unsigned int)(*(const unsigned int *)((stack + (104))));
L_8276EC58:
    r11 = (r28 & 0xFFu);
    if (((r11) == (0))) goto L_8276ED48;
    if (((int)(r29) <= (int)(1))) goto L_8276ECE8;
    r29 = r29 + (-1);
L_8276EC6C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r17);
    r11 = r11 - r10;
    if (((int)(r11) >= (int)(4))) goto L_8276EC90;
    r4 = 4;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276EC90:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r4 = ((unsigned int)stack) + (88);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r3 = ((unsigned int)stack) + (104);
    r9 = r11 + (4);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    r10 = (r10 | r8);
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r10 = (r10 << 8);
    r10 = (r10 | r7);
    r10 = (r10 << 8);
    r11 = (r10 | r11);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    fn_8273D588(r3, r4);
    r29 = r29 + (-1);
    if (((r29) != (0))) goto L_8276EC6C;
    r14 = (unsigned int)(*(const unsigned int *)((stack + (104))));
L_8276ECE8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r17);
    r11 = r11 - r10;
    if (((int)(r11) >= (int)(4))) goto L_8276ED0C;
    r4 = 4;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276ED0C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (4);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    r10 = (r10 | r8);
    r10 = (r10 << 8);
    r10 = (r10 | r7);
    r10 = (r10 << 8);
    r22 = (r10 | r11);
    goto L_8276EE00;
L_8276ED48:
    if (((int)(r11) <= (int)(4))) goto L_8276EDB8;
    r29 = r29 + (-1);
L_8276ED50:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r17);
    r11 = r11 - r10;
    if (((int)(r11) >= (int)(2))) goto L_8276ED74;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276ED74:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r4 = ((unsigned int)stack) + (88);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r3 = ((unsigned int)stack) + (104);
    r9 = r11 + (2);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r11 = (r10 | r11);
    r11 = (r11 & 0xFFFFu);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    fn_8273D588(r3, r4);
    r29 = r29 + (-1);
    if (((r29) != (0))) goto L_8276ED50;
    r14 = (unsigned int)(*(const unsigned int *)((stack + (104))));
L_8276EDB8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r17);
    r11 = r11 - r10;
    if (((int)(r11) >= (int)(2))) goto L_8276EDDC;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276EDDC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (2);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = (r10 | r11);
    r22 = (r11 & 0xFFFFu);
L_8276EE00:
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r20 = r15 + (32);
    r4 = r19;
    r3 = r20;
    fn_8276B138(r3, r4);
    r10 = (r27 & 0xFFu);
    if (((r10) == (0))) goto L_8276F03C;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (372))));
    r21 = 22;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (48))) goto L_8276EE3C;
    r21 = r11;
L_8276EE3C:
    if (((r16) == (0))) goto L_8276EE50;
    r4 = r19;
    r3 = r15 + (48);
    fn_8276AAF0(r3, r4);
L_8276EE50:
    r29 = r17;
    if (((int)(r19) <= (int)(0))) goto L_8276F018;
    r11 = (unsigned int)&lbl_820148F8;
    r24 = r17;
    r25 = r17;
    r27 = r14;
    r23 = (unsigned int)&lbl_820148F8;
L_8276EE78:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r3 = r31;
    r4 = r11 + r18;
    fn_826E7B08(r3, r4);
    r26 = r29 + (1);
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    if (((int)(r26) >= (int)(r19))) goto L_8276EEA4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r28 = r10 - r11;
    goto L_8276EEA8;
L_8276EEA4:
    r28 = r22 - r11;
L_8276EEA8:
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r4 = 44;
    r3 = (unsigned int)fn_8267B890(r3, r4);
    r29 = r3;
    if (((r29) == (0))) goto L_8276EED4;
    r3 = r29;
    fn_827626A0(r3);
    *(unsigned int *)((r29)) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r29) + (40))) = (unsigned int)(r17);
    goto L_8276EED8;
L_8276EED4:
    r29 = r17;
L_8276EED8:
    r8 = 0;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (364))));
    r7 = 0;
    r6 = r28;
    r5 = r21;
    r3 = r29;
    r3 = (unsigned int)fn_82766380(r3, r4, r5);
    r28 = (unsigned int)(*(const unsigned int *)((r20)));
    if (((r29) == (0))) goto L_8276EF08;
    r3 = r29;
    fn_82760448(r3);
L_8276EF08:
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r28) + (int)(r25))));
    if (((r3) == (0))) goto L_8276EF18;
    fn_82761DE8(r3);
L_8276EF18:
    *(unsigned int *)(((const char *)(r28) + (int)(r25))) = (unsigned int)(r29);
    if (((r16) == (0))) goto L_8276EFF0;
    *(float *)((stack + (128))) = (float)(f30);
    r4 = ((unsigned int)stack) + (128);
    *(float *)((stack + (140))) = (float)(f30);
    r3 = r29;
    *(float *)((stack + (132))) = (float)(f30);
    *(float *)((stack + (136))) = (float)(f30);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (48))));
    f12 = (double)(*(const float *)((stack + (136))));
    f0 = (double)(*(const float *)((stack + (128))));
    f11 = (double)(*(const float *)((stack + (140))));
    f13 = (double)(*(const float *)((stack + (132))));
    r11 = r11 + r24;
    if (((f12) < (f0))) goto L_8276EF78;
    r10 = r30;
    if (((f11) >= (f13))) goto L_8276EF7C;
L_8276EF78:
    r10 = r17;
L_8276EF7C:
    r10 = (r10 & 0xFFu);
    if (((r10) == (0))) goto L_8276EFE0;
    f12 = (double)(float)(f12 - f0);
    f10 = (double)(float)(f13 * f31);
    f13 = (double)(float)(f11 - f13);
    f0 = (double)(float)(f0 * f31);
    f12 = (double)(float)(f12 * f31);
    *(double *)((stack + (96))) = (double)(f11);
    f13 = (double)(float)(f13 * f31);
    r9 = (unsigned int)(*(const unsigned short *)((stack + (102))));
    *(double *)((stack + (88))) = (double)(f0);
    r10 = (unsigned int)(*(const unsigned short *)((stack + (94))));
    *(unsigned short *)(((char *)(r11) + (4))) = (unsigned short)(r10);
    *(double *)((stack + (88))) = (double)(f0);
    *(double *)((stack + (96))) = (double)(f0);
    r8 = (unsigned int)(*(const unsigned short *)((stack + (102))));
    r10 = (unsigned int)(*(const unsigned short *)((stack + (94))));
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r9);
    *(unsigned short *)(((char *)(r11) + (8))) = (unsigned short)(r10);
    *(unsigned short *)(((char *)(r11) + (10))) = (unsigned short)(r8);
    goto L_8276EFF0;
L_8276EFE0:
    *(unsigned short *)(((char *)(r11) + (6))) = (unsigned short)(r17);
    *(unsigned short *)(((char *)(r11) + (4))) = (unsigned short)(r17);
    *(unsigned short *)(((char *)(r11) + (10))) = (unsigned short)(r17);
    *(unsigned short *)(((char *)(r11) + (8))) = (unsigned short)(r17);
L_8276EFF0:
    if (((r29) == (0))) goto L_8276F000;
    r3 = r29;
    fn_82761DE8(r3);
L_8276F000:
    r29 = r26;
    r25 = r25 + (4);
    r27 = r27 + (4);
    r24 = r24 + (12);
    if (((int)(r26) < (int)(r19))) goto L_8276EE78;
L_8276F018:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r9 = r22 + r18;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = r10 - r8;
    r11 = r10 + r11;
    if (((r9) == (r11))) goto L_8276F068;
    goto L_8276F578;
L_8276F03C:
    r3 = r31;
    r30 = r22 + r18;
    r3 = (unsigned int)fn_826E7408(r3);
    if (((int)(r30) >= (int)(r3))) goto L_8276F578;
    r4 = r30;
    r3 = r31;
    fn_826E7B08(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (20))));
    r11 = r11 | 0x1000u;
    *(unsigned int *)(((char *)(r15) + (20))) = (unsigned int)(r11);
L_8276F068:
    r4 = r31;
    r3 = r15;
    fn_8276E0C8(r3, r4);
    if (((r16) == (0))) goto L_8276F578;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (372))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (75))) goto L_8276F098;
    goto L_8276F0A0;
L_8276F098:
L_8276F0A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r17);
    r11 = r11 - r10;
    if (((int)(r11) >= (int)(2))) goto L_8276F0C4;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276F0C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (2);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r11 = (r10 | r11);
    r11 = (unsigned int)(short)r11;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (96))));
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 * f31);
    *(float *)(((char *)(r15) + (8))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r11 = r11 - r10;
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r17);
    if (((int)(r11) >= (int)(2))) goto L_8276F128;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276F128:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (2);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r11 = (r10 | r11);
    r11 = (unsigned int)(short)r11;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (96))));
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 * f31);
    *(float *)(((char *)(r15) + (12))) = (float)(f0);
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r17);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r11 = r11 - r10;
    if (((int)(r11) >= (int)(2))) goto L_8276F18C;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276F18C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (2);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r11 = (r10 | r11);
    r11 = (unsigned int)(short)r11;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (96))));
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 * f31);
    *(float *)(((char *)(r15) + (16))) = (float)(f0);
    r3 = (unsigned int)fn_826E7438(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8276F21C;
    f0 = (double)(*(const float *)(((char *)(r15) + (8))));
    *(double *)((stack + (88))) = (double)(f0);
    f13 = (double)(*(const float *)(((char *)(r15) + (12))));
    f0 = (double)(*(const float *)(((char *)(r15) + (16))));
    r3 = r31;
    *(double *)((stack + (80))) = (double)(f13);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    *(double *)((stack + (96))) = (double)(f0);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r6 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    fn_826C8C70(r3, r4);
L_8276F21C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (52))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (36))));
    if (((r11) == (r4))) goto L_8276F234;
    r3 = r15 + (48);
    fn_8276AAF0(r3, r4);
L_8276F234:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (52))));
    if (((r29) == (0))) goto L_8276F2BC;
    r30 = r17;
L_8276F244:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (48))));
    r10 = r10 - r9;
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r17);
    r28 = r11 + r30;
    if (((int)(r10) >= (int)(2))) goto L_8276F270;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276F270:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r29 = r29 + (-1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r30 = r30 + (12);
    r9 = r11 + (2);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r11 = (r10 | r11);
    r11 = (r11 & 0xFFFFu);
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (96))));
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 * f31);
    *(float *)((r28)) = (float)(f0);
    if (((r29) != (0))) goto L_8276F244;
L_8276F2BC:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (36))));
    *(float *)((stack + (144))) = (float)(f30);
    *(float *)((stack + (148))) = (float)(f30);
    *(float *)((stack + (152))) = (float)(f30);
    *(float *)((stack + (156))) = (float)(f30);
    if (((r30) == (0))) goto L_8276F2EC;
L_8276F2D8:
    r4 = ((unsigned int)stack) + (144);
    r3 = r31;
    fn_826E8FF0(r3, r4);
    r30 = r30 + (-1);
    if (((r30) != (0))) goto L_8276F2D8;
L_8276F2EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r17);
    r11 = r11 - r10;
    if (((int)(r11) >= (int)(2))) goto L_8276F310;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276F310:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (2);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r11 = (r10 | r11);
    r28 = (r11 & 0xFFFFu);
    r3 = (unsigned int)fn_826E7438(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8276F35C;
    r5 = r28;
    r3 = r31;
    fn_826C8C70(r3, r4);
L_8276F35C:
    r27 = r17;
    if (((int)(r28) <= (int)(0))) goto L_8276F578;
    r25 = (unsigned int)(*(const unsigned int *)((stack + (372))));
L_8276F374:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r9 = r9 - r11;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    r9 = r9 + r10;
    r8 = r7 + r8;
    if (((int)(r9) >= (int)(r8))) goto L_8276F548;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (20))));
    r11 = r11 - r10;
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r17);
    if (((r11) == (0))) goto L_8276F434;
    if (((int)(r11) >= (int)(2))) goto L_8276F3C4;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276F3C4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r11 = r10 + (2);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = r10 + r9;
    r9 = r8 - r11;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (1))));
    r10 = (unsigned int)(*(const unsigned char *)((r10)));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r11);
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r17);
    r11 = (r9 | r10);
    r29 = (r11 & 0xFFFFu);
    if (((int)(r9) >= (int)(2))) goto L_8276F40C;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276F40C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (2);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = (r10 | r11);
    r30 = (r11 & 0xFFFFu);
    goto L_8276F484;
L_8276F434:
    if (((int)(r11) >= (int)(1))) goto L_8276F444;
    r3 = r31;
    fn_826E7990(r3);
L_8276F444:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = r10 + (1);
    r8 = r8 - r11;
    r29 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r9))));
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r11);
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r17);
    if (((int)(r8) >= (int)(1))) goto L_8276F474;
    r3 = r31;
    fn_826E7990(r3);
L_8276F474:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (1);
    r30 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r10))));
L_8276F484:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (r9 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r11 = r11 - r10;
    *(unsigned char *)(((char *)(r31) + (21))) = (unsigned char)(r17);
    if (((int)(r11) >= (int)(2))) goto L_8276F4AC;
    r4 = 2;
    r3 = r31;
    r3 = (unsigned int)fn_826E7800(r3, r4, r5);
L_8276F4AC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = r11 + (2);
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned short *)((stack + (88))) = (unsigned short)(r29);
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r9);
    r11 = (r10 | r11);
    *(unsigned short *)((stack + (90))) = (unsigned short)(r30);
    r11 = (unsigned int)(short)r11;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (96))));
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 * f31);
    *(float *)((stack + (80))) = (float)(f0);
    r3 = (unsigned int)fn_826E7438(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8276F528;
    f0 = (double)(*(const float *)((stack + (80))));
    r4 = r26;
    *(double *)((stack + (104))) = (double)(f0);
    r6 = (r30 & 0xFFFFu);
    r5 = (r29 & 0xFFFFu);
    r3 = r31;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    fn_826C8C70(r3, r4);
L_8276F528:
    r5 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (88);
    r3 = r15 + (60);
    fn_8276E480(r3, r4, r5);
    r27 = r27 + (1);
    if (((int)(r27) < (int)(r28))) goto L_8276F374;
    goto L_8276F578;
L_8276F548:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r15) + (24))));
    if (((r6) != (0))) goto L_8276F55C;
L_8276F55C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = r31;
    r11 = (r11 & 0xFFFFFFFCu);
    r5 = r11 + (8);
    fn_82684A58(r3, r4);
L_8276F578:
    r3 = r14;
L_8276F57C:
    fn_8267BE38(r3);
L_8276F580:
    f30 = (double)(*(const double *)((stack + (-168))));
    f31 = (double)(*(const double *)((stack + (-160))));
    return;
}
