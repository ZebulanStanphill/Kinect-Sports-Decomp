#include "xdk/vectorintrinsics.h"

extern int fn_82559FF0(__vector4, unsigned int);
extern float lbl_821916FC;
extern float lbl_82193E50;
extern unsigned int lbl_821CA45C[];
extern float lbl_831C78F0;
extern float lbl_831E4E38;
extern float ltcg_pool_0_0f;

double fn_82440E68(unsigned int r3, unsigned int r4, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13;

    *(double *)((stack + (-40))) = (double)(f29);
    *(double *)((stack + (-32))) = (double)(f30);
    *(double *)((stack + (-24))) = (double)(f31);
    r10 = (unsigned int)&lbl_82193E50;
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (r4 & 0xFFu);
    r7 = (unsigned int)&lbl_82193E50;
    r8 = (unsigned int)&lbl_821CA45C;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
    r6 = (unsigned int)&lbl_831C78F0;
    f11 = (double)(*(const double *)((stack + (96))));
    r8 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r9) + (8))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f9 = (double)(*(const float *)(((char *)(r9) + (12))));
    f12 = (double)(*(const float *)(((char *)(r7) + (-6288))));
    r5 = ((unsigned int)stack) + (112);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f10 = (double)(float)(f0 * f12);
    f12 = (double)(*(const float *)((&lbl_831C78F0)));
    r6 = ((unsigned int)stack) + (96);
    f13 = (double)(*(const float *)(((char *)(r8) + (4))));
    r8 = ((unsigned int)stack) + (80);
    f13 = (double)(float)(f13 / f12);
    *(float *)((stack + (80))) = (float)(f13);
    *(float *)((stack + (96))) = (float)(f10);
    r4 = ((unsigned int)stack) + (224);
    v0 = __lvlx((const void *)(r11), (int)(0));
    r31 = r3;
    v9 = __lvlx((const void *)(r6), (int)(0));
    v13 = __lvlx((const void *)(r8), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v10 = v0;
    f13 = (double)(*(const float *)(((char *)(r7) + (-21864))));
    v12 = __vmulfp(v1, v13);
    f13 = (double)(float)(f0 * f13);
    f11 = (double)(*(const float *)(((char *)(r9) + (4))));
    *(float *)((stack + (112))) = (float)(f13);
    v9 = __vrlimi(v9, v0, 0x4, 3);
    v10 = __vrlimi(v10, v0, 0x4, 3);
    v11 = __lvlx((const void *)(r5), (int)(0));
    v11 = __vrlimi(v11, v0, 0x4, 3);
    r7 = ((unsigned int)stack) + (128);
    f8 = ((double)(float)(f12));
    v13 = v10;
    r5 = ((unsigned int)stack) + (96);
    f30 = (double)(*(const float *)((&lbl_82193E50)));
    *(__vector4 *)(r4) = v12;
    f12 = (double)(*(const float *)((stack + (232))));
    f31 = (double)(float)(f11 * f8 + f9);
    v0 = v13;
    v13 = __vrlimi(v13, v11, 0x3, 2);
    v0 = __vrlimi(v0, v9, 0x3, 2);
    *(__vector4 *)(r5) = v13;
    *(__vector4 *)(r7) = v0;
    f29 = (double)(float)(f31 * f30);
    if (((f12) >= (f10))) goto L_82440FA8;
    r3 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)((r11)));
    *(float *)((stack + (80))) = (float)(f0);
    v1 = __vsubfp(v0, v12);
    r3 = (unsigned int)fn_82559FF0(v1, r3);
    r11 = (unsigned int)&lbl_831E4E38;
    f12 = (double)(*(const float *)((stack + (80))));
    r10 = (unsigned int)&lbl_821916FC;
    f0 = (double)(*(const float *)((&lbl_831E4E38)));
    f0 = (double)(float)(f12 + f0);
    f13 = (double)(*(const float *)((&lbl_821916FC)));
    f0 = (double)(float)(f30 - f0);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    f12 = (double)(*(const float *)(((char *)(r11) + (8))));
    f13 = (double)(float)(f12 * f13);
    f0 = (double)(float)(f0 * f31 + f13);
    goto L_82441004;
L_82440FA8:
    if (((f12) <= (f13))) goto L_82440FE8;
    r3 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)((r11)));
    *(float *)((stack + (80))) = (float)(f0);
    v1 = __vsubfp(v12, v13);
    r3 = (unsigned int)fn_82559FF0(v1, r3);
    r11 = (unsigned int)&lbl_831E4E38;
    f13 = (double)(*(const float *)((stack + (80))));
    f0 = (double)(*(const float *)((&lbl_831E4E38)));
    f0 = (double)(float)(f13 + f0);
    f0 = (double)(float)(f30 - f0);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    f13 = (double)(*(const float *)(((char *)(r11) + (8))));
    f1 = (double)(float)(f0 * f31 + f13);
    goto L_82441014;
L_82440FE8:
    f13 = (double)(*(const float *)((r11)));
    f11 = (double)(*(const float *)((stack + (224))));
    if (((f11) >= (f13))) goto L_8244100C;
    f13 = (double)(*(const float *)((stack + (104))));
    f13 = (double)(float)(f13 - f12);
    f0 = (double)(float)(f13 + f0);
L_82441004:
    f1 = (double)(float)(f0 + f29);
    goto L_82441014;
L_8244100C:
    f0 = (double)(*(const float *)((stack + (136))));
    f1 = (double)(float)(f12 - f0);
L_82441014:
    f29 = (double)(*(const double *)((stack + (-40))));
    f30 = (double)(*(const double *)((stack + (-32))));
    f31 = (double)(*(const double *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
