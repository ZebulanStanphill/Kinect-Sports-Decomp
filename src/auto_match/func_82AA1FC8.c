#include "xdk/vectorintrinsics.h"

extern int fn_82AA1C90();
extern int memset();
extern int sprintf();
extern unsigned int lbl_820D318C[];
extern unsigned int lbl_82196582[];
extern unsigned int lbl_82196824[];
extern unsigned int lbl_82196F10[];
extern unsigned int lbl_82196F18[];
extern unsigned int lbl_8315FEA0[];
extern unsigned int lbl_8315FED8[];

double fn_82AA1FC8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[864];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    r20 = r3;
    r19 = r4;
    r23 = r5;
    if (((r11) < (1))) goto L_82AA2014;
    if (((r11) == (1))) goto L_82AA200C;
    if (((r11) < (3))) goto L_82AA2004;
    if (((r11) != (3))) goto L_82AA201C;
    r10 = 115;
    goto L_82AA2020;
L_82AA2004:
    r10 = 99;
    goto L_82AA2020;
L_82AA200C:
    r10 = 105;
    goto L_82AA2020;
L_82AA2014:
    r10 = 98;
    goto L_82AA2020;
L_82AA201C:
    r10 = (unsigned int)(*(const unsigned char *)((stack + (100))));
L_82AA2020:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (12))));
    r5 = (unsigned int)(signed char)r10;
    r3 = ((unsigned int)stack) + (368);
    if (((r11) != (0))) goto L_82AA2044;
    r3 = (unsigned int)sprintf(r3, r5);
    goto L_82AA2074;
L_82AA2044:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    if (((r11) != (1))) goto L_82AA2060;
    r3 = (unsigned int)sprintf(r3, r5);
    goto L_82AA2074;
L_82AA2060:
    r11 = r6 + r11;
    r7 = r11 + (-1);
    r3 = (unsigned int)sprintf(r3, r5);
L_82AA2074:
    r21 = 0;
    r5 = 127;
    r4 = 0;
    *(unsigned char *)((stack + (240))) = (unsigned char)(r21);
    r3 = ((unsigned int)stack) + (241);
    r3 = (unsigned int)memset(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (44))));
    if (((r31) == (0))) goto L_82AA22B8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (12))));
    if (((r11) == (0))) goto L_82AA22B8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (32))));
    if (((r11) != (1))) goto L_82AA22B8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (36))));
    if (((r11) != (0))) goto L_82AA22B8;
    r3 = ((unsigned int)stack) + (240);
    r3 = (unsigned int)sprintf(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (12))));
    r22 = r21;
    if (((r11) <= (0))) goto L_82AA2280;
    r7 = (unsigned int)&lbl_82196F10;
    r6 = (unsigned int)&lbl_82196F18;
    r5 = (unsigned int)&lbl_82196824;
    r31 = r31 + (-4);
    r26 = (unsigned int)&lbl_82196F10;
    r25 = (unsigned int)&lbl_82196F18;
    r28 = (unsigned int)&lbl_82196824;
L_82AA2118:
    if (((r22) == (0))) goto L_82AA2154;
    r10 = r28;
    r11 = ((unsigned int)stack) + (240);
L_82AA2128:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    if (((r9) != (0))) goto L_82AA2128;
    r11 = r11 + (-1);
L_82AA213C:
    r9 = (unsigned int)(*(const unsigned char *)((r10)));
    r10 = r10 + (1);
    *(unsigned char *)((r11)) = (unsigned char)(r9);
    r11 = r11 + (1);
    if (((r9) != (0))) goto L_82AA213C;
L_82AA2154:
    r5 = 127;
    *(unsigned char *)((stack + (112))) = (unsigned char)(r21);
    r4 = 0;
    r3 = ((unsigned int)stack) + (113);
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    if (((r11) < (1))) goto L_82AA2218;
    if (((r11) == (1))) goto L_82AA21F8;
    if (((r11) < (3))) goto L_82AA2194;
    if (((r11) != (3))) goto L_82AA223C;
    r4 = r24;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)sprintf(r3, r4, r5);
    goto L_82AA223C;
L_82AA2194:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = r27;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = ((unsigned int)stack) + (112);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    f2 = (double)(*(const float *)((stack + (96))));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    f1 = (double)(*(const float *)((stack + (96))));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r9);
    f4 = (double)(*(const float *)((stack + (96))));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r8);
    f3 = (double)(*(const float *)((stack + (96))));
    *(double *)((stack + (48))) = (double)(f3);
    r7 = (unsigned int)(*(const unsigned __int64 *)((stack + (48))));
    *(double *)((stack + (56))) = (double)(f4);
    r8 = (unsigned int)(*(const unsigned __int64 *)((stack + (56))));
    *(double *)((stack + (40))) = (double)(f2);
    r6 = (unsigned int)(*(const unsigned __int64 *)((stack + (40))));
    *(double *)((stack + (32))) = (double)(f1);
    r5 = (unsigned int)(*(const unsigned __int64 *)((stack + (32))));
    r3 = (unsigned int)sprintf(r3, r4, r5);
    r31 = r31 + (16);
    goto L_82AA223C;
L_82AA21F8:
    r4 = r30;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = ((unsigned int)stack) + (112);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r31 = (unsigned int)(((char *)(r31) + (16)));
    r3 = (unsigned int)sprintf(r3, r4, r5);
    goto L_82AA223C;
L_82AA2218:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r5 = r25;
    if (((r11) != (0))) goto L_82AA222C;
    r5 = r26;
L_82AA222C:
    r4 = r29;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)sprintf(r3, r4, r5);
    r31 = r31 + (4);
L_82AA223C:
    r10 = ((unsigned int)stack) + (112);
    r11 = ((unsigned int)stack) + (240);
L_82AA2244:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    if (((r9) != (0))) goto L_82AA2244;
    r11 = r11 + (-1);
L_82AA2258:
    r9 = (unsigned int)(*(const unsigned char *)((r10)));
    r10 = r10 + (1);
    *(unsigned char *)((r11)) = (unsigned char)(r9);
    r11 = r11 + (1);
    if (((r9) != (0))) goto L_82AA2258;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (12))));
    r22 = r22 + (1);
    if (((r22) < (r11))) goto L_82AA2118;
L_82AA2280:
    r10 = (unsigned int)&lbl_820D318C;
    r11 = ((unsigned int)stack) + (240);
    r10 = (unsigned int)&lbl_820D318C;
L_82AA228C:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    if (((r9) != (0))) goto L_82AA228C;
    r11 = r11 + (-1);
L_82AA22A0:
    r9 = (unsigned int)(*(const unsigned char *)((r10)));
    r10 = r10 + (1);
    *(unsigned char *)((r11)) = (unsigned char)(r9);
    r11 = r11 + (1);
    if (((r9) != (0))) goto L_82AA22A0;
L_82AA22B8:
    r10 = (unsigned int)&lbl_8315FED8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (20))));
    r11 = (unsigned int)&lbl_82196582;
    r10 = (unsigned int)&lbl_8315FED8;
    r7 = (unsigned int)&lbl_82196582;
    r11 = r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    goto L_82AA22EC;
L_82AA22D8:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (r9))) goto L_82AA2310;
    r11 = r11 + (8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
L_82AA22EC:
    if (((r10) != (0))) goto L_82AA22D8;
    r6 = r7;
L_82AA22F8:
    r11 = (unsigned int)&lbl_8315FEA0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (16))));
    r10 = (unsigned int)&lbl_8315FEA0;
    r11 = r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    goto L_82AA232C;
L_82AA2310:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_82AA22F8;
L_82AA2318:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (r9))) goto L_82AA2338;
    r11 = r11 + (8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
L_82AA232C:
    if (((r10) != (0))) goto L_82AA2318;
    goto L_82AA233C;
L_82AA2338:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
L_82AA233C:
    r11 = ((unsigned int)stack) + (240);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (28))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (24))));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r10 = ((unsigned int)stack) + (368);
    r5 = r19;
    r3 = r20;
    r3 = (unsigned int)fn_82AA1C90(r3, r4);
    return f1;
}
