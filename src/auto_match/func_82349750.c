#include "xdk/vectorintrinsics.h"

extern int fn_8242E688();
extern int fn_8255E0B0();
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

void fn_82349750(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0;

    *(double *)((stack + (-40))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r29 = r3;
    f31 = f1;
    r31 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (416))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (384))));
    if (((r11) == (0))) goto L_823497AC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    *(unsigned int *)(((char *)(r10) + (212))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    f0 = (double)(*(const float *)(((char *)(r11) + (200))));
    f13 = (double)(*(const float *)(((char *)(r11) + (204))));
    if (((f0) <= (f13))) goto L_823497AC;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)(((char *)(r10) + (200))) = (float)(f0);
L_823497AC:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (212))));
    if (((r11) == (0))) goto L_82349810;
    r10 = (r30 & 0xFFFFFFFFu);
    f0 = (double)(*(const float *)(((char *)(r10) + (200))));
    f13 = (double)(*(const float *)(((char *)(r10) + (204))));
    if (((f0) >= (f13))) goto L_82349810;
    r5 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r4 = 4;
    r3 = (unsigned int)fn_8255E0B0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (280))));
    r10 = ((unsigned int)stack) + (80);
    r11 = r11 + (112);
    r9 = 48;
    r8 = 1;
    v0 = *(const __vector4 *)(r10);
    *(unsigned int *)(((char *)(r11) + (64))) = (unsigned int)(r8);
    *(__vector4 *)(((const char *)(r11) + (48))) = v0;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    f0 = (double)(*(const float *)(((char *)(r30) + (200))));
    f0 = (double)(float)(f0 + f31);
    *(float *)(((char *)(r30) + (200))) = (float)(f0);
L_82349810:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (416))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (372))));
    r11 = r11 + (28);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (468))));
    if (((r9) != (-1))) goto L_82349838;
    r11 = 0;
    goto L_8234984C;
L_82349838:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (468))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (452))));
    r9 = (r9 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
L_8234984C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (212))));
    if (((r9) != (0))) goto L_82349924;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (68))));
    f0 = (double)(*(const float *)(((char *)(r30) + (208))));
    f12 = (double)(*(const float *)((r10)));
    f13 = (double)(*(const float *)((r11)));
    f0 = (double)(float)(f13 - f0);
    if (((f12) <= (f0))) goto L_82349924;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (416))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (68))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r4 = r11 + (-1);
    r3 = (unsigned int)fn_8242E688(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (416))));
    r31 = r3;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (68))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    r4 = r11 + (1);
    r3 = (unsigned int)fn_8242E688(r3, r4, r5);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)(((char *)(r11) + (24))));
    f13 = f0;
    if (((r31) == (0))) goto L_823498C4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (416))));
    f0 = (double)(*(const float *)((r11)));
    f0 = (double)(float)(f12 - f0);
L_823498C4:
    if (((r3) == (0))) goto L_823498D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (416))));
    f13 = (double)(*(const float *)((r11)));
    f13 = (double)(float)(f12 - f13);
L_823498D8:
    f0 = (f0 < 0.0 ? -f0 : f0);
    f13 = (f13 < 0.0 ? -f13 : f13);
    if (((f0) < (f13))) goto L_823498EC;
    r31 = r3;
L_823498EC:
    if (((r31) == (0))) goto L_82349924;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (416))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    f0 = (double)(*(const float *)((r10)));
    f13 = (double)(*(const float *)(((char *)(r11) + (216))));
    f0 = (double)(float)(f12 - f0);
    f13 = (-f13);
    if (((f0) < (f13))) goto L_82349924;
    f13 = (double)(*(const float *)(((char *)(r11) + (220))));
    if (((f0) >= (f13))) goto L_82349924;
    *(unsigned int *)(((char *)(r30) + (212))) = (unsigned int)(r31);
L_82349924:
    f31 = (double)(*(const double *)((stack + (-40))));
    return;
}
