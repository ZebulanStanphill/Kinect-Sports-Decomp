#include "xdk/vectorintrinsics.h"

extern int fn_822B6A58();
extern int fn_822BD338();
extern int fn_822C72E0();
extern int fn_824CFEA0();
extern float lbl_821917A8;
extern double lbl_821954B0;
extern float lbl_831DB304;
extern unsigned int lbl_83285A9C[];
extern unsigned int lbl_83285AB8[];
extern float ltcg_pool_0_0f;

void fn_822BBD98(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0;

    *(double *)((stack + (-112))) = (double)(f30);
    *(double *)((stack + (-104))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (568))));
    r31 = r3;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r23 = r4;
    r22 = r5;
    f30 = f1;
    r21 = r6;
    r29 = r7;
    r28 = r8;
    if (((r11) == (0))) goto L_822BC0DC;
    if (((r30) == (0))) goto L_822BC078;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (480))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (416))));
    r9 = r10 + (-1);
    r10 = r8 + (-1);
    r10 = r9 + r10;
    if (((r10) != (1))) goto L_822BBE14;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (3152))));
    if (((r10) == (0))) goto L_822BC0DC;
L_822BBE14:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r26 = 3;
    r27 = 0;
    r25 = r27;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r27);
    r24 = r27;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r27);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3148))));
    r11 = (unsigned int)(0 - (int)r11);
    r11 = (r11 & r26);
    if (((int)(r11) < (int)(4))) goto L_822BBE68;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (276))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r3 = r11 + (4);
    r3 = (unsigned int)fn_822BD338(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_822BBE88;
L_822BBE68:
    r7 = r28;
    r6 = r29;
    r5 = ((unsigned int)stack) + (84);
    r4 = ((unsigned int)stack) + (80);
    r3 = r30;
    r3 = (unsigned int)fn_824CFEA0(r3, r4, r5);
    r25 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r24 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_822BBE88:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (568))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3148))));
    r11 = (unsigned int)(0 - (int)r11);
    r11 = (r11 & r26);
    if (((int)(r11) >= (int)(4))) goto L_822BBF24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (416))));
    if (((r11) != (0))) goto L_822BBEE8;
    if (((r25) == (0))) goto L_822BBEE8;
    r5 = 13;
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    v0 = *(const __vector4 *)(r3);
    r11 = r3;
    *(unsigned int *)((r23)) = (unsigned int)(r27);
    *(unsigned int *)((r21)) = (unsigned int)(r27);
L_822BBEDC:
    r3 = 1;
    *(__vector4 *)(r22) = v0;
    goto L_822BC0E0;
L_822BBEE8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (480))));
    if (((r11) != (0))) goto L_822BC0DC;
    if (((r24) == (0))) goto L_822BC0DC;
    r5 = 12;
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    r11 = 1;
    v0 = *(const __vector4 *)(r3);
    r10 = r3;
    *(unsigned int *)((r23)) = (unsigned int)(r11);
    *(unsigned int *)((r21)) = (unsigned int)(r11);
    goto L_822BBEDC;
L_822BBF24:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)(((char *)(r31) + (992))));
    r30 = 1008;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f0) != (f31))) goto L_822BBFC4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (416))));
    if (((r11) != (0))) goto L_822BBF7C;
    if (((r25) == (0))) goto L_822BBF7C;
    r5 = 13;
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    r11 = (unsigned int)&lbl_831DB304;
    v0 = *(const __vector4 *)(r3);
    *(unsigned int *)(((char *)(r31) + (1000))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (1024))) = (unsigned int)(r27);
    *(__vector4 *)(((const char *)(r31) + (int)(r30))) = v0;
    f0 = (double)(*(const float *)((&lbl_831DB304)));
    *(float *)(((char *)(r31) + (1028))) = (float)(f0);
L_822BBF7C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (480))));
    if (((r11) != (0))) goto L_822BBFC4;
    if (((r24) == (0))) goto L_822BBFC4;
    r5 = 12;
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    r10 = (unsigned int)&lbl_821917A8;
    r11 = 1;
    v0 = *(const __vector4 *)(r3);
    r10 = (unsigned int)&lbl_821917A8;
    *(__vector4 *)(((const char *)(r31) + (int)(r30))) = v0;
    *(unsigned int *)(((char *)(r31) + (1000))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (1024))) = (unsigned int)(r11);
    f0 = (double)(*(const float *)(((char *)(r10) + (44))));
    *(float *)(((char *)(r31) + (1028))) = (float)(f0);
L_822BBFC4:
    f0 = (double)(*(const float *)(((char *)(r31) + (1028))));
    if (((f0) == (f31))) goto L_822BC034;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1000))));
    if (((r11) != (1))) goto L_822BBFE8;
    r11 = (unsigned int)&lbl_83285AB8;
    r11 = (unsigned int)&lbl_83285AB8;
    goto L_822BBFF0;
L_822BBFE8:
    r11 = (unsigned int)&lbl_83285A9C;
    r11 = (unsigned int)&lbl_83285A9C;
L_822BBFF0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (276))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (32))));
    if (((r9) < (16))) goto L_822BC008;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_822BC008:
    r4 = r11;
    r3 = (unsigned int)fn_822C72E0(r3, r4);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)(((char *)(r11) + (612))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (568))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    f13 = (double)(*(const float *)(((char *)(r11) + (2716))));
    f0 = (double)(float)(f13 * f0);
    *(float *)(((char *)(r31) + (992))) = (float)(f0);
    *(float *)(((char *)(r31) + (1028))) = (float)(f31);
L_822BC034:
    f0 = (double)(*(const float *)(((char *)(r31) + (992))));
    if (((f0) <= (f31))) goto L_822BC0DC;
    f0 = (double)(float)(f0 - f30);
    *(float *)(((char *)(r31) + (992))) = (float)(f0);
    if (((f0) > (f31))) goto L_822BC0DC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1000))));
    v0 = *(const __vector4 *)(((const char *)(r31) + (int)(r30)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1024))));
    *(float *)(((char *)(r31) + (992))) = (float)(f31);
    *(float *)(((char *)(r31) + (996))) = (float)(f31);
    r3 = 1;
    *(__vector4 *)(r22) = v0;
    *(unsigned int *)((r23)) = (unsigned int)(r11);
    *(unsigned int *)((r21)) = (unsigned int)(r10);
    goto L_822BC0E0;
L_822BC078:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (648))));
    if (((r11) == (0))) goto L_822BC0DC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (652))));
    r10 = r11 + (-1);
    *(unsigned int *)((r23)) = (unsigned int)(r11);
    r10 = (r10 << 6);
    r10 = r10 + r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (416))));
    if (((r10) != (0))) goto L_822BC0DC;
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r5 = r11 + (12);
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    v0 = *(const __vector4 *)(r3);
    r10 = r3;
    r9 = r11 + (-1);
    *(unsigned int *)((r21)) = (unsigned int)(r11);
    goto L_822BBEDC;
L_822BC0DC:
    r3 = 0;
L_822BC0E0:
    f30 = (double)(*(const double *)((stack + (-112))));
    f31 = (double)(*(const double *)((stack + (-104))));
    return;
}
