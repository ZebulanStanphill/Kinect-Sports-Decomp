#include "xdk/vectorintrinsics.h"

extern int __restfpr_26();
extern void fn_827856F0();
extern int fn_82786028();
extern int fn_82786A30();

void fn_82787870(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r12 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;

    r12 = ((unsigned int)stack) + (-104);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r6) + (218))));
    f0 = (double)(*(const float *)((r4)));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r6) + (217))));
    r31 = r3;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r6) + (215))));
    r28 = r4;
    r24 = r5;
    r29 = r6;
    r11 = (r11 | r10);
    if (((r9) == (0))) goto L_8278796C;
    f12 = (double)(*(const float *)(((char *)(r4) + (4))));
    f30 = (double)(*(const float *)(((char *)(r6) + (136))));
    f31 = (double)(*(const float *)(((char *)(r6) + (140))));
    f13 = (double)(float)(f30 - f0);
    f11 = (double)(float)(f31 - f12);
    f10 = (double)(*(const float *)(((char *)(r5) + (28))));
    f9 = (double)(*(const float *)(((char *)(r6) + (152))));
    f8 = (double)(*(const float *)(((char *)(r5) + (44))));
    f13 = (double)(float)(f13 * f10 + f0);
    f12 = (double)(float)(f11 * f10 + f12);
    if (((f9) <= (f8))) goto L_8278791C;
    if (((r7) < (2))) goto L_82787904;
    if (((r7) != (2))) goto L_8278791C;
L_827878EC:
    r6 = r29;
    r5 = r24;
    r4 = r28;
    r3 = r31;
    r3 = (unsigned int)fn_82786028(r3, r4, r5);
    goto L_82787CF0;
L_82787904:
    r6 = r29;
    r5 = r24;
    r4 = r28;
    r3 = r31;
    r3 = (unsigned int)fn_82786A30(r3, r4, r5);
    goto L_82787CF0;
L_8278791C:
    r20 = (r11 & 0xFFu);
    if (((r20) == (0))) goto L_82787930;
    f11 = (double)(*(const float *)(((char *)(r29) + (56))));
    f28 = (double)(float)(f11 + f0);
    goto L_82787934;
L_82787930:
    f28 = (double)(*(const float *)(((char *)(r29) + (144))));
L_82787934:
    if (((r20) == (0))) goto L_8278794C;
    f11 = (double)(*(const float *)(((char *)(r29) + (60))));
    f10 = (double)(*(const float *)(((char *)(r28) + (4))));
    f29 = (double)(float)(f11 + f10);
    goto L_82787950;
L_8278794C:
    f29 = (double)(*(const float *)(((char *)(r29) + (148))));
L_82787950:
    f11 = (double)(*(const float *)(((char *)(r28) + (4))));
    f10 = (double)(float)(f28 - f0);
    f9 = (double)(float)(f29 - f11);
    f8 = (double)(*(const float *)(((char *)(r24) + (32))));
    f27 = (double)(float)(f10 * f8 + f0);
    f26 = (double)(float)(f9 * f8 + f11);
    goto L_827879F4;
L_8278796C:
    f13 = (double)(*(const float *)(((char *)(r28) + (4))));
    f28 = (double)(*(const float *)(((char *)(r29) + (144))));
    f29 = (double)(*(const float *)(((char *)(r29) + (148))));
    f12 = (double)(float)(f28 - f0);
    f11 = (double)(float)(f29 - f13);
    f10 = (double)(*(const float *)(((char *)(r24) + (32))));
    f9 = (double)(*(const float *)(((char *)(r29) + (156))));
    f8 = (double)(*(const float *)(((char *)(r24) + (48))));
    f27 = (double)(float)(f12 * f10 + f0);
    f26 = (double)(float)(f11 * f10 + f13);
    if (((f9) <= (f8))) goto L_827879A8;
    if (((r7) < (2))) goto L_82787904;
    if (((r7) == (2))) goto L_827878EC;
L_827879A8:
    r20 = (r11 & 0xFFu);
    if (((r20) == (0))) goto L_827879BC;
    f13 = (double)(*(const float *)(((char *)(r29) + (8))));
    f30 = (double)(float)(f0 - f13);
    goto L_827879C0;
L_827879BC:
    f30 = (double)(*(const float *)(((char *)(r29) + (136))));
L_827879C0:
    if (((r20) == (0))) goto L_827879D8;
    f13 = (double)(*(const float *)(((char *)(r28) + (4))));
    f12 = (double)(*(const float *)(((char *)(r29) + (12))));
    f31 = (double)(float)(f13 - f12);
    goto L_827879DC;
L_827879D8:
    f31 = (double)(*(const float *)(((char *)(r29) + (140))));
L_827879DC:
    f12 = (double)(*(const float *)(((char *)(r28) + (4))));
    f13 = (double)(float)(f30 - f0);
    f11 = (double)(float)(f31 - f12);
    f10 = (double)(*(const float *)(((char *)(r24) + (28))));
    f13 = (double)(float)(f13 * f10 + f0);
    f12 = (double)(float)(f11 * f10 + f12);
L_827879F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(float *)((stack + (80))) = (float)(f13);
    *(float *)((stack + (84))) = (float)(f12);
    r30 = r31 + (64);
    r4 = ((unsigned int)stack) + (80);
    r3 = r30;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    fn_827856F0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r21 = -1;
    r23 = r11 + (-1);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r24) + (54))));
    if (((r11) == (0))) goto L_82787A50;
    *(float *)((stack + (80))) = (float)(f30);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r21);
    *(float *)((stack + (84))) = (float)(f31);
    r4 = ((unsigned int)stack) + (80);
    r3 = r30;
    fn_827856F0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r22 = r11 + (-1);
    goto L_82787A54;
L_82787A50:
    r22 = r23;
L_82787A54:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r24) + (56))));
    if (((r11) == (0))) goto L_82787A88;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    *(float *)((stack + (80))) = (float)(f27);
    *(float *)((stack + (84))) = (float)(f26);
    r4 = ((unsigned int)stack) + (80);
    r3 = r30;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    fn_827856F0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r25 = r11 + (-1);
    goto L_82787A8C;
L_82787A88:
    r25 = r23;
L_82787A8C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r24) + (55))));
    if (((r11) == (0))) goto L_82787ABC;
    *(float *)((stack + (80))) = (float)(f28);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r21);
    *(float *)((stack + (84))) = (float)(f29);
    r4 = ((unsigned int)stack) + (80);
    r3 = r30;
    fn_827856F0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r26 = r11 + (-1);
    goto L_82787AC0;
L_82787ABC:
    r26 = r25;
L_82787AC0:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r24) + (52))));
    if (((r11) != (0))) goto L_82787AD8;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r24) + (53))));
    if (((r11) == (0))) goto L_82787B18;
L_82787AD8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r27 = r31 + (80);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r25);
    r4 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r23);
    r3 = r27;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    fn_827856F0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (100))));
    r4 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r25);
    r3 = r27;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    fn_827856F0(r3, r4);
L_82787B18:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r24) + (54))));
    if (((r11) == (0))) goto L_82787B64;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r27 = r31 + (80);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    r4 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r23);
    r3 = r27;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    fn_827856F0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r23);
    r4 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r22);
    r3 = r27;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    fn_827856F0(r3, r4);
L_82787B64:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r24) + (55))));
    if (((r11) == (0))) goto L_82787BB0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (100))));
    r27 = r31 + (80);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r26);
    r4 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r25);
    r3 = r27;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    fn_827856F0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (100))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (108))));
    r4 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r26);
    r3 = r27;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    fn_827856F0(r3, r4);
L_82787BB0:
    *(unsigned int *)(((char *)(r31) + (96))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (104))) = (unsigned int)(r22);
    *(unsigned int *)(((char *)(r31) + (100))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r31) + (108))) = (unsigned int)(r26);
    if (((r20) == (0))) goto L_82787CF0;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (215))));
    r4 = ((unsigned int)stack) + (80);
    r3 = r30;
    if (((r11) == (0))) goto L_82787C68;
    f13 = (double)(*(const float *)((r28)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    f0 = (double)(*(const float *)(((char *)(r29) + (64))));
    f0 = (double)(float)(f0 + f13);
    f12 = (double)(*(const float *)(((char *)(r29) + (68))));
    f13 = (double)(*(const float *)(((char *)(r28) + (4))));
    f13 = (double)(float)(f12 + f13);
    *(float *)((stack + (80))) = (float)(f0);
    *(float *)((stack + (84))) = (float)(f13);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    fn_827856F0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (100))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r24) + (55))));
    if (((r11) == (0))) goto L_82787C5C;
    f13 = (double)(*(const float *)((r28)));
    *(unsigned int *)((stack + (88))) = (unsigned int)(r21);
    f0 = (double)(*(const float *)(((char *)(r29) + (72))));
    r4 = ((unsigned int)stack) + (80);
    f0 = (double)(float)(f0 + f13);
    f12 = (double)(*(const float *)(((char *)(r29) + (76))));
    f13 = (double)(*(const float *)(((char *)(r28) + (4))));
    r3 = r30;
    f13 = (double)(float)(f12 + f13);
    *(float *)((stack + (80))) = (float)(f0);
    *(float *)((stack + (84))) = (float)(f13);
    fn_827856F0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = r11 + (-1);
    goto L_82787C60;
L_82787C5C:
    r11 = r25;
L_82787C60:
    *(unsigned int *)(((char *)(r31) + (108))) = (unsigned int)(r11);
    goto L_82787CF0;
L_82787C68:
    f13 = (double)(*(const float *)(((char *)(r29) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    f0 = (double)(*(const float *)((r28)));
    f0 = (double)(float)(f0 - f13);
    f12 = (double)(*(const float *)(((char *)(r28) + (4))));
    f13 = (double)(*(const float *)(((char *)(r29) + (20))));
    f13 = (double)(float)(f12 - f13);
    *(float *)((stack + (80))) = (float)(f0);
    *(float *)((stack + (84))) = (float)(f13);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    fn_827856F0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (96))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r24) + (54))));
    if (((r11) == (0))) goto L_82787CE8;
    f13 = (double)(*(const float *)(((char *)(r29) + (24))));
    *(unsigned int *)((stack + (88))) = (unsigned int)(r21);
    f0 = (double)(*(const float *)((r28)));
    r4 = ((unsigned int)stack) + (80);
    f0 = (double)(float)(f0 - f13);
    f12 = (double)(*(const float *)(((char *)(r28) + (4))));
    f13 = (double)(*(const float *)(((char *)(r29) + (28))));
    r3 = r30;
    f13 = (double)(float)(f12 - f13);
    *(float *)((stack + (80))) = (float)(f0);
    *(float *)((stack + (84))) = (float)(f13);
    fn_827856F0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = r11 + (-1);
    goto L_82787CEC;
L_82787CE8:
    r11 = r23;
L_82787CEC:
    *(unsigned int *)(((char *)(r31) + (104))) = (unsigned int)(r11);
L_82787CF0:
    r12 = ((unsigned int)stack) + (-104);
    r3 = (unsigned int)__restfpr_26(r3, r4, r5);
    return;
}
