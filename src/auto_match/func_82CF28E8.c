#include "xdk/vectorintrinsics.h"

extern void fn_82CE5410();
extern float lbl_82006848;
extern float lbl_8200DFF4;
extern float lbl_8213308C;
extern float lbl_8317F2DC;

void fn_82CF28E8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    unsigned int ctr = 0;

    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r26 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r29 = r4;
    r10 = (unsigned int)(*(const unsigned int *)((r4)));
    r28 = r5;
    r23 = r11;
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r24 = r10 + r11;
    r8 = (unsigned int)(*(const unsigned int *)((r9)));
    r27 = r6;
    r31 = r7;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (52))));
    if (((int)(r24) <= (int)(r11))) goto L_82CF2938;
    r23 = r11 - r10;
    r24 = r11;
L_82CF2938:
    if (((int)(r23) <= (int)(0))) goto L_82CF2CE4;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (r11 & 0x3FFFFFFFu);
    if (((int)(r11) >= (int)(r30))) goto L_82CF297C;
    r11 = (r11 << 1);
    if (((int)(r30) < (int)(r11))) goto L_82CF296C;
    r11 = r30;
L_82CF296C:
    r6 = 4;
    r5 = r11;
    r4 = r31;
L_82CF297C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = r30 - r9;
    r9 = (r9 << 2);
    r10 = r9 + r10;
    if (((int)(r11) <= (int)(0))) goto L_82CF29B0;
    r10 = r10 + (-4);
    r9 = 0;
    if (((r11) == (0))) goto L_82CF29B0;
    ctr = r11;
L_82CF29A8:
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_82CF29A8;
L_82CF29B0:
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r30);
    *(float *)((r27)) = (float)(f11);
    r4 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((int)(r4) >= (int)(r24))) goto L_82CF2B0C;
    r9 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (r4 << 3);
    r8 = r4 + r11;
    r10 = (r8 << 2);
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
    r11 = r10 + r11;
    r30 = r11 + (4);
L_82CF29F0:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r4 - r11;
    if (((r10) != (0))) goto L_82CF2A0C;
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    goto L_82CF2A10;
L_82CF2A0C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
L_82CF2A10:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r7 = (r11 << 2);
    *(float *)(((const char *)(r7) + (int)(r10))) = (float)(f12);
    if (((int)(r25) <= (int)(0))) goto L_82CF2AFC;
    r5 = (r4 << 2);
    ctr = r25;
    r6 = 0;
L_82CF2A30:
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r11))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (48))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r5))));
    r10 = r11 + (48);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    if (((int)(r11) <= (int)(0))) goto L_82CF2AF4;
    r8 = 0;
    r9 = 0;
L_82CF2A58:
    r28 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r28 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r28))));
    f0 = (double)(*(const float *)(((const char *)(r7) + (int)(r11))));
    f13 = (double)(*(const double *)(((char *)(r28) + (64))));
    f13 = ((double)(float)(f13));
    if (((f13) >= (f0))) goto L_82CF2A7C;
    f0 = f13;
L_82CF2A7C:
    *(float *)(((const char *)(r7) + (int)(r11))) = (float)(f0);
    r8 = r8 + (1);
    r9 = r9 + (4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((int)(r8) < (int)(r11))) goto L_82CF2A58;
    r9 = 0;
    if (((int)(r11) <= (int)(0))) goto L_82CF2AF4;
    r8 = (r3 << 2);
    r11 = 0;
L_82CF2AA8:
    r28 = (unsigned int)(*(const unsigned int *)((r10)));
    f0 = (double)(*(const float *)((r27)));
    r22 = (unsigned int)(*(const unsigned int *)((r31)));
    r28 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r28))));
    f13 = (double)(*(const float *)(((const char *)(r7) + (int)(r22))));
    f10 = (double)(*(const float *)(((const char *)(r28) + (int)(r8))));
    f9 = (double)(*(const double *)(((char *)(r28) + (64))));
    f8 = (f10 + f9);
    f7 = (f8 - f13);
    f13 = ((double)(float)(f7));
    if (((f13) <= (f0))) goto L_82CF2ADC;
    f0 = f13;
L_82CF2ADC:
    *(float *)((r27)) = (float)(f0);
    r9 = r9 + (1);
    r11 = r11 + (4);
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((int)(r9) < (int)(r28))) goto L_82CF2AA8;
L_82CF2AF4:
    r6 = r6 + (4);
    if (--ctr != 0) goto L_82CF2A30;
L_82CF2AFC:
    r4 = r4 + (1);
    r30 = r30 + (36);
    if (((int)(r4) < (int)(r24))) goto L_82CF29F0;
L_82CF2B0C:
    f0 = (double)(*(const float *)(((char *)(r29) + (28))));
    if (((f0) <= (f11))) goto L_82CF2C10;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((int)(r11) >= (int)(r24))) goto L_82CF2C10;
    r10 = r24 - r11;
    if (((int)(r10) < (int)(4))) goto L_82CF2BD8;
    r10 = r24 - r11;
    r10 = r10 + (-4);
    r10 = (r10 >> 2);
    r10 = r10 + (1);
    ctr = r10;
L_82CF2B44:
    r9 = (unsigned int)(*(const unsigned int *)((r29)));
    f0 = (double)(*(const float *)(((char *)(r29) + (28))));
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = r11 - r9;
    r9 = (r8 << 2);
    f13 = (double)(*(const float *)(((const char *)(r9) + (int)(r10))));
    f12 = (double)(float)(f13 + f0);
    *(float *)(((const char *)(r9) + (int)(r10))) = (float)(f12);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    f10 = (double)(*(const float *)(((char *)(r29) + (28))));
    r7 = (unsigned int)(*(const unsigned int *)((r29)));
    r9 = r11 - r7;
    r6 = r9 + (1);
    r9 = (r6 << 2);
    f9 = (double)(*(const float *)(((const char *)(r9) + (int)(r10))));
    f8 = (double)(float)(f9 + f10);
    *(float *)(((const char *)(r9) + (int)(r10))) = (float)(f8);
    r5 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = r11 - r5;
    f7 = (double)(*(const float *)(((char *)(r29) + (28))));
    r4 = r10 + (2);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = (r4 << 2);
    f6 = (double)(*(const float *)(((const char *)(r9) + (int)(r10))));
    f5 = (double)(float)(f7 + f6);
    *(float *)(((const char *)(r9) + (int)(r10))) = (float)(f5);
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    f4 = (double)(*(const float *)(((char *)(r29) + (28))));
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = r11 - r3;
    r10 = r10 + (3);
    r11 = r11 + (4);
    r10 = (r10 << 2);
    f3 = (double)(*(const float *)(((const char *)(r10) + (int)(r9))));
    f2 = (double)(float)(f4 + f3);
    *(float *)(((const char *)(r10) + (int)(r9))) = (float)(f2);
    if (--ctr != 0) goto L_82CF2B44;
L_82CF2BD8:
    if (((int)(r11) >= (int)(r24))) goto L_82CF2C10;
    r10 = r24 - r11;
    ctr = r10;
L_82CF2BE8:
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    f0 = (double)(*(const float *)(((char *)(r29) + (28))));
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = r11 - r10;
    r11 = r11 + (1);
    r10 = (r8 << 2);
    f13 = (double)(*(const float *)(((const char *)(r10) + (int)(r9))));
    f12 = (double)(float)(f13 + f0);
    *(float *)(((const char *)(r10) + (int)(r9))) = (float)(f12);
    if (--ctr != 0) goto L_82CF2BE8;
L_82CF2C10:
    f0 = (double)(*(const float *)(((char *)(r29) + (24))));
    if (((f0) <= (f11))) goto L_82CF2C28;
    *(float *)((r27)) = (float)(f0);
    return;
L_82CF2C28:
    if (((r23) != (1))) goto L_82CF2CE4;
    r10 = (unsigned int)&lbl_82006848;
    f13 = (double)(*(const float *)((r27)));
    r8 = (unsigned int)&lbl_8200DFF4;
    r11 = (unsigned int)&lbl_8317F2DC;
    f0 = (double)(*(const float *)((&lbl_82006848)));
    f11 = (double)(float)(f13 * f0);
    f12 = (double)(*(const float *)((&lbl_8200DFF4)));
    f0 = (double)(*(const float *)((&lbl_8317F2DC)));
    f13 = (double)(float)(f0 * f13);
    *(double *)((stack + (80))) = (double)(f10);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r6 = (r7 >> 1);
    r5 = (r6 | r7);
    r4 = (r5 >> 2);
    r3 = (r4 | r5);
    r10 = (r3 >> 4);
    r9 = (r10 | r3);
    r8 = (r9 >> 8);
    r7 = (r8 | r9);
    r6 = (r7 >> 16);
    r10 = (r6 | r7);
    r5 = r10 + (1);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r4);
    f9 = (double)(*(const double *)((stack + (80))));
    f7 = ((double)(float)(f8));
    f12 = (double)(float)(f7 * f12 - f0);
    if (((f13) < (f12))) goto L_82CF2CB8;
    f13 = f12;
L_82CF2CB8:
    r9 = (unsigned int)&lbl_8213308C;
    f0 = (double)(float)(f13 * f11 + f0);
    f13 = (double)(*(const float *)((&lbl_8213308C)));
    *(float *)((r27)) = (float)(f0);
    if (((f0) >= (f13))) goto L_82CF2CDC;
    f0 = f13;
L_82CF2CDC:
    *(float *)((r27)) = (float)(f0);
L_82CF2CE4:
    return;
}
