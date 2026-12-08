#include "xdk/vectorintrinsics.h"

extern float lbl_82138560;
extern float lbl_831819C0;
extern float lbl_831819C4;
extern float lbl_831819C8;

void fn_82D40A30(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[192];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6, r7, r8, r9, r10, r11, r31;
    double f0, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13;
    __vector4 v0, v8, v9, v10, v11, v12, v13;

    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r11 = 64;
    v0 = *(const __vector4 *)(r4);
    r10 = 32;
    r9 = 48;
    r8 = ((unsigned int)stack) + (-32);
    r7 = 80;
    v10 = *(const __vector4 *)(((const char *)(r3) + (64)));
    r6 = ((unsigned int)stack) + (-24);
    v13 = __vmsum3fp(v10, v0);
    v12 = *(const __vector4 *)(((const char *)(r3) + (32)));
    v11 = *(const __vector4 *)(((const char *)(r3) + (48)));
    r4 = (unsigned int)&lbl_82138560;
    v12 = __vsubfp(v11, v12);
    __stvewx(v13, (void *)(r8), (int)(0));
    v13 = *(const __vector4 *)(((const char *)(r3) + (80)));
    v9 = __vmsum3fp(v13, v0);
    __stvewx(v9, (void *)(r6), (int)(0));
    f0 = (double)(*(const float *)((stack + (-24))));
    f11 = (double)(*(const float *)((&lbl_82138560)));
    f13 = (double)(*(const float *)((stack + (-32))));
    f12 = (double)(float)(f13 * f13);
    f12 = (double)(float)(f0 * f0 + f12);
    if (((f12) < (f11))) goto L_82D40ACC;
    f10 = (double)(float)(f11 / f12);
    f0 = (double)(float)(f0 * f10);
    f13 = (double)(float)(f13 * f10);
    f10 = (double)(*(const float *)((r11)));
    if (((f0) < (f10))) goto L_82D40AF4;
    r8 = 1;
    goto L_82D40AF8;
L_82D40ACC:
    r8 = 1;
    f10 = (double)(*(const float *)((r11)));
    f11 = (double)(*(const float *)((r10)));
    f0 = f10;
    f13 = f11;
    goto L_82D40AF8;
L_82D40AF4:
    r8 = 0;
L_82D40AF8:
    r9 = 1;
    if (((f13) >= (f10))) goto L_82D40B08;
    r9 = 0;
L_82D40B08:
    f0 = (f0 < 0.0 ? -f0 : f0);
    f12 = (f13 < 0.0 ? -f13 : f13);
    if (((f0) > (f12))) goto L_82D40BE0;
    r10 = 1;
    f12 = f0;
L_82D40B20:
    v0 = __vmsum3fp(v12, v0);
    r11 = ((unsigned int)stack) + (-24);
    __stvewx(v0, (void *)(r11), (int)(0));
    r11 = 1;
    f0 = (double)(*(const float *)((stack + (-24))));
    if (((f0) <= (f10))) goto L_82D40B40;
    r11 = 0;
L_82D40B40:
    r7 = (unsigned int)&lbl_831819C0;
    r6 = (unsigned int)&lbl_831819C8;
    r11 = (r11 << 1);
    f0 = (double)(*(const float *)((&lbl_831819C0)));
    r11 = r11 + r8;
    f13 = (double)(*(const float *)((&lbl_831819C8)));
    r8 = (unsigned int)&lbl_831819C4;
    f10 = (double)(float)(f0 * f12 - f13);
    r11 = (r11 << 1);
    r7 = r11 + r9;
    f12 = (double)(*(const float *)((&lbl_831819C4)));
    r11 = (r7 << 1);
    r6 = r11 + r10;
    r10 = (r6 << 4);
    f9 = (double)(float)(f10 + f0);
    f8 = (double)(int)(f9);
    *(double *)((stack + (-24))) = (double)(f8);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-20))));
    r11 = r10 + r11;
    r6 = (r11 & 0xFu);
    r7 = ((r11) & 0x00000010u);
    *(unsigned __int64 *)((stack + (-24))) = (unsigned __int64)(r6);
    f7 = (double)(*(const double *)((stack + (-24))));
    f6 = (double)(__int64)(f7);
    r10 = ((r11 >> 7) & 0x00000001u);
    f5 = ((double)(float)(f6));
    r9 = ((r11 >> 6) & 0x00000001u);
    r8 = ((r11 >> 5) & 0x00000001u);
    f4 = (double)(float)(f5 + f13);
    f0 = (double)(float)(f4 * f12);
    f3 = (double)(float)(-(f0 * f0 - f11));
    if (((r7) == (0))) goto L_82D40BE8;
    f12 = f13;
    goto L_82D40BF0;
L_82D40BE0:
    r10 = 0;
    goto L_82D40B20;
L_82D40BE8:
    f12 = f0;
    f0 = f13;
L_82D40BF0:
    *(float *)((stack + (-32))) = (float)(f0);
    *(float *)((stack + (-24))) = (float)(f12);
    if (((r9) != (0))) goto L_82D40C08;
    f0 = (-f0);
    *(float *)((stack + (-32))) = (float)(f0);
L_82D40C08:
    if (((r8) != (0))) goto L_82D40C18;
    f0 = (-f12);
    *(float *)((stack + (-24))) = (float)(f0);
L_82D40C18:
    r9 = ((unsigned int)stack) + (-32);
    r8 = ((unsigned int)stack) + (-24);
    r7 = 20;
    r6 = (unsigned int)(3 - (int)r10);
    r4 = r11 | 0x3F000000u;
    v0 = __lvlx((const void *)(r9), (int)(0));
    r11 = (r6 << 4);
    v11 = __vspltw(v0, 0x0);
    v9 = __lvlx((const void *)(r8), (int)(0));
    v12 = __vspltw(v9, 0x0);
    v8 = __lvlx((const void *)(r3), (int)(20));
    v0 = __vspltw(v8, 0x0);
    v11 = __vmulfp(v13, v11);
    v13 = *(const __vector4 *)(((const char *)(r11) + (int)(r3)));
    v12 = __vmaddfp(v10, v12, v11);
    v0 = __vmaddfp(v12, v0, v13);
    *(__vector4 *)(r5) = v0;
    *(unsigned int *)(((char *)(r5) + (12))) = (unsigned int)(r4);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return;
}
