#include "xdk/vectorintrinsics.h"

extern float lbl_821389B8;

void fn_82D6F438(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0;
    double f0 = 0.0;
    __vector4 v0, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    v13 = *(const __vector4 *)(r8);
    v0 = *(const __vector4 *)(r9);
    v12 = __vpermwi(v13, 135);
    v11 = *(const __vector4 *)(r10);
    v10 = __vpermwi(v13, 99);
    v13 = __vsubfp(v11, v0);
    r10 = ((unsigned int)stack) + (-16);
    r9 = (unsigned int)(*(const unsigned char *)((stack + (95))));
    v9 = *(const __vector4 *)(r11);
    v11 = __vsubfp(v9, v0);
    v8 = __vpermwi(v11, 99);
    v7 = __vpermwi(v11, 135);
    v6 = __vmulfp(v12, v8);
    v5 = __vmulfp(v10, v7);
    v12 = __vsubfp(v5, v6);
    v4 = __vmsum3fp(v13, v12);
    __stvewx(v4, (void *)(r10), (int)(0));
    f0 = (double)(*(const float *)((stack + (-16))));
    if (((r9) == (0))) goto L_82D6F4A8;
    if (((f0) >= (f13))) goto L_82D6F4C8;
L_82D6F49C:
    r11 = 0;
    *(unsigned char *)((r3)) = (unsigned char)(r11);
    return;
L_82D6F4A8:
    r11 = (unsigned int)&lbl_821389B8;
    f13 = (double)(*(const float *)((&lbl_821389B8)));
    if (((f0) <= (f13))) goto L_82D6F4C8;
    if (((f0) < (f13))) goto L_82D6F49C;
L_82D6F4C8:
    v10 = *(const __vector4 *)(r7);
    v0 = __vsubfp(v10, v0);
    r10 = ((unsigned int)stack) + (-16);
    f11 = (double)(float)(f13 / f0);
    v9 = __vmsum3fp(v0, v12);
    __stvewx(v9, (void *)(r10), (int)(0));
    f13 = (double)(*(const float *)((stack + (-16))));
    *(float *)((r5)) = (float)(f13);
    if (((f13) < (f12))) goto L_82D6F49C;
    if (((f13) > (f0))) goto L_82D6F49C;
    v12 = __vpermwi(v0, 135);
    v10 = *(const __vector4 *)(r8);
    v9 = __vpermwi(v0, 99);
    r11 = ((unsigned int)stack) + (-16);
    v8 = __vpermwi(v13, 99);
    v7 = __vpermwi(v13, 135);
    v6 = __vmulfp(v12, v8);
    v5 = __vmulfp(v9, v7);
    v0 = __vsubfp(v5, v6);
    v4 = __vmsum3fp(v10, v0);
    __stvewx(v4, (void *)(r11), (int)(0));
    f13 = (double)(*(const float *)((stack + (-16))));
    *(float *)((r6)) = (float)(f13);
    if (((f13) < (f12))) goto L_82D6F49C;
    f12 = (double)(*(const float *)((r5)));
    f10 = (double)(float)(f13 + f12);
    if (((f10) > (f0))) goto L_82D6F49C;
    v0 = __vmsum3fp(v11, v0);
    r11 = ((unsigned int)stack) + (-16);
    r10 = 1;
    __stvewx(v0, (void *)(r11), (int)(0));
    *(unsigned char *)((r3)) = (unsigned char)(r10);
    f0 = (double)(*(const float *)((stack + (-16))));
    f13 = (double)(float)(f0 * f11);
    *(float *)((r4)) = (float)(f13);
    f12 = (double)(*(const float *)((r5)));
    f10 = (double)(float)(f11 * f12);
    *(float *)((r5)) = (float)(f10);
    f9 = (double)(*(const float *)((r6)));
    f8 = (double)(float)(f9 * f11);
    *(float *)((r6)) = (float)(f8);
    return;
}
