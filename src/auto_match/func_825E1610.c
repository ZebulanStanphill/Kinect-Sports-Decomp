#include "xdk/vectorintrinsics.h"

extern int fn_8255A1C8();
extern int fn_8261EAE8();
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

__vector4 fn_825E1610(unsigned int r3, unsigned int r4, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v8, v9, v10, v12, v13;

    *(double *)((stack + (-40))) = (double)(f31);
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (52))));
    r7 = (unsigned int)&lbl_821CA45C;
    f31 = f1;
    r11 = (unsigned int)&lbl_821954B0;
    r29 = r3;
    f12 = (double)(*(const float *)(((char *)(r10) + (280))));
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r31 = r4;
    f13 = (double)(*(const float *)(((char *)(r7) + (4))));
    r11 = r11 + (40);
    f13 = (double)(float)(f12 - f13);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f12 >= 0.0) ? f13 : f0;
    *(float *)(((char *)(r8) + (88))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (272))));
    if (((r11) == (0))) goto L_825E17D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r30 = 32;
    v1 = *(const __vector4 *)(((const char *)(r11) + (32)));
    f1 = (double)(*(const float *)(((char *)(r11) + (48))));
    f2 = (double)(*(const float *)(((char *)(r11) + (52))));
    f3 = (double)(*(const float *)(((char *)(r11) + (56))));
    r3 = (unsigned int)fn_8255A1C8();
    r11 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = 0;
    f1 = f31;
    r8 = 0;
    r7 = ((unsigned int)stack) + (112);
    r6 = 0;
    *(__vector4 *)(r11) = v1;
    r4 = ((unsigned int)stack) + (96);
    r3 = r29 + (1232);
    v1 = *(const __vector4 *)(((const char *)(r10) + (int)(r30)));
    r3 = (unsigned int)fn_8261EAE8(r3, r4);
    if (((r3) == (0))) goto L_825E17C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = ((unsigned int)stack) + (112);
    v0 = __vspltisw(0x1);
    r9 = ((unsigned int)stack) + (112);
    v12 = __vspltisw(0x0);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    v10 = __vcfsx(v0, 0x1);
    v13 = *(const __vector4 *)(r10);
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    v0 = __vsubfp(v0, v13);
    f13 = (double)(*(const float *)(((char *)(r8) + (280))));
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r9) = v13;
    f0 = (double)(*(const float *)((stack + (112))));
    f0 = (double)(float)(f0 - f31);
    if (((f0) < (f13))) goto L_825E1794;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (92))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (92))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (92))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (276))));
    if (((r10) >= (r9))) goto L_825E1778;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (284))));
    if (((r11) == (0))) goto L_825E17D8;
L_825E1778:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r10 = 1;
    r3 = 1;
    *(float *)(((char *)(r11) + (88))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    *(unsigned int *)(((char *)(r11) + (84))) = (unsigned int)(r10);
    goto L_825E17DC;
L_825E1794:
    r10 = 0;
    *(unsigned int *)(((char *)(r11) + (92))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (284))));
    if (((r10) != (0))) goto L_825E17D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (288))));
    if (((r11) == (0))) goto L_825E17D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r10 = 1;
    *(unsigned char *)(((char *)(r11) + (96))) = (unsigned char)(r10);
    goto L_825E17D8;
L_825E17C8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (92))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (92))) = (unsigned int)(r10);
L_825E17D8:
    r3 = 0;
L_825E17DC:
    f31 = (double)(*(const double *)((stack + (-40))));
    return v1;
}
