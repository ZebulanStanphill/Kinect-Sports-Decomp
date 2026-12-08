#include "xdk/vectorintrinsics.h"

extern int fn_82605EC0();
extern float fn_82D93128();
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83297070[];
extern float ltcg_pool_0_0f;

double fn_82608638(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v13;
    unsigned int ctr = 0;

    *(double *)((stack + (-40))) = (double)(f31);
    r11 = (unsigned int)&lbl_83297070;
    f0 = (double)(*(const float *)(((char *)(r3) + (280))));
    r10 = 432;
    f13 = (double)(*(const float *)(((char *)(r3) + (276))));
    r29 = (unsigned int)&lbl_83297070;
    f31 = (double)(float)(f0 / f13);
    r11 = ((unsigned int)stack) + (80);
    r31 = r3;
    r3 = r4 + (224);
    v13 = *(const __vector4 *)(((const char *)(r4) + (432)));
    r30 = r31 + (276);
    v0 = *(const __vector4 *)(r29);
    v0 = __vmsum3fp(v13, v0);
    __stvewx(v0, (void *)(r11), (int)(0));
    f1 = fn_82D93128(r3);
    f0 = (double)(float)(f1 * f31);
    f13 = (double)(*(const float *)(((char *)(r31) + (708))));
    r11 = ((unsigned int)stack) + (84);
    f12 = (double)(*(const float *)((stack + (80))));
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    v0 = *(const __vector4 *)(r29);
    r9 = ((unsigned int)stack) + (112);
    r4 = 3;
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    f0 = (double)(float)(f0 * f13);
    ctr = r10;
    f0 = (double)(float)(f0 * f12);
    f0 = (-f0);
    *(float *)((stack + (84))) = (float)(f0);
    v13 = __lvlx((const void *)(r11), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v0 = __vmulfp(v0, v13);
    *(__vector4 *)(r9) = v0;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_826086E4;
    r4 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82605EC0(r3, r4);
L_826086E4:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)((r30)));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f13) <= (f0))) goto L_8260877C;
    r11 = (unsigned int)&lbl_821CA45C;
    *(float *)((stack + (124))) = (float)(f0);
    r10 = ((unsigned int)stack) + (96);
    *(float *)((stack + (108))) = (float)(f0);
    r9 = (unsigned int)&lbl_821CA45C;
    f13 = (double)(*(const float *)(((char *)(r31) + (712))));
    r8 = ((unsigned int)stack) + (96);
    f12 = (double)(*(const float *)(((char *)(r31) + (264))));
    r7 = ((unsigned int)stack) + (112);
    f11 = (double)(*(const float *)(((char *)(r31) + (256))));
    r11 = r31 + (256);
    f10 = (double)(*(const float *)(((char *)(r31) + (260))));
    r6 = 1;
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    f13 = (double)(float)(f0 - f13);
    *(unsigned int *)(((char *)(r31) + (272))) = (unsigned int)(r6);
    f0 = (double)(float)(-(f13 * f31 - f0));
    *(float *)((stack + (100))) = (float)(f0);
    *(float *)((stack + (96))) = (float)(f0);
    *(float *)((stack + (104))) = (float)(f0);
    v0 = *(const __vector4 *)(r10);
    *(__vector4 *)(r8) = v0;
    f13 = (double)(*(const float *)((stack + (100))));
    f0 = (double)(*(const float *)((stack + (104))));
    f0 = (double)(float)(f12 * f0);
    *(float *)((stack + (120))) = (float)(f0);
    f13 = (double)(float)(f10 * f13);
    f0 = (double)(*(const float *)((stack + (96))));
    f0 = (double)(float)(f11 * f0);
    *(float *)((stack + (112))) = (float)(f0);
    *(float *)((stack + (116))) = (float)(f13);
    v0 = *(const __vector4 *)(r7);
    *(__vector4 *)(r11) = v0;
L_8260877C:
    f31 = (double)(*(const double *)((stack + (-40))));
    return f1;
}
