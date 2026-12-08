#include "xdk/vectorintrinsics.h"

extern int fn_822AC918(unsigned int, unsigned int, __vector4, __vector4);
extern int fn_822CEEC8();
extern int fn_82381548();
extern float lbl_821917A8;
extern float lbl_831D76EC;
extern unsigned int lbl_8329EA10[];
extern unsigned int lbl_8329EA30[];

void fn_822CDCF8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f8 = 0.0, f9 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v12, v13;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r31 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (448))));
    r29 = r4;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r6 = r5;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r9 = (r9 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (516))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (72))));
    if (((r8) != (0))) goto L_822CDE40;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (676))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r10 = r7 - r10;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2020))));
    r3 = (unsigned int)fn_82381548(r3, r4);
    r30 = r3;
    r5 = r29;
    r3 = r28;
    if (((int)(r30) < (int)(0))) goto L_822CDD8C;
    r11 = r7 - r30;
    r10 = r11 + (-1);
    r3 = (unsigned int)fn_822AC918(r3, r4, v1, v2);
    if (((r30) != (1))) goto L_822CDD94;
    goto L_822CDD94;
L_822CDD8C:
    r4 = r7;
    r3 = (unsigned int)fn_822AC918(r3, r4, v1, v2);
L_822CDD94:
    if (((r27) == (0))) goto L_822CDDCC;
    r11 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)((r29)));
    r10 = (unsigned int)&lbl_8329EA30;
    f0 = (-f0);
    *(float *)((stack + (80))) = (float)(f0);
    r10 = (unsigned int)&lbl_8329EA30;
    v0 = *(const __vector4 *)(r29);
    v13 = __lvlx((const void *)(r11), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v12 = *(const __vector4 *)(r10);
    v12 = __vsel(v0, v13, v12);
    *(__vector4 *)(r29) = v12;
L_822CDDCC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (684))));
    f8 = (double)(*(const float *)(((char *)(r31) + (680))));
    if (((r11) == (0))) goto L_822CDE50;
    r3 = r31;
    f9 = (double)(*(const float *)(((char *)(r29) + (8))));
    r3 = (unsigned int)fn_822CEEC8(r3);
    if (((r3) == (0))) goto L_822CDDFC;
    r11 = (unsigned int)&lbl_831D76EC;
    f0 = (double)(*(const float *)((&lbl_831D76EC)));
    goto L_822CDE08;
L_822CDDFC:
    r11 = (unsigned int)&lbl_821917A8;
    r11 = (unsigned int)&lbl_821917A8;
    f0 = (double)(*(const float *)(((char *)(r11) + (8))));
L_822CDE08:
    f0 = (double)(float)(f0 + f9);
    r11 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)&lbl_8329EA10;
    v0 = *(const __vector4 *)(r29);
    r10 = (unsigned int)&lbl_8329EA10;
    v12 = *(const __vector4 *)(r10);
    f13 = (double)(float)(f9 - f0);
    f0 = (double)(float)(f13 * f8 + f0);
    *(float *)((stack + (80))) = (float)(f0);
    v13 = __lvlx((const void *)(r11), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v12 = __vsel(v0, v13, v12);
    *(__vector4 *)(r29) = v12;
    goto L_822CDE50;
L_822CDE40:
    r5 = r29;
    r4 = r7;
    r3 = r28;
    r3 = (unsigned int)fn_822AC918(r3, r4, v1, v2);
L_822CDE50:
    return;
}
