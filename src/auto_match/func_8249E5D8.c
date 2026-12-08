#include "xdk/vectorintrinsics.h"

extern int fn_8249E728();
extern float lbl_82186E64;
extern float lbl_8218E8E8;
extern float lbl_8327F880;

void fn_8249E5D8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13;

    r6 = 0;
    if (((r4) == (2))) goto L_8249E688;
    if (((r4) == (3))) goto L_8249E66C;
    if (((int)(r4) <= (int)(3))) goto L_8249E710;
    r11 = (unsigned int)&lbl_8327F880;
    f12 = (double)(*(const float *)(((char *)(r3) + (184))));
    r10 = (unsigned int)&lbl_82186E64;
    r9 = (unsigned int)&lbl_8218E8E8;
    r9 = (unsigned int)&lbl_8218E8E8;
    f0 = (double)(*(const float *)((&lbl_8327F880)));
    f13 = (double)(*(const float *)((&lbl_82186E64)));
    f11 = (double)(float)(f0 * f13);
    f13 = (double)(*(const float *)(((char *)(r9) + (14032))));
    f13 = (double)(float)(f0 * f13);
    f0 = (double)(float)(f11 * f11);
    f13 = (double)(float)(f13 * f13);
    if (((f12) >= (f0))) goto L_8249E644;
    f11 = (double)(*(const float *)(((char *)(r3) + (188))));
    r10 = 1;
    if (((f11) > (f13))) goto L_8249E648;
L_8249E644:
    r10 = 0;
L_8249E648:
    f11 = (double)(*(const float *)(((char *)(r3) + (188))));
    if (((f11) >= (f0))) goto L_8249E660;
    r11 = 1;
    if (((f12) > (f13))) goto L_8249E664;
L_8249E660:
    r11 = 0;
L_8249E664:
    r6 = (r11 | r10);
    goto L_8249E700;
L_8249E66C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (208))));
    if (((int)(r11) < (int)(0))) goto L_8249E680;
    r6 = 1;
    goto L_8249E708;
L_8249E680:
    r6 = 0;
    goto L_8249E710;
L_8249E688:
    f0 = (double)(*(const float *)(((char *)(r3) + (120))));
    r11 = 48;
    f13 = (double)(*(const float *)(((char *)(r3) + (136))));
    r10 = 112;
    f13 = (double)(float)(f0 - f13);
    r9 = 128;
    r8 = (unsigned int)&lbl_8218E8E8;
    r7 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(((const char *)(r3) + (48)));
    r11 = ((unsigned int)stack) + (96);
    v13 = *(const __vector4 *)(((const char *)(r3) + (112)));
    v12 = *(const __vector4 *)(((const char *)(r3) + (128)));
    v13 = __vsubfp(v0, v13);
    v0 = __vsubfp(v0, v12);
    f0 = (double)(*(const float *)((&lbl_8218E8E8)));
    f13 = (f13 < 0.0 ? -f13 : f13);
    *(__vector4 *)(r7) = v13;
    *(__vector4 *)(r11) = v0;
    if (((f13) > (f0))) goto L_8249E6F4;
    f13 = (double)(*(const float *)((stack + (80))));
    r11 = 1;
    f12 = (double)(*(const float *)((stack + (96))));
    f13 = (double)(float)(f13 - f12);
    f13 = (f13 < 0.0 ? -f13 : f13);
    if (((f13) <= (f0))) goto L_8249E6F8;
L_8249E6F4:
    r11 = 0;
L_8249E6F8:
L_8249E700:
    if (((r6) == (0))) goto L_8249E710;
L_8249E708:
    r5 = 0;
    r3 = (unsigned int)fn_8249E728(r5);
L_8249E710:
    r3 = r6;
    return;
}
