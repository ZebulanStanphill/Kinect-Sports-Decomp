#include "xdk/vectorintrinsics.h"

extern float fn_8255A260(__vector4, __vector4);
extern double lbl_821954B0;
extern unsigned int lbl_8329EA20[];

__vector4 fn_82317AB0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v8, v9, v10, v11, v12, v13, v77, v125, v126, v127;

    *(double *)((stack + (-80))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r10 = 128;
    r27 = r5;
    r24 = r7;
    r29 = 0;
    r31 = 0;
    v125 = *(const __vector4 *)(((const char *)(r11) + (128)));
    if (((r5) == (0))) goto L_82317B98;
    r10 = (unsigned int)&lbl_821954B0;
    v0 = __vspltisw(0x1);
    r11 = (unsigned int)&lbl_8329EA20;
    v126 = __vspltisw(0x0);
    r10 = (unsigned int)&lbl_821954B0;
    r26 = r3 + (1616);
    r28 = r6 + (-4);
    v127 = __vcfsx(v0, 0x1);
    r30 = r4;
    r25 = (unsigned int)&lbl_8329EA20;
    f31 = (double)(*(const float *)(((char *)(r10) + (1048))));
L_82317B28:
    v0 = *(const __vector4 *)(r30);
    v13 = v77;
    v0 = __vsubfp(v0, v125);
    v12 = *(const __vector4 *)(r25);
    v9 = v127;
    v2 = *(const __vector4 *)(r26);
    v8 = __vsel(v0, v13, v12);
    v12 = __vmsum3fp(v8, v8);
    v0 = __vrsqrtefp(v12);
    v13 = v12;
    v11 = __vmulfp(v12, v127);
    v10 = __vcmpeqfp(v12, v126);
    v12 = __vmulfp(v0, v0);
    v0 = __vmaddfp(v0, v9, v0);
    v0 = __vmulfp(v8, v0);
    v1 = __vsel(v0, v13, v10);
    f1 = fn_8255A260(v1, v2);
    if (((f1) >= (f31))) goto L_82317B88;
    r29 = r29 + (1);
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r31);
    r28 = (unsigned int)(((char *)(r28) + (4)));
    if (((r29) >= (r24))) goto L_82317B98;
L_82317B88:
    r31 = r31 + (1);
    r30 = r30 + (32);
    if (((r31) < (r27))) goto L_82317B28;
L_82317B98:
    r3 = r29;
    f31 = (double)(*(const double *)((stack + (-80))));
    return v1;
}
