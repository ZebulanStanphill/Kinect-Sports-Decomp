#include "xdk/vectorintrinsics.h"

extern float lbl_82015BD0;
extern float lbl_82015BD8;
extern float lbl_8207F394;

void fn_82A05578(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2, double f3, double f4, double f5, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    unsigned int ctr = 0;

    *(unsigned __int64 *)((stack + (-16))) = (unsigned __int64)(r30);
    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r11 = ((unsigned int)stack) + (-32);
    r10 = (unsigned int)&lbl_8207F394;
    r9 = (unsigned int)&lbl_82015BD0;
    r8 = (unsigned int)&lbl_82015BD8;
    r31 = (unsigned int)((int)r4 >> 1);
    *(__vector4 *)(r11) = v1;
    r7 = r3;
    f0 = (double)(*(const float *)((stack + (-28))));
    f12 = (double)(*(const float *)((stack + (-32))));
    r31 = (unsigned int)((int)r5 >> 1);
    f13 = (double)(*(const float *)((stack + (-24))));
    f11 = (double)(float)(f12 / f13);
    f10 = (double)(float)(f0 / f13);
    f0 = (double)(*(const float *)((&lbl_8207F394)));
    f9 = (double)(float)(f11 * f0);
    f12 = (double)(*(const float *)((&lbl_82015BD0)));
    f11 = (double)(*(const float *)((&lbl_82015BD8)));
    r9 = (unsigned int)((int)r4 >> 1);
    r3 = 0;
    *(unsigned int *)((r6)) = (unsigned int)(r3);
    r9 = (r8 << 1);
    r8 = r4 - r9;
    f8 = (double)(float)(f10 * f0);
    f7 = (double)(float)(f9 + f12);
    f6 = (double)(float)(f11 - f8);
    *(double *)((stack + (-32))) = (double)(f5);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (-28))));
    r4 = r9 - r11;
    r31 = r11 + r9;
    *(double *)((stack + (-32))) = (double)(f4);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-28))));
    r9 = r11 - r10;
    r30 = r10 + r11;
    if (((r8) == (0))) goto L_82A05620;
    r31 = r31 + (1);
L_82A05620:
    r11 = (unsigned int)((int)r5 >> 1);
    r8 = (r10 << 1);
    r5 = r5 - r8;
    if (((r5) == (0))) goto L_82A05638;
    r30 = r30 + (1);
L_82A05638:
    r8 = r9;
    if (((int)(r9) >= (int)(r30))) goto L_82A056C4;
L_82A05644:
    if (((int)(r8) < (int)(0))) goto L_82A056B8;
    if (((int)(r8) >= (int)(240))) goto L_82A056B8;
    r5 = r4;
    if (((int)(r4) >= (int)(r31))) goto L_82A056B8;
    r11 = r31 - r4;
    r9 = (r4 << 1);
    ctr = r11;
L_82A0566C:
    if (((int)(r5) < (int)(0))) goto L_82A056AC;
    if (((int)(r5) >= (int)(320))) goto L_82A056AC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (8))));
    r10 = (unsigned int)((int)r10 * (int)r8);
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r9))));
    r11 = (r10 & 0x7u);
    if (((r11) != (0))) goto L_82A056A0;
    r3 = r3 + (1);
L_82A056A0:
    r11 = (unsigned int)(*(const unsigned int *)((r6)));
    r11 = r11 + (1);
    *(unsigned int *)((r6)) = (unsigned int)(r11);
L_82A056AC:
    r5 = r5 + (1);
    r9 = r9 + (2);
    if (--ctr != 0) goto L_82A0566C;
L_82A056B8:
    r8 = r8 + (1);
    if (((int)(r8) < (int)(r30))) goto L_82A05644;
L_82A056C4:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return;
}
