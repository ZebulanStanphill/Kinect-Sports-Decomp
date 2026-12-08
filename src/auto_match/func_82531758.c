#include "xdk/vectorintrinsics.h"

extern int fn_82539A00(__vector4, double, __vector4, __vector4, unsigned int);
extern unsigned int lbl_82192438[];
extern unsigned int lbl_831E7680[];
extern float lbl_83296890;

__vector4 fn_82531758(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f1 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v30, v31, v67, v77;

    r11 = (unsigned int)&lbl_83296890;
    v12 = *(const __vector4 *)(r3);
    r10 = 32;
    v11 = *(const __vector4 *)(r4);
    r11 = (unsigned int)&lbl_83296890;
    v0 = __vspltw(v12, 0x2);
    r8 = 48;
    v5 = __vspltw(v11, 0x2);
    r7 = 16;
    v30 = __vspltw(v12, 0x1);
    v2 = __vspltw(v11, 0x1);
    v13 = v77;
    v9 = __vspltw(v12, 0x0);
    v4 = v67;
    v8 = *(const __vector4 *)(((const char *)(r11) + (32)));
    v10 = __vspltw(v11, 0x0);
    v7 = *(const __vector4 *)(((const char *)(r11) + (48)));
    v3 = v67;
    v1 = __vmaddfp(v8, v0, v7);
    v6 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v31 = __vmaddfp(v8, v5, v7);
    v5 = *(const __vector4 *)(r11);
    v0 = v77;
    r10 = ((unsigned int)stack) + (96);
    r31 = ((unsigned int)stack) + (112);
    r8 = (unsigned int)&lbl_82192438;
    r9 = r5;
    r5 = (unsigned int)&lbl_82192438;
    r11 = (unsigned int)&lbl_831E7680;
    r7 = ((unsigned int)stack) + (80);
    r8 = (unsigned int)&lbl_831E7680;
    r6 = ((unsigned int)stack) + (96);
    f1 = (double)(*(const float *)(((char *)(r5) + (72))));
    r3 = r8;
    v1 = __vmaddfp(v30, v6, v1);
    r5 = ((unsigned int)stack) + (112);
    v2 = __vmaddfp(v2, v6, v31);
    v9 = __vmaddfp(v9, v5, v1);
    v10 = __vmaddfp(v10, v5, v2);
    v4 = __vsel(v9, v13, v4);
    v13 = __vsel(v10, v0, v3);
    v0 = v4;
    v13 = __vsubfp(v13, v0);
    *(__vector4 *)(r31) = v0;
    *(__vector4 *)(r10) = v13;
    r3 = (unsigned int)fn_82539A00(v1, f1, v2, v3, r3);
    if (((r3) == (0))) goto L_8253187C;
    r11 = ((unsigned int)stack) + (80);
    v13 = __vsubfp(v11, v12);
    v0 = __lvlx((const void *)(r11), (int)(0));
    v0 = __vspltw(v0, 0x0);
    v0 = __vmaddfp(v13, v0, v12);
    *(__vector4 *)(r4) = v0;
    if (((r9) == (0))) goto L_82531874;
    v0 = *(const __vector4 *)(r8);
    v12 = v67;
    v13 = v77;
    v10 = __vspltw(v0, 0x2);
    v11 = __vspltw(v0, 0x1);
    v0 = __vspltw(v0, 0x0);
    v10 = __vmaddfp(v8, v10, v7);
    v11 = __vmaddfp(v11, v6, v10);
    v0 = __vmaddfp(v0, v5, v11);
    v12 = __vsel(v0, v13, v12);
    *(__vector4 *)(r9) = v12;
L_82531874:
    r3 = 1;
    goto L_82531880;
L_8253187C:
    r3 = 0;
L_82531880:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
