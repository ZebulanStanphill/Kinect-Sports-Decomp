#include "xdk/vectorintrinsics.h"

extern int fn_826EC108();
extern void fn_8277B4A0();
extern float lbl_8200D89C;
extern float lbl_8200D8A0;

double fn_827833B8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[352];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7, r8, r9, r10, r11, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f1, f2, f13, f30, f31;
    unsigned int ctr;

    *(double *)((stack + (-112))) = (double)(f30);
    *(double *)((stack + (-104))) = (double)(f31);
    r30 = r3;
    r3 = r4;
    r26 = r4;
    r22 = r5;
    r24 = r6;
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    fn_8277B4A0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (128))));
    r21 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (0))) goto L_82783404;
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (132))));
    goto L_82783408;
L_82783404:
    r25 = 0;
L_82783408:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r27 = 0;
    if (((r11) <= (0))) goto L_827836BC;
    r11 = (unsigned int)&lbl_8200D89C;
    r10 = (unsigned int)&lbl_8200D8A0;
    r23 = -1;
    f30 = (double)(*(const float *)((&lbl_8200D89C)));
    f31 = (double)(*(const float *)((&lbl_8200D8A0)));
L_8278342C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r8 = ((((r27 << 26) | (r27 >> 6))) & 0x03FFFFFCu);
    r11 = (r27 & 0xFFu);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r5 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)((int)r11 * (12));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r10))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (8))));
    r28 = r10 + r11;
    r11 = (unsigned int)((int)r8 * (int)r27);
    f0 = (double)(*(const float *)(((char *)(r28) + (4))));
    f13 = (double)(*(const float *)((r28)));
    *(float *)((stack + (96))) = (float)(f13);
    *(float *)((stack + (100))) = (float)(f0);
    r4 = ((unsigned int)stack) + (88);
    r3 = r24;
    r29 = r11 + r9;
    f1 = (double)(*(const float *)((stack + (88))));
    f0 = (f1 < 0.0 ? -f1 : f1);
    if (((f0) <= (f31))) goto L_827834A4;
    if (((f1) <= (f31))) goto L_8278349C;
    f1 = f31;
    goto L_827834A0;
L_8278349C:
    f1 = f30;
L_827834A0:
    *(float *)((stack + (88))) = (float)(f1);
L_827834A4:
    f2 = (double)(*(const float *)((stack + (92))));
    f0 = (f2 < 0.0 ? -f2 : f2);
    if (((f0) <= (f31))) goto L_827834CC;
    if (((f2) <= (f31))) goto L_827834C4;
    f2 = f31;
    goto L_827834C8;
L_827834C4:
    f2 = f30;
L_827834C8:
    *(float *)((stack + (92))) = (float)(f2);
L_827834CC:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r7 = 0;
    r4 = r29;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r10 = (r25 >> 31);
    r11 = (r9 & 0xFFFFFFu);
    r8 = (unsigned int)((int)r11 >> 31);
    r10 = (r10 & 0xFFu);
    if (((r10) != (0))) goto L_82783520;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (128))));
    r7 = (unsigned int)((int)r11 * (40));
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r8))));
    r8 = 0;
    if (((r8) != (0))) goto L_82783524;
L_82783520:
    r8 = 1;
L_82783524:
    r7 = (r9 & 0x80000000u);
    r9 = (r8 & 0xFFu);
    if (((r7) == (0))) goto L_82783624;
    if (((r21) != (3))) goto L_8278359C;
    if (((r10) == (0))) goto L_82783554;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = 0x00FF0000u;
    r5 = r5 | 0xFFFFu;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    goto L_8278369C;
L_82783554:
    r10 = (r9 & 0xFFu);
    if (((r10) == (0))) goto L_827836AC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (128))));
    r11 = (unsigned int)((int)r11 * (40));
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (16))));
    r11 = r11 + r10;
    ctr = r9;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned char *)((stack + (81))));
    r9 = (unsigned int)(*(const unsigned char *)((stack + (83))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    *(unsigned char *)((stack + (81))) = (unsigned char)(r9);
    *(unsigned char *)((stack + (83))) = (unsigned char)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r5 = (r11 & 0xFFFFFFu);
    goto L_827836A0;
L_8278359C:
    r4 = r29;
    r3 = r31;
    if (((r10) == (0))) goto L_827835C8;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = r23;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
L_827835BC:
    r3 = ((unsigned int (*)())ctr)();
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (140))));
    goto L_82783694;
L_827835C8:
    r10 = (r9 & 0xFFu);
    if (((r10) == (0))) goto L_8278360C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (128))));
    r11 = (unsigned int)((int)r11 * (40));
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (16))));
    r11 = r11 + r10;
    ctr = r9;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned char *)((stack + (87))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (85))));
    *(unsigned char *)((stack + (83))) = (unsigned char)(r11);
    *(unsigned char *)((stack + (81))) = (unsigned char)(r10);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    goto L_827835BC;
L_8278360C:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = 0x00FF0000u;
    r5 = r5 | 0xFFFFu;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    goto L_827836A8;
L_82783624:
    if (((r10) == (0))) goto L_82783640;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = r23;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    goto L_82783680;
L_82783640:
    r10 = (r9 & 0xFFu);
    if (((r10) == (0))) goto L_8278368C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (128))));
    r11 = (unsigned int)((int)r11 * (40));
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (16))));
    r11 = r11 + r10;
    ctr = r9;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned char *)((stack + (87))));
    *(unsigned char *)((stack + (81))) = (unsigned char)(r10);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (85))));
    *(unsigned char *)((stack + (83))) = (unsigned char)(r11);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82783680:
    r4 = r29;
    r3 = r31;
    r3 = ((unsigned int (*)())ctr)();
L_8278368C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (140))));
    r5 = r10 | 0xFF000000u;
L_82783694:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
L_8278369C:
    ctr = r11;
L_827836A0:
    r4 = r29;
    r3 = r31;
L_827836A8:
    r3 = ((unsigned int (*)())ctr)();
L_827836AC:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r27 = r27 + (1);
    if (((r27) < (r11))) goto L_8278342C;
L_827836BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (92))));
    r31 = 0;
    if (((r11) <= (0))) goto L_82783714;
L_827836CC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (104))));
    r9 = ((((r31 << 26) | (r31 >> 6))) & 0x03FFFFFCu);
    r10 = (r31 & 0xFFu);
    r3 = r22;
    r10 = (unsigned int)((int)r10 * (12));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = (r10 & 0xFFFFu);
    r5 = (r9 & 0xFFFFu);
    r4 = (r11 & 0xFFFFu);
    r3 = (unsigned int)fn_826EC108(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (92))));
    r31 = r31 + (1);
    if (((r31) < (r11))) goto L_827836CC;
L_82783714:
    r3 = 1;
    f30 = (double)(*(const double *)((stack + (-112))));
    f31 = (double)(*(const double *)((stack + (-104))));
    return f1;
}
