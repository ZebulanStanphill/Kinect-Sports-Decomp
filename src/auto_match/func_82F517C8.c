#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern void fn_824B4288();
extern void fn_82517978();
extern void fn_8265C9E0();
extern void fn_82F51408();
extern int fn_82F51598();
extern int fn_82F51710();
extern int fn_82F526B8();
extern void fn_82F52970();
extern void fn_82F53BF0();
extern int fn_82F572C8();
extern int fn_82F58AE8();
extern void fn_82F58BD8();
extern unsigned int lbl_82165AD0[];
extern unsigned int lbl_82165B14[];

void fn_82F517C8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0;
    unsigned int ctr = 0;

    r28 = r3;
    r27 = 0;
    r26 = r3 + (4);
    r3 = 56;
    r30 = r28 + (8);
    *(unsigned int *)((r28)) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r28) + (8))) = (unsigned int)(r27);
    fn_8265C9E0(r3);
    r31 = r3;
    if (((r31) == (0))) goto L_82F51824;
    r3 = r31;
    fn_82F53BF0(r3);
    r11 = (unsigned int)&lbl_82165B14;
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r27);
    r29 = r31;
    r11 = (unsigned int)&lbl_82165B14;
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r27);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    goto L_82F51828;
L_82F51824:
    r29 = r27;
L_82F51828:
    r11 = ((unsigned int)stack) + (80);
    r31 = r29;
    if (((r30) == (r11))) goto L_82F51848;
    r4 = r29;
    r3 = r30;
    r31 = r27;
    fn_82F51408(r3, r4);
L_82F51848:
    if (((r31) == (0))) goto L_82F51868;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 1;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82F51868:
    r3 = 496;
    r3 = (unsigned int)fn_82F526B8(r3, r4);
    if (((r3) == (0))) goto L_82F51884;
    r4 = r29;
    r3 = (unsigned int)fn_82F58AE8(r3, r4);
    goto L_82F51888;
L_82F51884:
    r3 = r27;
L_82F51888:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r4 = ((unsigned int)stack) + (80);
    r3 = r28;
    r3 = (unsigned int)fn_82F51598(r3, r4);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r31) == (0))) goto L_82F518B4;
    r3 = r31;
    fn_82F58BD8(r3);
    r3 = r31;
    fn_82F52970();
L_82F518B4:
    r3 = 496;
    r3 = (unsigned int)fn_82F526B8(r3, r4);
    if (((r3) == (0))) goto L_82F518D0;
    r4 = r29;
    r3 = (unsigned int)fn_82F58AE8(r3, r4);
    goto L_82F518D4;
L_82F518D0:
    r3 = r27;
L_82F518D4:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r4 = ((unsigned int)stack) + (80);
    r3 = r26;
    r3 = (unsigned int)fn_82F51598(r3, r4);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r31) == (0))) goto L_82F51900;
    r3 = r31;
    fn_82F58BD8(r3);
    r3 = r31;
    fn_82F52970();
L_82F51900:
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)((r28)));
    r3 = (unsigned int)fn_82F572C8(r3, r4);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r27);
    r11 = r3;
    r6 = 0;
    r3 = ((unsigned int)stack) + (80);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r4 = (unsigned int)(*(const unsigned int *)((r11)));
    fn_82517978(r3, r4, r5, r6);
    r3 = ((unsigned int)stack) + (88);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = (unsigned int)fn_82F51710(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_82F51980;
    r11 = r3 + (8);
L_82F51948:
    r10 = r10 + (-1);
    if (((r3) != (0))) goto L_82F51948;
    r11 = r10;
    if (((r10) != (0))) goto L_82F51980;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82F51980:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_82F51990;
    fn_822315A0(r3);
L_82F51990:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((r11) == (0))) goto L_82F519DC;
    r3 = r11;
    r11 = r11 + (8);
L_82F519A4:
    r10 = r10 + (-1);
    if (((r3) != (0))) goto L_82F519A4;
    r11 = r10;
    if (((r10) != (0))) goto L_82F519DC;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82F519DC:
    r4 = 448;
    r3 = r28 + (16);
    fn_824B4288(r3, r4);
    r4 = 320;
    r3 = r28 + (464);
    fn_824B4288(r3, r4);
    r4 = 320;
    r3 = r28 + (784);
    fn_824B4288(r3, r4);
    r4 = 448;
    r3 = r28 + (1104);
    fn_824B4288(r3, r4);
    r4 = 448;
    r3 = r28 + (1552);
    fn_824B4288(r3, r4);
    r11 = (unsigned int)&lbl_82165AD0;
    *(unsigned __int64 *)(((char *)(r28) + (2000))) = (unsigned __int64)(r27);
    r11 = (unsigned int)&lbl_82165AD0;
    r9 = 2016;
    r8 = -1;
    r3 = r28;
    *(unsigned int *)(((char *)(r28) + (2008))) = (unsigned int)(r8);
    v0 = *(const __vector4 *)(r11);
    *(float *)(((char *)(r28) + (2032))) = (float)(f0);
    *(__vector4 *)(((const char *)(r28) + (2016))) = v0;
    return;
}
