#include "xdk/vectorintrinsics.h"

extern int XMemSet();
extern void fn_82521468();
extern unsigned int lbl_83265A58[];
extern unsigned int lbl_83281158[];

unsigned int fn_8259C110(void)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r3 = 0, r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)&lbl_83281158;
    r31 = (unsigned int)&lbl_83281158;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4260))));
    if (((r11) == (0))) goto L_8259C20C;
    r11 = (unsigned int)&lbl_83265A58;
    r30 = (unsigned int)&lbl_83265A58;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r11 = (r11 & 0x00000004u);
    if (((r11) != (0))) goto L_8259C20C;
    r25 = 0;
    r24 = r25;
    r22 = r25;
L_8259C150:
    r11 = r31 + (12);
    r26 = r24 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (-4))));
    if (((r11) == (0))) goto L_8259C1D0;
    r23 = r25;
L_8259C168:
    r11 = r22 + r23;
    r27 = r31 + (20);
    r29 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r27))));
    if (((r11) == (0))) goto L_8259C1A4;
    r10 = r31 + (532);
    r4 = (unsigned int)(*(const unsigned int *)((r26)));
    r28 = r31 + (276);
    ctr = r11;
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r24) + (int)(r10))));
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r28))));
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((const char *)(r29) + (int)(r27))) = (unsigned int)(r25);
    *(unsigned int *)(((const char *)(r29) + (int)(r28))) = (unsigned int)(r25);
L_8259C1A4:
    r23 = r23 + (1);
    if (((int)(r23) < (int)(64))) goto L_8259C168;
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    if (((r11) == (0))) goto L_8259C1C0;
    *(unsigned int *)((r26)) = (unsigned int)(r25);
L_8259C1C0:
    *(unsigned int *)(((char *)(r26) + (-8))) = (unsigned int)(r25);
    r11 = r25;
    *(unsigned int *)(((char *)(r26) + (-4))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r31) + (4260))) = (unsigned int)(r25);
L_8259C1D0:
    r22 = r22 + (133);
    r24 = r24 + (532);
    if (((int)(r22) < (int)(1064))) goto L_8259C150;
    r11 = r25;
    r10 = r31 + (4);
L_8259C1E8:
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r9) != (0))) goto L_8259C214;
    r10 = r10 + (532);
    r9 = r31 + (4260);
    r11 = r11 + (1);
    if (((int)(r10) < (int)(r9))) goto L_8259C1E8;
    *(unsigned int *)(((char *)(r31) + (4260))) = (unsigned int)(r25);
L_8259C20C:
    return r3;
L_8259C214:
    r11 = (unsigned int)((int)r11 * (532));
    r10 = r31 + (16);
    r9 = r31 + (8);
    r7 = 1;
    r5 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    *(unsigned int *)(((const char *)(r11) + (int)(r9))) = (unsigned int)(r7);
    if (((r10) == (0))) goto L_8259C23C;
    r5 = 512;
L_8259C23C:
    r4 = r31 + (12);
    *(unsigned int *)(((char *)(r30) + (1644))) = (unsigned int)(r5);
    r10 = r7;
    *(unsigned int *)(((char *)(r30) + (1640))) = (unsigned int)(r7);
    r6 = r31 + (532);
    *(unsigned __int64 *)(((char *)(r30) + (1648))) = (unsigned __int64)(r25);
    r5 = 28;
    r3 = r30 + (1608);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r4))));
    r11 = r11 + r6;
    *(unsigned int *)((r31)) = (unsigned int)(r25);
    r4 = 0;
    *(unsigned int *)(((char *)(r31) + (4260))) = (unsigned int)(r7);
    r9 = r25;
    *(unsigned int *)(((char *)(r30) + (1656))) = (unsigned int)(r11);
    r8 = r25;
    *(unsigned int *)(((char *)(r30) + (1636))) = (unsigned int)(r10);
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) == (4))) goto L_8259C20C;
    r3 = 4;
    fn_82521468(r3);
    goto L_8259C20C;
}
