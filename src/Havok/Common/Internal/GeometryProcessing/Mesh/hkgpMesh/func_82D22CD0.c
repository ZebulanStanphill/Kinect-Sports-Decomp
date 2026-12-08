#include "xdk/vectorintrinsics.h"

extern void fn_82CE5410();
extern float fn_82D1FA30(unsigned int, unsigned int, __vector4, unsigned int);
extern unsigned int lbl_8323B1A0[];

void fn_82D22CD0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[960];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v11, v12, v13;
    unsigned int ctr = 0;

    *(double *)((stack + (-56))) = (double)(f30);
    *(double *)((stack + (-48))) = (double)(f31);
    r11 = 0x80000000u;
    f30 = f1;
    r28 = 0;
    r10 = ((unsigned int)stack) + (128);
    r9 = r11 | 0x20u;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r10);
    r8 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r9);
    r29 = r3;
    r31 = r5;
    *(unsigned char *)((stack + (80))) = (unsigned char)(r28);
    r30 = r6;
    *(__vector4 *)(r8) = v0;
    fn_82CE5410();
    r7 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (r7 & 0x3FFFFFFFu);
    if (((int)(r11) >= (int)(r30))) goto L_82D22D54;
    r11 = (r11 << 1);
    if (((int)(r30) < (int)(r11))) goto L_82D22D44;
    r11 = r30;
L_82D22D44:
    r6 = 16;
    r5 = r11;
    r4 = ((unsigned int)stack) + (112);
L_82D22D54:
    if (((int)(r30) <= (int)(0))) goto L_82D22DE4;
L_82D22D64:
    r6 = ((unsigned int)stack) + (80);
    r5 = ((unsigned int)stack) + (96);
    r4 = r31;
    r3 = r29;
    f1 = fn_82D1FA30(r3, r4, v1, r5);
    r10 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    if (((r10) == (0))) goto L_82D22D8C;
    f0 = (-f0);
L_82D22D8C:
    f0 = (double)(float)(f30 - f0);
    r9 = ((unsigned int)stack) + (88);
    r8 = ((unsigned int)stack) + (96);
    v13 = *(const __vector4 *)(r31);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r30 = r30 + (-1);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r10 = (r7 << 4);
    v0 = *(const __vector4 *)(r8);
    r11 = r10 + r11;
    f13 = (double)(float)(f0 * f31);
    *(float *)((stack + (88))) = (float)(f13);
    v12 = __lvlx((const void *)(r9), (int)(0));
    v12 = __vspltw(v12, 0x0);
    v0 = __vmaddfp(v0, v12, v13);
    *(__vector4 *)(r31) = v0;
    *(__vector4 *)(r11) = v0;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r11 = r6 + (1);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r11);
    if (((r30) != (0))) goto L_82D22D64;
    goto L_82D22DE8;
L_82D22DE4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (116))));
L_82D22DE8:
    r10 = (unsigned int)&lbl_8323B1A0;
    r9 = (unsigned int)&lbl_8323B1A0;
    v0 = *(const __vector4 *)(r9);
    *(__vector4 *)(r31) = v0;
    if (((int)(r11) <= (int)(0))) goto L_82D22E20;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    ctr = r11;
L_82D22E08:
    v0 = *(const __vector4 *)(r10);
    r10 = r10 + (16);
    v13 = *(const __vector4 *)(r31);
    v12 = __vaddfp(v13, v0);
    *(__vector4 *)(r31) = v12;
    if (--ctr != 0) goto L_82D22E08;
L_82D22E20:
    r11 = r11;
    v0 = *(const __vector4 *)(r31);
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (88))));
    r9 = ((unsigned int)stack) + (88);
    f12 = ((double)(float)(f13));
    r6 = ((unsigned int)stack) + (80);
    r5 = ((unsigned int)stack) + (96);
    r4 = r31;
    r3 = r29;
    f11 = (double)(float)(f0 / f12);
    *(float *)((stack + (88))) = (float)(f11);
    v13 = __lvlx((const void *)(r9), (int)(0));
    v12 = __vspltw(v13, 0x0);
    v11 = __vmulfp(v0, v12);
    *(__vector4 *)(r31) = v11;
    f1 = fn_82D1FA30(r3, r4, v1, r5);
    r7 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    if (((r7) == (0))) goto L_82D22E84;
    f31 = (-f31);
L_82D22E84:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r28);
    if (((r10) != (0))) goto L_82D22EBC;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 16;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D22EBC:
    f1 = f31;
    f30 = (double)(*(const double *)((stack + (-56))));
    f31 = (double)(*(const double *)((stack + (-48))));
    return;
}
