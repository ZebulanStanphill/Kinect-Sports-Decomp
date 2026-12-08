#include "xdk/vectorintrinsics.h"

extern int fn_823B0190();
extern int fn_823B1DB8();
extern int fn_823B1FF0();
extern void fn_823B23B8();
extern int fn_823B2490();
extern int fn_823B2888();
extern float ltcg_pool_0_0f;

double fn_823AFF10(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0;

    *(double *)((stack + (-32))) = (double)(f30);
    *(double *)((stack + (-24))) = (double)(f31);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)(((char *)(r3) + (176))));
    f30 = (double)(*(const float *)(((char *)(r3) + (84))));
    r31 = r3;
    f12 = (double)(*(const float *)(((char *)(r3) + (312))));
    f0 = (double)(float)(f13 + f30);
    f11 = (double)(*(const float *)(((char *)(r3) + (36))));
    f12 = (double)(float)(f12 + f13);
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f11) >= (f31))) goto L_823AFFF0;
    f13 = (double)(*(const float *)(((char *)(r3) + (4))));
    if (((f13) <= (f0))) goto L_823AFFC0;
    r11 = r3 + (16);
    r10 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    f11 = (double)(*(const float *)((stack + (84))));
    if (((f11) > (f0))) goto L_823AFFC0;
    f0 = (double)(*(const float *)((r11)));
    f11 = (double)(*(const float *)(((char *)(r3) + (64))));
    if (((f0) < (f11))) goto L_823AFFC0;
    f11 = (double)(*(const float *)(((char *)(r3) + (80))));
    if (((f0) >= (f11))) goto L_823AFFC0;
    f0 = (double)(*(const float *)(((char *)(r11) + (8))));
    f11 = (double)(*(const float *)(((char *)(r3) + (72))));
    if (((f0) < (f11))) goto L_823AFFC0;
    f11 = (double)(*(const float *)(((char *)(r3) + (88))));
    if (((f0) >= (f11))) goto L_823AFFC0;
    r4 = 0;
    r3 = (unsigned int)fn_823B1DB8(r4);
    goto L_823AFFF0;
L_823AFFC0:
    if (((f13) <= (f12))) goto L_823AFFF0;
    r11 = r31 + (16);
    r10 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    f0 = (double)(*(const float *)((stack + (84))));
    if (((f0) > (f12))) goto L_823AFFF0;
    r4 = 0;
    r3 = r31;
    r3 = (unsigned int)fn_823B2888(r3, r4);
L_823AFFF0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (396))));
    if (((r11) == (0))) goto L_823B008C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (384))));
    if (((r11) != (0))) goto L_823B008C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (420))));
    if (((r11) != (0))) goto L_823B008C;
    f0 = (double)(*(const float *)(((char *)(r31) + (40))));
    if (((f0) <= (f31))) goto L_823B0048;
    f13 = (double)(*(const float *)(((char *)(r31) + (8))));
    if (((f13) >= (f31))) goto L_823B0048;
    r11 = r31 + (16);
    r10 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    f13 = (double)(*(const float *)((stack + (88))));
    if (((f13) >= (f31))) goto L_823B0078;
L_823B0048:
    if (((f0) >= (f31))) goto L_823B0114;
    f0 = (double)(*(const float *)(((char *)(r31) + (8))));
    if (((f0) < (f31))) goto L_823B0114;
    r11 = r31 + (16);
    r10 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    f0 = (double)(*(const float *)((stack + (88))));
    if (((f0) >= (f31))) goto L_823B0114;
L_823B0078:
    r5 = 0;
    f1 = f30;
    r3 = r31;
    r3 = (unsigned int)fn_823B1FF0(r3, r4, r5);
    goto L_823B0114;
L_823B008C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (400))));
    if (((r11) == (0))) goto L_823B0114;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (420))));
    if (((r11) != (0))) goto L_823B0114;
    f0 = (double)(*(const float *)(((char *)(r31) + (40))));
    if (((f0) <= (f31))) goto L_823B00D8;
    f13 = (double)(*(const float *)(((char *)(r31) + (8))));
    if (((f13) >= (f31))) goto L_823B00D8;
    r11 = r31 + (16);
    r10 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    f13 = (double)(*(const float *)((stack + (88))));
    if (((f13) >= (f31))) goto L_823B0108;
L_823B00D8:
    if (((f0) >= (f31))) goto L_823B0114;
    f0 = (double)(*(const float *)(((char *)(r31) + (8))));
    if (((f0) < (f31))) goto L_823B0114;
    r11 = r31 + (16);
    r10 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    f0 = (double)(*(const float *)((stack + (88))));
    if (((f0) >= (f31))) goto L_823B0114;
L_823B0108:
    r4 = 0;
    r3 = r31;
    fn_823B23B8(r3, r4);
L_823B0114:
    f0 = (double)(*(const float *)(((char *)(r31) + (36))));
    if (((f0) >= (f31))) goto L_823B0170;
    f0 = (double)(*(const float *)(((char *)(r31) + (4))));
    if (((f0) <= (f30))) goto L_823B0170;
    r11 = r31 + (16);
    r10 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    f0 = (double)(*(const float *)((stack + (84))));
    if (((f0) > (f30))) goto L_823B0170;
    r3 = r31;
    r3 = (unsigned int)fn_823B0190(r3, r4, r5);
    if (((r3) == (0))) goto L_823B0170;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    if (((r11) == (0))) goto L_823B0170;
    r4 = 0;
    r3 = r31;
    r3 = (unsigned int)fn_823B2490(r3, r4, r5);
L_823B0170:
    f30 = (double)(*(const double *)((stack + (-32))));
    f31 = (double)(*(const double *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
