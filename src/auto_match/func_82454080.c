#include "xdk/vectorintrinsics.h"

extern int fn_8242C1B8();
extern int fn_82435FA8();
extern int fn_82809868();
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

double fn_82454080(unsigned int r3, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f31 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13, v77, v125, v126, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-24))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r31 = r3;
    r4 = r3;
    v127 = v1;
    r3 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (68))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_8242C1B8(r3);
    r11 = r3;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (416))));
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f1 = f31;
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (68))));
    r3 = (unsigned int)fn_82435FA8(r3, r4);
    r11 = (unsigned int)&lbl_8329EA20;
    v0 = v77;
    r10 = ((unsigned int)stack) + (80);
    v13 = __vspltisw(0x1);
    r11 = (unsigned int)&lbl_8329EA20;
    v12 = __vspltisw(0x0);
    r9 = ((unsigned int)stack) + (96);
    r8 = ((unsigned int)stack) + (96);
    v10 = __vcfsx(v13, 0x1);
    v126 = *(const __vector4 *)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    v0 = *(const __vector4 *)(r10);
    v125 = *(const __vector4 *)(r9);
    v8 = __vsubfp(v126, v0);
    f1 = (double)(*(const float *)(((char *)(r11) + (60))));
    v9 = __vmsum3fp(v8, v8);
    v0 = __vrsqrtefp(v9);
    v11 = v9;
    v13 = __vmulfp(v9, v10);
    v9 = __vcmpeqfp(v9, v12);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v11, v9);
    v0 = __vmsum3fp(v13, v125);
    *(__vector4 *)(r8) = v0;
    r3 = (unsigned int)fn_82809868(r3, r4);
    f0 = (double)(*(const float *)((stack + (96))));
    f0 = (f0 < 0.0 ? -f0 : f0);
    if (((f0) >= (f1))) goto L_82454188;
    r3 = 0;
    goto L_824541D0;
L_82454188:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = r31;
    r3 = ((unsigned int)stack) + (112);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = ((unsigned int)stack) + (112);
    r10 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(r11);
    r11 = 1;
    v0 = __vsubfp(v126, v0);
    v0 = __vmsum3fp(v0, v125);
    *(__vector4 *)(r10) = v0;
    f0 = (double)(*(const float *)((stack + (112))));
    if (((f0) >= (f31))) goto L_824541CC;
    r11 = 0;
L_824541CC:
    r3 = (r11 & 0xFFu);
L_824541D0:
    f31 = (double)(*(const double *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
