#include "xdk/vectorintrinsics.h"

extern int fn_82F5CAA0(unsigned int, __vector4, unsigned int, unsigned int);
extern int fn_82F5CCB0();
extern int fn_82F5CD68();
extern void fn_82F5CEA0();
extern int fn_82F5CF30();
extern unsigned int lbl_83263180[];

void fn_82F5D068(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;
    __vector4 v0, v126, v127;

    *(double *)((stack + (-64))) = (double)(f31);
    r28 = 0;
    f31 = f1;
    r31 = r3;
    v126 = v1;
    r30 = r4;
    r29 = r5;
    r26 = r7;
    r27 = r28;
    if (((r4) == (0))) goto L_82F5D1C0;
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    if (((r11) != (2))) goto L_82F5D1C0;
    r11 = r4 + (32);
    if (((r5) != (0))) goto L_82F5D0D0;
    r11 = r11 + (112);
    goto L_82F5D0D4;
L_82F5D0D0:
    r11 = r11 + (176);
L_82F5D0D4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    v127 = *(const __vector4 *)(r11);
    if (((r10) != (0))) goto L_82F5D0F0;
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r11);
    goto L_82F5D1B8;
L_82F5D0F0:
    v1 = v127;
    r3 = r31;
    f1 = f31;
    r3 = (unsigned int)fn_82F5CF30(r3);
    r3 = r31;
    f1 = f31;
    r3 = (unsigned int)fn_82F5CCB0(r3, f1);
    if (((r3) == (0))) goto L_82F5D1B8;
    r3 = r31;
    r3 = (unsigned int)fn_82F5CD68(r3);
    if (((r3) == (0))) goto L_82F5D1B8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r3 = r31;
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
    fn_82F5CEA0(r3);
    v1 = v126;
    r5 = r29;
    r4 = r30;
    r3 = (unsigned int)fn_82F5CAA0(r3, v1, r4, r5);
    r10 = 1;
    if (((r3) != (0))) goto L_82F5D174;
    *(float *)(((char *)(r31) + (16))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r28);
    *(float *)(((char *)(r31) + (32))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r10);
    *(float *)(((char *)(r31) + (36))) = (float)(f0);
    *(float *)(((char *)(r31) + (44))) = (float)(f0);
L_82F5D174:
    r11 = (unsigned int)&lbl_83263180;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83263180)));
    if (((int)(r9) < (int)(r11))) goto L_82F5D1B8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    *(float *)(((char *)(r31) + (60))) = (float)(f0);
    r27 = r10;
    *(unsigned int *)(((char *)(r31) + (56))) = (unsigned int)(r28);
    if (((r11) == (0))) goto L_82F5D1B8;
    *(float *)(((char *)(r31) + (16))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r28);
    *(float *)(((char *)(r31) + (32))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r10);
    *(float *)(((char *)(r31) + (36))) = (float)(f0);
    *(float *)(((char *)(r31) + (44))) = (float)(f0);
L_82F5D1B8:
    *(__vector4 *)(r31) = v127;
    goto L_82F5D1F4;
L_82F5D1C0:
    v0 = __vspltisw(0x0);
    r10 = 1;
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r28);
    *(float *)(((char *)(r31) + (16))) = (float)(f0);
    *(float *)(((char *)(r31) + (32))) = (float)(f0);
    *(float *)(((char *)(r31) + (36))) = (float)(f0);
    *(float *)(((char *)(r31) + (44))) = (float)(f0);
    *(__vector4 *)(r31) = v0;
L_82F5D1F4:
    if (((r26) == (0))) goto L_82F5D20C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = r11 + (-1);
    *(unsigned int *)((r26)) = (unsigned int)(r11);
L_82F5D20C:
    r3 = r27;
    f31 = (double)(*(const double *)((stack + (-64))));
    return;
}
