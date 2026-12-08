#include "xdk/vectorintrinsics.h"

extern void fn_8305FFB8();
extern int fn_83065B90();
extern void fn_83065BA8();
extern void fn_83066770();
extern int fn_83066788();

void fn_83060018(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[304];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9, r10, r11, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f31;

    *(double *)((stack + (-96))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)((int)r4 * (12));
    r9 = (unsigned int)(*(const unsigned int *)((r7)));
    f31 = f1;
    r31 = (unsigned int)(*(const unsigned int *)((r8)));
    r27 = r3;
    r25 = r4;
    r23 = r5;
    r26 = r7;
    r22 = r8;
    r29 = r10 + r11;
    r28 = 0;
    r30 = 0;
    if (((int)(r9) <= (int)(0))) goto L_830600A4;
L_83060064:
    r4 = r29;
    f1 = f31;
    r3 = r31 + (8);
    r3 = (unsigned int)fn_83066788(r3, r4, f1);
    r11 = r3 + (-1);
    r10 = r11 + (-1);
    r10 = (r11 & 0xFFu);
    *(unsigned char *)(((char *)(r31) + (44))) = (unsigned char)(r11);
    if (((r10) == (0))) goto L_83060090;
    r28 = 1;
L_83060090:
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r30 = r30 + (1);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    if (((int)(r30) < (int)(r11))) goto L_83060064;
L_830600A4:
    r11 = (r28 & 0xFFu);
    if (((r11) == (0))) goto L_830602A4;
    r9 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = 0;
    r10 = -1;
    r8 = 0;
    if (((int)(r9) <= (int)(0))) goto L_83060100;
L_830600D8:
    r31 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (44))));
    if (((r31) != (0))) goto L_830600FC;
    r31 = (unsigned int)(*(const unsigned int *)((r26)));
    r8 = r8 + (1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    if (((int)(r8) < (int)(r31))) goto L_830600D8;
    goto L_83060100;
L_830600FC:
    r10 = 0;
L_83060100:
    r8 = 0;
    if (((int)(r9) <= (int)(0))) goto L_8306018C;
    r9 = (unsigned int)(*(const unsigned int *)((r26)));
L_83060110:
    r31 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (44))));
    if (((r31) != (0))) goto L_8306017C;
    r31 = (r5 & 0xFFu);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r31 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (44))));
    if (((r31) == (0))) goto L_8306014C;
    r10 = r10 + (1);
    if (((r31) == (0))) goto L_8306017C;
    if (((int)(r10) <= (int)(r4))) goto L_83060174;
    r4 = r10;
    r7 = r3;
    goto L_83060170;
L_8306014C:
    r3 = r11;
    r5 = 1;
    r10 = 1;
    if (((r31) == (0))) goto L_8306017C;
    if (((int)(r4) >= (int)(1))) goto L_83060174;
    r4 = 1;
    r7 = r11;
L_83060170:
    r6 = r11;
L_83060174:
    r10 = 0;
    r5 = 0;
L_8306017C:
    r8 = r8 + (1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    if (((int)(r8) < (int)(r9))) goto L_83060110;
L_8306018C:
    r3 = 48;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (40))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (36))));
    r3 = (unsigned int)fn_83065B90(r3, r4, r5);
    r30 = r3;
    r3 = 48;
    r3 = (unsigned int)fn_83065B90(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r31 = r3;
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r25);
    r3 = r23;
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    *(unsigned int *)((r31)) = (unsigned int)(r25);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    *(unsigned int *)(((char *)(r30) + (36))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r30) + (40))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (40))));
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r9 = (unsigned int)((int)r9 * (12));
    r10 = (unsigned int)((int)r10 * (12));
    r25 = r9 + r11;
    r24 = r10 + r11;
    fn_83066770();
    r4 = r3;
    r3 = r27;
    r5 = r24;
    r6 = r25;
    r7 = r30 + (8);
    fn_8305FFB8(r3, r4, r5, r6, r7);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r23;
    r9 = (unsigned int)((int)r10 * (12));
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r10 = (unsigned int)((int)r8 * (12));
    r25 = r9 + r11;
    r24 = r10 + r11;
    fn_83066770();
    r4 = r3;
    r3 = r27;
    r5 = r24;
    r6 = r25;
    r7 = r31 + (8);
    fn_8305FFB8(r3, r4, r5, r6, r7);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    r3 = r29;
    *(unsigned int *)(((char *)(r11) + (40))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (40))));
    *(unsigned int *)(((char *)(r11) + (36))) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = r11 + (2);
    *(unsigned int *)((r26)) = (unsigned int)(r11);
L_83060274:
    r31 = 0;
    if (((r3) == (r28))) goto L_83060284;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
L_83060284:
    fn_83065BA8(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r3 = r31;
    r11 = r11 + (-1);
    *(unsigned int *)((r26)) = (unsigned int)(r11);
    if (((r31) != (0))) goto L_83060274;
    *(unsigned int *)((r22)) = (unsigned int)(r30);
L_830602A4:
    f31 = (double)(*(const double *)((stack + (-96))));
    return;
}
