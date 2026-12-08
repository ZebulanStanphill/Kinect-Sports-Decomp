#include "xdk/vectorintrinsics.h"

void fn_82D0C3C0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13;

    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    v0 = *(const __vector4 *)(r5);
    if (((r4) != (0))) goto L_82D0C47C;
    r9 = ((unsigned int)stack) + (-64);
    v13 = __lvlx((const void *)(r8), (int)(0));
    v12 = __vspltw(v13, 0x0);
    *(__vector4 *)(r6) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (36))));
    *(__vector4 *)(r9) = v12;
    if (((r11) == (0))) goto L_82D0C598;
    r10 = 16;
    r9 = ((unsigned int)stack) + (-112);
    r8 = ((unsigned int)stack) + (-108);
L_82D0C408:
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r10)));
    r10 = ((unsigned int)stack) + (-48);
    v13 = *(const __vector4 *)(r5);
    r7 = ((unsigned int)stack) + (-64);
    v12 = __vsubfp(v13, v0);
    v13 = __vmsum3fp(v12, v12);
    *(__vector4 *)(r10) = v13;
    __stvewx(v13, (void *)(r9), (int)(0));
    v11 = *(const __vector4 *)(r7);
    __stvewx(v11, (void *)(r8), (int)(0));
    f0 = (double)(*(const float *)((stack + (-112))));
    f13 = (double)(*(const float *)((stack + (-108))));
    if (((f0) <= (f13))) goto L_82D0C45C;
    r10 = ((unsigned int)stack) + (-48);
    *(__vector4 *)(r6) = v0;
    r9 = ((unsigned int)stack) + (-64);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r10)));
    r7 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r10) + (8))));
    *(unsigned __int64 *)((r9)) = (unsigned __int64)(r8);
    *(unsigned __int64 *)(((char *)(r9) + (8))) = (unsigned __int64)(r7);
L_82D0C45C:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = 16;
    r9 = ((unsigned int)stack) + (-112);
    r8 = ((unsigned int)stack) + (-108);
    if (((r11) != (0))) goto L_82D0C408;
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return;
L_82D0C47C:
    r8 = ((unsigned int)stack) + (-48);
    v13 = __lvlx((const void *)(r9), (int)(0));
    *(__vector4 *)(r6) = v0;
    v12 = __vspltw(v13, 0x0);
    *(__vector4 *)(r8) = v12;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (36))));
    if (((r11) == (0))) goto L_82D0C598;
    f11 = (double)(*(const float *)((r9)));
    r9 = r10 + (240);
    *(float *)((stack + (-68))) = (float)(f11);
    r10 = r10 + (272);
L_82D0C4B0:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r7 = ((unsigned int)stack) + (-80);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    v0 = *(const __vector4 *)(r9);
    r3 = r8;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r4 = r4;
    v13 = *(const __vector4 *)(r10);
    *(unsigned __int64 *)((stack + (-104))) = (unsigned __int64)(r3);
    r3 = r8;
    *(unsigned __int64 *)((stack + (-88))) = (unsigned __int64)(r4);
    f10 = (double)(*(const double *)((stack + (-88))));
    *(unsigned __int64 *)((stack + (-96))) = (unsigned __int64)(r3);
    f13 = (double)(*(const double *)((stack + (-96))));
    f0 = (double)(*(const double *)((stack + (-104))));
    v11 = *(const __vector4 *)(r5);
    r8 = ((unsigned int)stack) + (-32);
    f0 = ((double)(float)(f9));
    *(float *)((stack + (-80))) = (float)(f0);
    r4 = ((unsigned int)stack) + (-108);
    r3 = ((unsigned int)stack) + (-48);
    r31 = ((unsigned int)stack) + (-112);
    f12 = ((double)(float)(f12));
    *(float *)((stack + (-76))) = (float)(f12);
    f13 = ((double)(float)(f8));
    *(float *)((stack + (-72))) = (float)(f13);
    v12 = *(const __vector4 *)(r7);
    v12 = __vmaddfp(v12, v13, v0);
    v10 = __vsubfp(v11, v12);
    v12 = __vmsum3fp(v10, v10);
    *(__vector4 *)(r8) = v12;
    __stvewx(v12, (void *)(r4), (int)(0));
    v9 = *(const __vector4 *)(r3);
    __stvewx(v9, (void *)(r31), (int)(0));
    f7 = (double)(*(const float *)((stack + (-108))));
    f6 = (double)(*(const float *)((stack + (-112))));
    if (((f7) <= (f6))) goto L_82D0C58C;
    *(float *)((stack + (-60))) = (float)(f12);
    r8 = ((unsigned int)stack) + (-64);
    *(float *)((stack + (-56))) = (float)(f13);
    r7 = ((unsigned int)stack) + (-32);
    *(float *)((stack + (-64))) = (float)(f0);
    r4 = ((unsigned int)stack) + (-48);
    *(float *)((stack + (-52))) = (float)(f11);
    r3 = (unsigned int)(*(const unsigned __int64 *)((r7)));
    r7 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r7) + (8))));
    *(unsigned __int64 *)((r4)) = (unsigned __int64)(r3);
    *(unsigned __int64 *)(((char *)(r4) + (8))) = (unsigned __int64)(r7);
    v12 = *(const __vector4 *)(r8);
    v0 = __vmaddfp(v12, v13, v0);
    *(__vector4 *)(r6) = v0;
L_82D0C58C:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (0))) goto L_82D0C4B0;
L_82D0C598:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return;
}
