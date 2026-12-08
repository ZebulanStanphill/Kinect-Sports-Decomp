#include "xdk/vectorintrinsics.h"

extern void fn_82D89BD8();

void fn_82DFBF08(unsigned int r3, unsigned int r4, unsigned int r5, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v11, v12, v13;
    unsigned int ctr = 0;

    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (24))));
    r11 = 448;
    r10 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(((const char *)(r31) + (448)));
    v13 = __vmsum3fp(v0, v0);
    __stvewx(v13, (void *)(r10), (int)(0));
    f0 = (double)(*(const float *)((stack + (80))));
    f13 = (double)(*(const float *)(((char *)(r3) + (16))));
    f12 = (double)(float)(f13 * f13);
    if (((f0) <= (f12))) goto L_82DFBF58;
    f13 = (double)(*(const float *)(((char *)(r3) + (12))));
    goto L_82DFBF5C;
L_82DFBF58:
    f13 = (double)(*(const float *)(((char *)(r3) + (8))));
L_82DFBF5C:
    f12 = (double)(float)(-(f13 * f1 - f0));
    r11 = ((unsigned int)stack) + (80);
    r10 = ((unsigned int)stack) + (96);
    r3 = r31;
    f11 = (-f12);
    f10 = (f11 >= 0.0) ? f0 : f12;
    *(float *)((stack + (80))) = (float)(f10);
    v13 = __lvlx((const void *)(r11), (int)(0));
    v12 = __vspltw(v13, 0x0);
    v11 = __vmulfp(v0, v12);
    *(__vector4 *)(r10) = v11;
    fn_82D89BD8(r3);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (224))));
    r3 = r31 + (224);
    r4 = ((unsigned int)stack) + (96);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (68))));
    ctr = r8;
    r3 = ((unsigned int (*)())ctr)();
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
