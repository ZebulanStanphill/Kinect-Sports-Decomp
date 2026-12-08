#include "xdk/vectorintrinsics.h"

extern int fn_82F655D8();
extern unsigned int lbl_820F96C8[];

double fn_82C2E4A0(unsigned int r3, unsigned int r4, unsigned int r5, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-120))) = (double)(f30);
    *(double *)((stack + (-112))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (428))));
    r25 = r3;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (56))));
    r29 = r4;
    r20 = 0;
    if (((int)(r11) <= (int)(0))) goto L_82C2E4E0;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (118))));
    r9 = (unsigned int)(short)r11;
    if (((int)(r9) > (int)(0))) goto L_82C2E4F8;
L_82C2E4E0:
    r3 = 0x80040000u;
    r3 = r3 | 0x2u;
    f30 = (double)(*(const double *)((stack + (-120))));
    f31 = (double)(*(const double *)((stack + (-112))));
    return;
L_82C2E4F8:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r25) + (730))));
    r23 = r9;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (308))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (304))));
    if (((int)(r9) < (int)(r10))) goto L_82C2E514;
    r23 = r10;
L_82C2E514:
    if (((int)(r8) <= (int)(0))) goto L_82C2E670;
    r28 = r11 + (4);
    r27 = (unsigned int)(-4 - (int)r11);
    r11 = (unsigned int)&lbl_820F96C8;
    r21 = (r5 & 0xFFu);
    r24 = r8;
    r22 = (unsigned int)&lbl_820F96C8;
L_82C2E544:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r31 = r23;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (-4))));
    if (((int)(r23) < (int)(r11))) goto L_82C2E55C;
    r31 = r11;
L_82C2E55C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (64))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (436))));
    if (((r21) == (0))) goto L_82C2E574;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    goto L_82C2E578;
L_82C2E574:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
L_82C2E578:
    r9 = r11 + r27;
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r28))));
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (180))));
    r6 = r10 - r7;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (296))));
    r11 = (unsigned int)((int)r6 * (int)r8);
    r11 = r9 - r11;
    r11 = r11 + r10;
    if (((int)(r11) < (int)(0))) goto L_82C2E5B0;
    if (((int)(r11) >= (int)(192))) goto L_82C2E5B0;
    r11 = (r11 << 2);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r22))));
    goto L_82C2E5D4;
L_82C2E5B0:
    r11 = r11;
    f1 = f30;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f12 = ((double)(float)(f13));
    f2 = (double)(float)(f12 * f31);
    r3 = (unsigned int)fn_82F655D8(r3);
    f0 = ((double)(float)(f1));
L_82C2E5D4:
    r10 = r30;
    if (((int)(r30) >= (int)(r31))) goto L_82C2E664;
    r11 = r31 - r30;
    if (((int)(r11) < (int)(4))) goto L_82C2E638;
    r11 = (r30 << 2);
    r9 = r31 + (-3);
    r11 = r11 + r26;
    r11 = r11 + (-4);
L_82C2E5FC:
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    r10 = r10 + (4);
    f12 = (double)(*(const float *)(((char *)(r11) + (8))));
    f11 = (double)(float)(f13 * f0);
    f10 = (double)(*(const float *)(((char *)(r11) + (12))));
    f9 = (double)(float)(f12 * f0);
    f8 = (double)(*(const float *)(((char *)(r11) + (16))));
    f7 = (double)(float)(f10 * f0);
    *(float *)(((char *)(r11) + (4))) = (float)(f11);
    f6 = (double)(float)(f8 * f0);
    *(float *)(((char *)(r11) + (8))) = (float)(f9);
    *(float *)(((char *)(r11) + (12))) = (float)(f7);
    *(float *)(((char *)(r11) + (16))) = (float)(f6);
    if (((int)(r10) < (int)(r9))) goto L_82C2E5FC;
L_82C2E638:
    if (((int)(r10) >= (int)(r31))) goto L_82C2E664;
    r11 = (r10 << 2);
    r10 = r31 - r10;
    r11 = r11 + r26;
    r11 = r11 + (-4);
    ctr = r10;
L_82C2E654:
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f13 * f0);
    *(float *)(((char *)(r11) + (4))) = (float)(f12);
    if (--ctr != 0) goto L_82C2E654;
L_82C2E664:
    r24 = r24 + (-1);
    r28 = r28 + (4);
    if (((r24) != (0))) goto L_82C2E544;
L_82C2E670:
    r3 = r20;
    f30 = (double)(*(const double *)((stack + (-120))));
    f31 = (double)(*(const double *)((stack + (-112))));
    return f1;
}
