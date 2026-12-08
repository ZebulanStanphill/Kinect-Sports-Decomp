#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82132D00[];
extern float lbl_82132D70;

void fn_82D1EB20(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    r10 = (r8 & 0xFFu);
    v0 = *(const __vector4 *)(r4);
    r8 = 1;
    v13 = *(const __vector4 *)(r5);
    f0 = (double)(*(const float *)(((char *)(r3) + (2004))));
    r11 = r3;
    v13 = __vsubfp(v13, v0);
    r3 = r8;
    if (((r10) == (0))) goto L_82D1EB68;
    v0 = __vmsum3fp(v13, v13);
    r9 = ((unsigned int)stack) + (-16);
    __stvewx(v0, (void *)(r9), (int)(0));
    f13 = (double)(*(const float *)((stack + (-16))));
    if (((f13) > (f0))) goto L_82D1EB68;
    r3 = 0;
    *(unsigned char *)(((char *)(r11) + (2000))) = (unsigned char)(r8);
L_82D1EB68:
    v0 = *(const __vector4 *)(r4);
    v12 = *(const __vector4 *)(r6);
    v0 = __vsubfp(v12, v0);
    if (((r10) == (0))) goto L_82D1EB9C;
    v12 = __vmsum3fp(v0, v0);
    r9 = ((unsigned int)stack) + (-16);
    __stvewx(v12, (void *)(r9), (int)(0));
    f13 = (double)(*(const float *)((stack + (-16))));
    if (((f13) > (f0))) goto L_82D1EB9C;
    r3 = 0;
    *(unsigned char *)(((char *)(r11) + (2000))) = (unsigned char)(r8);
L_82D1EB9C:
    v12 = *(const __vector4 *)(r5);
    v11 = *(const __vector4 *)(r6);
    v12 = __vsubfp(v11, v12);
    if (((r10) == (0))) goto L_82D1EBD0;
    v12 = __vmsum3fp(v12, v12);
    r9 = ((unsigned int)stack) + (-16);
    __stvewx(v12, (void *)(r9), (int)(0));
    f13 = (double)(*(const float *)((stack + (-16))));
    if (((f13) > (f0))) goto L_82D1EBD0;
    r3 = 0;
    *(unsigned char *)(((char *)(r11) + (2000))) = (unsigned char)(r8);
L_82D1EBD0:
    v12 = __vpermwi(v0, 99);
    r9 = (unsigned int)&lbl_82132D70;
    v11 = __vpermwi(v13, 135);
    r6 = ((unsigned int)stack) + (-16);
    v10 = __vpermwi(v0, 135);
    r5 = (unsigned int)&lbl_82132D70;
    v9 = __vpermwi(v13, 99);
    r9 = r7 + (12);
    v8 = __vspltisw(0x0);
    v7 = __vmulfp(v11, v12);
    v6 = __vmulfp(v9, v10);
    v9 = v8;
    v5 = __vsubfp(v6, v7);
    v4 = __vmsum3fp(v5, v5);
    *(__vector4 *)(r7) = v5;
    v13 = *(const __vector4 *)(r5);
    v0 = __vrsqrtefp(v4);
    v10 = __vmulfp(v4, v13);
    v11 = __vmulfp(v0, v0);
    v7 = __vcmpeqfp(v8, v4);
    v8 = __vnmsubfp(v10, v11, v13);
    v0 = __vmaddfp(v0, v8, v0);
    v12 = __vmulfp(v0, v0);
    v13 = __vnmsubfp(v10, v12, v13);
    v0 = __vmaddfp(v0, v13, v0);
    v13 = __vsel(v0, v9, v7);
    v3 = __vmulfp(v4, v13);
    __stvewx(v3, (void *)(r6), (int)(0));
    f0 = (double)(*(const float *)((stack + (-16))));
    *(float *)(((char *)(r7) + (12))) = (float)(f0);
    if (((r10) == (0))) goto L_82D1EC64;
    f13 = (double)(*(const float *)(((char *)(r11) + (2008))));
    if (((f0) >= (f13))) goto L_82D1EC64;
    r3 = 0;
    *(unsigned char *)(((char *)(r11) + (2000))) = (unsigned char)(r8);
L_82D1EC64:
    f13 = (double)(*(const float *)((r9)));
    r10 = ((unsigned int)stack) + (-16);
    v0 = *(const __vector4 *)(r7);
    r8 = (unsigned int)&lbl_82132D00;
    r6 = ((unsigned int)stack) + (-16);
    r5 = (unsigned int)&lbl_82132D00;
    f12 = (double)(float)(f0 / f13);
    *(float *)((stack + (-16))) = (float)(f12);
    v13 = __lvlx((const void *)(r10), (int)(0));
    v12 = __vspltw(v13, 0x0);
    v11 = __vmulfp(v0, v12);
    *(__vector4 *)(r7) = v11;
    v0 = *(const __vector4 *)(r5);
    v10 = *(const __vector4 *)(r4);
    v9 = __vmsum3fp(v11, v10);
    v8 = __vsubfp(v0, v9);
    __stvewx(v8, (void *)(r6), (int)(0));
    f11 = (double)(*(const float *)((stack + (-16))));
    *(float *)((r9)) = (float)(f11);
    return;
}
