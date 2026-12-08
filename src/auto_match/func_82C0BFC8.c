#include "xdk/vectorintrinsics.h"

extern void fn_8265C940();
extern void fn_8265C9E0();
extern int fn_82C04BC8();
extern void fn_82C04BE8();
extern int fn_82C04E40();

void fn_82C0BFC8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r28 = r3;
    r29 = r4;
    r31 = r5;
    r27 = r6;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r24 = r3;
    if (((int)(r3) < (int)(0))) goto L_82C0C0C8;
    r11 = r31 + r27;
    r10 = r27 + (-1);
    r9 = r11 + (-1);
    r4 = 0x208C0000u;
    r25 = (r9 & ~r10);
    r4 = r4 | 0x800Eu;
    r11 = (unsigned int)((int)r25 * (int)r29);
    r11 = r11 + r27;
    r3 = r11 + (-1);
    fn_8265C940(r3, r4);
    *(unsigned int *)(((char *)(r28) + (44))) = (unsigned int)(r3);
    if (((r29) != (0))) goto L_82C0C040;
    r3 = 4;
    fn_8265C9E0(r3);
    goto L_82C0C06C;
L_82C0C040:
    r11 = 0x04440000u;
    r10 = r11 | 0x4444u;
    if (((r29) > (r10))) goto L_82C0C064;
    r11 = (unsigned int)((int)r29 * (60));
    r10 = -5;
    r3 = r11 + (4);
    if (((r11) <= (r10))) goto L_82C0C068;
L_82C0C064:
    r3 = -1;
L_82C0C068:
    r3 = (unsigned int)fn_82C04BC8(r3, r4);
L_82C0C06C:
    if (((r3) == (0))) goto L_82C0C0A4;
    r26 = r3 + (4);
    *(unsigned int *)((r3)) = (unsigned int)(r29);
    r31 = r29 + (-1);
    r30 = r26;
    if (((int)(r31) < (int)(0))) goto L_82C0C09C;
L_82C0C088:
    r3 = r30;
    r3 = (unsigned int)fn_82C04E40(r3);
    r31 = r31 + (-1);
    r30 = r30 + (60);
    if (((int)(r31) >= (int)(0))) goto L_82C0C088;
L_82C0C09C:
    r10 = r26;
    goto L_82C0C0A8;
L_82C0C0A4:
    r10 = 0;
L_82C0C0A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (44))));
    *(unsigned int *)(((char *)(r28) + (48))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_82C0C0C0;
    if (((r10) != (0))) goto L_82C0C0E8;
L_82C0C0C0:
    r24 = 0x80070000u;
    r24 = r24 | 0xEu;
L_82C0C0C8:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r3 = r28;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_82C0C0DC:
    r3 = r24;
    return;
L_82C0C0E8:
    r11 = r11 + r27;
    *(unsigned int *)(((char *)(r28) + (52))) = (unsigned int)(r29);
    r10 = r27 + (-1);
    r9 = r11 + (-1);
    r31 = 0;
    r30 = (r9 & ~r10);
    if (((r29) == (0))) goto L_82C0C0DC;
    r29 = 0;
L_82C0C10C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (48))));
    r5 = r25;
    r4 = r30;
    r3 = r29 + r11;
    fn_82C04BE8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (52))));
    r31 = r31 + (1);
    r30 = r30 + r25;
    r29 = r29 + (60);
    if (((r31) < (r11))) goto L_82C0C10C;
    r3 = r24;
    return;
}
