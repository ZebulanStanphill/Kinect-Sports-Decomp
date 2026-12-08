#include "xdk/vectorintrinsics.h"

extern __vector4 fn_82F534D8();
extern unsigned int lbl_82167C98[];
extern unsigned int lbl_82167DD8[];

__vector4 fn_82F5E6A8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v127;

    *(double *)((stack + (-40))) = (double)(f31);
    r11 = (unsigned int)&lbl_82167DD8;
    r9 = (unsigned int)((int)r3 * (12));
    f4 = f31;
    r31 = (unsigned int)&lbl_82167DD8;
    r30 = r3;
    r11 = r31 + (-240);
    r10 = r31 + (-240);
    r11 = r11 + (8);
    r10 = r10 + (4);
    r8 = r31 + (-240);
    f3 = (double)(*(const float *)(((const char *)(r9) + (int)(r11))));
    f2 = (double)(*(const float *)(((const char *)(r9) + (int)(r10))));
    f1 = (double)(*(const float *)(((const char *)(r9) + (int)(r8))));
    v1 = fn_82F534D8(f1, f2, f3, f4);
    r11 = (unsigned int)&lbl_82167C98;
    v127 = v1;
    r10 = (r30 << 2);
    r29 = (unsigned int)&lbl_82167C98;
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r29))));
    goto L_82F5E750;
L_82F5E718:
    r10 = r31 + (-240);
    f4 = f31;
    r11 = r31 + (-240);
    r9 = (unsigned int)((int)r30 * (12));
    r10 = r10 + (8);
    r11 = r11 + (4);
    r8 = r31 + (-240);
    f3 = (double)(*(const float *)(((const char *)(r9) + (int)(r10))));
    f2 = (double)(*(const float *)(((const char *)(r9) + (int)(r11))));
    f1 = (double)(*(const float *)(((const char *)(r9) + (int)(r8))));
    v1 = fn_82F534D8(f1, f2, f3, f4);
    r11 = (r30 << 2);
    v127 = __vaddfp(v127, v1);
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r29))));
L_82F5E750:
    if (((int)(r30) >= (int)(0))) goto L_82F5E718;
    v0 = __lvlx((const void *)(r31), (int)(0));
    v0 = __vspltw(v0, 0x0);
    v1 = __vmulfp(v127, v0);
    f31 = (double)(*(const double *)((stack + (-40))));
    return v1;
}
