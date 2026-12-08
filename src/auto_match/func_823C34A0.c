#include "xdk/vectorintrinsics.h"

extern int fn_822AA718();
extern int fn_823C4D40();
extern void fn_823CE438(unsigned int, unsigned int, __vector4);
extern void fn_823CEF08(unsigned int, unsigned int, __vector4);
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

__vector4 fn_823C34A0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v13, v127;

    *(double *)((stack + (-48))) = (double)(f31);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3600))));
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r7 = 80;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r11 = (unsigned int)&lbl_821954B0;
    r6 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)(((char *)(r10) + (2236))));
    r31 = r3;
    f13 = (double)(*(const float *)(((char *)(r10) + (168))));
    r11 = r11 + (40);
    f12 = (double)(*(const float *)(((char *)(r10) + (160))));
    f11 = (double)(float)(f13 * f0);
    f0 = (double)(float)(f12 * f0);
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f10 = (double)(*(const float *)(((char *)(r10) + (640))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    v127 = *(const __vector4 *)(((const char *)(r10) + (80)));
    r28 = 0;
    *(__vector4 *)(r6) = v127;
    f13 = (double)(*(const float *)(((char *)(r8) + (56))));
    f12 = (double)(*(const float *)(((char *)(r8) + (24))));
    f9 = (double)(float)(f0 - f11);
    r9 = ((((r10 << 27) | (r10 >> 5))) & 0x00000004u);
    r10 = ((((r10 << 30) | (r10 >> 2))) & 0x00000004u);
    r10 = (r9 | r10);
    f9 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f9 >= 0.0) ? f0 : f11;
    f0 = (double)(float)(f0 * f10);
    if (((f12) > (f13))) goto L_823C3558;
    f11 = (double)(float)(f12 - f0);
    f12 = (double)(*(const float *)((stack + (88))));
    if (((f12) < (f11))) goto L_823C3578;
    f0 = (double)(float)(f13 + f0);
    goto L_823C3570;
L_823C3558:
    f11 = (double)(float)(f13 - f0);
    f13 = (double)(*(const float *)((stack + (88))));
    if (((f13) < (f11))) goto L_823C3578;
    f0 = (double)(float)(f12 + f0);
L_823C3570:
    r11 = 1;
    if (((f13) < (f0))) goto L_823C357C;
L_823C3578:
    r11 = r28;
L_823C357C:
    r10 = r11 + (-1);
    r29 = (r11 & 0xFFu);
    if (((r29) != (0))) goto L_823C3618;
    r3 = r31;
    r3 = (unsigned int)fn_823C4D40(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r30 = r3;
    r3 = ((unsigned int)stack) + (80);
    r10 = (r30 << 2);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)fn_822AA718(r3, r4);
    r11 = ((unsigned int)stack) + (80);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r10 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    v13 = *(const __vector4 *)(r11);
    r11 = 1;
    v13 = __vsubfp(v127, v13);
    v0 = __vmsum3fp(v0, v13);
    *(__vector4 *)(r10) = v0;
    f0 = (double)(*(const float *)((stack + (80))));
    if (((f0) > (f31))) goto L_823C35E8;
    r11 = r28;
L_823C35E8:
    r11 = (r11 & 0xFFu);
    *(unsigned char *)(((char *)(r31) + (3409))) = (unsigned char)(r28);
    *(unsigned char *)(((char *)(r31) + (3410))) = (unsigned char)(r28);
    *(unsigned char *)(((char *)(r31) + (3408))) = (unsigned char)(r28);
    v1 = v127;
    r3 = r31;
    if (((r11) == (0))) goto L_823C3614;
    fn_823CEF08(r3, r4, v1);
    goto L_823C3618;
L_823C3614:
    fn_823CE438(r3, r4, v1);
L_823C3618:
    f31 = (double)(*(const double *)((stack + (-48))));
    return v1;
}
