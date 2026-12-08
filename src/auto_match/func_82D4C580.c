#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82132D10[];

void fn_82D4C580(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    f0 = (double)(*(const float *)(((char *)(r8) + (16))));
    r10 = -1;
    *(float *)((stack + (-48))) = (float)(f0);
    r11 = 0;
    if (((int)(r6) < (int)(4))) goto L_82D4C614;
    r9 = r6 + (-4);
    r31 = r4 + (8);
    r9 = (r9 >> 2);
    r9 = r9 + (1);
    ctr = r9;
L_82D4C5B4:
    f13 = (double)(*(const float *)(((char *)(r31) + (-8))));
    if (((f13) >= (f0))) goto L_82D4C5C8;
    f0 = f13;
    r10 = r11;
L_82D4C5C8:
    f13 = (double)(*(const float *)(((char *)(r31) + (-4))));
    if (((f13) >= (f0))) goto L_82D4C5DC;
    f0 = f13;
    r10 = r11 + (1);
L_82D4C5DC:
    f13 = (double)(*(const float *)((r31)));
    if (((f13) >= (f0))) goto L_82D4C5F0;
    f0 = f13;
    r10 = r11 + (2);
L_82D4C5F0:
    f13 = (double)(*(const float *)(((char *)(r31) + (4))));
    if (((f13) >= (f0))) goto L_82D4C604;
    f0 = f13;
    r10 = r11 + (3);
L_82D4C604:
    r11 = r11 + (4);
    r31 = r31 + (16);
    if (--ctr != 0) goto L_82D4C5B4;
    *(float *)((stack + (-48))) = (float)(f0);
L_82D4C614:
    if (((int)(r11) >= (int)(r6))) goto L_82D4C650;
    r6 = r6 - r11;
    r9 = (r11 << 2);
    r9 = r9 + r4;
    ctr = r6;
L_82D4C62C:
    f13 = (double)(*(const float *)((r9)));
    if (((f13) >= (f0))) goto L_82D4C640;
    f0 = f13;
    r10 = r11;
L_82D4C640:
    r11 = r11 + (1);
    r9 = r9 + (4);
    if (--ctr != 0) goto L_82D4C62C;
    *(float *)((stack + (-48))) = (float)(f0);
L_82D4C650:
    if (((r10) == (-1))) goto L_82D4C6F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (64))));
    r9 = (r10 << 2);
    r6 = -1;
    r4 = r11 + (8);
    r31 = ((unsigned int)stack) + (-48);
    r4 = (r4 << 2);
    r11 = 16;
    r30 = (unsigned int)&lbl_82132D10;
    v10 = __lvlx((const void *)(r31), (int)(0));
    r30 = (unsigned int)&lbl_82132D10;
    *(unsigned int *)(((const char *)(r4) + (int)(r8))) = (unsigned int)(r6);
    v9 = __vspltw(v10, 0x0);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r5))));
    *(float *)(((char *)(r8) + (16))) = (float)(f0);
    v12 = *(const __vector4 *)(r7);
    r6 = ((unsigned int)stack) + (-44);
    v11 = *(const __vector4 *)(((const char *)(r7) + (16)));
    v0 = __vspltw(v9, 0x0);
    v13 = *(const __vector4 *)(r30);
    v8 = __vsubfp(v13, v0);
    r11 = (r5 << 4);
    r11 = r11 + r3;
    r3 = r10;
    v7 = *(const __vector4 *)(r11);
    v6 = __vsubfp(v12, v7);
    v12 = __vsubfp(v11, v7);
    v13 = __vmulfp(v8, v6);
    v0 = __vmaddfp(v0, v12, v13);
    *(__vector4 *)(r8) = v0;
    f13 = (double)(*(const float *)(((char *)(r11) + (12))));
    f12 = (double)(float)(f0 / f13);
    *(float *)((stack + (-44))) = (float)(f12);
    *(unsigned int *)(((char *)(r8) + (20))) = (unsigned int)(r5);
    v5 = __lvlx((const void *)(r6), (int)(0));
    v4 = __vspltw(v5, 0x0);
    v3 = __vmulfp(v0, v4);
    *(__vector4 *)(r8) = v3;
    return;
L_82D4C6F8:
    r3 = -1;
    return;
}
