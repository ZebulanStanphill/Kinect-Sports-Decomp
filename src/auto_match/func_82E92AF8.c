#include "xdk/vectorintrinsics.h"

extern void fn_8265C940();

void fn_82E92AF8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[288];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10, r11, r24, r25, r26, r27, r28, r29, r30, r31;
    double f31;

    *(double *)((stack + (-80))) = (double)(f31);
    r27 = r4 + (4);
    r29 = r3;
    r25 = r5;
    r24 = r6;
    if (((r27) >= (5))) goto L_82E92B34;
    r27 = 5;
    r11 = (r27 << 2);
    r11 = r27 + r11;
    r3 = (r11 << 3);
    goto L_82E92B58;
L_82E92B34:
    r11 = 0x06660000u;
    r10 = r11 | 0x6666u;
    if (((r27) > (r10))) goto L_82E92B54;
    r11 = (r27 << 2);
    r11 = r27 + r11;
    r3 = (r11 << 3);
    goto L_82E92B58;
L_82E92B54:
    r3 = -1;
L_82E92B58:
    r11 = 0x248C0000u;
    r26 = r11 | 0x8000u;
    r4 = r26;
    fn_8265C940(r3, r4);
    *(unsigned int *)((r29)) = (unsigned int)(r3);
    if (((r3) != (0))) goto L_82E92B84;
L_82E92B74:
    r3 = -100;
    f31 = (double)(*(const double *)((stack + (-80))));
    return;
L_82E92B84:
    r28 = 0;
    r30 = r28;
    if (((r27) == (0))) goto L_82E92BE8;
    r31 = r28;
L_82E92BA0:
    r4 = r26;
    r3 = 2076;
    fn_8265C940(r3, r4);
    if (((r3) == (0))) goto L_82E92B74;
    *(float *)(((char *)(r3) + (20))) = (float)(f31);
    *(unsigned int *)(((char *)(r3) + (2072))) = (unsigned int)(r28);
    *(float *)((r3)) = (float)(f31);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r28);
    *(float *)(((char *)(r3) + (4))) = (float)(f31);
    r30 = r30 + (1);
    *(float *)(((char *)(r3) + (8))) = (float)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = r31 + r11;
    r31 = r31 + (40);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r3);
    if (((r30) < (r27))) goto L_82E92BA0;
L_82E92BE8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (32))));
    r10 = (unsigned int)((int)r25 * (int)r24);
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r29) + (12))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r29) + (16))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_82E92C10;
    r11 = 100;
    *(unsigned int *)(((char *)(r29) + (44))) = (unsigned int)(r11);
L_82E92C10:
    r3 = 0;
    f31 = (double)(*(const double *)((stack + (-80))));
    return;
}
