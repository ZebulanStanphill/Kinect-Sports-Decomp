#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_821CA820[];
extern unsigned int lbl_8323B330[];

__vector4 fn_82CE6150(unsigned int r3, unsigned int r4, unsigned int r5, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[192];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6, r7, r8, r9, r10, r11;
    double f0, f11, f12, f13;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v28, v29, v30, v31;
    unsigned int cr6;

    v0 = *(const __vector4 *)(r4);
    r11 = ((unsigned int)stack) + (-32);
    v13 = __vmsum3fp(v0, v0);
    __stvewx(v13, (void *)(r11), (int)(0));
    f13 = (double)(*(const float *)((stack + (-32))));
    f12 = (double)(float)(f13 - f0);
    f11 = (f12 < 0.0 ? -f12 : f12);
    if (((f11) <= (f1))) goto L_82CE6188;
L_82CE617C:
    r11 = 0;
    *(unsigned char *)((r3)) = (unsigned char)(r11);
    return;
L_82CE6188:
    r10 = r4 + (16);
    r11 = ((unsigned int)stack) + (-32);
    v13 = *(const __vector4 *)(r10);
    v12 = __vmsum3fp(v13, v13);
    __stvewx(v12, (void *)(r11), (int)(0));
    f13 = (double)(*(const float *)((stack + (-32))));
    f12 = (double)(float)(f13 - f0);
    f11 = (f12 < 0.0 ? -f12 : f12);
    if (((f11) > (f1))) goto L_82CE617C;
    r11 = r4 + (32);
    r9 = ((unsigned int)stack) + (-32);
    v13 = *(const __vector4 *)(r11);
    v12 = __vmsum3fp(v13, v13);
    __stvewx(v12, (void *)(r9), (int)(0));
    f13 = (double)(*(const float *)((stack + (-32))));
    f12 = (double)(float)(f13 - f0);
    f11 = (f12 < 0.0 ? -f12 : f12);
    if (((f11) > (f1))) goto L_82CE617C;
    v13 = *(const __vector4 *)(r10);
    v12 = __vpermwi(v0, 135);
    v11 = __vpermwi(v0, 99);
    v10 = *(const __vector4 *)(r11);
    v9 = __vpermwi(v13, 99);
    r11 = (unsigned int)&lbl_821CA820;
    v8 = __vpermwi(v13, 135);
    r10 = ((unsigned int)stack) + (-16);
    r9 = (unsigned int)&lbl_821CA820;
    *(float *)((stack + (-16))) = (float)(f1);
    r8 = (unsigned int)&lbl_8323B330;
    v7 = __vspltisw(-0x1);
    v6 = __vmulfp(v12, v9);
    r7 = 224;
    v5 = __vmulfp(v11, v8);
    r6 = (unsigned int)&lbl_8323B330;
    v4 = *(const __vector4 *)(r10);
    v3 = __vspltw(v4, 0x0);
    v2 = __vsubfp(v5, v6);
    v0 = *(const __vector4 *)(r9);
    v13 = *(const __vector4 *)(((const char *)(r6) + (224)));
    v1 = __vsubfp(v2, v10);
    v31 = __vand(v1, v0);
    v30 = __vcmpgefp(v3, v31);
    v29 = __vor(v30, v13);
    v28 = __vcmpequwR(v29, v7, &cr6);
    r4 = ((r5 >> 7) & 0x00000001u);
    *(unsigned char *)((r3)) = (unsigned char)(r4);
    return v1;
}
