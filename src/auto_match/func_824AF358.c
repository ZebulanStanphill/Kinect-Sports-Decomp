#include "xdk/vectorintrinsics.h"

extern __vector4 fn_8255AE78(__vector4, double);
extern float lbl_8218E8E8;
extern double lbl_821954B0;
extern float lbl_831E4E38;
extern float ltcg_pool_0_0f;

__vector4 fn_824AF358(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v13, v71, v125, v126, v127;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (60))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r10) == (0))) goto L_824AF3D0;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r8 = 240;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    r6 = r9 - r7;
    r6 = (unsigned int)((int)r6 / (int)r8);
    if (((int)(r10) < (int)(r6))) goto L_824AF3C4;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = r9 - r6;
    r9 = (unsigned int)((int)r9 / (int)r8);
    r10 = r10 - r9;
L_824AF3C4:
    r10 = (unsigned int)((int)r10 * (240));
    r9 = r10 + r7;
    goto L_824AF3D4;
L_824AF3D0:
    r9 = 0;
L_824AF3D4:
    if (((r9) == (0))) goto L_824AF4C8;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    r11 = (unsigned int)&lbl_8218E8E8;
    r10 = (unsigned int)&lbl_821954B0;
    r7 = r8 + (-1);
    r30 = (unsigned int)&lbl_8218E8E8;
    r11 = (unsigned int)&lbl_821954B0;
    if (0) goto L_824AF404;
    f12 = (double)(*(const float *)(((char *)(r30) + (11056))));
    goto L_824AF408;
L_824AF404:
    f12 = (double)(*(const float *)(((char *)(r11) + (552))));
L_824AF408:
    f0 = (double)(*(const float *)(((char *)(r11) + (60))));
    r10 = 128;
    r8 = (unsigned int)&lbl_831E4E38;
    v1 = v71;
    r11 = 144;
    r7 = (r31 << 4);
    v127 = *(const __vector4 *)(((const char *)(r9) + (128)));
    f13 = (double)(*(const float *)((&lbl_831E4E38)));
    v0 = *(const __vector4 *)(((const char *)(r9) + (144)));
    f1 = (double)(float)(f12 * f0 - f13);
    v125 = *(const __vector4 *)(((const char *)(r7) + (int)(r9)));
    v126 = __vsubfp(v0, v127);
    v1 = fn_8255AE78(v1, f1);
    v0 = __lvlx((const void *)(r30), (int)(0));
    r11 = ((unsigned int)stack) + (80);
    v0 = __vspltw(v0, 0x0);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    v0 = __vmaddfp(v0, v126, v127);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    v0 = __vsubfp(v125, v0);
    *(__vector4 *)(r11) = v0;
    f13 = (double)(*(const float *)((stack + (88))));
    if (((f13) < (f0))) goto L_824AF4C8;
    r11 = ((unsigned int)stack) + (80);
    v13 = __vmsum3fp(v1, v0);
    r10 = ((unsigned int)stack) + (80);
    f12 = (double)(*(const float *)(((char *)(r30) + (11992))));
    *(__vector4 *)(r11) = v0;
    f13 = (double)(*(const float *)((stack + (80))));
    f11 = (double)(float)(f13 * f13);
    f13 = (double)(*(const float *)((stack + (88))));
    f13 = (double)(float)(f13 * f13 + f11);
    *(__vector4 *)(r10) = v13;
    if (((f13) < (f12))) goto L_824AF4C8;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((r31) != (0))) goto L_824AF4B0;
    if (((f13) > (f0))) goto L_824AF4C0;
L_824AF4B0:
    if (((r31) != (1))) goto L_824AF4C8;
    if (((f13) >= (f0))) goto L_824AF4C8;
L_824AF4C0:
    r3 = 1;
    goto L_824AF4CC;
L_824AF4C8:
    r3 = 0;
L_824AF4CC:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
