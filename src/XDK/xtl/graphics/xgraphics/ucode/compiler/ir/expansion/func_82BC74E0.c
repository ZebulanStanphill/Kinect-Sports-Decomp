#include "xdk/vectorintrinsics.h"

extern int __restfpr_27();
extern int fn_82AB15D0();
extern unsigned int fn_82B7BD28();
extern int fn_82B9B6A8();
extern int fn_82B9B7D0();
extern int fn_82B9B8F8();
extern int fn_82BA0310();
extern void fn_82BAFE48();
extern void fn_82BBFE50();
extern void fn_82BC0A30();
extern void fn_82BC0A80();
extern int fn_82BC24F0();
extern void fn_82BC2958();
extern void fn_82BC30A0();
extern void fn_82BC34D8();
extern int fn_82BC36D0();
extern int fn_82BC3B08();
extern int fn_82BC3C38();
extern void fn_82BC5538();
extern void fn_82BC6D48();
extern int fn_82BD3510();
extern unsigned int fn_82BD35A8();
extern unsigned int fn_82B7C800[];
extern unsigned int lbl_820E4EC8[];

double fn_82BC74E0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[544];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-152);
    r22 = r9;
    *(unsigned int *)((stack + (324))) = (unsigned int)(r5);
    r30 = r7;
    r7 = (unsigned int)(*(const unsigned int *)((r6)));
    r9 = (unsigned int)&lbl_820E4EC8;
    *(unsigned char *)((stack + (351))) = (unsigned char)(r8);
    r20 = 0;
    r26 = (unsigned int)(short)r7;
    r9 = (unsigned int)&lbl_820E4EC8;
    r31 = r3;
    r17 = r4;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r9);
    r19 = r6;
    r23 = (r8 & 0xFFu);
    r21 = r20;
    r18 = r20;
    r16 = r26;
    if (((r23) == (0))) goto L_82BC7AAC;
    r11 = (r22 & 0xFFu);
    r11 = r11 ^ 0x1u;
    r11 = r11 + (1);
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r25 = (r11 & 0xFFFFu);
    if (((r23) == (0))) goto L_82BC78B8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r11) != (0))) goto L_82BC75A4;
    r6 = r14;
    r4 = r15;
    r7 = 384;
    r3 = 0;
    r3 = (unsigned int)fn_82AB15D0(r3, r4);
L_82BC75A4:
    if (((r24) == (0))) goto L_82BC75C8;
    r6 = r14;
    r4 = r15;
    r7 = 385;
    r3 = 0;
    r3 = (unsigned int)fn_82AB15D0(r3, r4);
L_82BC75C8:
    if (((r25) == (0))) goto L_82BC75EC;
    r6 = r14;
    r4 = r15;
    r7 = 391;
    r3 = 0;
    r3 = (unsigned int)fn_82AB15D0(r3, r4);
L_82BC75EC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = r10 + (-1);
    if (((r11) >= (r10))) goto L_82BC760C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = (r11 << 2);
    r11 = r11 + r10;
    goto L_82BC7610;
L_82BC760C:
    r11 = r20;
L_82BC7610:
    r24 = (unsigned int)(*(const unsigned int *)((r11)));
    r4 = 39;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (172))));
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (136))));
    r5 = r25;
    fn_82BAFE48(r3, r4, r5);
    r28 = r3;
    if (((r27) != (1))) goto L_82BC76E8;
    r5 = r25;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (172))));
    r4 = 40;
    fn_82BAFE48(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (29))));
    r29 = r3;
    if (((r11) != (0))) goto L_82BC76E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r4 = 964;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1452))));
    r3 = r30;
    r3 = (unsigned int)fn_82B7BD28(r3, r4);
    r11 = r3;
    r3 = r3 + (4);
    *(unsigned int *)((r11)) = (unsigned int)(r30);
    if (((r3) == (0))) goto L_82BC768C;
    r4 = 126;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_82BC3C38(r3, r4, r5);
    r30 = r3;
    goto L_82BC7690;
L_82BC768C:
    r30 = r20;
L_82BC7690:
    r5 = r29;
    r4 = 0;
    r3 = r30;
    fn_82BC2958(r3, r4, r5);
    r5 = r28;
    r4 = 1;
    r3 = r30;
    fn_82BC2958(r3, r4, r5);
    r4 = r30;
    r3 = r24;
    fn_82BC5538(r3, r4);
    r4 = r30;
    r3 = r29;
    fn_82BC0A30(r3, r4);
    r11 = 1;
    r5 = r30;
    *(unsigned char *)(((char *)(r29) + (29))) = (unsigned char)(r11);
    r4 = 1;
    r3 = r28;
    fn_82BC0A80(r3, r4, r5);
L_82BC76E0:
    r27 = 30;
    goto L_82BC7AA4;
L_82BC76E8:
    if (((r27) == (5))) goto L_82BC7724;
    if (((r27) == (15))) goto L_82BC7724;
    if (((r27) == (17))) goto L_82BC7724;
    if (((r27) == (12))) goto L_82BC7724;
    r6 = r14;
    r4 = r15;
    r7 = 418;
    r3 = 0;
    r3 = (unsigned int)fn_82AB15D0(r3, r4, r5);
L_82BC7724:
    r3 = r31;
    r3 = (unsigned int)fn_82BA0310(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82BC7764;
    if (((r27) == (5))) goto L_82BC7758;
    r6 = r14;
    r4 = r15;
    r7 = 422;
    r3 = 0;
    r3 = (unsigned int)fn_82AB15D0(r3, r4, r5);
L_82BC7758:
    r11 = 1;
    *(unsigned char *)(((char *)(r31) + (2100))) = (unsigned char)(r11);
    goto L_82BC77FC;
L_82BC7764:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (2116))));
    if (((r11) == (0))) goto L_82BC77AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r10 = (r27 << 3);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2120))));
    r11 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r9) == (r11))) goto L_82BC77FC;
    r6 = r14;
    r4 = r15;
    r7 = 426;
    r3 = 0;
    r3 = (unsigned int)fn_82AB15D0(r3, r4, r5);
    goto L_82BC77FC;
L_82BC77AC:
    if (((r27) == (15))) goto L_82BC77E0;
    if (((r27) == (17))) goto L_82BC77E0;
    if (((r27) == (12))) goto L_82BC77E0;
    r6 = r14;
    r4 = r15;
    r7 = 430;
    r3 = 0;
    r3 = (unsigned int)fn_82AB15D0(r3, r4, r5);
L_82BC77E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r10 = (r27 << 3);
    r9 = 1;
    r11 = r10 + r11;
    *(unsigned char *)(((char *)(r31) + (2116))) = (unsigned char)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r31) + (2120))) = (unsigned int)(r11);
L_82BC77FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r5 = r25;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (172))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (252))));
    fn_82BAFE48(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (29))));
    r29 = r3;
    if (((r11) != (0))) goto L_82BC78AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r4 = 964;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1452))));
    r3 = r30;
    r3 = (unsigned int)fn_82B7BD28(r3, r4);
    r11 = r3;
    r3 = r3 + (4);
    *(unsigned int *)((r11)) = (unsigned int)(r30);
    if (((r3) == (0))) goto L_82BC7858;
    r4 = 126;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_82BC3C38(r3, r4, r5);
    r30 = r3;
    goto L_82BC785C;
L_82BC7858:
    r30 = r20;
L_82BC785C:
    r5 = r29;
    r4 = 0;
    r3 = r30;
    fn_82BC2958(r3, r4, r5);
    r5 = r28;
    r4 = 1;
    r3 = r30;
    fn_82BC2958(r3, r4, r5);
    r4 = r30;
    r3 = r24;
    fn_82BC5538(r3, r4);
    r4 = r30;
    r3 = r29;
    fn_82BC0A30(r3, r4);
    r11 = 1;
    r5 = r30;
    *(unsigned char *)(((char *)(r29) + (29))) = (unsigned char)(r11);
    r4 = 1;
    r3 = r28;
    fn_82BC0A80(r3, r4, r5);
L_82BC78AC:
    r18 = r26;
    r27 = 31;
    goto L_82BC7AA8;
L_82BC78B8:
    if (((r27) == (1))) goto L_82BC78DC;
    r6 = r14;
    r4 = r15;
    r7 = 454;
    r3 = 0;
    r3 = (unsigned int)fn_82AB15D0(r3, r4, r5);
L_82BC78DC:
    if (((int)(r24) < (int)(0))) goto L_82BC78EC;
    if (((int)(r24) < (int)(6))) goto L_82BC7908;
L_82BC78EC:
    r6 = r14;
    r4 = r15;
    r7 = 455;
    r3 = 0;
    r3 = (unsigned int)fn_82AB15D0(r3, r4, r5);
L_82BC7908:
    if (((r25) == (0))) goto L_82BC792C;
    r6 = r14;
    r4 = r15;
    r7 = 462;
    r3 = 0;
    r3 = (unsigned int)fn_82AB15D0(r3, r4, r5);
L_82BC792C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r4 = 964;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1452))));
    r3 = r30;
    r3 = (unsigned int)fn_82B7BD28(r3, r4);
    r11 = r3;
    r3 = r3 + (4);
    *(unsigned int *)((r11)) = (unsigned int)(r30);
    if (((r3) == (0))) goto L_82BC7964;
    r4 = 99;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_82BC36D0(r3, r4, r5);
    r28 = r3;
    goto L_82BC7968;
L_82BC7964:
    r28 = r20;
L_82BC7968:
    r26 = 31;
    *(unsigned int *)(((char *)(r28) + (60))) = (unsigned int)(r25);
    r29 = 34;
    r27 = 1;
    *(unsigned int *)(((char *)(r28) + (80))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r28) + (84))) = (unsigned int)(r29);
    r4 = r24;
    *(unsigned int *)(((char *)(r28) + (56))) = (unsigned int)(r27);
    r3 = r28;
    fn_82BC30A0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r4 = 964;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1452))));
    r3 = r30;
    r3 = (unsigned int)fn_82B7BD28(r3, r4);
    r11 = r3;
    r3 = r3 + (4);
    *(unsigned int *)((r11)) = (unsigned int)(r30);
    if (((r3) == (0))) goto L_82BC79C8;
    r4 = 128;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_82BC3B08(r3, r4, r5);
    r30 = r3;
    goto L_82BC79CC;
L_82BC79C8:
    r30 = r20;
L_82BC79CC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r6 = 0;
    *(unsigned int *)(((char *)(r30) + (56))) = (unsigned int)(r25);
    r5 = r24;
    *(unsigned int *)(((char *)(r30) + (80))) = (unsigned int)(r29);
    r4 = 0;
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    *(unsigned int *)(((char *)(r30) + (128))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (84))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r30) + (60))) = (unsigned int)(r27);
    r4 = 964;
    *(unsigned int *)(((char *)(r30) + (84))) = (unsigned int)(r26);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1452))));
    r3 = r29;
    r3 = (unsigned int)fn_82B7BD28(r3, r4);
    r11 = r3;
    r3 = r3 + (4);
    *(unsigned int *)((r11)) = (unsigned int)(r29);
    if (((r3) == (0))) goto L_82BC7A40;
    r4 = 128;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_82BC3B08(r3, r4, r5);
    r29 = r3;
    goto L_82BC7A44;
L_82BC7A40:
    r29 = r20;
L_82BC7A44:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r9 = (r24 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r8 = 1;
    r10 = r10 + (9416);
    r4 = r28;
    r3 = r17;
    r27 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r10 = (r27 << 3);
    r11 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r29) + (56))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r29) + (60))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r29) + (84))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r29) + (80))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r28) + (172))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r28) + (176))) = (unsigned int)(r29);
    fn_82BBFE50(r3, r4);
    r4 = r30;
    r3 = r17;
    fn_82BBFE50(r3, r4);
    r4 = r29;
    r3 = r17;
    fn_82BBFE50(r3, r4);
L_82BC7AA4:
    r18 = r16;
L_82BC7AA8:
    r26 = r25;
L_82BC7AAC:
    r11 = (r22 & 0xFFu);
    if (((r11) == (0))) goto L_82BC86B8;
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r11 = ((r11) & 0x00400000u);
    if (((r11) == (0))) goto L_82BC7ADC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (4))));
    r11 = r11 & 0x4444u;
    if (((r11) == (0))) goto L_82BC7ADC;
    r24 = 1;
    r11 = r24;
    goto L_82BC7AE4;
L_82BC7ADC:
    r11 = r20;
    r24 = 1;
L_82BC7AE4:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82BC7CD4;
    r4 = 0;
    r3 = r19;
    r3 = (unsigned int)fn_82BD3510(r3, r4);
    r30 = r3;
    r4 = 1;
    r3 = r19;
    r3 = (unsigned int)fn_82BD3510(r3, r4);
    r29 = r3;
    r4 = 2;
    r3 = r19;
    r3 = (unsigned int)fn_82BD3510(r3, r4);
    r28 = r3;
    r4 = 3;
    r3 = r19;
    r3 = (unsigned int)fn_82BD3510(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r25 = r3;
    r3 = 49;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (1508))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r10) + (1508))) = (unsigned int)(r11);
    r21 = r11;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_82BC24F0(r3, r4, r5);
    r4 = r3;
    if (((r23) == (0))) goto L_82BC7B7C;
    *(unsigned int *)(((char *)(r3) + (204))) = (unsigned int)(r18);
    r23 = r20;
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r11 = ((r11) & 0xFF7FFFFFu);
    *(unsigned char *)((stack + (351))) = (unsigned char)(r20);
    *(unsigned int *)((r19)) = (unsigned int)(r11);
    goto L_82BC7B80;
L_82BC7B7C:
    r23 = (unsigned int)(*(const unsigned char *)((stack + (351))));
L_82BC7B80:
    *(unsigned int *)(((char *)(r4) + (80))) = (unsigned int)(r20);
    r10 = (r27 << 3);
    r22 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    *(unsigned int *)(((char *)(r4) + (56))) = (unsigned int)(r21);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (92))));
    f27 = f31;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r11 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r4) + (60))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r4) + (84))) = (unsigned int)(r11);
    if (((r30) == (4))) goto L_82BC7BCC;
    if (((r30) != (5))) goto L_82BC7BD4;
    f27 = f30;
L_82BC7BCC:
    *(unsigned char *)((stack + (84))) = (unsigned char)(r20);
    goto L_82BC7BDC;
L_82BC7BD4:
    *(unsigned char *)((stack + (84))) = (unsigned char)(r24);
    *(unsigned char *)((stack + (92))) = (unsigned char)(r30);
L_82BC7BDC:
    f28 = f31;
    if (((r29) == (4))) goto L_82BC7BF4;
    if (((r29) != (5))) goto L_82BC7BFC;
    f28 = f30;
L_82BC7BF4:
    *(unsigned char *)((stack + (85))) = (unsigned char)(r20);
    goto L_82BC7C04;
L_82BC7BFC:
    *(unsigned char *)((stack + (85))) = (unsigned char)(r24);
    *(unsigned char *)((stack + (93))) = (unsigned char)(r29);
L_82BC7C04:
    f29 = f31;
    if (((r28) == (4))) goto L_82BC7C1C;
    if (((r28) != (5))) goto L_82BC7C24;
    f29 = f30;
L_82BC7C1C:
    *(unsigned char *)((stack + (86))) = (unsigned char)(r20);
    goto L_82BC7C2C;
L_82BC7C24:
    *(unsigned char *)((stack + (86))) = (unsigned char)(r24);
    *(unsigned char *)((stack + (94))) = (unsigned char)(r28);
L_82BC7C2C:
    if (((r25) == (4))) goto L_82BC7C40;
    if (((r25) != (5))) goto L_82BC7C48;
    f31 = f30;
L_82BC7C40:
    *(unsigned char *)((stack + (87))) = (unsigned char)(r20);
    goto L_82BC7C50;
L_82BC7C48:
    *(unsigned char *)((stack + (87))) = (unsigned char)(r24);
    *(unsigned char *)((stack + (95))) = (unsigned char)(r25);
L_82BC7C50:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r3 = r17;
    *(unsigned int *)(((char *)(r4) + (132))) = (unsigned int)(r11);
    fn_82BBFE50(r3, r4);
    r3 = 49;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_82BC24F0(r3, r4, r5);
    *(unsigned int *)(((char *)(r3) + (56))) = (unsigned int)(r21);
    *(unsigned int *)(((char *)(r3) + (80))) = (unsigned int)(r20);
    r5 = 1;
    r4 = r31;
    f4 = f31;
    r30 = r3;
    f3 = f29;
    f2 = f28;
    f1 = f27;
    fn_82BC34D8(r3, r4, r5, f1, f2, f3, f4);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r3 = r17;
    r4 = r30;
    *(unsigned int *)(((char *)(r30) + (128))) = (unsigned int)(r11);
    fn_82BBFE50(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r11 = ((r11) & 0x00400000u);
    if (((r11) == (0))) goto L_82BC7CC8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (4))));
    r12 = -17768;
    r11 = (r11 & r12);
    r11 = r11 | 0x3210u;
    *(unsigned int *)(((char *)(r19) + (4))) = (unsigned int)(r11);
L_82BC7CC8:
    r26 = r21;
    r27 = 4;
    goto L_82BC7CDC;
L_82BC7CD4:
    r22 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r23 = (unsigned int)(*(const unsigned char *)((stack + (351))));
L_82BC7CDC:
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    if (((r11) == (0))) goto L_82BC7CFC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (4))));
    r12 = -30584;
    r11 = (r11 & r12);
    r11 = r24;
    if (((r11) != (0))) goto L_82BC7D00;
L_82BC7CFC:
    r11 = r20;
L_82BC7D00:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82BC86B8;
    if (((r10) == (0))) goto L_82BC7D1C;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r19) + (4))));
    r11 = (r11 & 0x1u);
    goto L_82BC7D20;
L_82BC7D1C:
    r11 = -1;
L_82BC7D20:
    if (((int)(r11) <= (int)(0))) goto L_82BC7DE0;
    if (((r21) != (0))) goto L_82BC7D44;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (1508))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r10) + (1508))) = (unsigned int)(r11);
    r21 = r11;
L_82BC7D44:
    r3 = 18;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_82BC24F0(r3, r4, r5);
    *(unsigned int *)(((char *)(r3) + (80))) = (unsigned int)(r20);
    *(unsigned int *)(((char *)(r3) + (56))) = (unsigned int)(r21);
    r10 = (r27 << 3);
    r30 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r11 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r3) + (60))) = (unsigned int)(r26);
    *(unsigned char *)(((char *)(r3) + (153))) = (unsigned char)(r24);
    *(unsigned int *)(((char *)(r3) + (84))) = (unsigned int)(r11);
    if (((r16) != (r26))) goto L_82BC7DAC;
    r11 = (r23 & 0xFFu);
    if (((r11) == (0))) goto L_82BC7DA0;
    *(unsigned int *)(((char *)(r3) + (204))) = (unsigned int)(r18);
    r23 = r20;
    *(unsigned char *)((stack + (351))) = (unsigned char)(r20);
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r11 = ((r11) & 0xFF7FFFFFu);
    *(unsigned int *)((r19)) = (unsigned int)(r11);
L_82BC7DA0:
    r4 = r30;
    r3 = r19;
    fn_82BC6D48(r3, r4);
L_82BC7DAC:
    r5 = 2;
    f4 = f30;
    r4 = r31;
    f3 = f30;
    r3 = r30;
    f2 = f30;
    f1 = f30;
    fn_82BC34D8(r3, r4, r5, f1, f2, f3, f4);
    r4 = r30;
    r3 = r17;
    fn_82BBFE50(r3, r4);
    r26 = r21;
    r27 = 4;
L_82BC7DE0:
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r11 = ((r11) & 0x00400000u);
    if (((r11) == (0))) goto L_82BC7DF8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (4))));
    goto L_82BC7DFC;
L_82BC7DF8:
    r11 = -1;
L_82BC7DFC:
    if (((int)(r11) <= (int)(0))) goto L_82BC7EC0;
    if (((r21) != (0))) goto L_82BC7E20;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (1508))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r10) + (1508))) = (unsigned int)(r11);
    r21 = r11;
L_82BC7E20:
    r3 = 18;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_82BC24F0(r3, r4, r5);
    *(unsigned int *)(((char *)(r3) + (56))) = (unsigned int)(r21);
    r10 = (r27 << 3);
    *(unsigned int *)(((char *)(r3) + (80))) = (unsigned int)(r20);
    r30 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r11 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r3) + (60))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r3) + (84))) = (unsigned int)(r11);
    if (((r16) != (r26))) goto L_82BC7E84;
    r11 = (r23 & 0xFFu);
    if (((r11) == (0))) goto L_82BC7E78;
    *(unsigned int *)(((char *)(r3) + (204))) = (unsigned int)(r18);
    r23 = r20;
    *(unsigned char *)((stack + (351))) = (unsigned char)(r20);
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r11 = ((r11) & 0xFF7FFFFFu);
    *(unsigned int *)((r19)) = (unsigned int)(r11);
L_82BC7E78:
    r4 = r30;
    r3 = r19;
    fn_82BC6D48(r3, r4);
L_82BC7E84:
    r5 = 2;
    r4 = r31;
    r3 = r30;
    f3 = f4;
    f2 = f4;
    f1 = f4;
    fn_82BC34D8(r3, r4, r5, f1, f2, f3, f4);
    *(unsigned char *)(((char *)(r30) + (154))) = (unsigned char)(r24);
    r4 = r30;
    r3 = r17;
    fn_82BBFE50(r3, r4);
    r26 = r21;
    r27 = 4;
L_82BC7EC0:
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r11 = ((r11) & 0x00400000u);
    if (((r11) == (0))) goto L_82BC7ED8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (4))));
    goto L_82BC7EDC;
L_82BC7ED8:
    r11 = -1;
L_82BC7EDC:
    if (((int)(r11) <= (int)(0))) goto L_82BC7F9C;
    if (((r21) != (0))) goto L_82BC7F00;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (1508))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r10) + (1508))) = (unsigned int)(r11);
    r21 = r11;
L_82BC7F00:
    r3 = 19;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_82BC24F0(r3, r4, r5);
    *(unsigned int *)(((char *)(r3) + (56))) = (unsigned int)(r21);
    *(unsigned int *)(((char *)(r3) + (80))) = (unsigned int)(r20);
    r10 = (r27 << 3);
    r30 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r11 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r3) + (60))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r3) + (84))) = (unsigned int)(r11);
    if (((r16) != (r26))) goto L_82BC7F64;
    r11 = (r23 & 0xFFu);
    if (((r11) == (0))) goto L_82BC7F58;
    *(unsigned int *)(((char *)(r3) + (204))) = (unsigned int)(r18);
    r23 = r20;
    *(unsigned char *)((stack + (351))) = (unsigned char)(r20);
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r11 = ((r11) & 0xFF7FFFFFu);
    *(unsigned int *)((r19)) = (unsigned int)(r11);
L_82BC7F58:
    r4 = r30;
    r3 = r19;
    fn_82BC6D48(r3, r4);
L_82BC7F64:
    r5 = 2;
    r4 = r31;
    r3 = r30;
    f3 = f4;
    f2 = f4;
    f1 = f4;
    fn_82BC34D8(r3, r4, r5, f1, f2, f3, f4);
    r4 = r30;
    r3 = r17;
    fn_82BBFE50(r3, r4);
    r26 = r21;
    r27 = 4;
L_82BC7F9C:
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r11 = ((r11) & 0x00400000u);
    if (((r11) == (0))) goto L_82BC7FB4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (4))));
    goto L_82BC7FB8;
L_82BC7FB4:
    r11 = -1;
L_82BC7FB8:
    if (((int)(r11) <= (int)(0))) goto L_82BC80E4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = 38;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (1508))));
    r29 = r11 + (-1);
    *(unsigned int *)(((char *)(r10) + (1508))) = (unsigned int)(r29);
    r21 = r29;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_82BC24F0(r3, r4, r5);
    *(unsigned int *)(((char *)(r3) + (56))) = (unsigned int)(r29);
    r29 = (r27 << 3);
    *(unsigned int *)(((char *)(r3) + (80))) = (unsigned int)(r20);
    r5 = 2;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r11 = r11 + r29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r4 = r31;
    *(unsigned int *)(((char *)(r3) + (60))) = (unsigned int)(r26);
    r30 = r3;
    *(unsigned int *)(((char *)(r3) + (84))) = (unsigned int)(r11);
    f4 = f30;
    f3 = f30;
    f2 = f30;
    f1 = f30;
    fn_82BC34D8(r3, r4, r5, f1, f2, f3, f4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r11 = r11 + r29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r30) + (68))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r30) + (92))) = (unsigned int)(r11);
    if (((r16) != (r26))) goto L_82BC807C;
    r11 = (r23 & 0xFFu);
    if (((r11) == (0))) goto L_82BC8048;
    *(unsigned int *)(((char *)(r30) + (212))) = (unsigned int)(r18);
L_82BC8048:
    if (((r11) == (0))) goto L_82BC8068;
    *(unsigned int *)(((char *)(r30) + (204))) = (unsigned int)(r18);
    r23 = r20;
    *(unsigned char *)((stack + (351))) = (unsigned char)(r20);
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r11 = ((r11) & 0xFF7FFFFFu);
    *(unsigned int *)((r19)) = (unsigned int)(r11);
L_82BC8068:
    r4 = r30;
    r3 = r19;
    fn_82BC6D48(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (132))));
    *(unsigned int *)(((char *)(r30) + (140))) = (unsigned int)(r11);
L_82BC807C:
    r4 = r30;
    r3 = r17;
    fn_82BBFE50(r3, r4);
    r3 = 37;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_82BC24F0(r3, r4, r5);
    *(unsigned int *)(((char *)(r3) + (56))) = (unsigned int)(r21);
    *(unsigned int *)(((char *)(r3) + (80))) = (unsigned int)(r20);
    r5 = 3;
    *(unsigned int *)(((char *)(r3) + (60))) = (unsigned int)(r21);
    r4 = r31;
    *(unsigned int *)(((char *)(r3) + (84))) = (unsigned int)(r20);
    r30 = r3;
    *(unsigned int *)(((char *)(r3) + (64))) = (unsigned int)(r21);
    f4 = f30;
    *(unsigned int *)(((char *)(r3) + (88))) = (unsigned int)(r20);
    f3 = f30;
    f2 = f30;
    f1 = f30;
    fn_82BC34D8(r3, r4, r5, f1, f2, f3, f4);
    *(unsigned char *)(((char *)(r30) + (155))) = (unsigned char)(r24);
    r3 = r17;
    r4 = r30;
    fn_82BBFE50(r3, r4);
    r26 = r21;
    r27 = 4;
L_82BC80E4:
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r11 = ((r11) & 0x00400000u);
    if (((r11) == (0))) goto L_82BC80FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (4))));
    goto L_82BC8100;
L_82BC80FC:
    r30 = -1;
L_82BC8100:
    if (((int)(r30) <= (int)(0))) goto L_82BC84A8;
    if (((int)(r30) <= (int)(4))) goto L_82BC8130;
    r6 = r14;
    r4 = r15;
    r7 = 674;
    r3 = 0;
    r3 = (unsigned int)fn_82AB15D0(r3, r4, r5);
L_82BC8130:
    if (((r30) != (4))) goto L_82BC82B4;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (324))));
    r10 = 100;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 & 0xFFFFu);
    r10 = (r10 >> 31);
    r10 = (r10 & 0x1u);
    r10 = (unsigned int)(0 - (int)r10);
    r10 = (r10 & r11);
    if (((r10) == (93))) goto L_82BC81E0;
    r10 = 100;
    r10 = (r10 >> 31);
    r10 = (r10 & 0x1u);
    r10 = (unsigned int)(0 - (int)r10);
    r10 = (r10 & r11);
    if (((r10) == (94))) goto L_82BC81E0;
    r10 = 100;
    r10 = (r10 >> 31);
    r10 = (r10 & 0x1u);
    r10 = (unsigned int)(0 - (int)r10);
    r11 = (r10 & r11);
    if (((r11) == (80))) goto L_82BC81E0;
    r6 = r14;
    r4 = r15;
    r7 = 680;
    r3 = 0;
    r3 = (unsigned int)fn_82AB15D0(r3, r4, r5);
L_82BC81E0:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r28 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (1))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (1488))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (1536))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)&fn_82B7C800;
    r5 = r3;
    r4 = r28;
    r7 = r29;
    r3 = r30;
    r6 = (unsigned int)&fn_82B7C800;
    r3 = (unsigned int)fn_82B9B6A8(r3, r4, r5, r6, r7, r8, r9, r10, r11, r12);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r3 + (-1);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (1488))));
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (1536))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)&fn_82B7C800;
    r5 = r3;
    r4 = r28;
    r7 = r29;
    r3 = r25;
    r6 = (unsigned int)&fn_82B7C800;
    r3 = (unsigned int)fn_82B9B7D0(r3, r4, r5, r6, r7, r8, r9, r10, r11, r12);
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r3 + (-1);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (1488))));
    r15 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (1536))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)&fn_82B7C800;
    r5 = r3;
    r4 = r28;
    r3 = r15;
    r6 = (unsigned int)&fn_82B7C800;
    r7 = r25;
    r3 = (unsigned int)fn_82B9B8F8(r3, r4, r5, r6, r7, r8, r9, r10, r11, r12);
    r11 = r3 + (-1);
    goto L_82BC82D8;
L_82BC82B4:
    r11 = r30 + (-1);
    r10 = r30 + (-2);
    r9 = r30 + (-3);
L_82BC82D8:
    r10 = (r30 & 0xFFu);
    if (((r10) != (0))) goto L_82BC82F0;
    r9 = (r29 & 0xFFu);
    if (((r9) != (0))) goto L_82BC82F0;
    r9 = (r11 & 0xFFu);
    if (((r9) == (0))) goto L_82BC84A8;
L_82BC82F0:
    if (((r10) == (0))) goto L_82BC830C;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r24 = 1;
    r23 = (unsigned int)(*(const unsigned int *)((r10)));
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    goto L_82BC8350;
L_82BC830C:
    r10 = (r29 & 0xFFu);
    if (((r10) == (0))) goto L_82BC8328;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r24 = 2;
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    goto L_82BC8350;
L_82BC8328:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82BC8344;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r24 = 3;
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    goto L_82BC8350;
L_82BC8344:
    r24 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    r23 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r22 = (unsigned int)(*(const unsigned int *)((stack + (92))));
L_82BC8350:
    r3 = 62;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_82BC24F0(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r28 = r3;
    r25 = (r27 << 3);
    r3 = 19;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (1508))));
    r27 = r11 + (-1);
    *(unsigned int *)(((char *)(r10) + (1508))) = (unsigned int)(r27);
    r21 = r27;
    *(unsigned int *)(((char *)(r28) + (56))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r28) + (80))) = (unsigned int)(r20);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r11 = r11 + r25;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r28) + (84))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r28) + (60))) = (unsigned int)(r26);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_82BC24F0(r3, r4, r5);
    r30 = r3;
    *(unsigned int *)(((char *)(r3) + (56))) = (unsigned int)(r27);
    r3 = 49;
    *(unsigned int *)(((char *)(r30) + (80))) = (unsigned int)(r20);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r11 = r11 + r25;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r30) + (84))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r30) + (60))) = (unsigned int)(r26);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_82BC24F0(r3, r4, r5);
    *(unsigned int *)(((char *)(r3) + (56))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r3) + (80))) = (unsigned int)(r20);
    r29 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r11 = r11 + r25;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r3) + (60))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r3) + (84))) = (unsigned int)(r11);
    if (((r16) != (r26))) goto L_82BC8438;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (351))));
    if (((r11) == (0))) goto L_82BC8408;
    *(unsigned int *)(((char *)(r30) + (204))) = (unsigned int)(r18);
    *(unsigned int *)(((char *)(r3) + (204))) = (unsigned int)(r18);
L_82BC8408:
    if (((r11) == (0))) goto L_82BC8424;
    *(unsigned int *)(((char *)(r28) + (204))) = (unsigned int)(r18);
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r11 = ((r11) & 0xFF7FFFFFu);
    *(unsigned char *)((stack + (351))) = (unsigned char)(r20);
    *(unsigned int *)((r19)) = (unsigned int)(r11);
L_82BC8424:
    r4 = r30;
    r3 = r19;
    fn_82BC6D48(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (132))));
    *(unsigned int *)(((char *)(r29) + (132))) = (unsigned int)(r11);
L_82BC8438:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (132))));
    r10 = (r24 & 0xFFu);
    *(unsigned int *)(((char *)(r30) + (64))) = (unsigned int)(r21);
    r9 = ((unsigned int)stack) + (92);
    *(unsigned int *)(((char *)(r30) + (88))) = (unsigned int)(r20);
    r4 = r28;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = r17;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    r8 = r8 + (24);
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r9))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    *(unsigned int *)(((char *)(r28) + (132))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r30) + (128))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r29) + (128))) = (unsigned int)(r22);
    fn_82BBFE50(r3, r4);
    r4 = r30;
    r3 = r17;
    fn_82BBFE50(r3, r4);
    r4 = r29;
    r3 = r17;
    fn_82BBFE50(r3, r4);
    r22 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r23 = (unsigned int)(*(const unsigned char *)((stack + (351))));
    r26 = r21;
    r27 = 4;
    r24 = 1;
L_82BC84A8:
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r11 = ((r11) & 0x00400000u);
    if (((r11) == (0))) goto L_82BC84E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (4))));
    r10 = ((r11) & 0x00000008u);
    if (((r10) != (0))) goto L_82BC84D8;
    r10 = ((r11) & 0x00000080u);
    if (((r10) != (0))) goto L_82BC84D8;
    r10 = ((r11) & 0x00000800u);
    if (((r10) != (0))) goto L_82BC84D8;
    r11 = ((r11) & 0x00008000u);
    if (((r11) == (0))) goto L_82BC84E0;
L_82BC84D8:
    r11 = r24;
    goto L_82BC84E4;
L_82BC84E0:
    r11 = r20;
L_82BC84E4:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82BC86B8;
    r3 = r19;
    r3 = (unsigned int)fn_82BD35A8(r3);
    r28 = r3;
    if (((r28) == (0))) goto L_82BC86B8;
    if (((r28) == (34952))) goto L_82BC86B8;
    if (((r21) != (0))) goto L_82BC8520;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (1508))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r10) + (1508))) = (unsigned int)(r11);
    r21 = r11;
L_82BC8520:
    r3 = 49;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_82BC24F0(r3, r4, r5);
    *(unsigned int *)(((char *)(r3) + (80))) = (unsigned int)(r20);
    *(unsigned int *)(((char *)(r3) + (56))) = (unsigned int)(r21);
    r29 = (r27 << 3);
    r30 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r11 = r11 + r29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r3) + (60))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r3) + (84))) = (unsigned int)(r11);
    if (((r16) != (r26))) goto L_82BC857C;
    r11 = (r23 & 0xFFu);
    if (((r11) == (0))) goto L_82BC8570;
    *(unsigned int *)(((char *)(r3) + (204))) = (unsigned int)(r18);
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r11 = ((r11) & 0xFF7FFFFFu);
    *(unsigned int *)((r19)) = (unsigned int)(r11);
L_82BC8570:
    r4 = r30;
    r3 = r19;
    fn_82BC6D48(r3, r4);
L_82BC857C:
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r11 = ((r11) & 0x00400000u);
    if (((r11) == (0))) goto L_82BC8594;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (4))));
    goto L_82BC8598;
L_82BC8594:
    r11 = r20;
L_82BC8598:
    if (((r11) == (0))) goto L_82BC85A4;
    *(unsigned char *)(((char *)(r30) + (159))) = (unsigned char)(r24);
L_82BC85A4:
    r4 = r30;
    r3 = r17;
    fn_82BBFE50(r3, r4);
    r3 = 49;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (132))));
    r3 = (unsigned int)fn_82BC24F0(r3, r4, r5);
    *(unsigned int *)(((char *)(r3) + (56))) = (unsigned int)(r21);
    r4 = r3;
    *(unsigned int *)(((char *)(r3) + (80))) = (unsigned int)(r20);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r11 = r11 + r29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r3) + (60))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r3) + (84))) = (unsigned int)(r11);
    if (((r16) != (r26))) goto L_82BC8604;
    r11 = (r23 & 0xFFu);
    if (((r11) == (0))) goto L_82BC8600;
    *(unsigned int *)(((char *)(r3) + (204))) = (unsigned int)(r18);
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r11 = ((r11) & 0xFF7FFFFFu);
    *(unsigned int *)((r19)) = (unsigned int)(r11);
L_82BC8600:
    *(unsigned int *)(((char *)(r4) + (132))) = (unsigned int)(r30);
L_82BC8604:
    *(unsigned char *)(((char *)(r4) + (153))) = (unsigned char)(r24);
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r11 = ((r11) & 0x00400000u);
    if (((r11) == (0))) goto L_82BC8620;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (4))));
    goto L_82BC8624;
L_82BC8620:
    r11 = r20;
L_82BC8624:
    if (((r11) == (0))) goto L_82BC8648;
    *(unsigned char *)(((char *)(r4) + (159))) = (unsigned char)(r24);
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r11 = ((r11) & 0x00400000u);
    if (((r11) == (0))) goto L_82BC8648;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (4))));
    r11 = ((r11) & 0xFFEFFFFFu);
    *(unsigned int *)(((char *)(r19) + (4))) = (unsigned int)(r11);
L_82BC8648:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (100))));
    r10 = (~(r28 | r28));
    r8 = (~(r28 | r28));
    r9 = (~(r28 | r28));
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    r11 = (~(r28 | r28));
    *(unsigned char *)((stack + (92))) = (unsigned char)(r10);
    *(unsigned char *)((stack + (94))) = (unsigned char)(r8);
    *(unsigned char *)((stack + (93))) = (unsigned char)(r9);
    r3 = r17;
    *(unsigned char *)((stack + (95))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    *(unsigned int *)(((char *)(r4) + (128))) = (unsigned int)(r11);
    fn_82BBFE50(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r11 = ((r11) & 0x00400000u);
    if (((r11) == (0))) goto L_82BC86B0;
    r12 = 0xFFFF0000u;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (4))));
    r12 = r12 | 0x7777u;
    r11 = (r11 & r12);
    *(unsigned int *)(((char *)(r19) + (4))) = (unsigned int)(r11);
L_82BC86B0:
    r26 = r21;
    r27 = 4;
L_82BC86B8:
    *(unsigned short *)(((char *)(r19) + (2))) = (unsigned short)(r26);
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r11 = (r11 & 0xFFC0FFFFu) | ((((r27 << 16) | (r27 >> 16))) & 0x003F0000u);
    *(unsigned int *)((r19)) = (unsigned int)(r11);
    r12 = ((unsigned int)stack) + (-152);
    r3 = (unsigned int)__restfpr_27(r3, r4, r5);
    return f1;
}
