#include "xdk/vectorintrinsics.h"

extern int fn_824ECE78();
extern float fn_82539560();
extern unsigned int lbl_82193C20[];
extern float lbl_831C9CE0;
extern float lbl_8327F880;
extern float ltcg_pool_0_0f;

__vector4 fn_8239D070(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v11, v12, v13, v71, v72, v73;

    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)(((char *)(r5) + (2104))));
    f2 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f0) <= (f2))) goto L_8239D098;
    f0 = f2;
    goto L_8239D0AC;
L_8239D098:
    r11 = (unsigned int)&lbl_8327F880;
    f13 = (double)(*(const float *)(((char *)(r5) + (2080))));
    r11 = (unsigned int)&lbl_8327F880;
    f0 = (double)(*(const float *)(((char *)(r11) + (20))));
    f0 = (double)(float)(f13 * f0);
L_8239D0AC:
    f13 = (double)(*(const float *)(((char *)(r4) + (4))));
    r11 = (unsigned int)&lbl_831C9CE0;
    f0 = (double)(float)(f0 + f13);
    *(float *)(((char *)(r4) + (4))) = (float)(f0);
    r10 = (unsigned int)&lbl_831C9CE0;
    f3 = (double)(*(const float *)(((char *)(r10) + (40))));
    f11 = f0;
    if (((f0) <= (f3))) goto L_8239D0D8;
    r3 = 1;
    goto L_8239D1C0;
L_8239D0D8:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (740))));
    r11 = 32;
    r8 = ((unsigned int)stack) + (208);
    f5 = (double)(*(const float *)(((char *)(r10) + (24))));
    f4 = (double)(*(const float *)(((char *)(r10) + (28))));
    v0 = v72;
    f1 = f11;
    v13 = *(const __vector4 *)(((const char *)(r9) + (32)));
    *(__vector4 *)(r8) = v13;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    r11 = ((unsigned int)stack) + (160);
    *(float *)((stack + (160))) = (float)(f1);
    f0 = f1;
    r8 = (unsigned int)&lbl_82193C20;
    f5 = (double)(*(const float *)(((char *)(r10) + (32))));
    r7 = ((unsigned int)stack) + (192);
    f4 = (double)(*(const float *)(((char *)(r10) + (36))));
    r10 = (unsigned int)&lbl_82193C20;
    r8 = ((unsigned int)stack) + (176);
    f1 = f11;
    v12 = __lvlx((const void *)(r11), (int)(0));
    v12 = __vspltw(v12, 0x0);
    v11 = __vmulfp(v73, v12);
    f13 = (double)(*(const float *)(((char *)(r10) + (-21304))));
    v12 = __vmulfp(v71, v12);
    f11 = (double)(float)(f0 * f13);
    *(__vector4 *)(r7) = v11;
    *(__vector4 *)(r8) = v12;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    r11 = r10 + (-328);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (412))));
    r7 = 72;
    f0 = (double)(*(const float *)(((char *)(r10) + (160))));
    r6 = 16;
    f4 = (double)(*(const float *)((stack + (212))));
    r5 = 2;
    f13 = (double)(*(const float *)(((char *)(r4) + (24))));
    r10 = -1;
    f12 = (double)(*(const float *)(((char *)(r4) + (16))));
    f10 = f1;
    f9 = (double)(*(const float *)((stack + (184))));
    v12 = __lvlx((const void *)(r11), (int)(72));
    f2 = (double)(float)(f4 + f0);
    f8 = (double)(*(const float *)((stack + (180))));
    *(unsigned int *)((stack + (92))) = (unsigned int)(r8);
    v12 = __vspltw(v12, 0x0);
    f7 = (double)(*(const float *)((stack + (176))));
    v1 = *(const __vector4 *)(((const char *)(r9) + (16)));
    *(unsigned int *)((stack + (140))) = (unsigned int)(r5);
    f6 = (double)(*(const float *)((stack + (200))));
    *(unsigned int *)((stack + (148))) = (unsigned int)(r10);
    f5 = (double)(*(const float *)((stack + (196))));
    f3 = (double)(float)(f13 - f11);
    f4 = (double)(*(const float *)((stack + (192))));
    v2 = __vmaddfp(v0, v12, v13);
    f1 = (double)(float)(f12 - f11);
    r3 = (unsigned int)fn_824ECE78(r3, r5);
    r3 = 0;
L_8239D1C0:
    return v1;
}
