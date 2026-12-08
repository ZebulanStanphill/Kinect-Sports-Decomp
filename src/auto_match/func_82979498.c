#include "xdk/vectorintrinsics.h"

extern int fn_829632F0();
extern int fn_82964628();
extern int fn_829646C8();
extern int fn_82967DD8();
extern int fn_82967E78();
extern int fn_82967EE0();
extern int fn_82975B00();
extern int memcpy();
extern int memset();
extern double lbl_82005710;
extern double lbl_8200E890;

double fn_82979498(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[752];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-176))) = (double)(f29);
    *(double *)((stack + (-168))) = (double)(f30);
    *(double *)((stack + (-160))) = (double)(f31);
    r19 = r3;
    *(unsigned int *)((stack + (516))) = (unsigned int)(r3);
    r14 = r4;
    *(unsigned int *)((stack + (524))) = (unsigned int)(r4);
    r16 = r5;
    *(unsigned int *)((stack + (532))) = (unsigned int)(r5);
    r31 = r6;
    *(unsigned int *)((stack + (540))) = (unsigned int)(r6);
    *(unsigned int *)((stack + (548))) = (unsigned int)(r7);
    r18 = r8;
    *(unsigned int *)((stack + (556))) = (unsigned int)(r8);
    r24 = r9;
    *(unsigned int *)((stack + (564))) = (unsigned int)(r9);
    r23 = r10;
    *(unsigned int *)((stack + (572))) = (unsigned int)(r10);
    if (((r5) == (0))) goto L_8297AA30;
    if (((r5) <= (4))) goto L_82979504;
L_829794FC:
    r3 = 0;
    goto L_8297AA34;
L_82979504:
    r6 = 1;
    if (((r16) <= (1))) goto L_8297953C;
    r4 = (unsigned int)(*(const unsigned int *)((r14)));
    r7 = r14 + (4);
L_82979518:
    r3 = r19;
    r5 = (unsigned int)(*(const unsigned int *)((r7)));
    r3 = (unsigned int)fn_82967E78(r3, r4, r5);
    if (((r3) == (0))) goto L_8297953C;
    r6 = r6 + (1);
    r7 = r7 + (4);
    if (((r6) < (r16))) goto L_82979518;
L_8297953C:
    if (((r6) == (r16))) goto L_8297AA30;
    r17 = (r16 << 2);
    r4 = r14;
    r5 = r17;
    *(unsigned int *)((stack + (192))) = (unsigned int)(r17);
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r5 = r17;
    r4 = 0;
    r3 = ((unsigned int)stack) + (208);
    r3 = (unsigned int)memset(r3, r4, r5);
    r15 = 0;
    if (((r31) == (0))) goto L_82979594;
    r11 = (unsigned int)(*(const unsigned int *)((r18)));
    r10 = 0x11200000u;
    r11 = (r11 & 0xFFF00000u);
    if (((r11) == (r10))) goto L_82979594;
    *(unsigned int *)((stack + (144))) = (unsigned int)(r15);
    goto L_8297959C;
L_82979594:
    r11 = 1;
    *(unsigned int *)((stack + (144))) = (unsigned int)(r11);
L_8297959C:
    r11 = (unsigned int)&lbl_82005710;
    r25 = r15;
    r26 = r15;
    f31 = (double)(*(const double *)((&lbl_82005710)));
    if (((r16) == (0))) goto L_82979744;
    r28 = ((unsigned int)stack) + (160);
    r27 = r15;
L_829795C4:
    r29 = (unsigned int)(*(const unsigned int *)((r28)));
L_829795C8:
    r7 = r23;
    r6 = r24;
    r5 = r18;
    r4 = r29;
    r3 = r19;
    r3 = (unsigned int)fn_82967DD8(r3, r4, r5);
    if (((r3) == (0))) goto L_8297970C;
    *(double *)((stack + (184))) = (double)(f29);
    r3 = r29;
    *(double *)((stack + (176))) = (double)(f31);
    if (((r29) == (-1))) goto L_8297970C;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (16))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (20))));
L_82979604:
    r11 = (r3 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r31))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = ((r10) & 0x00000100u);
    if (((r10) == (0))) goto L_82979630;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r10) == (-1))) goto L_82979650;
L_82979630:
    r4 = r3;
    r6 = ((unsigned int)stack) + (176);
    r5 = ((unsigned int)stack) + (184);
    r3 = r19;
    r3 = (unsigned int)fn_82967EE0(r3, r4, r5);
    if (((r3) != (-1))) goto L_82979604;
    goto L_8297970C;
L_82979650:
    f13 = (double)(*(const double *)((stack + (184))));
    f0 = (double)(*(const double *)((stack + (176))));
    if (((f13) != (f29))) goto L_82979668;
    if (((f0) == (f31))) goto L_829796EC;
L_82979668:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (8))));
    f12 = (double)(*(const double *)(((char *)(r11) + (32))));
    f1 = (f12 * f13 + f0);
    r3 = r15;
    if (((r9) == (0))) goto L_829796C8;
    r11 = r15;
L_82979684:
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r8 = (r8 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r31))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    r8 = ((r8) & 0x00000100u);
    if (((r8) == (0))) goto L_829796B8;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    if (((r8) != (-1))) goto L_829796B8;
    f0 = (double)(*(const double *)(((char *)(r10) + (32))));
    if (((f1) == (f0))) goto L_829796C8;
L_829796B8:
    r3 = r3 + (1);
    r11 = r11 + (4);
    if (((r3) < (r9))) goto L_82979684;
L_829796C8:
    if (((r3) != (r9))) goto L_829796EC;
    r6 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (120))));
    r5 = 0;
    r3 = r19;
    r3 = (unsigned int)fn_82964628(r3, r4, r5, r6, f1);
    if (((r3) == (-1))) goto L_829794FC;
L_829796EC:
    r11 = ((unsigned int)stack) + (272);
    *(unsigned int *)((r28)) = (unsigned int)(r3);
    r10 = ((unsigned int)stack) + (240);
    r25 = r25 + (1);
    *(double *)(((const char *)(r27) + (int)(r11))) = (double)(f29);
    *(double *)(((const char *)(r27) + (int)(r10))) = (double)(f31);
    if (((r3) != (-1))) goto L_82979730;
L_8297970C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (20))));
    r10 = (r29 << 2);
    r9 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    if (((r9) == (r11))) goto L_82979730;
    r29 = r11;
    goto L_829795C8;
L_82979730:
    r26 = r26 + (1);
    r28 = r28 + (4);
    r27 = r27 + (8);
    if (((r26) < (r16))) goto L_829795C4;
L_82979744:
    if (((r25) != (r16))) goto L_82979760;
    r5 = r17;
    r4 = ((unsigned int)stack) + (160);
    r3 = r14;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    goto L_8297AA30;
L_82979760:
    r22 = -1;
    if (((r16) == (0))) goto L_82979B20;
    r17 = r15;
    r16 = r15;
L_82979774:
    r19 = ((unsigned int)stack) + (208);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r17) + (int)(r19))));
    if (((r11) != (0))) goto L_82979AF0;
    r20 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (516))));
    r22 = (unsigned int)(*(const unsigned int *)(((const char *)(r17) + (int)(r20))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r10 = (r22 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = ((r10) & 0x00000100u);
    if (((r10) == (0))) goto L_829797C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r11) == (-1))) goto L_82979AF0;
    r3 = (r3 & 0xFFFFFFFFu);
L_829797C8:
    r18 = -1;
    f11 = f31;
    f10 = f31;
    r23 = 0;
    r21 = 0;
    r24 = r22;
L_829797E0:
    r4 = r24;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (572))));
    r6 = (unsigned int)(*(const unsigned int *)((stack + (564))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (556))));
    r3 = (unsigned int)fn_82967DD8(r3, r4, r5);
    if (((r3) == (0))) goto L_82979998;
    *(double *)((stack + (176))) = (double)(f29);
    r26 = r24;
    *(double *)((stack + (184))) = (double)(f31);
    if (((r24) == (-1))) goto L_82979998;
    r14 = (unsigned int)(*(const unsigned int *)((stack + (516))));
L_82979814:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (20))));
    r10 = (r26 << 2);
    r28 = 0;
    r30 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    if (((r11) != (-1))) goto L_82979838;
    r30 = -1;
L_82979838:
    r25 = (unsigned int)(*(const unsigned int *)((stack + (532))));
    r27 = 0;
L_82979840:
    r11 = ((unsigned int)stack) + (208);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r11))));
    if (((r11) != (0))) goto L_82979938;
    r11 = ((unsigned int)stack) + (160);
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r11))));
    r31 = r29;
L_8297985C:
    r4 = r31;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (572))));
    r3 = r14;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (564))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (556))));
    r3 = (unsigned int)fn_82967DD8(r3, r4, r5);
    if (((r3) == (0))) goto L_82979918;
    r7 = r31;
    if (((r31) == (-1))) goto L_82979918;
L_82979888:
    r5 = r7;
    r4 = r26;
    r3 = r14;
    r3 = (unsigned int)fn_82967E78(r3, r4, r5);
    if (((r3) != (0))) goto L_829798D0;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    if (((r11) != (0))) goto L_8297990C;
    r6 = 0;
    r5 = 0;
    r4 = r7;
    r3 = r14;
    r3 = (unsigned int)fn_82967EE0(r3, r4, r5);
    r7 = r3;
    if (((r3) != (-1))) goto L_82979888;
    goto L_82979918;
L_829798D0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (20))));
    r11 = (r7 << 2);
    r28 = r28 + (1);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (72))));
    if (((r10) == (-1))) goto L_82979910;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (564))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    r11 = r11 - r9;
    r11 = (unsigned int)((int)r11 * (int)r11);
    r30 = r11 + r30;
    goto L_82979910;
L_8297990C:
    r7 = -1;
L_82979910:
    if (((r7) != (-1))) goto L_82979938;
L_82979918:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (20))));
    r10 = (r31 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    if (((r29) == (r11))) goto L_82979938;
    r31 = r11;
    goto L_8297985C;
L_82979938:
    r25 = r25 + (-1);
    r27 = r27 + (4);
    if (((r25) != (0))) goto L_82979840;
    if (((r23) < (r28))) goto L_82979958;
    if (((r23) != (r28))) goto L_8297996C;
    if (((r21) >= (r30))) goto L_8297996C;
L_82979958:
    f11 = (double)(*(const double *)((stack + (176))));
    r18 = r26;
    f10 = (double)(*(const double *)((stack + (184))));
    r23 = r28;
    r21 = r30;
L_8297996C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    if (((r11) != (0))) goto L_82979998;
    r6 = ((unsigned int)stack) + (184);
    r5 = ((unsigned int)stack) + (176);
    r4 = r26;
    r3 = r14;
    r3 = (unsigned int)fn_82967EE0(r3, r4, r5);
    r26 = r3;
    if (((r3) != (-1))) goto L_82979814;
L_82979998:
    r14 = (unsigned int)(*(const unsigned int *)((stack + (516))));
    r11 = (r24 << 2);
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r25))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    if (((r22) == (r11))) goto L_829799C0;
    r3 = (r14 & 0xFFFFFFFFu);
    r24 = r11;
    goto L_829797E0;
L_829799C0:
    if (((r18) == (-1))) goto L_829794FC;
    r11 = ((unsigned int)stack) + (272);
    r27 = (unsigned int)(*(const unsigned int *)((stack + (532))));
    r10 = ((unsigned int)stack) + (240);
    *(unsigned int *)(((const char *)(r17) + (int)(r20))) = (unsigned int)(r18);
    r24 = 1;
    r31 = 0;
    *(unsigned int *)(((const char *)(r17) + (int)(r19))) = (unsigned int)(r24);
    r29 = 0;
    *(double *)(((const char *)(r16) + (int)(r11))) = (double)(f11);
    *(double *)(((const char *)(r16) + (int)(r10))) = (double)(f10);
L_829799F0:
    r26 = ((unsigned int)stack) + (208);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r26))));
    if (((r11) != (0))) goto L_82979AE0;
    r28 = ((unsigned int)stack) + (160);
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r28))));
    if (((r30) == (-1))) goto L_82979AE0;
L_82979A10:
    r4 = r30;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (572))));
    r3 = r14;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (564))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (556))));
    r3 = (unsigned int)fn_82967DD8(r3, r4, r5);
    if (((r3) == (0))) goto L_82979ABC;
    *(double *)((stack + (184))) = (double)(f29);
    r7 = r30;
    *(double *)((stack + (176))) = (double)(f31);
    if (((r30) == (-1))) goto L_82979ABC;
L_82979A44:
    r5 = r7;
    r4 = r18;
    r3 = r14;
    r3 = (unsigned int)fn_82967E78(r3, r4, r5);
    if (((r3) != (0))) goto L_82979A8C;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    if (((r11) != (0))) goto L_82979AB0;
    r6 = ((unsigned int)stack) + (176);
    r5 = ((unsigned int)stack) + (184);
    r4 = r7;
    r3 = r14;
    r3 = (unsigned int)fn_82967EE0(r3, r4, r5);
    r7 = r3;
    if (((r3) != (-1))) goto L_82979A44;
    goto L_82979ABC;
L_82979A8C:
    r11 = ((unsigned int)stack) + (272);
    f0 = (double)(*(const double *)((stack + (184))));
    r10 = ((unsigned int)stack) + (240);
    f13 = (double)(*(const double *)((stack + (176))));
    *(unsigned int *)(((const char *)(r31) + (int)(r28))) = (unsigned int)(r7);
    *(unsigned int *)(((const char *)(r31) + (int)(r26))) = (unsigned int)(r24);
    *(double *)(((const char *)(r29) + (int)(r11))) = (double)(f0);
    *(double *)(((const char *)(r29) + (int)(r10))) = (double)(f13);
    goto L_82979AB4;
L_82979AB0:
    r7 = -1;
L_82979AB4:
    if (((r7) != (-1))) goto L_82979AE0;
L_82979ABC:
    r11 = (r30 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r28))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r25))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    if (((r10) == (r11))) goto L_82979AE0;
    r30 = r11;
    if (((r11) != (-1))) goto L_82979A10;
L_82979AE0:
    r27 = r27 + (-1);
    r31 = r31 + (4);
    r29 = r29 + (8);
    if (((r27) != (0))) goto L_829799F0;
L_82979AF0:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (532))));
    r15 = r15 + (1);
    r16 = r16 + (8);
    r17 = r17 + (4);
    if (((r15) < (r11))) goto L_82979774;
    r19 = (unsigned int)(*(const unsigned int *)((stack + (516))));
    r22 = -1;
    r18 = (unsigned int)(*(const unsigned int *)((stack + (556))));
    r16 = (r11 & 0xFFFFFFFFu);
    r14 = (unsigned int)(*(const unsigned int *)((stack + (524))));
    r17 = (unsigned int)(*(const unsigned int *)((stack + (192))));
L_82979B20:
    r15 = (unsigned int)(*(const unsigned int *)((stack + (540))));
    r29 = 0;
    r23 = 0;
    r21 = 0;
    r20 = 0;
    if (((r16) == (0))) goto L_82979BEC;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (20))));
    r7 = ((unsigned int)stack) + (160);
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (16))));
    r31 = 0;
    r30 = r16;
L_82979B50:
    r4 = (unsigned int)(*(const unsigned int *)((r7)));
    r3 = r19;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    r11 = (r4 << 2);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r26))));
    r3 = (unsigned int)fn_82967E78(r3, r4, r5);
    if (((r3) != (0))) goto L_82979B74;
    r29 = 1;
L_82979B74:
    r11 = ((unsigned int)stack) + (272);
    f0 = (double)(*(const double *)(((const char *)(r31) + (int)(r11))));
    if (((f0) == (f29))) goto L_82979B88;
    r23 = 1;
L_82979B88:
    r11 = ((unsigned int)stack) + (240);
    f0 = (double)(*(const double *)(((const char *)(r31) + (int)(r11))));
    if (((f0) == (f31))) goto L_82979B9C;
    r21 = 1;
L_82979B9C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (4))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r24))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = ((r11) & 0x00000100u);
    if (((r11) == (0))) goto L_82979BC4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (8))));
    if (((r11) != (-1))) goto L_82979BC4;
    r20 = 1;
L_82979BC4:
    r30 = r30 + (-1);
    r7 = r7 + (4);
    r31 = r31 + (8);
    if (((r30) != (0))) goto L_82979B50;
    if (((r23) != (0))) goto L_82979C08;
    if (((r21) != (0))) goto L_82979C08;
    if (((r29) != (0))) goto L_82979C08;
L_82979BEC:
    r31 = 1;
L_82979BF0:
    r5 = r17;
    r4 = ((unsigned int)stack) + (160);
    r3 = r14;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r3 = r31;
    goto L_8297AA34;
L_82979C08:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r3 = 0;
    if (((r11) != (0))) goto L_8297AA34;
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (108))));
    r29 = 0;
    r7 = 0;
    r11 = (r25 << 3);
    r28 = (unsigned int)((int)r11 >> 31);
L_82979C2C:
    r11 = ((unsigned int)stack) + (160);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r11))));
    r11 = (r11 << 2);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r26))));
    if (((r28) != (0))) goto L_82979D70;
    r11 = ((r25) & 0x20000000u);
    if (((r11) != (0))) goto L_82979D70;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    r11 = (r4 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r24))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = ((r11) & 0x00000100u);
    if (((r11) == (0))) goto L_82979CC8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (8))));
    if (((r11) != (-1))) goto L_82979CC8;
    r8 = 0;
    if (((r7) == (0))) goto L_82979D74;
    r10 = ((unsigned int)stack) + (160);
L_82979C80:
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r26))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r4) != (r9))) goto L_82979CB4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r9) != (-1))) goto L_82979CB4;
    f0 = (double)(*(const double *)(((char *)(r5) + (32))));
    f13 = (double)(*(const double *)(((char *)(r11) + (32))));
    if (((f0) == (f13))) goto L_82979D74;
L_82979CB4:
    r8 = r8 + (1);
    r10 = r10 + (4);
    if (((r8) < (r7))) goto L_82979C80;
    goto L_82979D74;
L_82979CC8:
    r8 = 0;
    if (((r7) == (0))) goto L_82979D74;
    r6 = (r7 << 3);
    r9 = ((unsigned int)stack) + (160);
    r11 = 0;
L_82979CE0:
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    r31 = ((unsigned int)stack) + (272);
    r30 = ((unsigned int)stack) + (272);
    r10 = (r10 << 2);
    f0 = (double)(*(const double *)(((const char *)(r6) + (int)(r31))));
    f13 = (double)(*(const double *)(((const char *)(r11) + (int)(r30))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r26))));
    if (((f0) != (f13))) goto L_82979D58;
    r31 = ((unsigned int)stack) + (240);
    r30 = ((unsigned int)stack) + (240);
    f0 = (double)(*(const double *)(((const char *)(r6) + (int)(r31))));
    f13 = (double)(*(const double *)(((const char *)(r11) + (int)(r30))));
    if (((f0) != (f13))) goto L_82979D58;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r4) != (r31))) goto L_82979D58;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (8))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    if (((r31) != (r30))) goto L_82979D58;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (12))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    if (((r31) != (r30))) goto L_82979D58;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    if (((r31) == (r10))) goto L_82979D74;
L_82979D58:
    r8 = r8 + (1);
    r9 = r9 + (4);
    r11 = r11 + (8);
    if (((r8) < (r7))) goto L_82979CE0;
    goto L_82979D74;
L_82979D70:
    r8 = r7;
L_82979D74:
    r11 = ((unsigned int)stack) + (304);
    *(unsigned int *)(((const char *)(r3) + (int)(r11))) = (unsigned int)(r8);
    if (((r7) != (r8))) goto L_82979D88;
    r29 = r29 + (1);
L_82979D88:
    r7 = r7 + (1);
    r3 = r3 + (4);
    if (((r7) < (r16))) goto L_82979C2C;
    r27 = 1;
    r31 = r22;
    r30 = 0;
    r4 = 0;
    r3 = 0;
L_82979DAC:
    r11 = ((unsigned int)stack) + (304);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r11))));
    if (((r4) != (r11))) goto L_82979E90;
    r11 = ((unsigned int)stack) + (160);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (136))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r11))));
    r11 = (r11 << 2);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r26))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    if (((r6) != (r11))) goto L_82979E90;
    r9 = r29;
    ctr = r16;
    r8 = 0;
    r11 = 0;
    r7 = 0;
L_82979DF0:
    r10 = ((unsigned int)stack) + (304);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    if (((r8) != (r10))) goto L_82979E54;
    r10 = ((unsigned int)stack) + (160);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r26))));
    r15 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r6) != (r15))) goto L_82979E50;
    r15 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    if (((r15) != (r10))) goto L_82979E50;
    r10 = ((unsigned int)stack) + (272);
    f0 = (double)(*(const double *)(((const char *)(r7) + (int)(r10))));
    if (((f0) != (f29))) goto L_82979E50;
    r10 = ((unsigned int)stack) + (240);
    f0 = (double)(*(const double *)(((const char *)(r7) + (int)(r10))));
    if (((f0) != (f31))) goto L_82979E50;
    r9 = r9 + (-1);
L_82979E50:
    r15 = (unsigned int)(*(const unsigned int *)((stack + (540))));
L_82979E54:
    r8 = r8 + (1);
    r11 = r11 + (4);
    r7 = r7 + (8);
    if (--ctr != 0) goto L_82979DF0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (12))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r15))));
    r11 = r11 + r9;
    if (((r11) > (4))) goto L_82979E90;
    if (((r9) >= (r31))) goto L_82979E90;
    r27 = 0;
    r31 = r9;
    r30 = r4;
L_82979E90:
    r4 = r4 + (1);
    r3 = r3 + (4);
    if (((r4) < (r16))) goto L_82979DAC;
    r4 = 0x10000000u;
    if (((r28) != (0))) goto L_82979EB4;
    r11 = ((r25) & 0x20000000u);
    if (((r11) == (0))) goto L_82979FA0;
L_82979EB4:
    r11 = (unsigned int)(*(const unsigned int *)((r18)));
    r11 = (r11 & 0xF0000000u);
    if (((r11) < (r4))) goto L_82979FA0;
    r10 = 0x40000000u;
    if (((r11) > (r10))) goto L_82979FA0;
    r5 = 0;
    r8 = 0;
L_82979ED8:
    if (((r27) != (0))) goto L_82979FA0;
    r11 = ((unsigned int)stack) + (160);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r11))));
    r11 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r26))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r11 = (r7 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r24))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = ((r11) & 0x00000100u);
    if (((r11) == (0))) goto L_82979F14;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    if (((r11) != (-1))) goto L_82979F90;
L_82979F14:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (16))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r26))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r9) == (r11))) goto L_82979F90;
    r6 = 0;
    ctr = r16;
    r9 = ((unsigned int)stack) + (160);
L_82979F40:
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r26))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r3) != (r7))) goto L_82979F7C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    if (((r3) != (r31))) goto L_82979F7C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    if (((r11) != (r3))) goto L_82979F7C;
    r6 = r6 + (1);
L_82979F7C:
    r9 = r9 + (4);
    if (--ctr != 0) goto L_82979F40;
    if (((r6) <= (1))) goto L_82979F90;
    r27 = 1;
L_82979F90:
    r5 = r5 + (1);
    r8 = r8 + (4);
    if (((r5) < (r16))) goto L_82979ED8;
L_82979FA0:
    r11 = (unsigned int)(*(const unsigned int *)((r18)));
    r11 = (r11 & 0xFFF00000u);
    if (((r11) != (r4))) goto L_82979FE0;
    r10 = ((r25) & 0x08000000u);
    if (((r10) != (0))) goto L_82979FE0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r26))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r24))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = ((r10) & 0x00000020u);
    if (((r10) != (0))) goto L_8297A014;
L_82979FE0:
    r10 = 0x11200000u;
    if (((r11) == (r10))) goto L_8297A014;
    if (((r11) != (r4))) goto L_8297A014;
    if (((r23) != (0))) goto L_8297A014;
    if (((r21) != (0))) goto L_8297A014;
    if (((r20) != (0))) goto L_8297A014;
    r31 = 0;
    goto L_82979BF0;
L_8297A014:
    *(unsigned int *)((stack + (144))) = (unsigned int)(r22);
    if (((r27) == (0))) goto L_8297A038;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (548))));
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r9 = r11 + (1);
    r23 = r11;
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    goto L_8297A050;
L_8297A038:
    r11 = (r30 << 2);
    r10 = ((unsigned int)stack) + (160);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r26))));
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
L_8297A050:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (16))));
    r5 = r17;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (20))));
    r4 = 0;
    r3 = ((unsigned int)stack) + (208);
    *(unsigned int *)((stack + (224))) = (unsigned int)(r23);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    *(unsigned int *)((stack + (228))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (176))) = (unsigned int)(r11);
    r3 = (unsigned int)memset(r3, r4, r5);
    r21 = 0;
    ctr = r16;
    r22 = 1;
    r10 = r21;
    r11 = r21;
    r9 = r21;
L_8297A0A0:
    r8 = ((unsigned int)stack) + (304);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    if (((r10) != (r8))) goto L_8297A100;
    r8 = ((unsigned int)stack) + (160);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (20))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (136))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    r8 = (r8 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r7))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    if (((r6) != (r7))) goto L_8297A108;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (12))));
    if (((r23) != (r8))) goto L_8297A108;
    r8 = ((unsigned int)stack) + (272);
    f0 = (double)(*(const double *)(((const char *)(r9) + (int)(r8))));
    if (((f0) != (f29))) goto L_8297A108;
    r8 = ((unsigned int)stack) + (240);
    f0 = (double)(*(const double *)(((const char *)(r9) + (int)(r8))));
    if (((f0) != (f31))) goto L_8297A108;
L_8297A100:
    r8 = ((unsigned int)stack) + (208);
    *(unsigned int *)(((const char *)(r11) + (int)(r8))) = (unsigned int)(r22);
L_8297A108:
    r10 = r10 + (1);
    r9 = r9 + (8);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_8297A0A0;
    if (((r27) != (0))) goto L_8297A2D4;
    r25 = r21;
    r24 = r16;
L_8297A128:
    r11 = ((unsigned int)stack) + (208);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r25) + (int)(r11))));
    if (((r11) != (0))) goto L_8297A2C8;
    r11 = ((unsigned int)stack) + (160);
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (20))));
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (136))));
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r25) + (int)(r11))));
    r11 = (r4 << 2);
    r28 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r27))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    if (((r26) != (r11))) goto L_8297A2C8;
    r6 = r21;
    r29 = r21;
    r31 = r21;
    r7 = r21;
    r30 = r21;
L_8297A170:
    r11 = ((unsigned int)stack) + (208);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r11))));
    if (((r11) != (0))) goto L_8297A1C0;
    r11 = ((unsigned int)stack) + (160);
    r3 = r19;
    r6 = r6 + (1);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r11))));
    r3 = (unsigned int)fn_82967E78(r3, r4, r5);
    if (((r3) == (0))) goto L_8297A1C0;
    r11 = ((unsigned int)stack) + (272);
    r29 = r29 + (1);
    f0 = (double)(*(const double *)(((const char *)(r30) + (int)(r11))));
    if (((f0) != (f29))) goto L_8297A1D4;
    r11 = ((unsigned int)stack) + (240);
    f0 = (double)(*(const double *)(((const char *)(r30) + (int)(r11))));
    if (((f0) != (f31))) goto L_8297A1D4;
L_8297A1C0:
    r31 = r31 + (1);
    r7 = r7 + (4);
    r30 = r30 + (8);
    if (((r31) < (r16))) goto L_8297A170;
L_8297A1D4:
    if (((r31) < (r16))) goto L_8297A2C8;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (12))));
    r8 = (r23 << 2);
    r11 = (r5 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r15))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r15))));
    r11 = r11 - r29;
    r11 = r11 + r6;
    r11 = r11 + r10;
    if (((r11) > (4))) goto L_8297A2C8;
    ctr = r16;
    r11 = r21;
L_8297A20C:
    r9 = ((unsigned int)stack) + (208);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    if (((r10) != (0))) goto L_8297A248;
    r10 = ((unsigned int)stack) + (160);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r27))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r26) != (r7))) goto L_8297A248;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    if (((r5) != (r10))) goto L_8297A248;
    *(unsigned int *)(((const char *)(r11) + (int)(r9))) = (unsigned int)(r22);
L_8297A248:
    r11 = r11 + (4);
    if (--ctr != 0) goto L_8297A20C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (8))));
    r6 = r21;
    if (((r11) <= (0))) goto L_8297A2B0;
    r7 = r21;
L_8297A264:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (136))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r11))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) != (r9))) goto L_8297A29C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r5) != (r10))) goto L_8297A29C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r23);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r15))));
    r10 = r9 + r10;
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r10);
L_8297A29C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (8))));
    r6 = r6 + (1);
    r7 = r7 + (4);
    if (((r6) < (r11))) goto L_8297A264;
L_8297A2B0:
    r11 = (r5 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r15))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r15))));
    r10 = r9 + r10;
    *(unsigned int *)(((const char *)(r8) + (int)(r15))) = (unsigned int)(r10);
    *(unsigned int *)(((const char *)(r11) + (int)(r15))) = (unsigned int)(r21);
L_8297A2C8:
    r24 = r24 + (-1);
    r25 = r25 + (4);
    if (((r24) != (0))) goto L_8297A128;
L_8297A2D4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (108))));
    r10 = ((r11) & 0x10000000u);
    if (((r10) != (0))) goto L_8297A424;
    r11 = ((r11) & 0x20000000u);
    if (((r11) != (0))) goto L_8297A424;
    r30 = r21;
    r26 = r16;
L_8297A2F0:
    r11 = ((unsigned int)stack) + (208);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    if (((r11) != (0))) goto L_8297A418;
    r29 = ((unsigned int)stack) + (160);
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (20))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (16))));
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r29))));
    r11 = (r4 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r28))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r27))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = ((r10) & 0x00000100u);
    if (((r10) == (0))) goto L_8297A33C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r11) == (-1))) goto L_8297A418;
L_8297A33C:
    r31 = r21;
    r7 = r21;
    r6 = r16;
L_8297A348:
    r11 = ((unsigned int)stack) + (208);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r11))));
    if (((r11) != (0))) goto L_8297A374;
    r11 = ((unsigned int)stack) + (160);
    r3 = r19;
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r11))));
    r3 = (unsigned int)fn_82967E78(r3, r4, r5);
    if (((r3) == (0))) goto L_8297A374;
    r31 = r31 + (1);
L_8297A374:
    r6 = r6 + (-1);
    r7 = r7 + (4);
    if (((r6) != (0))) goto L_8297A348;
    r5 = r21;
    r8 = r21;
    r11 = r21;
L_8297A38C:
    if (((r31) >= (4))) goto L_8297A418;
    r10 = ((unsigned int)stack) + (208);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r10))));
    if (((r10) != (0))) goto L_8297A404;
    r6 = ((unsigned int)stack) + (160);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r6))));
    r10 = (r10 << 2);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r28))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r27))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = ((r10) & 0x00000100u);
    if (((r10) == (0))) goto L_8297A404;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (8))));
    if (((r10) != (-1))) goto L_8297A404;
    r9 = ((unsigned int)stack) + (272);
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r29))));
    r10 = ((unsigned int)stack) + (240);
    f0 = (double)(*(const double *)(((char *)(r7) + (32))));
    r31 = r31 + (1);
    f13 = (double)(*(const double *)(((const char *)(r11) + (int)(r9))));
    *(unsigned int *)(((const char *)(r8) + (int)(r6))) = (unsigned int)(r4);
    f12 = (double)(*(const double *)(((const char *)(r11) + (int)(r10))));
    f0 = (f0 * f13 + f12);
    *(double *)(((const char *)(r11) + (int)(r10))) = (double)(f0);
    *(double *)(((const char *)(r11) + (int)(r9))) = (double)(f31);
L_8297A404:
    r5 = r5 + (1);
    r8 = r8 + (4);
    r11 = r11 + (8);
    if (((r5) < (r16))) goto L_8297A38C;
L_8297A418:
    r26 = r26 + (-1);
    r30 = r30 + (4);
    if (((r26) != (0))) goto L_8297A2F0;
L_8297A424:
    r9 = (unsigned int)&lbl_8200E890;
    *(unsigned int *)((stack + (192))) = (unsigned int)(r21);
    *(unsigned int *)((stack + (196))) = (unsigned int)(r21);
    r10 = r21;
    f30 = (double)(*(const double *)((&lbl_8200E890)));
    *(unsigned int *)((stack + (232))) = (unsigned int)(r11);
L_8297A444:
    r11 = ((unsigned int)stack) + (208);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    if (((r11) != (0))) goto L_8297A9BC;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (196))));
    r10 = ((unsigned int)stack) + (160);
    r29 = 1;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (532))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (516))));
    r30 = 0;
    r14 = 0;
    *(unsigned int *)((stack + (236))) = (unsigned int)(r29);
    r15 = 0;
    r27 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r16 = 1;
    r7 = 0;
    r6 = 0;
    *(unsigned int *)((stack + (184))) = (unsigned int)(r27);
L_8297A48C:
    r11 = ((unsigned int)stack) + (208);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r11))));
    if (((r11) != (0))) goto L_8297A4FC;
    r11 = ((unsigned int)stack) + (160);
    r4 = r27;
    r3 = r28;
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r11))));
    r3 = (unsigned int)fn_82967E78(r3, r4, r5);
    if (((r3) == (0))) goto L_8297A4FC;
    r11 = ((unsigned int)stack) + (272);
    r30 = r30 + (1);
    f0 = (double)(*(const double *)(((const char *)(r6) + (int)(r11))));
    if (((f0) == (f29))) goto L_8297A4D0;
    r14 = 1;
L_8297A4D0:
    if (((f0) == (f30))) goto L_8297A4DC;
    r29 = 0;
L_8297A4DC:
    r11 = ((unsigned int)stack) + (240);
    f13 = (double)(*(const double *)(((const char *)(r6) + (int)(r11))));
    if (((f13) == (f31))) goto L_8297A4F0;
    r15 = 1;
L_8297A4F0:
    if (((f0) == (f31))) goto L_8297A4FC;
    r16 = 0;
L_8297A4FC:
    r31 = r31 + (-1);
    r7 = r7 + (4);
    r6 = r6 + (8);
    if (((r31) != (0))) goto L_8297A48C;
    *(unsigned int *)((stack + (236))) = (unsigned int)(r29);
    r17 = 0;
    r22 = 0;
    r21 = 0;
    r26 = 0;
    if (((r16) == (0))) goto L_8297A530;
    r14 = 0;
    r15 = 0;
L_8297A530:
    r31 = -1;
    if (((r14) == (0))) goto L_8297A5A0;
    r4 = r30;
    r3 = r28;
    r6 = r31;
    r5 = r31;
    r11 = 257;
    if (((r29) != (0))) goto L_8297A55C;
    r11 = 517;
L_8297A55C:
    r4 = (r4 & 0x000FFFFFu) | ((((r11 << 20) | (r11 >> 12))) & 0xFFF00000u);
    r3 = (unsigned int)fn_829646C8(r3, r4, r5, r6);
    r17 = r3;
    if (((r3) == (-1))) goto L_829794FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24))));
    r10 = (r3 << 2);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (556))));
    r4 = r29;
    r21 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = r21;
    r3 = (unsigned int)fn_829632F0(r3, r4);
    if (((r15) != (0))) goto L_8297A5AC;
    r22 = r17;
    r26 = r21;
    goto L_8297A5A4;
L_8297A5A0:
    r29 = (unsigned int)(*(const unsigned int *)((stack + (556))));
L_8297A5A4:
    if (((r15) == (0))) goto L_8297A5FC;
L_8297A5AC:
    r11 = 129;
    r4 = r30;
    r6 = r31;
    r4 = (r4 & 0x000FFFFFu) | ((((r11 << 22) | (r11 >> 10))) & 0xFFF00000u);
    r5 = r31;
    r3 = r28;
    r3 = (unsigned int)fn_829646C8(r3, r4, r5, r6);
    r22 = r3;
    if (((r3) == (-1))) goto L_829794FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24))));
    r10 = (r3 << 2);
    r4 = r29;
    r26 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = r26;
    r3 = (unsigned int)fn_829632F0(r3, r4);
    if (((r14) != (0))) goto L_8297A654;
    r17 = r22;
    r21 = r26;
L_8297A5FC:
    if (((r14) != (0))) goto L_8297A654;
    if (((r15) != (0))) goto L_8297A654;
    r11 = 1;
    r4 = r30;
    r6 = r31;
    r4 = (r4 & 0x000FFFFFu) | ((((r11 << 28) | (r11 >> 4))) & 0xFFF00000u);
    r5 = r31;
    r3 = r28;
    r3 = (unsigned int)fn_829646C8(r3, r4, r5, r6);
    r22 = r3;
    r17 = r3;
    if (((r3) == (-1))) goto L_829794FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (24))));
    r10 = (r3 << 2);
    r4 = r29;
    r26 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = r26;
    r21 = r26;
    r3 = (unsigned int)fn_829632F0(r3, r4);
L_8297A654:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (524))));
    r10 = ((unsigned int)stack) + (160);
    r18 = 0;
    r29 = 0;
    r24 = (r30 << 2);
    r20 = 0;
    r25 = r11 - r10;
    r23 = 0;
    goto L_8297A680;
L_8297A678:
    r28 = (unsigned int)(*(const unsigned int *)((stack + (516))));
    r27 = (unsigned int)(*(const unsigned int *)((stack + (184))));
L_8297A680:
    r19 = ((unsigned int)stack) + (208);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r23) + (int)(r19))));
    if (((r11) != (0))) goto L_8297A9A4;
    r11 = ((unsigned int)stack) + (160);
    r4 = r27;
    r3 = r28;
    r27 = r23 + r11;
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r23) + (int)(r11))));
    r3 = (unsigned int)fn_82967E78(r3, r4, r5);
    if (((r3) == (0))) goto L_8297A9A4;
    if (((r16) == (0))) goto L_8297A6D8;
    r11 = ((unsigned int)stack) + (240);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (120))));
    r6 = 0;
    r5 = 0;
    r3 = r28;
    f1 = (double)(*(const double *)(((const char *)(r20) + (int)(r11))));
    r3 = (unsigned int)fn_82964628(r3, r4, r5, r6, f1);
    goto L_8297A6DC;
L_8297A6D8:
    r3 = r5;
L_8297A6DC:
    if (((r3) == (-1))) goto L_829794FC;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (516))));
    r11 = (r3 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r28 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    *(unsigned int *)(((const char *)(r29) + (int)(r10))) = (unsigned int)(r3);
    if (((r16) == (0))) goto L_8297A708;
    *(unsigned int *)(((char *)(r28) + (52))) = (unsigned int)(r3);
L_8297A708:
    if (((r14) == (0))) goto L_8297A814;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (236))));
    if (((r11) != (0))) goto L_8297A750;
    r11 = ((unsigned int)stack) + (272);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (120))));
    r6 = 0;
    r5 = 0;
    r3 = r31;
    f1 = (double)(*(const double *)(((const char *)(r20) + (int)(r11))));
    r3 = (unsigned int)fn_82964628(r3, r4, r5, r6, f1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    *(unsigned int *)(((const char *)(r11) + (int)(r24))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r24))));
    if (((r11) == (-1))) goto L_829794FC;
L_8297A750:
    if (((r15) == (0))) goto L_8297A8BC;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    if (((r11) != (-1))) goto L_8297A778;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (548))));
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r9 = r11 + (1);
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r11);
L_8297A778:
    r5 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (540))));
    r30 = (r5 << 2);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (516))));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r10 = r6 + (1);
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r10);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (136))));
    r3 = (unsigned int)fn_82964628(r3, r4, r5, r6, f1);
    r31 = r3;
    if (((r3) == (-1))) goto L_829794FC;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (540))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    if (((r11) <= (4))) goto L_8297A7D0;
    r5 = 0;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (232))));
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (516))));
    r3 = (unsigned int)fn_82975B00(r3, r4, r5, r6);
L_8297A7D0:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (516))));
    r10 = (r31 << 2);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (176))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (228))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)((r28)));
    r10 = ((r10) & 0x0E000000u);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r11) + (72))) = (unsigned int)(r17);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    *(unsigned int *)(((const char *)(r11) + (int)(r29))) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (16))));
    *(unsigned int *)(((const char *)(r11) + (int)(r29))) = (unsigned int)(r31);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (516))));
L_8297A814:
    if (((r15) == (0))) goto L_8297A8BC;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = 0;
    if (((r7) == (0))) goto L_8297A878;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (120))));
    r11 = 0;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
L_8297A838:
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r8))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r9) != (r6))) goto L_8297A868;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    if (((r6) != (-1))) goto L_8297A868;
    r6 = ((unsigned int)stack) + (240);
    f0 = (double)(*(const double *)(((char *)(r10) + (32))));
    f13 = (double)(*(const double *)(((const char *)(r20) + (int)(r6))));
    if (((f0) == (f13))) goto L_8297A878;
L_8297A868:
    r3 = r3 + (1);
    r11 = r11 + (4);
    if (((r3) < (r7))) goto L_8297A838;
L_8297A878:
    if (((r3) != (r7))) goto L_8297A8B4;
    r11 = ((unsigned int)stack) + (240);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (120))));
    r6 = 0;
    r5 = 0;
    r3 = r31;
    f1 = (double)(*(const double *)(((const char *)(r20) + (int)(r11))));
    r3 = (unsigned int)fn_82964628(r3, r4, r5, r6, f1);
    if (((r3) == (-1))) goto L_829794FC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (r3 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r3);
L_8297A8B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    *(unsigned int *)(((const char *)(r11) + (int)(r24))) = (unsigned int)(r3);
L_8297A8BC:
    r5 = (unsigned int)(*(const unsigned int *)((stack + (224))));
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (540))));
    r30 = (r5 << 2);
    r28 = (unsigned int)(*(const unsigned int *)((stack + (516))));
    r3 = r28;
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    r10 = r6 + (1);
    *(unsigned int *)(((const char *)(r30) + (int)(r11))) = (unsigned int)(r10);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (136))));
    r3 = (unsigned int)fn_82964628(r3, r4, r5, r6, f1);
    r31 = r3;
    if (((r3) == (-1))) goto L_829794FC;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (540))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r11))));
    if (((r11) <= (4))) goto L_8297A918;
    r5 = 0;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (232))));
    r4 = 0;
    r3 = r28;
    r3 = (unsigned int)fn_82975B00(r3, r4, r5, r6);
L_8297A918:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r10 = (r31 << 2);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (228))));
    r8 = 1;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (176))));
    r24 = r24 + (4);
    *(unsigned int *)(((const char *)(r23) + (int)(r19))) = (unsigned int)(r8);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r7);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r25))));
    r9 = (r9 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r8))));
    r9 = (unsigned int)(*(const unsigned int *)((r9)));
    *(unsigned int *)(((char *)(r11) + (72))) = (unsigned int)(r22);
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (16))));
    *(unsigned int *)(((const char *)(r29) + (int)(r11))) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r25))));
    r9 = (r9 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (52))));
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r25))));
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r11))));
    r29 = r29 + (4);
    *(unsigned int *)((r27)) = (unsigned int)(r11);
L_8297A9A4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (532))));
    r18 = r18 + (1);
    r20 = r20 + (8);
    r23 = r23 + (4);
    if (((r18) < (r11))) goto L_8297A678;
L_8297A9BC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (192))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (196))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (532))));
    r11 = r11 + (1);
    r10 = r10 + (4);
    *(unsigned int *)((stack + (192))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (196))) = (unsigned int)(r10);
    if (((r11) < (r9))) goto L_8297A444;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (524))));
    r10 = ((unsigned int)stack) + (304);
    ctr = r9;
    r10 = r10 - r11;
L_8297A9F0:
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r7 = ((unsigned int)stack) + (160);
    r8 = (r8 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r7))));
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_8297A9F0;
    r11 = 0;
    r10 = ((unsigned int)stack) + (208);
L_8297AA14:
    r8 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r8) == (0))) goto L_829794FC;
    r11 = r11 + (1);
    r10 = r10 + (4);
    if (((r11) < (r9))) goto L_8297AA14;
L_8297AA30:
    r3 = 1;
L_8297AA34:
    f29 = (double)(*(const double *)((stack + (-176))));
    f30 = (double)(*(const double *)((stack + (-168))));
    f31 = (double)(*(const double *)((stack + (-160))));
    return f1;
}
