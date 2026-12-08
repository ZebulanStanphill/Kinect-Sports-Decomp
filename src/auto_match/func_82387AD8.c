#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern void fn_82262958(unsigned int, __vector4, unsigned int, unsigned int, double, __vector4, __vector4, unsigned int, __vector4, unsigned int, unsigned int);
extern void fn_82262A90(unsigned int, unsigned int, unsigned int, double, __vector4, __vector4, __vector4, __vector4, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, __vector4, __vector4, __vector4, unsigned int, double, unsigned int, unsigned int);
extern void fn_82262CA0(unsigned int, unsigned int, unsigned int, double, __vector4, __vector4, __vector4, __vector4, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, __vector4, __vector4, __vector4, unsigned int, double, unsigned int, unsigned int);
extern void fn_82262EB0(unsigned int, unsigned int, unsigned int, double, __vector4, __vector4, __vector4, __vector4, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, __vector4, __vector4, __vector4, unsigned int, double, unsigned int, unsigned int);
extern void fn_822630E0(unsigned int, unsigned int, unsigned int, __vector4, __vector4, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, __vector4, __vector4, __vector4, __vector4, unsigned int, double, unsigned int, unsigned int);
extern float lbl_8218E8E8;
extern unsigned int lbl_831DCCF0[];
extern unsigned int lbl_831DCD58[];

__vector4 fn_82387AD8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[672];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7;

    *(double *)((stack + (-144))) = (double)(f31);
    r18 = r9;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r9 = (unsigned int)&lbl_831DCCF0;
    f31 = f1;
    r10 = (r7 << 2);
    r9 = (unsigned int)&lbl_831DCCF0;
    r27 = r4;
    r30 = r5;
    r11 = r6;
    r19 = r7;
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r31 = r8 + (1392);
    if (((int)(r7) < (int)(24))) goto L_82387B28;
    r20 = 6;
    goto L_82387B34;
L_82387B28:
    r8 = (unsigned int)&lbl_831DCD58;
    r8 = (unsigned int)&lbl_831DCD58;
    r20 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r8))));
L_82387B34:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r29 = r3 + (-1);
    r7 = r24;
    if (((r18) == (1))) goto L_82387B8C;
    if (((r18) == (2))) goto L_82387B84;
    if (((r18) != (4))) goto L_82387B90;
    r7 = r29;
    goto L_82387B90;
L_82387B84:
    r7 = r5;
    goto L_82387B90;
L_82387B8C:
    r7 = r8;
L_82387B90:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    if (((r10) == (1))) goto L_82387BBC;
    if (((r10) == (2))) goto L_82387BB4;
    if (((r10) != (4))) goto L_82387BC0;
    r24 = r29;
    goto L_82387BC0;
L_82387BB4:
    r24 = r5;
    goto L_82387BC0;
L_82387BBC:
    r24 = r8;
L_82387BC0:
    r22 = 64;
    r28 = 48;
    r29 = 32;
    r23 = 16;
    r26 = 128;
    r21 = 400;
    if (((r20) < (1))) goto L_82387E24;
    if (((r20) == (1))) goto L_82387DA8;
    if (((r20) < (3))) goto L_82387D2C;
    if (((r20) == (3))) goto L_82387C6C;
    if (((r20) >= (5))) goto L_82387E74;
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r6 = r7;
    r5 = r4;
    r4 = (unsigned int)(*(const unsigned int *)((r27)));
    r7 = (r10 << 2);
    r16 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    f1 = (double)(*(const float *)(((char *)(r31) + (84))));
    r20 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    v6 = *(const __vector4 *)(((const char *)(r31) + (64)));
    r17 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    v5 = *(const __vector4 *)(((const char *)(r31) + (48)));
    v2 = *(const __vector4 *)(((const char *)(r4) + (32)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r9))));
    r9 = r25;
    v4 = *(const __vector4 *)(((const char *)(r31) + (32)));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    v3 = *(const __vector4 *)(((const char *)(r31) + (16)));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    v1 = *(const __vector4 *)(((const char *)(r30) + (128)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (112))));
    *(unsigned int *)((stack + (236))) = (unsigned int)(r20);
    *(unsigned int *)((stack + (228))) = (unsigned int)(r17);
    *(unsigned int *)((stack + (212))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r16);
    fn_822630E0(r3, r4, r5, v1, v2, r6, r7, r8, r9, r10, r11, r12, v3, v4, v5, v6, r13, f1, r14, r15);
    goto L_82387E74;
L_82387C6C:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = (unsigned int)&lbl_8218E8E8;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r3 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    f0 = (double)(*(const float *)((&lbl_8218E8E8)));
    r20 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r9))));
    if (((r19) == (10))) goto L_82387CA0;
    if (((r19) != (11))) goto L_82387CAC;
L_82387CA0:
    r9 = 1;
    if (((f31) >= (f0))) goto L_82387CB0;
L_82387CAC:
    r9 = 0;
L_82387CB0:
    if (((r19) != (11))) goto L_82387CC4;
    r8 = 1;
    if (((f31) >= (f0))) goto L_82387CC8;
L_82387CC4:
    r8 = 0;
L_82387CC8:
    *(unsigned int *)((stack + (180))) = (unsigned int)(r20);
    v7 = *(const __vector4 *)(((const char *)(r31) + (int)(r22)));
    r20 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    v6 = *(const __vector4 *)(((const char *)(r31) + (int)(r29)));
    *(unsigned int *)((stack + (172))) = (unsigned int)(r6);
    v5 = *(const __vector4 *)(((const char *)(r31) + (int)(r23)));
    r6 = (unsigned int)(*(const unsigned int *)((r27)));
    v2 = *(const __vector4 *)(((const char *)(r30) + (int)(r26)));
    r17 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    f2 = (double)(*(const float *)(((char *)(r31) + (84))));
    *(unsigned int *)((stack + (148))) = (unsigned int)(r5);
    r5 = r4;
    *(unsigned int *)((stack + (268))) = (unsigned int)(r20);
    f1 = f31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (112))));
    v4 = *(const __vector4 *)(((const char *)(r6) + (int)(r21)));
    v3 = *(const __vector4 *)(((const char *)(r6) + (int)(r29)));
    *(unsigned int *)((stack + (156))) = (unsigned int)(r25);
    v1 = *(const __vector4 *)(((const char *)(r6) + (int)(r28)));
    *(unsigned int *)((stack + (244))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (260))) = (unsigned int)(r17);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r11);
    fn_82262EB0(r3, r4, r5, f1, v1, v2, v3, v4, r6, r7, r8, r9, r10, r11, r12, r13, r14, r15, v5, v6, v7, r16, f2, r17, r18);
    goto L_82387E74;
L_82387D2C:
    *(unsigned int *)((stack + (228))) = (unsigned int)(r24);
    r5 = r4;
    r6 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r25;
    r3 = (unsigned int)(*(const unsigned int *)((r27)));
    v7 = *(const __vector4 *)(((const char *)(r31) + (int)(r22)));
    r6 = (r6 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    v6 = *(const __vector4 *)(((const char *)(r31) + (int)(r29)));
    r20 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    v5 = *(const __vector4 *)(((const char *)(r31) + (int)(r23)));
    r17 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    v2 = *(const __vector4 *)(((const char *)(r30) + (int)(r26)));
    v4 = *(const __vector4 *)(((const char *)(r3) + (int)(r21)));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r9))));
    v3 = *(const __vector4 *)(((const char *)(r3) + (int)(r29)));
    v1 = *(const __vector4 *)(((const char *)(r3) + (int)(r28)));
    *(unsigned int *)((stack + (156))) = (unsigned int)(r8);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    f2 = (double)(*(const float *)(((char *)(r31) + (84))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    f1 = f31;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (112))));
    *(unsigned int *)((stack + (252))) = (unsigned int)(r20);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r6);
    *(unsigned int *)((stack + (244))) = (unsigned int)(r17);
    fn_82262CA0(r3, r4, r5, f1, v1, v2, v3, v4, r6, r7, r8, r9, r10, r11, r12, v5, v6, v7, r13, f2, r14, r15);
    goto L_82387E74;
L_82387DA8:
    r8 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = r4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r10 = r25;
    r8 = (r8 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    v7 = *(const __vector4 *)(((const char *)(r31) + (int)(r22)));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    v6 = *(const __vector4 *)(((const char *)(r31) + (int)(r29)));
    v5 = *(const __vector4 *)(((const char *)(r31) + (int)(r23)));
    *(unsigned int *)((stack + (228))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r3);
    v2 = *(const __vector4 *)(((const char *)(r30) + (int)(r26)));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r9))));
    f2 = (double)(*(const float *)(((char *)(r31) + (84))));
    *(unsigned int *)((stack + (156))) = (unsigned int)(r11);
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    *(unsigned int *)((stack + (244))) = (unsigned int)(r4);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    *(unsigned int *)((stack + (164))) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    v4 = *(const __vector4 *)(((const char *)(r11) + (int)(r21)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (112))));
    v3 = *(const __vector4 *)(((const char *)(r11) + (int)(r29)));
    v1 = *(const __vector4 *)(((const char *)(r11) + (int)(r28)));
    *(unsigned int *)((stack + (252))) = (unsigned int)(r6);
    fn_82262A90(r3, r4, r5, f1, v1, v2, v3, v4, r6, r7, r8, r9, r10, r11, r12, v5, v6, v7, r13, f2, r14, r15);
    goto L_82387E74;
L_82387E24:
    r5 = 0;
    if (((r3) == (0))) goto L_82387E48;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (240))));
    if (((r11) == (0))) goto L_82387E44;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    goto L_82387E48;
L_82387E44:
    r5 = 1;
L_82387E48:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r9 = r25;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    v1 = *(const __vector4 *)(((const char *)(r30) + (int)(r26)));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    f1 = f31;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (112))));
    v4 = *(const __vector4 *)(((const char *)(r11) + (int)(r21)));
    v3 = *(const __vector4 *)(((const char *)(r11) + (int)(r28)));
    v2 = *(const __vector4 *)(((const char *)(r11) + (int)(r29)));
    fn_82262958(r3, v1, r4, r5, f1, v2, v3, r6, v4, r7, r8);
L_82387E74:
    *(unsigned int *)((r31)) = (unsigned int)(r19);
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r29)));
    *(__vector4 *)(((const char *)(r31) + (int)(r23))) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    r10 = (unsigned int)(*(const unsigned int *)((r27)));
    v0 = *(const __vector4 *)(((const char *)(r10) + (int)(r28)));
    *(__vector4 *)(((const char *)(r31) + (int)(r29))) = v0;
    r11 = r11 + (1);
    r10 = (unsigned int)(*(const unsigned int *)((r27)));
    v0 = *(const __vector4 *)(((const char *)(r10) + (int)(r21)));
    *(__vector4 *)(((const char *)(r31) + (int)(r28))) = v0;
    v0 = *(const __vector4 *)(((const char *)(r30) + (int)(r26)));
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r18);
    *(__vector4 *)(((const char *)(r31) + (int)(r22))) = v0;
    *(float *)(((char *)(r31) + (84))) = (float)(f31);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    *(unsigned int *)(((char *)(r31) + (88))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    *(unsigned int *)(((char *)(r31) + (92))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (96))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r31) + (116))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    if (((r3) == (0))) goto L_82387EDC;
    fn_822315A0(r3);
L_82387EDC:
    f31 = (double)(*(const double *)((stack + (-144))));
    return v1;
}
