#include "xdk/vectorintrinsics.h"

void fn_825D3468(unsigned int r3, unsigned int r4, unsigned int r5, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-96))) = (double)(f31);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (300))));
    r25 = r3;
    f31 = f1;
    r24 = r5;
    r26 = 0;
    r22 = 1;
    goto L_825D34EC;
L_825D3494:
    r3 = r31 + (-16);
    if (((r31) != (0))) goto L_825D34A4;
    r3 = r26;
L_825D34A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (68))));
    if (((int)(r11) <= (int)(0))) goto L_825D34C8;
    if (((r11) != (1))) goto L_825D34C0;
    r11 = r22;
    goto L_825D34CC;
L_825D34C0:
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r3) + (68))) = (unsigned int)(r11);
L_825D34C8:
    r11 = r26;
L_825D34CC:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) == (0))) goto L_825D34EC;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_825D34EC:
    if (((r31) != (0))) goto L_825D3494;
    r28 = r25 + (4);
    r27 = 36;
    r23 = 3;
L_825D3500:
    r30 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r30) == (0))) goto L_825D35AC;
    r29 = r24 + (72);
L_825D3510:
    r31 = r30 + (-16);
    if (((r30) != (0))) goto L_825D3520;
    r31 = r26;
L_825D3520:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = r24;
    r3 = r31;
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned char *)(((const char *)(r29) + (int)(r31))) = (unsigned char)(r22);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r3) == (0))) goto L_825D35A4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = r31 + (16);
    if (((r10) == (0))) goto L_825D3564;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
L_825D3564:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) == (0))) goto L_825D3578;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
L_825D3578:
    *(unsigned int *)((r11)) = (unsigned int)(r26);
    r10 = r25 + (296);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r26);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (300))));
    *(unsigned int *)(((char *)(r25) + (300))) = (unsigned int)(r11);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    if (((r9) == (0))) goto L_825D35A0;
    *(unsigned int *)((r9)) = (unsigned int)(r11);
L_825D35A0:
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r23);
L_825D35A4:
    if (((r30) != (0))) goto L_825D3510;
L_825D35AC:
    r27 = r27 + (-1);
    r28 = r28 + (8);
    if (((r27) != (0))) goto L_825D3500;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (292))));
    if (((r30) == (0))) goto L_825D36B8;
    r29 = r24 + (72);
L_825D35C8:
    r31 = r30 + (-16);
    if (((r30) != (0))) goto L_825D35D8;
    r31 = r26;
L_825D35D8:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = r24;
    r3 = r31;
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned char *)(((const char *)(r29) + (int)(r31))) = (unsigned char)(r22);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = r31 + (16);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r3) == (0))) goto L_825D3660;
    if (((r10) == (0))) goto L_825D361C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
L_825D361C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) == (0))) goto L_825D3630;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
L_825D3630:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r26);
    r10 = r25 + (296);
    *(unsigned int *)((r11)) = (unsigned int)(r26);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (300))));
    *(unsigned int *)(((char *)(r25) + (300))) = (unsigned int)(r11);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    if (((r9) == (0))) goto L_825D3658;
    *(unsigned int *)((r9)) = (unsigned int)(r11);
L_825D3658:
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r23);
    goto L_825D36B0;
L_825D3660:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    if (((r9) == (0))) goto L_825D3670;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r8);
L_825D3670:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) == (0))) goto L_825D3684;
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((r10)) = (unsigned int)(r8);
L_825D3684:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r26);
    r10 = (r9 << 3);
    *(unsigned int *)((r11)) = (unsigned int)(r26);
    r10 = r10 + r25;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r11);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    if (((r9) == (0))) goto L_825D36B0;
    *(unsigned int *)((r9)) = (unsigned int)(r11);
L_825D36B0:
    if (((r30) != (0))) goto L_825D35C8;
L_825D36B8:
    f31 = (double)(*(const double *)((stack + (-96))));
    return;
}
