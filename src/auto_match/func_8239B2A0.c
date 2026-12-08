#include "xdk/vectorintrinsics.h"

extern int fn_8255ACE0();
extern int fn_82560100();
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83265A28[];
extern float ltcg_pool_0_0f;

double fn_8239B2A0(unsigned int r3, __vector4 v1, __vector4 v2)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13, v127;

    *(double *)((stack + (-56))) = (double)(f29);
    *(double *)((stack + (-48))) = (double)(f30);
    *(double *)((stack + (-40))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (400))));
    r30 = r3;
    r12 = 256;
    *(__vector4 *)(stack + (256)) = v1;
    r29 = r3 + (400);
    if (((r11) == (0))) goto L_8239B3F0;
    v11 = __vmsum3fp(v2, v2);
    v0 = __vspltisw(0x1);
    v9 = __vspltisw(0x0);
    r10 = (unsigned int)&lbl_83265A28;
    r11 = 0x00190000u;
    r9 = (unsigned int)&lbl_821CA45C;
    v10 = __vcfsx(v0, 0x1);
    r8 = r11 | 0x660Du;
    r9 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r7 = (unsigned int)&lbl_821954B0;
    r6 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)((int)r11 * (int)r8);
    f13 = (double)(*(const float *)(((char *)(r9) + (4))));
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)((stack + (96))) = (float)(f31);
    v0 = __vrsqrtefp(v11);
    v13 = v11;
    v12 = __vmulfp(v11, v10);
    v127 = __vcmpeqfp(v11, v9);
    r11 = r11 + (1013907456);
    r9 = (unsigned int)&lbl_821954B0;
    r11 = r11 + (-3233);
    r31 = 0;
    r8 = (r11 & 0x7FFFFFu);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    r11 = r8 | 0x3F800000u;
    f30 = (double)(*(const float *)(((char *)(r9) + (2456))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    f0 = (double)(*(const float *)((stack + (80))));
    f13 = (double)(float)(f0 - f13);
    f0 = (double)(*(const float *)(((char *)(r9) + (1668))));
    v11 = __vmulfp(v0, v0);
    *(float *)((stack + (88))) = (float)(f0);
    f29 = (double)(float)(f13 * f30);
    v10 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v2, v0);
L_8239B378:
    r11 = r31;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    v1 = v127;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    r3 = ((unsigned int)stack) + (104);
    f0 = ((double)(float)(f0));
    *(unsigned int *)((stack + (104))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r9);
    f0 = (double)(float)(f0 * f30 + f29);
    *(float *)((stack + (92))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    *(unsigned int *)((stack + (108))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_8255ACE0(r3);
    r11 = ((unsigned int)stack) + (128);
    r10 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (372))));
    r9 = 0;
    f1 = f31;
    r8 = 0;
    r7 = ((unsigned int)stack) + (128);
    *(__vector4 *)(r11) = v1;
    r5 = ((unsigned int)stack) + (256);
    r4 = r29;
    r3 = (unsigned int)fn_82560100(r3, r4, r5);
    r31 = r31 + (1);
    if (((int)(r31) < (int)(7))) goto L_8239B378;
L_8239B3F0:
    f29 = (double)(*(const double *)((stack + (-56))));
    f30 = (double)(*(const double *)((stack + (-48))));
    f31 = (double)(*(const double *)((stack + (-40))));
    return f1;
}
