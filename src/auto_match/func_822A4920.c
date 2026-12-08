#include "xdk/vectorintrinsics.h"

extern void fn_82273C88();
extern void fn_822902E8();
extern void fn_82290458();
extern int fn_82358FD8();
extern int fn_82672C20();
extern int fn_82F64988();
extern unsigned int lbl_820E975C[];

void fn_822A4920(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[832];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;

    r16 = r3;
    *(unsigned int *)((stack + (604))) = (unsigned int)(r4);
    r3 = r4;
    r11 = (unsigned int)(*(const unsigned int *)((r16)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    if (((r11) == (0))) goto L_822A4C10;
    r5 = 32;
    r4 = ((unsigned int)stack) + (352);
    r3 = (unsigned int)fn_82358FD8(r3, r4, r5, r6);
    r11 = 5;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r28 = 0;
    r11 = (unsigned int)&lbl_820E975C;
    r27 = 1;
    r15 = r28;
    r14 = 3;
    r29 = (unsigned int)&lbl_820E975C;
L_822A49D4:
    r11 = (unsigned int)(*(const unsigned int *)((r16)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r15) + (int)(r11))));
    if (((r11) == (1))) goto L_822A4A24;
    if (((r11) == (2))) goto L_822A4A1C;
    if (((r11) == (3))) goto L_822A4A14;
    if (((r11) == (4))) goto L_822A4A0C;
    if (((r11) != (5))) goto L_822A4A34;
    r5 = r18;
    goto L_822A4A28;
L_822A4A0C:
    r5 = r17;
    goto L_822A4A28;
L_822A4A14:
    r5 = r21;
    goto L_822A4A28;
L_822A4A1C:
    r5 = r19;
    goto L_822A4A28;
L_822A4A24:
    r5 = r20;
L_822A4A28:
    r4 = 32;
    r3 = ((unsigned int)stack) + (224);
    r3 = (unsigned int)fn_82F64988(r3, r4, r5);
L_822A4A34:
    r11 = (unsigned int)(*(const unsigned int *)((r16)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r15) + (int)(r11))));
    if (((r11) == (1))) goto L_822A4A84;
    if (((r11) == (2))) goto L_822A4A7C;
    if (((r11) == (3))) goto L_822A4A74;
    if (((r11) == (4))) goto L_822A4A6C;
    if (((r11) != (5))) goto L_822A4A98;
    r6 = r23;
    goto L_822A4A88;
L_822A4A6C:
    r6 = r22;
    goto L_822A4A88;
L_822A4A74:
    r6 = r26;
    goto L_822A4A88;
L_822A4A7C:
    r6 = r24;
    goto L_822A4A88;
L_822A4A84:
    r6 = r25;
L_822A4A88:
    r5 = 32;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (604))));
    r4 = ((unsigned int)stack) + (288);
    r3 = (unsigned int)fn_82358FD8(r3, r4, r5, r6);
L_822A4A98:
    r11 = (unsigned int)(*(const unsigned int *)((r16)));
    r31 = 1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (188))));
    if (((r27) >= (r11))) goto L_822A4AB4;
    r31 = r28;
    goto L_822A4ABC;
L_822A4AB4:
    if (((r27) != (r11))) goto L_822A4ABC;
    r31 = 2;
L_822A4ABC:
    *(unsigned int *)((stack + (96))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r28);
    r4 = ((unsigned int)stack) + (160);
    *(unsigned __int64 *)((stack + (216))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (216))));
    *(double *)((stack + (168))) = (double)(f0);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r28);
    r3 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r14);
    fn_82290458(r3, r4);
    r3 = ((unsigned int)stack) + (160);
    fn_82273C88(r3);
    r11 = ((unsigned int)stack) + (224);
    r10 = 5;
    *(unsigned int *)((stack + (192))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (200))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (192);
    *(unsigned int *)((stack + (196))) = (unsigned int)(r10);
    r3 = ((unsigned int)stack) + (96);
    fn_82290458(r3, r4);
    r3 = ((unsigned int)stack) + (192);
    fn_82273C88(r3);
    r11 = r31;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r28);
    r4 = ((unsigned int)stack) + (112);
    *(unsigned __int64 *)((stack + (208))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (208))));
    *(double *)((stack + (120))) = (double)(f0);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r14);
    r3 = ((unsigned int)stack) + (96);
    fn_82290458(r3, r4);
    r3 = ((unsigned int)stack) + (112);
    fn_82273C88(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r16)));
    r3 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (188))));
    if (((r27) != (r11))) goto L_822A4B88;
    r11 = ((unsigned int)stack) + (352);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r28);
    r10 = 5;
    *(unsigned int *)((stack + (136))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r10);
    fn_82290458(r3, r4);
    r3 = ((unsigned int)stack) + (128);
    goto L_822A4BA4;
L_822A4B88:
    r11 = 5;
    *(unsigned int *)((stack + (152))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r28);
    r4 = ((unsigned int)stack) + (144);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r11);
    fn_82290458(r3, r4);
    r3 = ((unsigned int)stack) + (144);
L_822A4BA4:
    fn_82273C88(r3);
    r11 = ((unsigned int)stack) + (288);
    r10 = 5;
    *(unsigned int *)((stack + (176))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (184))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (176);
    *(unsigned int *)((stack + (180))) = (unsigned int)(r10);
    r3 = ((unsigned int)stack) + (96);
    fn_82290458(r3, r4);
    r3 = ((unsigned int)stack) + (176);
    fn_82273C88(r3);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r4 = r30;
    r11 = r11 - r5;
    r6 = (unsigned int)((int)r11 >> 4);
    r11 = (unsigned int)(*(const unsigned int *)((r16)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r3 = (unsigned int)fn_82672C20(r3, r4, r5);
    r3 = ((unsigned int)stack) + (96);
    fn_822902E8(r3);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r15 = r15 + (8);
    r11 = r11 + (-1);
    r27 = r27 + (1);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_822A49D4;
L_822A4C10:
    return;
}
