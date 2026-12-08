#include "xdk/vectorintrinsics.h"

extern int fn_824F3988();
extern float lbl_8218E8E8;
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

double fn_8242E858(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f13 = 0.0;
    __vector4 v0, v11, v12, v13;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (372))));
    r30 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (372))));
    if (((r10) == (0))) goto L_8242E928;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (400))));
    if (((r10) != (r4))) goto L_8242E928;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (156))));
    r31 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3412))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    if (((r3) == (0))) goto L_8242E920;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (372))));
    r10 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r8 = (unsigned int)&lbl_821954B0;
    r10 = 1144;
    r7 = 1348;
    f13 = (double)(*(const float *)(((char *)(r9) + (396))));
    r6 = (unsigned int)&lbl_8218E8E8;
    f5 = (double)(*(const float *)(((char *)(r9) + (392))));
    v0 = __lvlx((const void *)(r11), (int)(0));
    r11 = ((unsigned int)stack) + (112);
    v13 = v0;
    r5 = ((unsigned int)stack) + (112);
    v12 = __lvlx((const void *)(r8), (int)(1144));
    r10 = 1;
    v11 = __lvlx((const void *)(r8), (int)(1348));
    *(unsigned int *)((stack + (100))) = (unsigned int)(r31);
    v11 = __vrlimi(v11, v0, 0x4, 3);
    f0 = (double)(*(const float *)((&lbl_8218E8E8)));
    v13 = __vrlimi(v13, v12, 0x4, 3);
    f4 = (double)(*(const float *)(((char *)(r9) + (388))));
    f3 = (double)(*(const float *)(((char *)(r9) + (384))));
    *(unsigned char *)((stack + (95))) = (unsigned char)(r31);
    f2 = (double)(*(const float *)(((char *)(r9) + (380))));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r5);
    f1 = (double)(*(const float *)(((char *)(r9) + (376))));
    f6 = (double)(float)(f13 * f0);
    v13 = __vrlimi(v13, v11, 0x3, 2);
    *(__vector4 *)(r11) = v13;
    r3 = (unsigned int)fn_824F3988(r3, r5);
L_8242E920:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (372))));
    *(unsigned int *)(((char *)(r11) + (372))) = (unsigned int)(r31);
L_8242E928:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
