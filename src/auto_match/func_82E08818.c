#include "xdk/vectorintrinsics.h"

extern void fn_82CE4040();
extern void fn_82CE4118();
extern void fn_82CE5410();

void fn_82E08818(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (4))));
    r22 = r3;
    r24 = r4;
    *(unsigned short *)(((char *)(r3) + (4))) = (unsigned short)(r11);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (6))));
    *(unsigned short *)(((char *)(r3) + (6))) = (unsigned short)(r10);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    if (((r3) == (0))) goto L_82E0884C;
    fn_82CE4040(r3);
L_82E0884C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (8))));
    if (((r3) == (0))) goto L_82E0885C;
    fn_82CE4118(r3);
L_82E0885C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r26 = r22 + (12);
    *(unsigned int *)(((char *)(r22) + (8))) = (unsigned int)(r11);
    fn_82CE5410();
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (16))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (16))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r28 = r31;
    if (((int)(r27) > (int)(r31))) goto L_82E08888;
    r28 = r27;
L_82E08888:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r11 = (r11 & 0x3FFFFFFFu);
    if (((int)(r11) >= (int)(r27))) goto L_82E088B8;
    r11 = (r11 << 1);
    if (((int)(r27) < (int)(r11))) goto L_82E088A8;
    r11 = r27;
L_82E088A8:
    r6 = 4;
    r5 = r11;
    r4 = r26;
L_82E088B8:
    r10 = (unsigned int)(*(const unsigned int *)((r26)));
    r9 = (r27 << 2);
    r11 = r31 - r27;
    r23 = 0;
    r10 = r9 + r10;
    if (((int)(r11) <= (int)(0))) goto L_82E088F4;
    r31 = r10 + (-4);
    r30 = r11;
L_82E088D8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r3) == (0))) goto L_82E088E8;
    fn_82CE4118(r3);
L_82E088E8:
    r30 = r30 + (-1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r23);
    r31 = (unsigned int)(((char *)(r31) + (4)));
    if (((r30) != (0))) goto L_82E088D8;
L_82E088F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (12))));
    r31 = (unsigned int)(*(const unsigned int *)((r26)));
    if (((int)(r28) <= (int)(0))) goto L_82E08940;
    r30 = r28;
    r29 = r11 - r31;
L_82E0890C:
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r31))));
    if (((r3) == (0))) goto L_82E0891C;
    fn_82CE4040(r3);
L_82E0891C:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_82E0892C;
    fn_82CE4118(r3);
L_82E0892C:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r31))));
    r30 = r30 + (-1);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r31 = r31 + (4);
    if (((r30) != (0))) goto L_82E0890C;
L_82E08940:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (12))));
    r11 = (r28 << 2);
    r9 = (unsigned int)(*(const unsigned int *)((r26)));
    r10 = r27 - r28;
    r31 = r8 + r11;
    r11 = r9 + r11;
    if (((int)(r10) <= (int)(0))) goto L_82E08990;
    r29 = r10;
    r28 = r11 - r31;
L_82E08964:
    r30 = r28 + r31;
    if (((r30) == (0))) goto L_82E08984;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_82E0897C;
    fn_82CE4040(r3);
L_82E0897C:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)((r30)) = (unsigned int)(r11);
L_82E08984:
    r29 = r29 + (-1);
    r31 = r31 + (4);
    if (((r29) != (0))) goto L_82E08964;
L_82E08990:
    *(unsigned int *)(((char *)(r26) + (4))) = (unsigned int)(r27);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (24))));
    if (((r3) == (0))) goto L_82E089A4;
    fn_82CE4040(r3);
L_82E089A4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (24))));
    if (((r3) == (0))) goto L_82E089B4;
    fn_82CE4118(r3);
L_82E089B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (24))));
    r25 = r22 + (28);
    *(unsigned int *)(((char *)(r22) + (24))) = (unsigned int)(r11);
    fn_82CE5410();
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (32))));
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (32))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r27 = r31;
    if (((int)(r26) > (int)(r31))) goto L_82E089E0;
    r27 = r26;
L_82E089E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r11 = (r11 & 0x3FFFFFFFu);
    if (((int)(r11) >= (int)(r26))) goto L_82E08A10;
    r11 = (r11 << 1);
    if (((int)(r26) < (int)(r11))) goto L_82E08A00;
    r11 = r26;
L_82E08A00:
    r6 = 4;
    r5 = r11;
    r4 = r25;
L_82E08A10:
    r9 = (unsigned int)(*(const unsigned int *)((r25)));
    r10 = (r26 << 2);
    r11 = r31 - r26;
    r10 = r10 + r9;
    if (((int)(r11) <= (int)(0))) goto L_82E08A48;
    r31 = r10 + (-4);
    r30 = r11;
L_82E08A2C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r3) == (0))) goto L_82E08A3C;
    fn_82CE4118(r3);
L_82E08A3C:
    r30 = r30 + (-1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r23);
    r31 = (unsigned int)(((char *)(r31) + (4)));
    if (((r30) != (0))) goto L_82E08A2C;
L_82E08A48:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (28))));
    r31 = (unsigned int)(*(const unsigned int *)((r25)));
    if (((int)(r27) <= (int)(0))) goto L_82E08AA0;
    r29 = r27;
    r28 = r11 - r31;
L_82E08A60:
    r11 = r28 + r31;
    if (((r31) == (r11))) goto L_82E08A94;
    r30 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r30) == (0))) goto L_82E08A80;
    r3 = r30;
    fn_82CE4040(r3);
L_82E08A80:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_82E08A90;
    fn_82CE4118(r3);
L_82E08A90:
    *(unsigned int *)((r31)) = (unsigned int)(r30);
L_82E08A94:
    r29 = r29 + (-1);
    r31 = r31 + (4);
    if (((r29) != (0))) goto L_82E08A60;
L_82E08AA0:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (28))));
    r11 = (r27 << 2);
    r9 = (unsigned int)(*(const unsigned int *)((r25)));
    r10 = r26 - r27;
    r31 = r11 + r8;
    r11 = r11 + r9;
    if (((int)(r10) <= (int)(0))) goto L_82E08AF0;
    r29 = r10;
    r28 = r11 - r31;
L_82E08AC4:
    r30 = r28 + r31;
    if (((r30) == (0))) goto L_82E08AE4;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_82E08ADC;
    fn_82CE4040(r3);
L_82E08ADC:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)((r30)) = (unsigned int)(r11);
L_82E08AE4:
    r29 = r29 + (-1);
    r31 = r31 + (4);
    if (((r29) != (0))) goto L_82E08AC4;
L_82E08AF0:
    r3 = r22;
    *(unsigned int *)(((char *)(r25) + (4))) = (unsigned int)(r26);
    return;
}
