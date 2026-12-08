#include "xdk/vectorintrinsics.h"

extern float lbl_8218E8FC;
extern float lbl_821916FC;
extern unsigned int lbl_82192438[];

void fn_82573460(double f1, __vector4 v1, __vector4 v2, __vector4 v3, __vector4 v4)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v11, v12, v13;

    f9 = (double)(float)(f1 * f1);
    r11 = (unsigned int)&lbl_82192438;
    r9 = (unsigned int)&lbl_821916FC;
    r11 = (unsigned int)&lbl_82192438;
    r10 = (unsigned int)&lbl_8218E8FC;
    r8 = ((unsigned int)stack) + (-16);
    r7 = ((unsigned int)stack) + (-16);
    f11 = (double)(*(const float *)((&lbl_821916FC)));
    r6 = ((unsigned int)stack) + (-16);
    f13 = (double)(*(const float *)(((char *)(r11) + (460))));
    f10 = (double)(*(const float *)((&lbl_8218E8FC)));
    r10 = ((unsigned int)stack) + (-16);
    f12 = (double)(*(const float *)(((char *)(r11) + (72))));
    f8 = (double)(float)(f9 * f1);
    f0 = (double)(*(const float *)(((char *)(r11) + (-15184))));
    f13 = (double)(float)(f8 * f13);
    f7 = (double)(float)(f9 * f11 - f8);
    f8 = (double)(float)(f8 - f9);
    f10 = (double)(float)(f9 * f10 - f13);
    f12 = (double)(float)(-(f9 * f12 - f13));
    f13 = (double)(float)(f8 * f0);
    *(float *)((stack + (-4))) = (float)(f13);
    f9 = (double)(float)(f7 - f1);
    *(float *)((stack + (-8))) = (float)(f13);
    *(float *)((stack + (-12))) = (float)(f13);
    *(float *)((stack + (-16))) = (float)(f13);
    v11 = *(const __vector4 *)(r7);
    f13 = (double)(float)(f10 + f1);
    f10 = (double)(float)(f12 + f11);
    f12 = (double)(float)(f9 * f0);
    *(float *)((stack + (-4))) = (float)(f12);
    *(float *)((stack + (-8))) = (float)(f12);
    *(float *)((stack + (-12))) = (float)(f12);
    *(float *)((stack + (-16))) = (float)(f12);
    v0 = *(const __vector4 *)(r10);
    v13 = __vmulfp(v0, v1);
    f11 = (double)(float)(f13 * f0);
    *(float *)((stack + (-4))) = (float)(f11);
    *(float *)((stack + (-8))) = (float)(f11);
    f0 = (double)(float)(f10 * f0);
    *(float *)((stack + (-12))) = (float)(f11);
    *(float *)((stack + (-16))) = (float)(f11);
    v12 = *(const __vector4 *)(r8);
    *(float *)((stack + (-4))) = (float)(f0);
    *(float *)((stack + (-8))) = (float)(f0);
    *(float *)((stack + (-12))) = (float)(f0);
    *(float *)((stack + (-16))) = (float)(f0);
    v0 = *(const __vector4 *)(r6);
    v0 = __vmaddfp(v0, v2, v13);
    v0 = __vmaddfp(v12, v3, v0);
    v1 = __vmaddfp(v11, v4, v0);
    return;
}
