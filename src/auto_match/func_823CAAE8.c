#include "xdk/vectorintrinsics.h"

extern int fn_82368E38();
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831D2D90[];
extern float ltcg_pool_0_0f;

double fn_823CAAE8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13;

    r11 = (unsigned int)&lbl_831D2D90;
    r30 = r4;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (576))));
    r26 = (unsigned int)&lbl_831D2D90;
    r31 = r3;
    r3 = ((unsigned int)stack) + (80);
    r29 = r5;
    r28 = r6;
    f1 = (double)(*(const float *)(((char *)(r26) + (312))));
    r27 = r7;
    r3 = (unsigned int)fn_82368E38(r3, r4);
    r11 = (unsigned int)&lbl_821CA45C;
    v0 = *(const __vector4 *)(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (496))));
    r9 = (unsigned int)&lbl_821CA45C;
    *(__vector4 *)(r30) = v0;
    f11 = (double)(*(const float *)(((char *)(r30) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (500))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (504))));
    r7 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)&lbl_821954B0;
    f12 = (double)(*(const float *)(((char *)(r26) + (8))));
    *(unsigned int *)((r28)) = (unsigned int)(r10);
    r10 = 296;
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    r11 = (unsigned int)&lbl_821954B0;
    f10 = (double)(float)(f0 - f11);
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r28) + (8))) = (unsigned int)(r6);
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r8 = (((r9 << 27) | (r9 >> 5)) & 0x00000004u);
    v13 = __lvlx((const void *)(r26), (int)(296));
    r9 = (((r9 << 30) | (r9 >> 2)) & 0x00000004u);
    r5 = 300;
    r10 = (r8 | r9);
    r11 = r11 + (40);
    r9 = 304;
    r8 = (unsigned int)&ltcg_pool_0_0f;
    v0 = __lvlx((const void *)(r26), (int)(300));
    v13 = __vrlimi(v13, v0, 0x4, 3);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f13 >= 0.0) ? f11 : f0;
    v0 = __lvlx((const void *)(r26), (int)(304));
    *(float *)(((char *)(r30) + (4))) = (float)(f0);
    v12 = __lvlx((const void *)(r8), (int)(0));
    v0 = __vrlimi(v0, v12, 0x4, 3);
    v13 = __vrlimi(v13, v0, 0x3, 2);
    *(float *)((r27)) = (float)(f12);
    *(__vector4 *)(r29) = v13;
    return f1;
}
