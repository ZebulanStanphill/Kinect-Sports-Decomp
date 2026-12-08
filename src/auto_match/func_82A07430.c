#include "xdk/vectorintrinsics.h"

extern float lbl_82015BD0;
extern float lbl_82015BD8;
extern float lbl_8207F394;

double fn_82A07430(unsigned int r3, unsigned int r4, unsigned int r5, __vector4 v1, __vector4 v2)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    unsigned int ctr = 0;

    r11 = ((unsigned int)stack) + (-112);
    r10 = ((unsigned int)stack) + (-96);
    r9 = (unsigned int)&lbl_8207F394;
    r8 = (unsigned int)&lbl_82015BD0;
    r7 = (unsigned int)&lbl_82015BD8;
    *(__vector4 *)(r11) = v1;
    r27 = 0;
    *(__vector4 *)(r10) = v2;
    f10 = (double)(*(const float *)((stack + (-88))));
    r24 = r27;
    f0 = (double)(*(const float *)((stack + (-108))));
    *(unsigned int *)((r5)) = (unsigned int)(r27);
    f13 = (double)(*(const float *)((stack + (-96))));
    f12 = (double)(*(const float *)((stack + (-92))));
    f11 = (double)(*(const float *)((stack + (-104))));
    f9 = (double)(*(const float *)((stack + (-112))));
    f8 = (double)(float)(f9 / f11);
    f7 = (double)(float)(f0 / f11);
    f0 = (double)(*(const float *)((&lbl_8207F394)));
    f6 = (double)(float)(f13 / f10);
    f13 = (double)(*(const float *)((&lbl_82015BD0)));
    f5 = (double)(float)(f12 / f10);
    f12 = (double)(*(const float *)((&lbl_82015BD8)));
    f4 = (double)(float)(f8 * f0);
    f3 = (double)(float)(f7 * f0);
    f2 = (double)(float)(f6 * f0);
    f1 = (double)(float)(f5 * f0);
    f0 = (double)(float)(f4 + f13);
    f11 = (double)(float)(f12 - f3);
    f10 = (double)(float)(f2 + f13);
    f9 = (double)(float)(f12 - f1);
    *(double *)((stack + (-128))) = (double)(f8);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-124))));
    *(double *)((stack + (-128))) = (double)(f7);
    *(double *)((stack + (-112))) = (double)(f6);
    *(double *)((stack + (-96))) = (double)(f5);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (-124))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (-108))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (-92))));
    if (((int)(r11) < (int)(0))) goto L_82A07644;
    if (((int)(r11) >= (int)(320))) goto L_82A07644;
    if (((int)(r10) < (int)(0))) goto L_82A07644;
    if (((int)(r10) >= (int)(240))) goto L_82A07644;
    if (((int)(r8) < (int)(0))) goto L_82A07644;
    if (((int)(r8) >= (int)(320))) goto L_82A07644;
    if (((int)(r9) < (int)(0))) goto L_82A07644;
    if (((int)(r9) >= (int)(240))) goto L_82A07644;
    r7 = r8 - r11;
    r6 = r9 - r10;
    r4 = (unsigned int)((int)r7 >> 31);
    r31 = (unsigned int)((int)r6 >> 31);
    r7 = (r7 ^ r4);
    r6 = (r6 ^ r31);
    r4 = r7 - r4;
    r7 = r6 - r31;
    if (((int)(r7) <= (int)(r4))) goto L_82A075F4;
    r7 = r11;
    r6 = r8;
    r11 = r10;
    r8 = r9;
    r25 = 1;
    r10 = r7;
    r9 = r6;
L_82A07568:
    if (((int)(r11) <= (int)(r8))) goto L_82A07588;
    r7 = r11;
    r6 = r10;
    r11 = r8;
    r10 = r9;
    r8 = r7;
    r9 = r6;
L_82A07588:
    r6 = r9 - r10;
    r7 = r8 - r11;
    r4 = (unsigned int)((int)r6 >> 31);
    r31 = (unsigned int)((int)r7 >> 1);
    r6 = (r6 ^ r4);
    r26 = r6 - r4;
    r6 = r10;
    r29 = 1;
    if (((int)(r10) < (int)(r9))) goto L_82A075B8;
    r29 = -1;
L_82A075B8:
    r28 = r11;
    if (((int)(r11) >= (int)(r8))) goto L_82A07638;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r4 = (r11 << 1);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = (r10 << 1);
    ctr = r7;
    r30 = (r29 << 1);
    r27 = r7;
L_82A075E0:
    if (((r25) == (0))) goto L_82A075FC;
    r11 = (unsigned int)((int)r9 * (int)r28);
    r11 = r11 + r10;
    goto L_82A07604;
L_82A075F4:
    r25 = r27;
    goto L_82A07568;
L_82A075FC:
    r11 = (unsigned int)((int)r9 * (int)r6);
    r11 = r11 + r4;
L_82A07604:
    r11 = (unsigned int)(*(const unsigned short *)(((const char *)(r11) + (int)(r8))));
    r31 = r31 - r26;
    if (((int)(r31) >= (int)(0))) goto L_82A0761C;
    r6 = r29 + r6;
    r10 = r30 + r10;
    r31 = r31 + r7;
L_82A0761C:
    r11 = (r11 & 0x7u);
    if (((r11) != (0))) goto L_82A0762C;
    r24 = r24 + (1);
L_82A0762C:
    r28 = r28 + (1);
    r4 = r4 + (2);
    if (--ctr != 0) goto L_82A075E0;
L_82A07638:
    *(unsigned int *)((r5)) = (unsigned int)(r27);
    r3 = r24;
    return f1;
L_82A07644:
    r3 = 0;
    return f1;
}
