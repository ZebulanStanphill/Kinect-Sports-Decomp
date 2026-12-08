#include "xdk/vectorintrinsics.h"

extern int __restfpr_26();
extern int fn_82540078();
extern float lbl_821917A8;
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

void fn_822778E8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;

    r12 = ((unsigned int)stack) + (-40);
    r11 = (unsigned int)&lbl_821917A8;
    f31 = f1;
    r31 = r3;
    r10 = (r5 & 0xFFu);
    r28 = (unsigned int)&ltcg_pool_0_0f;
    r29 = (unsigned int)&lbl_821917A8;
    if (((r10) == (0))) goto L_82277920;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    goto L_82277924;
L_82277920:
    f0 = (double)(*(const float *)(((char *)(r29) + (-11968))));
L_82277924:
    f11 = (double)(*(const float *)(((char *)(r31) + (28))));
    r11 = (unsigned int)&lbl_821954B0;
    f10 = (double)(*(const float *)(((char *)(r31) + (32))));
    f2 = f31;
    f13 = (double)(*(const float *)(((char *)(r31) + (20))));
    r30 = (unsigned int)&lbl_821954B0;
    f12 = (double)(*(const float *)(((char *)(r31) + (24))));
    f9 = (double)(float)(f13 - f11);
    f8 = (double)(float)(f12 - f10);
    f1 = (double)(*(const float *)(((char *)(r29) + (24))));
    f13 = (double)(*(const float *)(((char *)(r30) + (1084))));
    f12 = (double)(*(const float *)(((char *)(r30) + (1096))));
    f30 = (double)(float)(f31 * f13);
    f29 = (double)(float)(f31 * f12);
    f28 = (double)(float)(f9 * f0 + f11);
    f27 = (double)(float)(f8 * f0 + f10);
    r3 = (unsigned int)fn_82540078();
    f0 = (double)(*(const float *)(((char *)(r29) + (12))));
    f26 = f1;
    f2 = f31;
    f1 = f0;
    r3 = (unsigned int)fn_82540078(r3);
    f0 = (double)(*(const float *)(((char *)(r31) + (40))));
    f13 = (-f29);
    f12 = (double)(*(const float *)(((char *)(r31) + (36))));
    f11 = (double)(float)(f27 - f0);
    f10 = (double)(float)(f28 - f12);
    f9 = (-f30);
    r11 = r31 + (36);
    r10 = r30 + (40);
    r9 = r30 + (40);
    r8 = r30 + (40);
    r7 = r30 + (40);
    f11 = (double)(float)(f26 * f11);
    f10 = (double)(float)(f1 * f10);
    f8 = (double)(float)(f11 - f13);
    f7 = (double)(float)(f10 - f9);
    r5 = (((r6 << 27) | (r6 >> 5)) & 0x00000004u);
    r6 = (((r6 << 30) | (r6 >> 2)) & 0x00000004u);
    r4 = (((r11 << 27) | (r11 >> 5)) & 0x00000004u);
    r6 = (r5 | r6);
    r11 = (((r11 << 30) | (r11 >> 2)) & 0x00000004u);
    r11 = (r4 | r11);
    f8 = (double)(*(const float *)(((const char *)(r10) + (int)(r6))));
    f10 = (f8 >= 0.0) ? f10 : f9;
    f9 = (double)(*(const float *)(((const char *)(r9) + (int)(r11))));
    f13 = (f9 >= 0.0) ? f11 : f13;
    f11 = (double)(float)(f10 - f30);
    f9 = (double)(float)(f13 - f29);
    r10 = (((r11 << 27) | (r11 >> 5)) & 0x00000004u);
    r11 = (((r11 << 30) | (r11 >> 2)) & 0x00000004u);
    r11 = (r10 | r11);
    r10 = (((r9 << 27) | (r9 >> 5)) & 0x00000004u);
    r9 = (((r9 << 30) | (r9 >> 2)) & 0x00000004u);
    r10 = (r10 | r9);
    f0 = (double)(*(const float *)(((const char *)(r8) + (int)(r11))));
    f0 = (f0 >= 0.0) ? f30 : f10;
    f11 = (double)(*(const float *)(((const char *)(r7) + (int)(r10))));
    f13 = (f11 >= 0.0) ? f29 : f13;
    f0 = (double)(float)(f12 + f0);
    *(float *)(((char *)(r31) + (36))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r31) + (40))));
    f0 = (double)(float)(f0 + f13);
    *(float *)(((char *)(r31) + (40))) = (float)(f0);
    r12 = ((unsigned int)stack) + (-40);
    r3 = (unsigned int)__restfpr_26(r3, r4, r5);
    return;
}
