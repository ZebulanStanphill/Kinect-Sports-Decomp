#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern int fn_8255ACE0();
extern float fn_828095F8();
extern float lbl_8218EC10;
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

__vector4 fn_824D01B8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v6, v7, v8, v9, v10, v11, v12, v13, v72;

    r12 = ((unsigned int)stack) + (-40);
    r11 = (unsigned int)((int)r4 * (7184));
    r30 = r11 + r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (14848))));
    r29 = r3 + (272);
    r31 = r30 + (1088);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r28 = r31 + (16);
    f28 = (double)(*(const float *)(((char *)(r11) + (848))));
    f30 = (double)(*(const float *)(((char *)(r11) + (852))));
    v0 = *(const __vector4 *)(r29);
    *(__vector4 *)(r31) = v0;
    v0 = *(const __vector4 *)(r29);
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)(((char *)(r30) + (1120))) = (float)(f31);
    *(float *)(((char *)(r30) + (1124))) = (float)(f31);
    *(float *)(((char *)(r30) + (1128))) = (float)(f31);
    *(__vector4 *)(r28) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (14848))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (844))));
    if (((r11) == (0))) goto L_824D03A4;
    r11 = 7776;
    r10 = 592;
    r9 = ((unsigned int)stack) + (80);
    r8 = (unsigned int)&lbl_8218EC10;
    v0 = *(const __vector4 *)(((const char *)(r3) + (7776)));
    v13 = *(const __vector4 *)(((const char *)(r3) + (592)));
    v7 = __vsubfp(v13, v0);
    f29 = (double)(*(const float *)((&lbl_8218EC10)));
    v13 = __vmsum3fp(v7, v7);
    *(__vector4 *)(r9) = v13;
    f0 = (double)(*(const float *)((stack + (80))));
    if (((f0) <= (f29))) goto L_824D03A4;
    v12 = __vspltisw(0x1);
    v0 = __vrsqrtefp(v13);
    v11 = __vspltisw(0x0);
    v10 = v13;
    v6 = __vpermwi(v72, 135);
    r11 = ((unsigned int)stack) + (80);
    v9 = __vcfsx(v12, 0x1);
    v12 = __vpermwi(v72, 99);
    v8 = __vcmpeqfp(v13, v11);
    v11 = __vmulfp(v0, v0);
    v13 = __vmulfp(v13, v9);
    v9 = __vnmsubfp(v13, v11, v9);
    v0 = __vmaddfp(v0, v9, v0);
    v0 = __vmulfp(v7, v0);
    v13 = __vsel(v0, v10, v8);
    v11 = __vpermwi(v13, 99);
    v0 = __vpermwi(v13, 135);
    v13 = __vmulfp(v11, v6);
    v13 = __vnmsubfp(v0, v12, v13);
    *(__vector4 *)(r31) = v13;
    v0 = *(const __vector4 *)(r29);
    v0 = __vmsum3fp(v13, v0);
    *(__vector4 *)(r11) = v0;
    f1 = (double)(*(const float *)((stack + (80))));
    f1 = fn_828095F8(f1);
    f13 = (double)(*(const float *)((r31)));
    f0 = (double)(float)(f1 * f30);
    *(float *)(((char *)(r31) + (36))) = (float)(f0);
    if (((f13) >= (f29))) goto L_824D02D4;
    f0 = (-f0);
    *(float *)(((char *)(r31) + (36))) = (float)(f0);
L_824D02D4:
    f0 = (double)(*(const float *)(((char *)(r31) + (36))));
    f13 = (double)(float)(f30 * f28);
    f12 = (f0 < 0.0 ? -f0 : f0);
    if (((f12) >= (f13))) goto L_824D02F8;
    v0 = *(const __vector4 *)(r29);
    *(float *)(((char *)(r31) + (32))) = (float)(f31);
    *(__vector4 *)(r28) = v0;
    goto L_824D03A4;
L_824D02F8:
    f13 = (double)(*(const float *)(((char *)(r30) + (1060))));
    r11 = (unsigned int)&lbl_821954B0;
    f12 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)(((char *)(r30) + (1056))));
    r11 = (unsigned int)&lbl_821954B0;
    r10 = r11 + (40);
    r11 = r11 + (40);
    r8 = (((r9 << 27) | (r9 >> 5)) & 0x00000004u);
    r9 = (((r9 << 30) | (r9 >> 2)) & 0x00000004u);
    r9 = (r8 | r9);
    f12 = (double)(*(const float *)(((const char *)(r10) + (int)(r9))));
    f13 = (f12 >= 0.0) ? f0 : f13;
    f12 = (double)(float)(f13 - f11);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f13 = (f12 >= 0.0) ? f11 : f13;
    *(float *)(((char *)(r31) + (40))) = (float)(f13);
    if (((f0) <= (f31))) goto L_824D0364;
    f0 = (double)(*(const float *)(((char *)(r30) + (1056))));
    goto L_824D0370;
L_824D0364:
    if (((f0) >= (f31))) goto L_824D0388;
    f0 = (double)(*(const float *)(((char *)(r30) + (1060))));
L_824D0370:
    f12 = (f0 < 0.0 ? -f0 : f0);
    if (((f12) <= (f31))) goto L_824D0388;
    f0 = (double)(float)(f13 / f0);
    f0 = (f0 < 0.0 ? -f0 : f0);
    *(float *)(((char *)(r31) + (32))) = (float)(f0);
L_824D0388:
    *(float *)((stack + (80))) = (float)(f31);
    r3 = ((unsigned int)stack) + (80);
    *(float *)((stack + (84))) = (float)(f13);
    *(float *)((stack + (88))) = (float)(f31);
    v1 = *(const __vector4 *)(r29);
    r3 = (unsigned int)fn_8255ACE0(r3);
    *(__vector4 *)(r28) = v1;
L_824D03A4:
    r12 = ((unsigned int)stack) + (-40);
    r3 = (unsigned int)__restfpr_28(r3);
    return v1;
}
