#include "xdk/vectorintrinsics.h"

extern void fn_82CE5410();
extern float lbl_82132D70;

__vector4 fn_82D4C240(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v28, v29, v30, v31;
    unsigned int ctr = 0;

    r11 = 0;
    r8 = 1;
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    r7 = 25;
    *(unsigned int *)((r3)) = (unsigned int)(r9);
    r6 = 0x80000000u;
    *(unsigned short *)(((char *)(r3) + (6))) = (unsigned short)(r8);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r7);
    r31 = r3;
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r11);
    r29 = r4;
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r11);
    r28 = r5;
    *(unsigned int *)(((char *)(r3) + (24))) = (unsigned int)(r6);
    *(float *)(((char *)(r3) + (28))) = (float)(f1);
    r30 = r3 + (16);
    r26 = r3 + (28);
    fn_82CE5410();
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (r5 & 0x3FFFFFFFu);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = r27 + r28;
    if (((int)(r10) >= (int)(r11))) goto L_82D4C2D8;
    r10 = (r10 << 1);
    if (((int)(r11) >= (int)(r10))) goto L_82D4C2C8;
    r11 = r10;
L_82D4C2C8:
    r6 = 32;
    r5 = r11;
    r4 = r30;
L_82D4C2D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r8 = (r27 << 5);
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = r28 + (-1);
    r7 = r11 + r28;
    r11 = r8 + r9;
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r7);
    if (((int)(r10) < (int)(0))) goto L_82D4C3C4;
    r10 = r10 + (1);
    v5 = __vspltisw(0x0);
    r9 = 16;
    r8 = r9;
    ctr = r10;
    r10 = (unsigned int)&lbl_82132D70;
    r10 = (unsigned int)&lbl_82132D70;
L_82D4C314:
    v0 = *(const __vector4 *)(r29);
    r7 = ((unsigned int)stack) + (80);
    v13 = v0;
    *(__vector4 *)(r11) = v0;
    v12 = *(const __vector4 *)(((const char *)(r29) + (int)(r9)));
    r29 = r29 + (32);
    *(__vector4 *)(((const char *)(r11) + (int)(r8))) = v12;
    v1 = __vsubfp(v12, v13);
    v12 = *(const __vector4 *)(r10);
    v31 = __vmsum3fp(v1, v1);
    v0 = __vrsqrtefp(v31);
    v7 = __vmulfp(v31, v12);
    v6 = __vmulfp(v0, v0);
    v3 = __vcmpeqfp(v5, v31);
    v13 = __vrsqrtefp(v31);
    v4 = __vcmpeqfp(v5, v31);
    v2 = __vnmsubfp(v7, v6, v12);
    v9 = __vmulfp(v13, v13);
    v0 = __vmaddfp(v0, v2, v0);
    v8 = __vmulfp(v0, v0);
    v12 = __vnmsubfp(v7, v8, v12);
    v0 = __vmaddfp(v0, v12, v0);
    v12 = __vsel(v0, v5, v3);
    v30 = __vmulfp(v31, v12);
    __stvewx(v30, (void *)(r7), (int)(0));
    f0 = (double)(*(const float *)((stack + (80))));
    *(float *)(((char *)(r11) + (12))) = (float)(f0);
    v12 = *(const __vector4 *)(r10);
    v10 = __vmulfp(v31, v12);
    v6 = __vnmsubfp(v10, v9, v12);
    v7 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    v29 = __lvlx((const void *)(r26), (int)(0));
    v8 = __vspltw(v29, 0x0);
    v0 = __vmaddfp(v13, v6, v13);
    v13 = __vmulfp(v0, v0);
    v12 = __vnmsubfp(v10, v13, v12);
    v0 = __vmaddfp(v0, v12, v0);
    v13 = __vsel(v0, v5, v4);
    v28 = __vspltw(v13, 0x0);
    v0 = __vmulfp(v1, v28);
    v0 = __vmaddfp(v0, v8, v7);
    *(__vector4 *)(((const char *)(r11) + (int)(r9))) = v0;
    r11 = r11 + (32);
    if (--ctr != 0) goto L_82D4C314;
L_82D4C3C4:
    r3 = r31;
    return v1;
}
