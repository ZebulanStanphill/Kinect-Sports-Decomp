#include "xdk/vectorintrinsics.h"

extern __vector4 fn_8255A160(__vector4, double, double);
extern float fn_825C2F80();
extern float lbl_82193E50;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83265A28[];

__vector4 fn_82625CF0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v1, v77;

    r31 = r3;
    r30 = r5;
    if (((r4) == (0))) goto L_82625D24;
    r11 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821CA45C;
    f10 = (double)(*(const float *)(((char *)(r11) + (4))));
    goto L_82625D64;
L_82625D24:
    r10 = (unsigned int)&lbl_83265A28;
    r11 = 0x00190000u;
    r9 = (unsigned int)&lbl_821CA45C;
    r8 = r11 | 0x660Du;
    r9 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r11 = (unsigned int)((int)r11 * (int)r8);
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    r11 = r11 + (1013907456);
    r11 = r11 + (-3233);
    r9 = (r11 & 0x7FFFFFu);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    r11 = r9 | 0x3F800000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    f13 = (double)(*(const float *)((stack + (80))));
    f10 = (double)(float)(f13 - f0);
L_82625D64:
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_82193E50;
    r11 = (unsigned int)&lbl_821954B0;
    f2 = (double)(*(const float *)((&lbl_82193E50)));
    f1 = (double)(*(const float *)(((char *)(r11) + (524))));
    f1 = fn_825C2F80(f1, f2);
    v1 = v77;
    f2 = f10;
    v1 = fn_8255A160(v1, f1, f2);
    *(__vector4 *)(r31) = v1;
    f11 = (double)(*(const float *)((r31)));
    f13 = (double)(*(const float *)((r30)));
    f12 = (double)(*(const float *)(((char *)(r30) + (4))));
    f0 = (double)(*(const float *)(((char *)(r31) + (8))));
    f0 = (double)(float)(f12 * f0);
    f13 = (double)(float)(f11 * f13);
    *(float *)((r31)) = (float)(f13);
    *(float *)(((char *)(r31) + (8))) = (float)(f0);
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
