#include "xdk/vectorintrinsics.h"

extern int fn_82270180();
extern int fn_822705E8();
extern int fn_82270B70();
extern float lbl_8218E8E8;
extern unsigned int lbl_831D0F80[];

__vector4 fn_82270220(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v11, v12, v13, v25, v72, v73;

    r27 = r3;
    r3 = r5;
    r28 = r4;
    r3 = (unsigned int)fn_82270180(r3);
    r29 = r3;
    if (((r29) == (0))) goto L_822702E4;
    r3 = (unsigned int)fn_82270B70(r3);
    r11 = (unsigned int)&lbl_831D0F80;
    r10 = (unsigned int)&lbl_8218E8E8;
    v0 = v73;
    r31 = (unsigned int)&lbl_831D0F80;
    r11 = ((unsigned int)stack) + (80);
    r9 = 1440;
    r4 = r28;
    f13 = (double)(*(const float *)((&lbl_8218E8E8)));
    r30 = r3;
    f0 = (double)(*(const float *)(((char *)(r31) + (188))));
    f0 = (double)(float)(f0 * f13);
    *(float *)((stack + (80))) = (float)(f0);
    v13 = __lvlx((const void *)(r11), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v12 = *(const __vector4 *)(((const char *)(r29) + (1440)));
    v25 = __vmaddfp(v0, v13, v12);
    v1 = v25;
    r3 = (unsigned int)fn_822705E8(r3, r4);
    if (((r3) == (0))) goto L_822702E4;
    r11 = 192;
    v0 = v72;
    r10 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)(((char *)(r31) + (188))));
    f0 = (-f0);
    *(float *)((stack + (80))) = (float)(f0);
    v13 = v73;
    r4 = r27;
    r3 = r30;
    v11 = __lvlx((const void *)(r31), (int)(192));
    v12 = __lvlx((const void *)(r10), (int)(0));
    v12 = __vspltw(v12, 0x0);
    v11 = __vspltw(v11, 0x0);
    v0 = __vmaddfp(v0, v11, v25);
    v1 = __vmaddfp(v13, v12, v0);
    r3 = (unsigned int)fn_822705E8(r3, r4);
    r3 = 1;
    if (((r3) != (0))) goto L_822702E8;
L_822702E4:
    r3 = 0;
L_822702E8:
    return v1;
}
