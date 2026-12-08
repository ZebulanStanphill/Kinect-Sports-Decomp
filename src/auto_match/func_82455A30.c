#include "xdk/vectorintrinsics.h"

extern int fn_82321D30();
extern void fn_82455E58(unsigned int, unsigned int, __vector4);
extern __vector4 fn_8255AE78(__vector4, double);

__vector4 fn_82455A30(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0;
    __vector4 v0, v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v126, v127;
    unsigned int ctr = 0;

    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r27 = r4;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = 128;
    f0 = (double)(*(const float *)(((char *)(r27) + (1856))));
    r30 = r31 + (16);
    f1 = (-f0);
    r28 = r3;
    v0 = *(const __vector4 *)(((const char *)(r27) + (128)));
    v127 = *(const __vector4 *)(r30);
    v1 = __vsubfp(v0, v127);
    v1 = fn_8255AE78(v1, f1);
    v0 = __vaddfp(v127, v1);
    r29 = r28 + (1840);
    v13 = __vspltisw(0x1);
    r11 = r31 + (32);
    v12 = __vspltisw(0x0);
    r5 = r27;
    r3 = ((unsigned int)stack) + (80);
    v9 = *(const __vector4 *)(r29);
    v10 = __vcfsx(v13, 0x1);
    v13 = __lvlx((const void *)(r11), (int)(0));
    v11 = __lvlx((const void *)(r11), (int)(0));
    v7 = __vspltw(v13, 0x0);
    v6 = __vspltw(v11, 0x0);
    v5 = __vsubfp(v0, v9);
    v8 = __vmsum3fp(v5, v5);
    v0 = __vrsqrtefp(v8);
    v11 = v8;
    v13 = __vmulfp(v8, v10);
    v8 = __vcmpeqfp(v8, v12);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v5, v0);
    v13 = __vsel(v0, v11, v8);
    v0 = __vmaddfp(v13, v7, v9);
    v13 = __vmaddfp(v13, v6, v0);
    *(__vector4 *)(r30) = v0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (1456))));
    v126 = v13;
    v1 = v126;
    r3 = (unsigned int)fn_82321D30(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    v127 = *(const __vector4 *)(r11);
    r3 = r31;
    v1 = v127;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (44))));
    fn_82455E58(r3, r4, v1);
    v0 = __vsubfp(v127, v126);
    v13 = *(const __vector4 *)(r30);
    r3 = r31;
    v12 = *(const __vector4 *)(r29);
    v13 = __vaddfp(v13, v0);
    v1 = __vaddfp(v12, v0);
    *(__vector4 *)(r30) = v13;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (44))));
    fn_82455E58(r3, r4, v1);
    return v1;
}
