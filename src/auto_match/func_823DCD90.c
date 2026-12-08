#include "xdk/vectorintrinsics.h"

extern int fn_823DCA68(__vector4, __vector4, unsigned int, unsigned int);
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_8329EA20[];

unsigned int fn_823DCD90(unsigned int r3, unsigned int r4, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, __vector4 v1, __vector4 v2, __vector4 v3, __vector4 v4)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13, v77;

    v0 = __vsubfp(v1, v2);
    r11 = (unsigned int)&lbl_8329EA20;
    v13 = v77;
    f13 = (double)(float)(f1 * f1);
    r11 = (unsigned int)&lbl_8329EA20;
    r12 = 192;
    *(__vector4 *)(stack + (192)) = v3;
    r10 = ((unsigned int)stack) + (96);
    r12 = 208;
    *(__vector4 *)(stack + (208)) = v4;
    r9 = ((unsigned int)stack) + (144);
    *(__vector4 *)(r4) = v1;
    r31 = r4;
    v12 = *(const __vector4 *)(r11);
    *(__vector4 *)(r9) = v1;
    v12 = __vsel(v0, v13, v12);
    v0 = __vmsum3fp(v12, v12);
    *(__vector4 *)(r10) = v0;
    f0 = (double)(*(const float *)((stack + (96))));
    if (((f0) >= (f13))) goto L_823DCECC;
    r10 = (unsigned int)&lbl_821CA45C;
    r11 = ((unsigned int)stack) + (80);
    f11 = (double)(*(const float *)((stack + (192))));
    r10 = (unsigned int)&lbl_821CA45C;
    r9 = ((unsigned int)stack) + (80);
    r7 = ((unsigned int)stack) + (144);
    r8 = ((unsigned int)stack) + (96);
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    *(__vector4 *)(r8) = v1;
    f13 = (double)(*(const float *)((stack + (96))));
    f10 = (double)(float)(f1 - f12);
    *(float *)((stack + (80))) = (float)(f10);
    v13 = __lvlx((const void *)(r11), (int)(0));
    f0 = (double)(float)(f0 / f12);
    *(float *)((stack + (80))) = (float)(f0);
    v13 = __vspltw(v13, 0x0);
    v0 = __lvlx((const void *)(r9), (int)(0));
    v0 = __vspltw(v0, 0x0);
    v0 = __vmulfp(v12, v0);
    v0 = __vmaddfp(v0, v13, v1);
    *(__vector4 *)(r7) = v0;
    if (((f13) < (f11))) goto L_823DCEC4;
    f12 = (double)(*(const float *)((stack + (208))));
    if (((f13) >= (f12))) goto L_823DCEC4;
    f13 = (double)(*(const float *)((stack + (200))));
    f0 = (double)(*(const float *)((stack + (104))));
    if (((f0) < (f13))) goto L_823DCEC4;
    f13 = (double)(*(const float *)((stack + (216))));
    if (((f0) >= (f13))) goto L_823DCEC4;
    f0 = (double)(*(const float *)((stack + (144))));
    if (((f0) < (f12))) goto L_823DCEA4;
    if (((f0) >= (f12))) goto L_823DCEA4;
    f0 = (double)(*(const float *)((stack + (152))));
    if (((f0) < (f13))) goto L_823DCEA4;
    if (((f0) < (f13))) goto L_823DCEC4;
L_823DCEA4:
    r6 = ((unsigned int)stack) + (208);
    r5 = ((unsigned int)stack) + (192);
    r4 = ((unsigned int)stack) + (144);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_823DCA68(v1, v2, r3, r4);
    r11 = ((unsigned int)stack) + (144);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r31) = v0;
L_823DCEC4:
    r3 = 1;
    goto L_823DCED0;
L_823DCECC:
    r3 = 0;
L_823DCED0:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return r3;
}
