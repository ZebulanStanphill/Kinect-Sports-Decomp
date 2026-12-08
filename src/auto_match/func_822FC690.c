#include "xdk/vectorintrinsics.h"

extern int fn_822B69A0();
extern float fn_822FC0E0();
extern int fn_822FC130();
extern int fn_822FC240();
extern int fn_823D6E60();
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_8329EA20[];

void fn_822FC690(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f31 = 0.0;
    __vector4 v0, v13, v31, v126, v127;

    *(double *)((stack + (-48))) = (double)(f31);
    v126 = v1;
    r28 = r3;
    r3 = r4;
    f31 = f1;
    r31 = r4;
    r30 = r6;
    r29 = r7;
    v127 = v126;
    r3 = (unsigned int)fn_822FC130(r3);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r3) == (0))) goto L_822FC730;
    r11 = 128;
    r3 = ((unsigned int)stack) + (80);
    v31 = *(const __vector4 *)(((const char *)(r4) + (128)));
    r3 = (unsigned int)fn_822B69A0(r3, r4);
    r11 = r3;
    r3 = 11;
    r6 = r30;
    v0 = *(const __vector4 *)(r11);
    f1 = fn_822FC0E0(r3);
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r9 = 4;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)&lbl_821CA45C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (1220))));
    v13 = __lvlx((const void *)(r11), (int)(4));
    v13 = __vspltw(v13, 0x0);
    v1 = __vmaddfp(v0, v13, v31);
    r3 = (unsigned int)fn_823D6E60(r3, r4);
    goto L_822FC7F4;
L_822FC730:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (44))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (40))));
    r10 = (unsigned int)((int)r10 * (7));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (1220))));
    r11 = r10 + r11;
    r11 = (r11 << 6);
    r11 = r11 + r7;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    if (((r11) != (1))) goto L_822FC7C0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (40))));
    r11 = (unsigned int)((int)r11 * (7));
    r11 = r11 + r10;
    r11 = (r11 << 6);
    r11 = r11 + r7;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    if (((r10) != (1))) goto L_822FC798;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    v127 = *(const __vector4 *)(r11);
    if (((r10) <= (1))) goto L_822FC798;
    r10 = 16;
    v127 = *(const __vector4 *)(((const char *)(r11) + (16)));
L_822FC798:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (28))));
    r9 = 4;
    r10 = (unsigned int)&lbl_8329EA20;
    v13 = v127;
    r10 = (unsigned int)&lbl_8329EA20;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    v127 = *(const __vector4 *)(r10);
    v0 = __lvlx((const void *)(r11), (int)(4));
    v0 = __vspltw(v0, 0x0);
L_822FC7C0:
    r3 = r30;
    r6 = r30;
    f1 = fn_822FC0E0(r3);
    v1 = v126;
    r3 = r7;
    r3 = (unsigned int)fn_823D6E60(r3, r4);
    if (((r29) == (0))) goto L_822FC7F4;
    v1 = v127;
    r5 = ((unsigned int)stack) + (80);
    r3 = r31;
    f1 = f31;
    r3 = (unsigned int)fn_822FC240(r3, r4, r5);
L_822FC7F4:
    *(__vector4 *)(r28) = v127;
    r3 = r28;
    f31 = (double)(*(const double *)((stack + (-48))));
    return;
}
