#include "xdk/vectorintrinsics.h"

extern void fn_826944C8();
extern int fn_82695608();
extern int fn_826957D0();
extern int fn_82696D38();
extern int fn_826972E0();
extern unsigned int fn_82697700();
extern int fn_826C59F8();
extern void fn_826CA988();
extern void fn_826CAA28();
extern float lbl_82005CCC;
extern float lbl_8200BED8;
extern unsigned int lbl_8200BF10[];
extern unsigned int lbl_8200BF18[];
extern unsigned int lbl_8200BF20[];
extern unsigned int lbl_8200BF28[];
extern unsigned int lbl_8200BF34[];
extern unsigned int lbl_821C53CC[];

void fn_826CB6E8(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;

    *(double *)((stack + (-104))) = (double)(f29);
    *(double *)((stack + (-96))) = (double)(f30);
    *(double *)((stack + (-88))) = (double)(f31);
    r30 = r3;
    r3 = (unsigned int)fn_826C59F8();
    r23 = r3;
    if (((r23) == (0))) goto L_826CBBA8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    if (((int)(r11) <= (int)(0))) goto L_826CBBA0;
    r4 = 0;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r3 = r30;
    r3 = (unsigned int)fn_826957D0(r3, r4);
    r4 = r31;
    r3 = (unsigned int)fn_826972E0(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    f29 = ((double)(float)(f1));
    r28 = 0xFF000000u;
    r24 = 0;
    r27 = 0;
    r25 = 0;
    r26 = 0;
    if (((int)(r10) <= (int)(1))) goto L_826CBB78;
    r4 = 1;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r3 = r30;
    r3 = (unsigned int)fn_826957D0(r3, r4);
    r4 = r31;
    r3 = (unsigned int)fn_82697700(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r28 = r3 | 0xFF000000u;
    if (((int)(r11) <= (int)(2))) goto L_826CBB78;
    r4 = 2;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r3 = r30;
    r3 = (unsigned int)fn_826957D0(r3, r4);
    r4 = r31;
    r3 = (unsigned int)fn_826972E0(r3, r4);
    f13 = ((double)(float)(f1));
    r10 = (unsigned int)&lbl_8200BED8;
    r9 = (unsigned int)&lbl_82005CCC;
    r11 = (r28 & 0xFFFFFFu);
    f0 = (double)(*(const float *)((&lbl_8200BED8)));
    f30 = (double)(*(const float *)((&lbl_82005CCC)));
    f0 = (double)(float)(f13 * f0);
    if (((f0) < (f30))) goto L_826CB7C8;
    f0 = f30;
L_826CB7C8:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    f0 = (f0 >= 0.0) ? f0 : f13;
    *(double *)((stack + (96))) = (double)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r10 = (r10 << 24);
    r28 = (r10 | r11);
    if (((int)(r9) <= (int)(3))) goto L_826CBB78;
    r4 = 3;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r3 = r30;
    r3 = (unsigned int)fn_826957D0(r3, r4);
    r4 = r31;
    r3 = (unsigned int)fn_82695608(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r24 = r3;
    if (((int)(r11) <= (int)(4))) goto L_826CBB78;
    r4 = 4;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r3 = r30;
    r3 = (unsigned int)fn_826957D0(r3, r4);
    r4 = r3;
    r7 = 0;
    r6 = -1;
    r5 = r31;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82696D38(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)&lbl_821C53CC;
    r29 = (unsigned int)&lbl_821C53CC;
    r8 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = r29;
    r11 = r8;
L_826CB85C:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r7;
    if (((r9) == (0))) goto L_826CB880;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_826CB85C;
L_826CB880:
    if (((r9) != (0))) goto L_826CB890;
    r27 = 6;
    goto L_826CB90C;
L_826CB890:
    r10 = (unsigned int)&lbl_8200BF34;
    r11 = r8;
    r10 = (unsigned int)&lbl_8200BF34;
L_826CB89C:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r7;
    if (((r9) == (0))) goto L_826CB8C0;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_826CB89C;
L_826CB8C0:
    if (((r9) != (0))) goto L_826CB8D0;
    r27 = 4;
    goto L_826CB90C;
L_826CB8D0:
    r10 = (unsigned int)&lbl_8200BF28;
    r11 = r8;
    r10 = (unsigned int)&lbl_8200BF28;
L_826CB8DC:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_826CB900;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_826CB8DC;
L_826CB900:
    if (((r9) != (0))) goto L_826CB90C;
    r27 = 2;
L_826CB90C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    if (((int)(r11) <= (int)(5))) goto L_826CBB64;
    r4 = 5;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r3 = r30;
    r3 = (unsigned int)fn_826957D0(r3, r4, r5);
    r4 = r3;
    r7 = 0;
    r6 = -1;
    r5 = r31;
    r3 = ((unsigned int)stack) + (84);
    r3 = (unsigned int)fn_82696D38(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r31 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    if (((r10) != (0))) goto L_826CB970;
    fn_826944C8(r3);
L_826CB970:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r31);
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    if (((r10) != (0))) goto L_826CB990;
    fn_826944C8(r3);
L_826CB990:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = r29;
    r8 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = r8;
L_826CB9A0:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r7;
    if (((r9) == (0))) goto L_826CB9C4;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_826CB9A0;
L_826CB9C4:
    if (((r9) != (0))) goto L_826CB9D4;
    r25 = 64;
    goto L_826CBA10;
L_826CB9D4:
    r10 = (unsigned int)&lbl_8200BF20;
    r11 = r8;
    r10 = (unsigned int)&lbl_8200BF20;
L_826CB9E0:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_826CBA04;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_826CB9E0;
L_826CBA04:
    if (((r9) != (0))) goto L_826CBA10;
    r25 = 128;
L_826CBA10:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    if (((int)(r11) <= (int)(6))) goto L_826CBB64;
    r4 = 6;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r3 = r30;
    r3 = (unsigned int)fn_826957D0(r3, r4, r5);
    r4 = r3;
    r7 = 0;
    r6 = -1;
    r5 = r31;
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82696D38(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r31 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    if (((r10) != (0))) goto L_826CBA74;
    fn_826944C8(r3);
L_826CBA74:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    if (((r10) != (0))) goto L_826CBA94;
    fn_826944C8(r3);
L_826CBA94:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)&lbl_8200BF18;
    r10 = (unsigned int)&lbl_8200BF18;
    r8 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = r8;
L_826CBAA8:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r7;
    if (((r9) == (0))) goto L_826CBACC;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_826CBAA8;
L_826CBACC:
    if (((r9) != (0))) goto L_826CBADC;
    r26 = 32;
    goto L_826CBB18;
L_826CBADC:
    r10 = (unsigned int)&lbl_8200BF10;
    r11 = r8;
    r10 = (unsigned int)&lbl_8200BF10;
L_826CBAE8:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r8;
    if (((r9) == (0))) goto L_826CBB0C;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r9) == (0))) goto L_826CBAE8;
L_826CBB0C:
    if (((r9) != (0))) goto L_826CBB18;
    r26 = 16;
L_826CBB18:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    if (((int)(r11) <= (int)(7))) goto L_826CBB64;
    r4 = 7;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r3 = r30;
    r3 = (unsigned int)fn_826957D0(r3, r4, r5);
    r4 = r31;
    r3 = (unsigned int)fn_826972E0(r3, r4, r5);
    f31 = ((double)(float)(f1));
    if (((f31) >= (f0))) goto L_826CBB54;
    f31 = f0;
L_826CBB54:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((f31) <= (f30))) goto L_826CBB64;
    f31 = f30;
L_826CBB64:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_826CBB78;
    fn_826944C8(r3);
L_826CBB78:
    r9 = r26;
    f2 = f31;
    r8 = r25;
    f1 = f29;
    r7 = r27;
    r6 = r24;
    r5 = r28;
    r3 = r23;
    fn_826CAA28(r3, f1, r4, r5, r6, r7, r8, f2);
    goto L_826CBBA8;
L_826CBBA0:
    r3 = r23;
    fn_826CA988(r3);
L_826CBBA8:
    f29 = (double)(*(const double *)((stack + (-104))));
    f30 = (double)(*(const double *)((stack + (-96))));
    f31 = (double)(*(const double *)((stack + (-88))));
    return;
}
