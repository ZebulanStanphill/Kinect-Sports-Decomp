#include "xdk/vectorintrinsics.h"

extern int __restfpr_23();
extern int fn_82529D38();
extern int fn_82559FF0(__vector4, unsigned int);
extern void fn_8261E4B8();
extern float fn_8261FD18();
extern float lbl_82193AD8;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float lbl_831E4E38;
extern float ltcg_pool_0_0f;

__vector4 fn_825E2618(unsigned int r3, unsigned int r4, unsigned int r5, double f1, double f2, double f3)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f23 = 0.0, f24 = 0.0, f25 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v8, v9, v10, v11, v12, v127;

    r12 = ((unsigned int)stack) + (-40);
    r11 = 208;
    f31 = f1;
    r10 = ((unsigned int)stack) + (112);
    f24 = f2;
    r28 = r3;
    f23 = f3;
    r31 = r4;
    r4 = ((unsigned int)stack) + (88);
    r3 = r5;
    v127 = *(const __vector4 *)(((const char *)(r5) + (208)));
    *(__vector4 *)(r10) = v127;
    r3 = (unsigned int)fn_82529D38(r3, r4);
    r11 = (unsigned int)&lbl_82193AD8;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)((stack + (92))));
    r29 = (unsigned int)&lbl_82193AD8;
    f29 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f26 = (double)(*(const float *)(((char *)(r29) + (888))));
    f30 = (double)(float)(f0 + f26);
    if (((r31) != (0))) goto L_825E2690;
    f1 = f29;
    goto L_825E2698;
L_825E2690:
    r3 = r31;
    f1 = fn_8261FD18(r3);
L_825E2698:
    f13 = (double)(float)(f30 - f31);
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_821CA45C;
    r31 = (unsigned int)&lbl_821954B0;
    r30 = (unsigned int)&lbl_821CA45C;
    f31 = (double)(*(const float *)(((char *)(r31) + (224))));
    f0 = (double)(*(const float *)(((char *)(r31) + (1160))));
    f28 = (double)(float)(f1 * f0);
    f30 = (double)(*(const double *)(((char *)(r31) + (240))));
    f13 = (double)(float)(f13 * f31);
    f0 = ((double)(float)(f0));
    f0 = (f13 - f0);
    f0 = (f0 * f30);
    f25 = ((double)(float)(f0));
    if (((f1) != (f29))) goto L_825E27AC;
    if (((f24) <= (f29))) goto L_825E27AC;
    v1 = v127;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82559FF0(v1, r3);
    f0 = (double)(*(const float *)((stack + (112))));
    f11 = (double)(float)(f0 * f0);
    f0 = (double)(*(const float *)((stack + (120))));
    f12 = (double)(*(const float *)(((char *)(r31) + (440))));
    f13 = (double)(*(const float *)(((char *)(r30) + (4))));
    f0 = (double)(float)(f0 * f0 + f11);
    f0 = (double)(float)(f0 * f12);
    if (((f0) <= (f13))) goto L_825E2720;
    f0 = f13;
L_825E2720:
    f13 = (double)(*(const float *)(((char *)(r29) + (-6928))));
    if (((f0) >= (f13))) goto L_825E2734;
    f27 = f29;
    goto L_825E2740;
L_825E2734:
    f13 = (double)(float)(f0 - f13);
    f0 = (double)(*(const float *)(((char *)(r31) + (1164))));
    f27 = (double)(float)(f13 * f0);
L_825E2740:
    r5 = 0;
    r4 = ((unsigned int)stack) + (84);
    r3 = r28 + (1120);
    fn_8261E4B8(r3, r4, r5);
    f12 = (double)(*(const float *)((stack + (84))));
    f0 = (double)(*(const float *)((stack + (80))));
    r11 = (unsigned int)&lbl_831E4E38;
    f0 = (double)(float)(f0 - f12);
    f13 = (double)(*(const float *)((&lbl_831E4E38)));
    f0 = (double)(float)(f0 * f31);
    f12 = ((double)(float)(f12));
    f0 = (f0 - f12);
    f0 = (f0 * f30);
    f0 = ((double)(float)(f0));
    if (((f0) <= (f13))) goto L_825E2790;
    f0 = (double)(float)(f26 - f0);
    goto L_825E27A4;
L_825E2790:
    f13 = (double)(*(const float *)(((char *)(r31) + (260))));
    if (((f0) >= (f13))) goto L_825E27A4;
    f13 = (double)(*(const float *)(((char *)(r31) + (524))));
    f0 = (double)(float)(f13 - f0);
L_825E27A4:
    f0 = (double)(float)(f0 * f27);
    f28 = (double)(float)(-(f0 * f24 - f28));
L_825E27AC:
    f13 = (f28 < 0.0 ? -f28 : f28);
    f0 = (double)(*(const float *)(((char *)(r29) + (24))));
    if (((f13) >= (f0))) goto L_825E2850;
    v8 = __vmsum3fp(v127, v127);
    v0 = __vspltisw(0x1);
    v11 = __vspltisw(0x0);
    r11 = ((unsigned int)stack) + (112);
    f0 = (double)(*(const float *)(((char *)(r30) + (4))));
    r10 = r31 + (40);
    r9 = r31 + (40);
    v10 = __vcfsx(v0, 0x1);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v11);
    v12 = __vmulfp(v8, v10);
    v11 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v12 = __vsel(v0, v8, v9);
    *(__vector4 *)(r11) = v12;
    f13 = (double)(*(const float *)((stack + (112))));
    f13 = (f13 < 0.0 ? -f13 : f13);
    f13 = (double)(float)(f0 - f13);
    r8 = ((((r11 << 27) | (r11 >> 5))) & 0x00000004u);
    r11 = ((((r11 << 30) | (r11 >> 2))) & 0x00000004u);
    r11 = (r8 | r11);
    f12 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    f13 = (f12 >= 0.0) ? f13 : f29;
    f12 = (double)(float)(f13 - f0);
    r10 = ((((r11 << 27) | (r11 >> 5))) & 0x00000004u);
    r11 = ((((r11 << 30) | (r11 >> 2))) & 0x00000004u);
    r11 = (r10 | r11);
    f12 = (double)(*(const float *)(((const char *)(r9) + (int)(r11))));
    f0 = (f12 >= 0.0) ? f0 : f13;
    f0 = (double)(float)(f0 * f25);
    f28 = (double)(float)(f0 * f23 + f28);
L_825E2850:
    f1 = f28;
    r12 = ((unsigned int)stack) + (-40);
    r3 = (unsigned int)__restfpr_23(r3, r4, r5);
    return v1;
}
