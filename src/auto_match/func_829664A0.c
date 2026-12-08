#include "xdk/vectorintrinsics.h"

extern int fn_829632F0();
extern int fn_82964628();
extern int fn_829646C8();
extern double lbl_82005710;

double fn_829664A0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5, r6, r7, r8, r9, r10, r11, r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f1, f31;
    unsigned int ctr;

    *(double *)((stack + (-160))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r10 = 0;
    r27 = r3;
    r28 = (r11 & 0xFFFFFu);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    r25 = r4;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r28);
    r15 = r28;
    if (((r28) == (0))) goto L_82966A94;
    r11 = (unsigned int)&lbl_82005710;
    r14 = -1;
    f31 = (double)(*(const double *)((&lbl_82005710)));
L_829664E0:
    r23 = 0;
    r22 = 0;
    r21 = 0;
    r20 = 0;
    r19 = 0;
    r18 = 0;
    r17 = 0;
    r16 = 0;
    r24 = 0;
    if (((r15) <= (4))) goto L_829666A8;
    if (((r28) == (0))) goto L_829666AC;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r4 = 1;
    r31 = 4;
    r30 = (r28 << 2);
    r26 = r29 + (-4);
L_82966528:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r26) + (int)(r31))));
    if (((r11) == (-1))) goto L_8296668C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r5 = 1;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
    r3 = r4;
    r10 = r11 + r31;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (-4))));
    r11 = (r11 << 2);
    r8 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r9))));
    if (((r4) >= (r28))) goto L_82966658;
    r6 = r31;
    r7 = r30 + (4);
L_82966570:
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r7))));
    if (((r9) == (-1))) goto L_82966638;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
    r15 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r14 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r6))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r7))));
    r14 = (r14 << 2);
    r9 = (r9 << 2);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r14) + (int)(r8))));
    r14 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r14) + (int)(r8))));
    r14 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    if (((r15) != (r14))) goto L_82966630;
    r15 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r14 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    if (((r15) != (r14))) goto L_82966630;
    r15 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r14 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    if (((r15) != (r14))) goto L_82966630;
    r15 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (72))));
    if (((r15) != (r9))) goto L_82966630;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r15 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    if (((r9) != (r15))) goto L_82966630;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r15 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    if (((r9) != (r15))) goto L_82966630;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r15 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (12))));
    if (((r9) != (r15))) goto L_82966630;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (72))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (72))));
    if (((r9) != (r8))) goto L_82966630;
    r5 = r5 + (1);
    if (((r5) == (4))) goto L_82966650;
L_82966630:
    r15 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r14 = -1;
L_82966638:
    r3 = r3 + (1);
    r6 = r6 + (4);
    r7 = r7 + (4);
    if (((r3) < (r28))) goto L_82966570;
    goto L_82966658;
L_82966650:
    r15 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r14 = -1;
L_82966658:
    if (((r5) <= (r24))) goto L_82966684;
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r24 = r5;
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r21 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r20 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r19 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r18 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r17 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    r16 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (72))));
L_82966684:
    if (((r24) == (4))) goto L_829666AC;
L_8296668C:
    r4 = r4 + (1);
    r30 = r30 + (4);
    r11 = r4 + (-1);
    r31 = r31 + (4);
    if (((r11) < (r28))) goto L_82966528;
    goto L_829666AC;
L_829666A8:
    r24 = r15;
L_829666AC:
    r11 = 5;
    r4 = r24;
    r6 = r14;
    r4 = (r4 & 0x000FFFFFu) | ((((r11 << 28) | (r11 >> 4))) & 0xFFF00000u);
    r5 = r14;
    r3 = r27;
    r3 = (unsigned int)fn_829646C8(r3, r4, r5, r6);
    if (((r3) == (-1))) goto L_829668E8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (24))));
    r10 = (r3 << 2);
    r4 = r25;
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = r31;
    r3 = (unsigned int)fn_829632F0(r3, r4);
    r5 = 0;
    r4 = 0;
    if (((r28) == (0))) goto L_829667F8;
    r11 = 0;
    r7 = 0;
    r10 = (r28 << 2);
    r6 = (r24 << 2);
L_82966708:
    if (((r5) >= (r24))) goto L_829667F8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    if (((r9) == (-1))) goto L_829667E4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r3 = (r3 << 2);
    r30 = (r9 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r8))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r8))));
    if (((r15) <= (4))) goto L_829667A8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    if (((r23) != (r3))) goto L_829667E4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    if (((r21) != (r3))) goto L_829667E4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    if (((r19) != (r3))) goto L_829667E4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (72))));
    if (((r17) != (r9))) goto L_829667E4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    if (((r22) != (r9))) goto L_829667E4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    if (((r20) != (r9))) goto L_829667E4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (12))));
    if (((r18) != (r9))) goto L_829667E4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (72))));
    if (((r16) != (r9))) goto L_829667E4;
L_829667A8:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r5 = r5 + (1);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    *(unsigned int *)(((const char *)(r8) + (int)(r7))) = (unsigned int)(r9);
    r7 = r7 + (4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)(((const char *)(r8) + (int)(r6))) = (unsigned int)(r9);
    r6 = r6 + (4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    *(unsigned int *)(((const char *)(r9) + (int)(r11))) = (unsigned int)(r14);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    *(unsigned int *)(((const char *)(r9) + (int)(r10))) = (unsigned int)(r14);
L_829667E4:
    r4 = r4 + (1);
    r11 = r11 + (4);
    r10 = r10 + (4);
    if (((r4) < (r28))) goto L_82966708;
L_829667F8:
    if (((r28) <= (4))) goto L_8296688C;
    r6 = r14;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (136))));
    r5 = r14;
    f1 = f31;
    r3 = r27;
    r3 = (unsigned int)fn_82964628(r3, r4, r5, r6, f1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)((r11)) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (-1))) goto L_829668E8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = (r11 << 2);
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    *(unsigned int *)(((char *)(r10) + (20))) = (unsigned int)(r11);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)((r9)));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 << 2);
    r9 = (r9 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (24))));
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r10);
    goto L_8296689C;
L_8296688C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((r10)) = (unsigned int)(r11);
L_8296689C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r15 = r15 - r24;
    r11 = r11 + (1);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r15);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    if (((r15) != (0))) goto L_829664E0;
    r24 = (r11 & 0xFFFFFFFFu);
    if (((r24) <= (1))) goto L_82966A94;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (120))));
    r6 = 0;
    r5 = r14;
    r3 = r27;
    r3 = (unsigned int)fn_82964628(r3, r4, r5, r6, f1);
    r26 = r3;
    if (((r3) != (-1))) goto L_829668F8;
L_829668E8:
    r3 = 0x80070000u;
    r3 = r3 | 0xEu;
    goto L_82966A98;
L_829668F4:
    r24 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_829668F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    r28 = 0;
    r29 = r11 - r24;
    if (((r24) == (0))) goto L_82966A88;
    r11 = 0;
L_82966910:
    r30 = r24 - r11;
    if (((r30) <= (4))) goto L_82966920;
    r30 = 4;
L_82966920:
    if (((r30) != (1))) goto L_82966934;
    r4 = 0x10000000u;
L_8296692C:
    r4 = r4 | 0x1u;
    goto L_82966950;
L_82966934:
    if (((r30) != (2))) goto L_82966944;
    r4 = 0x20400000u;
    goto L_8296692C;
L_82966944:
    r4 = r30;
    r11 = 5;
    r4 = (r4 & 0x000FFFFFu) | ((((r11 << 28) | (r11 >> 4))) & 0xFFF00000u);
L_82966950:
    r6 = r14;
    r5 = r14;
    r3 = r27;
    r3 = (unsigned int)fn_829646C8(r3, r4, r5, r6);
    if (((r3) == (-1))) goto L_829668E8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (24))));
    r10 = (r3 << 2);
    r4 = r25;
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = r31;
    r3 = (unsigned int)fn_829632F0(r3, r4);
    if (((r30) == (0))) goto L_829669D0;
    ctr = r30;
    r11 = 0;
    r9 = (r30 << 2);
    r10 = (r29 << 2);
L_82966998:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (24))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r8))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (16))));
    r8 = (unsigned int)(*(const unsigned int *)((r8)));
    *(unsigned int *)(((const char *)(r11) + (int)(r7))) = (unsigned int)(r8);
    if (((r30) <= (2))) goto L_829669C0;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)(((const char *)(r9) + (int)(r8))) = (unsigned int)(r26);
L_829669C0:
    r11 = r11 + (4);
    r10 = r10 + (4);
    r9 = r9 + (4);
    if (--ctr != 0) goto L_82966998;
L_829669D0:
    if (((r24) <= (4))) goto L_82966A64;
    r6 = r14;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (136))));
    r5 = r14;
    f1 = f31;
    r3 = r27;
    r3 = (unsigned int)fn_82964628(r3, r4, r5, r6, f1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)((r11)) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (-1))) goto L_829668E8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = (r11 << 2);
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    *(unsigned int *)(((char *)(r10) + (20))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r11 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (24))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r10);
    goto L_82966A74;
L_82966A64:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((r10)) = (unsigned int)(r11);
L_82966A74:
    r28 = r28 + (1);
    r29 = r30 + r29;
    r11 = (r28 << 2);
    if (((r11) < (r24))) goto L_82966910;
L_82966A88:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r28);
    if (((r28) > (1))) goto L_829668F4;
L_82966A94:
    r3 = 0;
L_82966A98:
    f31 = (double)(*(const double *)((stack + (-160))));
    return f1;
}
