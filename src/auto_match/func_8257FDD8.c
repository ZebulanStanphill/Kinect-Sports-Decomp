#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern int fn_8253B7C0();
extern double lbl_821954B0;
extern float lbl_8327F880;
extern float ltcg_pool_0_0f;

double fn_8257FDD8(unsigned int r3, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9)
{
    __declspec(align(16)) unsigned char stack[176];
    unsigned int r4, r5, r6, r9, r10, r11, r12, r26, r27, r28, r29, r30, r31;
    double f0, f10, f11, f12, f13, f28, f29, f30, f31;
    unsigned int ctr;

    r12 = ((unsigned int)stack) + (-56);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r30 = r3;
    r27 = 0;
    if (((r11) == (0))) goto L_8257FF68;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)&lbl_8327F880;
    r28 = (unsigned int)&lbl_8327F880;
    f28 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f0 = (double)(*(const float *)(((char *)(r11) + (2104))));
    if (((f0) <= (f28))) goto L_8257FE28;
    f29 = f28;
    goto L_8257FE34;
L_8257FE28:
    f0 = (double)(*(const float *)(((char *)(r11) + (2080))));
    f13 = (double)(*(const float *)(((char *)(r28) + (20))));
    f29 = (double)(float)(f0 * f13);
L_8257FE34:
    r11 = (unsigned int)&lbl_821954B0;
    r31 = r30 + (20);
    r11 = (unsigned int)&lbl_821954B0;
    r29 = 4;
    f31 = (double)(*(const double *)(((char *)(r11) + (240))));
    f30 = (double)(*(const float *)(((char *)(r11) + (224))));
L_8257FE4C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) == (0))) goto L_8257FEF4;
    f0 = (double)(*(const float *)(((char *)(r31) + (-8))));
    f11 = (double)(*(const float *)(((char *)(r31) + (4))));
    f0 = (double)(float)(f11 * f29 + f0);
    f12 = (double)(*(const float *)((r31)));
    f11 = (double)(*(const float *)(((char *)(r31) + (12))));
    f12 = (double)(float)(f11 * f29 + f12);
    *(float *)(((char *)(r31) + (-8))) = (float)(f0);
    f13 = (double)(*(const float *)(((char *)(r31) + (-4))));
    f10 = (double)(*(const float *)(((char *)(r31) + (8))));
    f13 = (double)(float)(f10 * f29 + f13);
    *(float *)(((char *)(r31) + (-4))) = (float)(f13);
    *(float *)((r31)) = (float)(f12);
    f13 = (double)(*(const float *)(((char *)(r31) + (-8))));
    f13 = (double)(float)(f13 * f30);
    f0 = f12;
    f12 = (double)(*(const float *)(((char *)(r31) + (-4))));
    f12 = (double)(float)(f12 * f30);
    f0 = (double)(float)(f0 * f30);
    f11 = (double)(__int64)(f11);
    f10 = (double)(__int64)(f10);
    f9 = (double)(__int64)(f9);
    f11 = ((double)(float)(f11));
    f10 = ((double)(float)(f10));
    f9 = ((double)(float)(f9));
    f12 = (f12 - f11);
    f13 = (f13 - f10);
    f0 = (f0 - f9);
    f12 = (f12 * f31);
    f13 = (f13 * f31);
    f0 = (f0 * f31);
    f12 = ((double)(float)(f12));
    *(float *)(((char *)(r31) + (-4))) = (float)(f12);
    f13 = ((double)(float)(f13));
    *(float *)(((char *)(r31) + (-8))) = (float)(f13);
    f0 = ((double)(float)(f0));
    *(float *)((r31)) = (float)(f0);
L_8257FEF4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-16))));
    if (((r10) == (0))) goto L_8257FF4C;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    f0 = (double)(*(const float *)(((char *)(r11) + (2104))));
    if (((f0) <= (f28))) goto L_8257FF18;
    f1 = f28;
    goto L_8257FF24;
L_8257FF18:
    f0 = (double)(*(const float *)(((char *)(r11) + (2080))));
    f13 = (double)(*(const float *)(((char *)(r28) + (20))));
    f1 = (double)(float)(f0 * f13);
L_8257FF24:
    r4 = (unsigned int)(*(const unsigned int *)((r10)));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (68))));
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-16))));
    r3 = (unsigned int)fn_8253B7C0(r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (16))));
    r4 = r3;
    r3 = r26;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_8257FF4C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r11) == (0))) goto L_8257FF5C;
    r27 = 1;
L_8257FF5C:
    r29 = r29 + (-1);
    r31 = r31 + (48);
    if (((r29) != (0))) goto L_8257FE4C;
L_8257FF68:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2360))));
    if (((r11) == (0))) goto L_8257FF7C;
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r27);
L_8257FF7C:
    r12 = ((unsigned int)stack) + (-56);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return f1;
}
