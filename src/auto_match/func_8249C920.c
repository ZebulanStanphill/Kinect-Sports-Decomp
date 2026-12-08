#include "xdk/vectorintrinsics.h"

extern void fn_82265140(unsigned int, __vector4, double);
extern void fn_8229E090();
extern int fn_8249B5F0();
extern float fn_82F4E1F8();
extern float lbl_821917A8;
extern double lbl_821954B0;
extern float lbl_831D76EC;
extern float ltcg_pool_0_0f;

__vector4 fn_8249C920(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v1;
    unsigned int ctr = 0;

    r31 = r4;
    if (((r3) == (2))) goto L_8249CA3C;
    r11 = 1;
    *(unsigned int *)(((char *)(r4) + (280))) = (unsigned int)(r11);
    if (((r3) != (0))) goto L_8249CA2C;
    r30 = r4 + (256);
    r6 = 0;
    r5 = 0;
    r4 = 1;
    r3 = r31;
    v1 = *(const __vector4 *)(r30);
    r3 = (unsigned int)fn_8249B5F0(r3, r4, r5);
    f1 = fn_82F4E1F8();
    r3 = 1;
    v1 = *(const __vector4 *)(r30);
    fn_82265140(r3, v1, f1);
    f0 = (double)(*(const float *)(((char *)(r31) + (248))));
    f0 = (f0 < 0.0 ? -f0 : f0);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f12 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f0) <= (f12))) goto L_8249CA2C;
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (236))));
    r11 = (unsigned int)&lbl_821954B0;
    f13 = (double)(*(const float *)(((char *)(r11) + (556))));
    if (((f0) > (f13))) goto L_8249CA2C;
    f13 = (double)(*(const float *)(((char *)(r11) + (560))));
    r9 = (unsigned int)&lbl_821917A8;
    f10 = (double)(float)(f13 - f0);
    r8 = (unsigned int)&lbl_831D76EC;
    r9 = (unsigned int)&lbl_821917A8;
    f9 = (-f0);
    r7 = r11 + (40);
    *(float *)(((char *)(r10) + (12))) = (float)(f10);
    r11 = r11 + (40);
    f0 = (double)(*(const float *)((&lbl_831D76EC)));
    f11 = (double)(*(const float *)(((char *)(r9) + (12))));
    f11 = (double)(float)(f10 + f11);
    f13 = (double)(float)(f9 - f13);
    *(float *)(((char *)(r10) + (4))) = (float)(f13);
    f8 = (double)(float)(f10 - f0);
    f13 = (double)(float)(f11 - f0);
    r6 = ((((r9 << 27) | (r9 >> 5))) & 0x00000004u);
    r5 = ((((r8 << 27) | (r8 >> 5))) & 0x00000004u);
    r9 = ((((r9 << 30) | (r9 >> 2))) & 0x00000004u);
    r8 = ((((r8 << 30) | (r8 >> 2))) & 0x00000004u);
    r9 = (r6 | r9);
    r8 = (r5 | r8);
    f13 = (double)(*(const float *)(((const char *)(r7) + (int)(r9))));
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r8))));
    f13 = (f13 >= 0.0) ? f0 : f10;
    f0 = (f12 >= 0.0) ? f0 : f11;
    *(float *)(((char *)(r10) + (28))) = (float)(f13);
    *(float *)(((char *)(r10) + (44))) = (float)(f0);
L_8249CA2C:
    r5 = 1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (180))));
    r4 = 0;
    fn_8229E090(r3, r4, r5);
L_8249CA3C:
    r11 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (176))));
    *(unsigned int *)(((char *)(r31) + (180))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
