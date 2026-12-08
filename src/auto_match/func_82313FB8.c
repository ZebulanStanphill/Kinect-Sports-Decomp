#include "xdk/vectorintrinsics.h"

extern int fn_822B6A58();
extern float lbl_821917A8;
extern float lbl_831DB304;
extern unsigned int lbl_8329EA20[];

void fn_82313FB8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13, v77;

    r31 = r4;
    r30 = r3;
    r4 = r3;
    r5 = 19;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    r5 = 19;
    r4 = r30;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    r11 = (unsigned int)&lbl_821917A8;
    r10 = (unsigned int)&lbl_831DB304;
    f13 = (double)(*(const float *)((stack + (100))));
    r11 = (unsigned int)&lbl_821917A8;
    f0 = (double)(*(const float *)((&lbl_831DB304)));
    f12 = (double)(*(const float *)(((char *)(r11) + (44))));
    if (((f13) < (f0))) goto L_82314060;
    if (((f13) > (f12))) goto L_82314060;
    f13 = (double)(*(const float *)((stack + (84))));
    if (((f13) < (f0))) goto L_82314058;
    if (((f13) > (f12))) goto L_82314058;
    r10 = ((unsigned int)stack) + (80);
    r9 = ((unsigned int)stack) + (96);
    r8 = -11968;
    v13 = *(const __vector4 *)(r10);
    v0 = *(const __vector4 *)(r9);
    v13 = __vsubfp(v13, v0);
    v12 = __lvlx((const void *)(r11), (int)(-11968));
    v12 = __vspltw(v12, 0x0);
    v0 = __vmaddfp(v13, v12, v0);
    goto L_8231407C;
L_82314058:
    r11 = ((unsigned int)stack) + (96);
    goto L_82314078;
L_82314060:
    f13 = (double)(*(const float *)((stack + (84))));
    if (((f13) < (f0))) goto L_823140A4;
    if (((f13) > (f12))) goto L_823140A4;
    r11 = ((unsigned int)stack) + (80);
L_82314078:
    v0 = *(const __vector4 *)(r11);
L_8231407C:
    r11 = (unsigned int)&lbl_8329EA20;
    *(__vector4 *)(r31) = v0;
    v0 = v77;
    v13 = *(const __vector4 *)(r31);
    r11 = (unsigned int)&lbl_8329EA20;
    r3 = 1;
    v12 = *(const __vector4 *)(r11);
    v12 = __vsel(v13, v0, v12);
    *(__vector4 *)(r31) = v12;
    goto L_823140D0;
L_823140A4:
    r10 = ((unsigned int)stack) + (80);
    r9 = ((unsigned int)stack) + (96);
    r8 = -11968;
    r3 = 0;
    v13 = *(const __vector4 *)(r10);
    v0 = *(const __vector4 *)(r9);
    v12 = __vsubfp(v13, v0);
    v13 = __lvlx((const void *)(r11), (int)(-11968));
    v13 = __vspltw(v13, 0x0);
    v0 = __vmaddfp(v12, v13, v0);
    *(__vector4 *)(r31) = v0;
L_823140D0:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
