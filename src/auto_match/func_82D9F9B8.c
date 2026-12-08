#include "xdk/vectorintrinsics.h"

extern void fn_82CE5410();
extern float lbl_82132D70;

void fn_82D9F9B8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    r30 = r3;
    r29 = r4;
    r31 = r3 + (32);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D9F9F8;
    r5 = 16;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = r31;
L_82D9F9F8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    v0 = *(const __vector4 *)(r29);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (r10 << 4);
    r11 = r10 + r11;
    *(__vector4 *)(r11) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    if (((r11) != (1))) goto L_82D9FA80;
    r31 = r30 + (44);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (52))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D9FA54;
    r5 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = r31;
L_82D9FA54:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (r10 << 2);
    *(float *)(((const char *)(r10) + (int)(r11))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r8 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r8);
    return;
L_82D9FA80:
    r11 = r11 + (-2);
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    v0 = *(const __vector4 *)(r29);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    r7 = (r11 << 4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    r10 = (r5 << 2);
    v11 = __vspltisw(0x0);
    r8 = (unsigned int)&lbl_82132D70;
    r4 = -4;
    r11 = r10 + r11;
    v10 = *(const __vector4 *)(((const char *)(r7) + (int)(r9)));
    r6 = (unsigned int)&lbl_82132D70;
    v9 = __vsubfp(v0, v10);
    v12 = v11;
    r3 = ((unsigned int)stack) + (80);
    r31 = r30 + (44);
    v8 = __lvlx((const void *)(r11), (int)(-4));
    v13 = *(const __vector4 *)(r6);
    v6 = __vspltw(v8, 0x0);
    v5 = __vmsum3fp(v9, v9);
    v0 = __vrsqrtefp(v5);
    v8 = __vcmpeqfp(v11, v5);
    v10 = __vmulfp(v5, v13);
    v11 = __vmulfp(v0, v0);
    v7 = __vnmsubfp(v10, v11, v13);
    v0 = __vmaddfp(v0, v7, v0);
    v11 = __vmulfp(v0, v0);
    v13 = __vnmsubfp(v10, v11, v13);
    v0 = __vmaddfp(v0, v13, v0);
    v13 = __vsel(v0, v12, v8);
    v3 = __vmaddfp(v5, v13, v6);
    __stvewx(v3, (void *)(r3), (int)(0));
    fn_82CE5410();
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r8 = (r10 & 0x3FFFFFFFu);
    if (((r9) != (r8))) goto L_82D9FB2C;
    r5 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = r31;
L_82D9FB2C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    f0 = (double)(*(const float *)((stack + (80))));
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (r11 << 2);
    *(float *)(((const char *)(r11) + (int)(r10))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r10);
    return;
}
