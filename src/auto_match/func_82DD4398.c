#include "xdk/vectorintrinsics.h"

void fn_82DD4398(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    r11 = 16;
    v0 = *(const __vector4 *)(r4);
    v11 = *(const __vector4 *)(r3);
    r10 = ((unsigned int)stack) + (-16);
    v13 = __vsubfp(v0, v11);
    v10 = *(const __vector4 *)(((const char *)(r4) + (16)));
    v0 = __vsubfp(v10, v0);
    v12 = __vsubfp(v10, v11);
    v9 = __vmsum3fp(v13, v0);
    v8 = __vmsum3fp(v12, v0);
    __stvewx(v8, (void *)(r10), (int)(0));
    r10 = 8;
    f13 = (double)(*(const float *)((stack + (-16))));
    if (((f13) < (f0))) goto L_82DD43E0;
    r10 = 0;
L_82DD43E0:
    r11 = ((unsigned int)stack) + (-16);
    __stvewx(v9, (void *)(r11), (int)(0));
    r11 = 8;
    f13 = (double)(*(const float *)((stack + (-16))));
    if (((f13) < (f0))) goto L_82DD43FC;
    r11 = 0;
L_82DD43FC:
    if (((r10) == (r11))) goto L_82DD4480;
    v11 = __vmsum3fp(v0, v0);
    v10 = __vpermwi(v13, 99);
    v9 = __vpermwi(v13, 135);
    v8 = __vpermwi(v12, 135);
    v7 = __vpermwi(v12, 99);
    v6 = __vmulfp(v8, v10);
    v5 = __vmulfp(v7, v9);
    v4 = __vrsqrtefp(v11);
    v13 = __vsubfp(v5, v6);
    v3 = __vspltw(v4, 0x0);
    v0 = __vmulfp(v0, v3);
    if (((r7) != (8))) goto L_82DD445C;
    v12 = __vpermwi(v13, 99);
    v11 = __vpermwi(v0, 135);
    v10 = __vpermwi(v13, 135);
    v9 = __vpermwi(v0, 99);
    v8 = __vmulfp(v11, v12);
    v7 = __vmulfp(v9, v10);
    v6 = __vsubfp(v7, v8);
    *(__vector4 *)(r6) = v6;
    return;
L_82DD445C:
    v12 = __vpermwi(v0, 99);
    v11 = __vpermwi(v13, 135);
    v10 = __vpermwi(v0, 135);
    v9 = __vpermwi(v13, 99);
    v8 = __vmulfp(v11, v12);
    v7 = __vmulfp(v9, v10);
    v6 = __vsubfp(v7, v8);
    *(__vector4 *)(r6) = v6;
    return;
L_82DD4480:
    if (((r10) == (0))) goto L_82DD449C;
    r11 = 80;
    *(__vector4 *)(r4) = v10;
    r10 = 64;
    v0 = *(const __vector4 *)(((const char *)(r4) + (80)));
    *(__vector4 *)(((const char *)(r4) + (64))) = v0;
L_82DD449C:
    r11 = (unsigned int)(*(const unsigned int *)((r5)));
    v0 = *(const __vector4 *)(r4);
    v13 = __vsubfp(v11, v0);
    r11 = r11 + (-1);
    *(unsigned int *)((r5)) = (unsigned int)(r11);
    if (((r7) == (8))) goto L_82DD44BC;
    v13 = __vsubfp(v0, v11);
L_82DD44BC:
    *(__vector4 *)(r6) = v13;
    return;
}
