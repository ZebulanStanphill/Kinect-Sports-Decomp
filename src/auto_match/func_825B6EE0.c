#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern float fn_82539560();
extern __vector4 fn_8255A160(__vector4, double, double);
extern float fn_82809D40();
extern unsigned int lbl_82192730[];
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float lbl_8327F880;
extern float ltcg_pool_0_0f;

__vector4 fn_825B6EE0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, double f2)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v1, v77;

    r12 = ((unsigned int)stack) + (-24);
    r11 = (unsigned int)&lbl_821954B0;
    f13 = (f1 < 0.0 ? -f1 : f1);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f8 = f2;
    r9 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_82192730;
    r30 = r4;
    r31 = r7;
    f11 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r8 = (unsigned int)&lbl_82192730;
    f0 = (double)(*(const float *)(((char *)(r9) + (932))));
    if (((f13) > (f0))) goto L_825B6F94;
    f13 = (f2 < 0.0 ? -f2 : f2);
    if (((f13) > (f0))) goto L_825B6F94;
    r11 = (unsigned int)((int)r7 * (24));
    r10 = r11 + r3;
    f0 = (double)(*(const float *)(((char *)(r10) + (16))));
    if (((f1) != (f0))) goto L_825B6F94;
    f0 = (double)(*(const float *)(((char *)(r10) + (20))));
    if (((f2) != (f0))) goto L_825B6F94;
    r11 = (unsigned int)&lbl_8327F880;
    f12 = (double)(*(const float *)(((char *)(r10) + (24))));
    f13 = (double)(*(const float *)(((char *)(r8) + (-1896))));
    r11 = (unsigned int)&lbl_8327F880;
    f0 = (double)(*(const float *)(((char *)(r11) + (20))));
    f0 = (double)(float)(f12 + f0);
    *(float *)(((char *)(r10) + (24))) = (float)(f0);
    if (((f0) < (f13))) goto L_825B6FA0;
    f0 = (double)(*(const float *)(((char *)(r8) + (-3952))));
    *(float *)(((char *)(r10) + (8))) = (float)(f1);
    *(float *)(((char *)(r10) + (12))) = (float)(f2);
    *(float *)(((char *)(r10) + (4))) = (float)(f0);
    goto L_825B6FA0;
L_825B6F94:
    r11 = (unsigned int)((int)r31 * (24));
    r10 = r11 + r3;
    *(float *)(((char *)(r10) + (24))) = (float)(f11);
L_825B6FA0:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    r11 = (unsigned int)&lbl_821CA45C;
    f9 = (double)(*(const float *)(((char *)(r9) + (936))));
    f6 = f11;
    f31 = (double)(float)(f0 * f9);
    f13 = (double)(*(const float *)(((char *)(r10) + (8))));
    f7 = (double)(*(const float *)(((char *)(r9) + (940))));
    r11 = (unsigned int)&lbl_821CA45C;
    f30 = (double)(float)(f0 * f7);
    f29 = (double)(*(const float *)(((char *)(r8) + (4))));
    *(float *)(((char *)(r10) + (16))) = (float)(f1);
    f10 = f11;
    *(float *)(((char *)(r10) + (20))) = (float)(f8);
    f28 = (double)(*(const float *)(((char *)(r11) + (4))));
    f3 = (double)(float)(f13 + f31);
    f2 = (double)(float)(f30 + f13);
    if (((f1) >= (f3))) goto L_825B6FF8;
    f5 = f11;
    f4 = f29;
    f2 = f9;
    goto L_825B700C;
L_825B6FF8:
    if (((f1) <= (f2))) goto L_825B7014;
    f5 = f28;
    f4 = f11;
    f3 = f7;
L_825B700C:
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f10 = f1;
L_825B7014:
    f0 = (double)(*(const float *)(((char *)(r10) + (12))));
    f3 = (double)(float)(f0 + f31);
    f2 = (double)(float)(f0 + f30);
    if (((f8) >= (f3))) goto L_825B7038;
    f5 = f11;
    f4 = f29;
    f2 = f9;
    goto L_825B704C;
L_825B7038:
    if (((f8) <= (f2))) goto L_825B7058;
    f5 = f28;
    f4 = f11;
    f3 = f7;
L_825B704C:
    f1 = f8;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f6 = f1;
L_825B7058:
    f0 = (double)(float)(f10 * f10);
    f0 = (double)(float)(f6 * f6 + f0);
    if (((f0) == (f11))) goto L_825B70F4;
    f13 = (double)(float)(f0 - f29);
    r11 = r9 + (40);
    r10 = r9 + (40);
    r8 = ((((r9 << 27) | (r9 >> 5))) & 0x00000004u);
    r9 = ((((r9 << 30) | (r9 >> 2))) & 0x00000004u);
    r9 = (r8 | r9);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    f0 = (f13 >= 0.0) ? f0 : f29;
    f13 = (double)(float)(f0 - f28);
    r9 = ((((r11 << 27) | (r11 >> 5))) & 0x00000004u);
    r11 = ((((r11 << 30) | (r11 >> 2))) & 0x00000004u);
    r11 = (r9 | r11);
    f13 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    f31 = (f13 >= 0.0) ? f28 : f0;
    if (((f10) != (f11))) goto L_825B70CC;
    if (((f6) != (f11))) goto L_825B70CC;
    f1 = f11;
    goto L_825B70D8;
L_825B70CC:
    f2 = f10;
    f1 = f6;
    f1 = fn_82809D40(f1, f2);
L_825B70D8:
    v1 = v77;
    f2 = f31;
    v1 = fn_8255A160(v1, f1, f2);
    r11 = ((unsigned int)stack) + (80);
    *(__vector4 *)(r11) = v1;
    f10 = (double)(*(const float *)((stack + (88))));
    f6 = (double)(*(const float *)((stack + (80))));
L_825B70F4:
    r11 = r31 + (2);
    r11 = (r11 << 3);
    r11 = r11 + r30;
    *(float *)((r11)) = (float)(f10);
    *(float *)(((char *)(r11) + (4))) = (float)(f6);
    r12 = ((unsigned int)stack) + (-24);
    r3 = (unsigned int)__restfpr_28();
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
