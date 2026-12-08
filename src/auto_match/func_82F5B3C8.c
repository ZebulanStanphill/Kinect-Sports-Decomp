#include "xdk/vectorintrinsics.h"

extern float fn_8306E888();
extern float lbl_821660E4;

__vector4 fn_82F5B3C8(unsigned int r3, unsigned int r4, unsigned int r5, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v26, v27, v28, v29, v30, v31;
    unsigned int ctr = 0;

    *(double *)((stack + (-40))) = (double)(f31);
    r31 = r3;
    r29 = r4;
    r30 = r5;
    if (((r4) == (0))) goto L_82F5B59C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) == (0))) goto L_82F5B408;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = 1;
    if (((r11) != (0))) goto L_82F5B40C;
L_82F5B408:
    r11 = 0;
L_82F5B40C:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_82F5B59C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r4 = r31 + (16);
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)((int)r30 * (448));
    r30 = r11 + r29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    if (((r11) == (2))) goto L_82F5B474;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = r29;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (52))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(float *)(((char *)(r31) + (36))) = (float)(f0);
    goto L_82F5B59C;
L_82F5B474:
    r11 = r30 + (80);
    v0 = __vspltisw(0x1);
    r10 = 32;
    v7 = __vspltisw(0x0);
    r9 = 48;
    f0 = (double)(*(const float *)(((char *)(r31) + (36))));
    r8 = 16;
    v0 = __vcfsx(v0, 0x1);
    r7 = ((unsigned int)stack) + (80);
    v13 = *(const __vector4 *)(r11);
    r6 = ((unsigned int)stack) + (80);
    v12 = *(const __vector4 *)(((const char *)(r11) + (32)));
    r10 = ((unsigned int)stack) + (96);
    v11 = *(const __vector4 *)(((const char *)(r11) + (48)));
    v10 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v11 = __vsubfp(v11, v12);
    v12 = __vsubfp(v12, v10);
    v13 = __vsubfp(v10, v13);
    v28 = __vmsum3fp(v11, v11);
    v27 = __vmsum3fp(v12, v12);
    v26 = __vmsum3fp(v13, v13);
    v11 = __vrsqrtefp(v28);
    v13 = __vrsqrtefp(v27);
    v12 = __vrsqrtefp(v26);
    v29 = __vcmpeqfp(v28, v7);
    v31 = __vcmpeqfp(v27, v7);
    v1 = __vcmpeqfp(v26, v7);
    v8 = __vmulfp(v28, v0);
    v6 = __vmulfp(v27, v0);
    v4 = __vmulfp(v26, v0);
    v7 = __vmulfp(v11, v11);
    v5 = __vmulfp(v13, v13);
    v3 = __vmulfp(v12, v12);
    v30 = __vnmsubfp(v8, v7, v0);
    v8 = __vnmsubfp(v6, v5, v0);
    v0 = __vnmsubfp(v4, v3, v0);
    v11 = __vmaddfp(v11, v30, v11);
    v13 = __vmaddfp(v13, v8, v13);
    v0 = __vmaddfp(v12, v0, v12);
    v12 = __vmulfp(v28, v11);
    v13 = __vmulfp(v27, v13);
    v0 = __vmulfp(v26, v0);
    v11 = __vsel(v12, v28, v29);
    v12 = __vsel(v13, v27, v31);
    v13 = __vsel(v0, v26, v1);
    *(__vector4 *)(r7) = v11;
    f13 = (double)(*(const float *)((stack + (80))));
    *(__vector4 *)(r6) = v12;
    *(__vector4 *)(r10) = v13;
    f12 = (double)(*(const float *)((stack + (80))));
    f11 = (double)(*(const float *)((stack + (96))));
    f12 = (double)(float)(f11 + f12);
    f31 = (double)(float)(f12 + f13);
    if (((f0) == (f13))) goto L_82F5B57C;
    f1 = (double)(float)(f31 - f0);
    f1 = fn_8306E888(f1);
    f0 = (double)(*(const float *)(((char *)(r31) + (36))));
    r11 = (unsigned int)&lbl_821660E4;
    f13 = (double)(float)(f1 / f0);
    r5 = 0;
    f0 = (double)(*(const float *)((&lbl_821660E4)));
    if (((f13) >= (f0))) goto L_82F5B580;
L_82F5B57C:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (52))));
L_82F5B580:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = r29;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(float *)(((char *)(r31) + (36))) = (float)(f31);
L_82F5B59C:
    f31 = (double)(*(const double *)((stack + (-40))));
    return v1;
}
