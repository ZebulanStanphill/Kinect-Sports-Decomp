#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_821CA45C[];

void fn_824D4480(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v13, v77;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (284))));
    r31 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (288))));
    v0 = v77;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (272))));
    r29 = 0;
    *(unsigned int *)((stack + (-48))) = (unsigned int)(r31);
    r28 = r10 + r11;
L_824D44A8:
    r31 = r31 | 0x1u;
    if (((r11) == (r28))) goto L_824D44C0;
    r10 = 1;
    if (((int)(r29) < (int)(r6))) goto L_824D44C4;
L_824D44C0:
    r10 = 0;
L_824D44C4:
    r9 = (r31 & 0x1u);
    r10 = (r10 & 0xFFu);
    if (((r9) == (0))) goto L_824D44D4;
    r31 = (r31 & 0xFFFFFFFEu);
L_824D44D4:
    r10 = (r10 & 0xFFu);
    if (((r10) == (0))) goto L_824D4564;
    r8 = 0;
    if (((r7) == (0))) goto L_824D451C;
    if (((r30) == (0))) goto L_824D44F4;
    r8 = (unsigned int)(*(const unsigned int *)((r30)));
L_824D44F4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    r9 = r11;
    if (((r10) > (r11))) goto L_824D4508;
    r9 = r11 - r10;
L_824D4508:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    r9 = (r9 << 2);
    r8 = r5 + (32);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    goto L_824D454C;
L_824D451C:
    if (((r30) == (0))) goto L_824D4528;
    r8 = (unsigned int)(*(const unsigned int *)((r30)));
L_824D4528:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    r9 = r11;
    if (((r10) > (r11))) goto L_824D453C;
    r9 = r11 - r10;
L_824D453C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    r9 = (r9 << 2);
    r8 = r5 + (46);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
L_824D454C:
    r8 = (r8 << 4);
    r11 = r11 + (1);
    r29 = r29 + (1);
    v13 = *(const __vector4 *)(((const char *)(r10) + (int)(r8)));
    v0 = __vaddfp(v0, v13);
    goto L_824D44A8;
L_824D4564:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (288))));
    if (((r11) == (0))) goto L_824D45A8;
    r11 = r29;
    r10 = (unsigned int)&lbl_821CA45C;
    *(unsigned __int64 *)((stack + (-48))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (-48))));
    r11 = (unsigned int)&lbl_821CA45C;
    f13 = ((double)(float)(f0));
    r10 = ((unsigned int)stack) + (-48);
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    f0 = (double)(float)(f0 / f13);
    *(float *)((stack + (-48))) = (float)(f0);
    v13 = __lvlx((const void *)(r10), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v0 = __vmulfp(v0, v13);
L_824D45A8:
    *(__vector4 *)(r3) = v0;
    return;
}
