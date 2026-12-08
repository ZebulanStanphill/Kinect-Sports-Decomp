#include "xdk/vectorintrinsics.h"

extern int fn_8255A1C8();
extern int fn_8261E9B8();
extern float lbl_821916FC;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

__vector4 fn_825E1DA0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v10, v11, v12, v13, v75, v125, v126, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-48))) = (double)(f30);
    *(double *)((stack + (-40))) = (double)(f31);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (12))));
    r11 = (unsigned int)&lbl_821CA45C;
    r8 = (unsigned int)(*(const unsigned int *)((r5)));
    r7 = (unsigned int)&lbl_821916FC;
    r6 = (unsigned int)&lbl_821CA45C;
    f12 = (double)(*(const float *)(((char *)(r3) + (416))));
    r31 = r5;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    r10 = 32;
    f2 = (double)(*(const float *)(((char *)(r4) + (276))));
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    r29 = r3;
    f11 = (double)(*(const float *)(((char *)(r8) + (192))));
    r3 = ((unsigned int)stack) + (80);
    f3 = (double)(float)(f0 + f11);
    f13 = (double)(*(const float *)(((char *)(r6) + (4))));
    f0 = (double)(*(const float *)((&lbl_821916FC)));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(float)(f12 * f0 + f13);
    v0 = *(const __vector4 *)(((const char *)(r5) + (32)));
    r30 = (unsigned int)&ltcg_pool_0_0f;
    *(float *)((stack + (80))) = (float)(f0);
    r9 = ((unsigned int)stack) + (96);
    v13 = __lvlx((const void *)(r3), (int)(0));
    r8 = ((unsigned int)stack) + (112);
    v126 = v0;
    v125 = v0;
    r11 = r4 + (224);
    v0 = __vspltw(v13, 0x0);
    f31 = (double)(*(const float *)((r30)));
    f30 = (double)(float)(f3 + f0);
    v1 = *(const __vector4 *)(((const char *)(r11) + (32)));
    f1 = f31;
    *(__vector4 *)(r9) = v126;
    v127 = __vmulfp(v75, v0);
    *(__vector4 *)(r8) = v125;
    r3 = (unsigned int)fn_8255A1C8(r3, r5);
    v0 = __vminfp(v126, v1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    v13 = __vmaxfp(v125, v1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r9 = ((unsigned int)stack) + (96);
    r8 = ((unsigned int)stack) + (112);
    f0 = (double)(*(const float *)(((char *)(r11) + (36))));
    f13 = (double)(*(const float *)(((char *)(r10) + (208))));
    f12 = (double)(float)(f0 - f30);
    f0 = (double)(float)(f0 + f30);
    v0 = __vsubfp(v0, v127);
    v13 = __vaddfp(v13, v127);
    *(__vector4 *)(r9) = v0;
    *(__vector4 *)(r8) = v13;
    *(float *)((stack + (100))) = (float)(f12);
    *(float *)((stack + (116))) = (float)(f0);
    if (((f13) == (f31))) goto L_825E1F2C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (748))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (704))));
    if (((r10) == (0))) goto L_825E1EC0;
    r9 = 12;
L_825E1EC0:
    if (((r9) == (0))) goto L_825E1F2C;
    ctr = r9;
    r9 = ((unsigned int)stack) + (96);
    r8 = ((unsigned int)stack) + (112);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    v0 = __lvlx((const void *)(r30), (int)(0));
    r11 = 144;
    v1 = *(const __vector4 *)(r9);
    v2 = *(const __vector4 *)(r8);
L_825E1EE8:
    r9 = r11 + r10;
    v13 = v0;
    r8 = 16;
    v12 = v0;
    v11 = *(const __vector4 *)(((const char *)(r11) + (int)(r10)));
    r11 = r11 + (48);
    v12 = __vrlimi(v12, v0, 0x4, 3);
    v10 = __lvlx((const void *)(r9), (int)(16));
    v13 = __vrlimi(v13, v10, 0x4, 3);
    v13 = __vrlimi(v13, v12, 0x3, 2);
    v13 = __vaddfp(v127, v13);
    v12 = __vsubfp(v11, v13);
    v13 = __vaddfp(v11, v13);
    v1 = __vminfp(v1, v12);
    v2 = __vmaxfp(v2, v13);
    if (--ctr != 0) goto L_825E1EE8;
    goto L_825E1F3C;
L_825E1F2C:
    r11 = ((unsigned int)stack) + (96);
    r10 = ((unsigned int)stack) + (112);
    v1 = *(const __vector4 *)(r11);
    v2 = *(const __vector4 *)(r10);
L_825E1F3C:
    r3 = r29 + (1232);
    r3 = (unsigned int)fn_8261E9B8(r3, r5);
    f30 = (double)(*(const double *)((stack + (-48))));
    f31 = (double)(*(const double *)((stack + (-40))));
    return v1;
}
