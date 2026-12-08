#include "xdk/vectorintrinsics.h"

extern int fn_82FAB9C0();
extern int memset();
extern unsigned int lbl_832642E0[];

void fn_83002890(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    unsigned int ctr = 0;

    r31 = r4;
    r30 = r3;
    r5 = 44;
    r4 = 0;
    r3 = r31;
    r3 = (unsigned int)memset(r3, r4, r5);
    if (((r30) == (0))) goto L_83002AD4;
L_830028BC:
    r29 = r30;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (100))));
    if (((r11) != (0))) goto L_830028F0;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (61))));
    r9 = (r10 & 0x1u);
    if (((r9) != (0))) goto L_830028E8;
    if (((r30) != (0))) goto L_830028BC;
L_830028E8:
    if (((r11) == (0))) goto L_83002A98;
L_830028F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (100))));
    r10 = (unsigned int)&lbl_832642E0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r9);
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (49))));
    *(unsigned char *)(((char *)(r31) + (8))) = (unsigned char)(r8);
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (16))));
    *(unsigned char *)(((char *)(r31) + (9))) = (unsigned char)(r7);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (100))));
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832642E0)));
    r3 = r11 + (4064);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (12))));
    r3 = (unsigned int)fn_82FAB9C0(r3, r4);
    if (((r3) == (0))) goto L_83002AA0;
    r11 = 1;
    *(unsigned char *)(((char *)(r31) + (10))) = (unsigned char)(r11);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (97))));
    r9 = (r10 >> 7);
    *(unsigned char *)(((char *)(r31) + (11))) = (unsigned char)(r9);
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (97))));
    r7 = (r8 & 0xFFFFFF80u);
    if (((r7) == (0))) goto L_83002970;
    f0 = (double)(*(const float *)(((char *)(r3) + (16))));
    *(float *)(((char *)(r31) + (12))) = (float)(f0);
    f13 = (double)(*(const float *)(((char *)(r3) + (20))));
    *(float *)(((char *)(r31) + (16))) = (float)(f13);
    f12 = (double)(*(const float *)(((char *)(r3) + (24))));
    *(float *)(((char *)(r31) + (20))) = (float)(f12);
    f11 = (double)(*(const float *)(((char *)(r3) + (28))));
    *(float *)(((char *)(r31) + (24))) = (float)(f11);
L_83002970:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (92))));
    r11 = r10;
    r10 = r10 + (-255);
    r9 = r11 + r9;
    r8 = (unsigned int)(0 - (int)r10);
    r11 = (r9 << 2);
    r11 = r11 + r3;
    r5 = r11 + (32);
    r4 = (r6 & r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r4)));
    r10 = (r11 << 1);
    r11 = r11 + r10;
    r11 = (r11 << 2);
    r10 = r11 + r9;
    f0 = (double)(*(const float *)(((char *)(r10) + (-12))));
    *(float *)(((char *)(r31) + (28))) = (float)(f0);
    r9 = (unsigned int)(*(const unsigned int *)((r4)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r10 = (r11 << 1);
    r8 = r11 + r10;
    r11 = (r8 << 2);
    r7 = r11 + r9;
    f13 = (double)(*(const float *)(((char *)(r7) + (-8))));
    *(float *)(((char *)(r31) + (32))) = (float)(f13);
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (93))));
    r5 = r6 + r9;
    r11 = r6;
    r10 = r6 + (-255);
    r11 = (r5 << 2);
    r4 = (unsigned int)(0 - (int)r10);
    r11 = r11 + r3;
    r8 = r11 + (32);
    r11 = (r9 & r8);
    if (((r11) == (0))) goto L_83002A30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r10 << 1);
    r11 = r10 + r11;
    r11 = (r11 << 2);
    r10 = r11 + r9;
    f0 = (double)(*(const float *)(((char *)(r10) + (-8))));
    *(float *)(((char *)(r31) + (36))) = (float)(f0);
L_83002A30:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (95))));
    r11 = r10;
    r10 = r10 + (-255);
    r9 = r11 + r9;
    r8 = (unsigned int)(0 - (int)r10);
    r11 = (r9 << 2);
    r11 = r11 + r3;
    r5 = r11 + (32);
    r11 = (r6 & r5);
    if (((r11) == (0))) goto L_83002A84;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r10 << 1);
    r11 = r10 + r11;
    r11 = (r11 << 2);
    r10 = r11 + r9;
    f0 = (double)(*(const float *)(((char *)(r10) + (-8))));
    *(float *)(((char *)(r31) + (40))) = (float)(f0);
L_83002A84:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    goto L_83002AA0;
L_83002A98:
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
L_83002AA0:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (98))));
    r3 = 1;
    r9 = r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r9);
    f13 = (double)(*(const double *)((stack + (80))));
    f11 = ((double)(float)(f12));
    f10 = (double)(float)(f11 * f0);
    *(float *)((r31)) = (float)(f10);
    return;
L_83002AD4:
    r3 = 15;
    return;
}
