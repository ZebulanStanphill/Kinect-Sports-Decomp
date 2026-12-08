#include "xdk/vectorintrinsics.h"

extern __vector4 fn_8255ABF8(unsigned int, __vector4);
extern void fn_8255E320();
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

__vector4 fn_825632C8(unsigned int r3, unsigned int r4, unsigned int r5, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v13, v71;

    r10 = (unsigned int)((int)r4 * (24));
    r11 = r3 + (2608);
    r31 = r5;
    r11 = r10 + r11;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r4) == (-1))) goto L_8256330C;
    r5 = ((unsigned int)stack) + (88);
    fn_8255E320(r3, r4, r5);
    v1 = v71;
    r3 = ((unsigned int)stack) + (88);
    v1 = fn_8255ABF8(r3, v1);
    *(__vector4 *)(r31) = v1;
    goto L_825633F4;
L_8256330C:
    f0 = (double)(*(const float *)(((char *)(r3) + (2236))));
    r11 = (unsigned int)&lbl_821CA45C;
    f13 = (double)(*(const float *)(((char *)(r3) + (168))));
    r10 = r3 + (240);
    f12 = (double)(float)(f0 * f13);
    r11 = (unsigned int)&lbl_821CA45C;
    r9 = 32;
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r3) + (240))));
    r7 = ((unsigned int)stack) + (144);
    r6 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r3) + (248))));
    r5 = ((unsigned int)stack) + (144);
    r4 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r3) + (256))));
    r30 = (unsigned int)&ltcg_pool_0_0f;
    r29 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r3) + (264))));
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    r11 = (unsigned int)&lbl_821954B0;
    v0 = *(const __vector4 *)(((const char *)(r10) + (32)));
    r9 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r3) + (288))));
    *(__vector4 *)(r7) = v0;
    r11 = (unsigned int)&lbl_821954B0;
    v0 = *(const __vector4 *)(r5);
    r5 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r3) + (296))));
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r30 = ((unsigned int)stack) + (160);
    f11 = (-f12);
    r3 = ((unsigned int)stack) + (112);
    f10 = (double)(float)(f12 - f0);
    r7 = r11 + (40);
    r11 = r11 + (40);
    r10 = ((unsigned int)stack) + (80);
    *(unsigned __int64 *)((r30)) = (unsigned __int64)(r9);
    *(unsigned __int64 *)((r3)) = (unsigned __int64)(r8);
    *(unsigned __int64 *)(((char *)(r3) + (8))) = (unsigned __int64)(r6);
    *(unsigned __int64 *)(((char *)(r30) + (8))) = (unsigned __int64)(r5);
    *(unsigned __int64 *)(((char *)(r3) + (16))) = (unsigned __int64)(r4);
    *(unsigned __int64 *)(((char *)(r3) + (24))) = (unsigned __int64)(r29);
    f11 = (double)(float)(f11 - f0);
    r8 = ((((r9 << 27) | (r9 >> 5))) & 0x00000004u);
    r9 = ((((r9 << 30) | (r9 >> 2))) & 0x00000004u);
    r5 = ((((r6 << 27) | (r6 >> 5))) & 0x00000004u);
    r9 = (r8 | r9);
    r8 = ((((r6 << 30) | (r6 >> 2))) & 0x00000004u);
    r8 = (r5 | r8);
    f13 = (double)(*(const float *)(((const char *)(r7) + (int)(r9))));
    f0 = (f13 >= 0.0) ? f0 : f9;
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r8))));
    f0 = (f13 >= 0.0) ? f0 : f12;
    *(float *)((stack + (80))) = (float)(f0);
    v13 = __lvlx((const void *)(r10), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v0 = __vmulfp(v0, v13);
    *(__vector4 *)(r31) = v0;
L_825633F4:
    return v1;
}
