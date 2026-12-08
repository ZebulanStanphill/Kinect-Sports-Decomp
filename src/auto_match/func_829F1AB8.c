#include "xdk/vectorintrinsics.h"

double fn_829F1AB8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r11 = 0;
    double f0 = 0.0;
    __vector4 v0, v12, v13, v61, v62, v63;

    v63 = *(const __vector4 *)(r4);
    r11 = ((unsigned int)stack) + (-32);
    v62 = *(const __vector4 *)(r5);
    v61 = *(const __vector4 *)(r3);
    v0 = __vsubfp(v62, v63);
    v63 = __vsubfp(v61, v63);
    r9 = ((unsigned int)stack) + (-16);
    v62 = __vmsum3fp(v0, v0);
    v63 = __vmsum3fp(v63, v0);
    *(__vector4 *)(r9) = v62;
    *(__vector4 *)(r11) = v63;
    f0 = (double)(*(const float *)((stack + (-32))));
    if (((f0) >= (f13))) goto L_829F1B04;
    *(float *)((r7)) = (float)(f13);
    v63 = *(const __vector4 *)(r4);
    goto L_829F1B20;
L_829F1B04:
    f13 = (double)(*(const float *)((stack + (-16))));
    if (((f13) >= (f0))) goto L_829F1B28;
    *(float *)((r7)) = (float)(f0);
    v63 = *(const __vector4 *)(r5);
L_829F1B20:
    *(__vector4 *)(r6) = v63;
    goto L_829F1B44;
L_829F1B28:
    f0 = (double)(float)(f0 / f13);
    *(float *)((r7)) = (float)(f0);
    v63 = __lvlx((const void *)(r7), (int)(0));
    v12 = __vspltw(v63, 0x0);
    v13 = *(const __vector4 *)(r4);
    v0 = __vmaddfp(v0, v12, v13);
    *(__vector4 *)(r6) = v0;
L_829F1B44:
    v63 = *(const __vector4 *)(r6);
    r11 = ((unsigned int)stack) + (-16);
    v62 = *(const __vector4 *)(r3);
    v63 = __vsubfp(v62, v63);
    v63 = __vmsum3fp(v63, v63);
    *(__vector4 *)(r11) = v63;
    f1 = (double)(*(const float *)((stack + (-16))));
    return f1;
}
