#include "xdk/vectorintrinsics.h"

extern int XMemSet();
extern int fn_82A1DDC0();
extern unsigned int lbl_83215000[];

void fn_829D25A8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v63;
    unsigned int ctr = 0;

    r29 = r4;
    r31 = r5;
    r5 = 2688;
    r4 = 0;
    r25 = r3;
    r3 = (unsigned int)XMemSet(r4, r5);
    r11 = 6;
    r10 = r25 + (4);
    r7 = r31 + (136);
    r6 = r31 + (16);
    r4 = 12;
    ctr = r11;
    r11 = (unsigned int)&lbl_83215000;
    r5 = 1;
    r8 = (unsigned int)&lbl_83215000;
L_829D25F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (-24))));
    if (((r11) != (1))) goto L_829D2638;
    *(unsigned int *)(((char *)(r10) + (-4))) = (unsigned int)(r5);
    v63 = *(const __vector4 *)(r6);
    *(__vector4 *)(((const char *)(r10) + (int)(r4))) = v63;
    r11 = (unsigned int)(*(const unsigned int *)((r7)));
    if (((r11) == (0))) goto L_829D2620;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (10156))));
    r9 = r9 + r11;
    goto L_829D2624;
L_829D2620:
    r9 = 0;
L_829D2624:
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (10160))));
    if (((r9) > (r11))) goto L_829D2638;
    *(unsigned int *)(((char *)(r8) + (10160))) = (unsigned int)(r11);
L_829D2638:
    r7 = r7 + (4);
    r6 = r6 + (16);
    r10 = r10 + (448);
    if (--ctr != 0) goto L_829D25F0;
    r27 = 2;
    r28 = r31 + (208);
    r26 = r27;
L_829D2654:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (-24))));
    if (((r11) != (1))) goto L_829D26A8;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r30 = r27;
    r11 = r11 + (-1);
    r11 = (unsigned int)((int)r11 * (448));
    *(unsigned int *)(((const char *)(r11) + (int)(r25))) = (unsigned int)(r27);
    r31 = r11 + r25;
L_829D2678:
    r5 = 320;
    r4 = r29;
    r3 = r31 + (32);
    r3 = (unsigned int)fn_82A1DDC0(r3, r4, r5);
    r5 = 80;
    r4 = r29 + (328);
    r3 = r31 + (352);
    r3 = (unsigned int)fn_82A1DDC0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (324))));
    r30 = r30 + (-1);
    *(unsigned int *)(((char *)(r31) + (432))) = (unsigned int)(r11);
    if (((r30) != (0))) goto L_829D2678;
L_829D26A8:
    r26 = r26 + (-1);
    r28 = r28 + (4);
    r29 = r29 + (416);
    if (((r26) != (0))) goto L_829D2654;
    return;
}
