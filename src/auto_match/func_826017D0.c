#include "xdk/vectorintrinsics.h"

extern int XMemSet();
extern int fn_825A2410();
extern int fn_82601590();
extern int fn_82601668();
extern float ltcg_pool_0_0f;

__vector4 fn_826017D0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v67, v77;

    *(double *)((stack + (-40))) = (double)(f31);
    r30 = r9;
    v11 = __vspltisw(0x1);
    r8 = r5;
    v0 = *(const __vector4 *)(r7);
    r10 = 16;
    v3 = __vspltisw(0x0);
    r9 = 48;
    v4 = __vspltw(v0, 0x0);
    r11 = 32;
    v9 = __vspltw(v0, 0x2);
    v5 = __vspltw(v0, 0x1);
    v8 = __vcfsx(v11, 0x1);
    v12 = *(const __vector4 *)(r8);
    v7 = v67;
    v0 = *(const __vector4 *)(((const char *)(r8) + (16)));
    v13 = v12;
    v10 = *(const __vector4 *)(((const char *)(r8) + (48)));
    r29 = r4;
    v11 = *(const __vector4 *)(((const char *)(r8) + (32)));
    r11 = ((unsigned int)stack) + (96);
    v2 = __vmrghw(v0, v10);
    v0 = v10;
    v1 = __vmrghw(v12, v11);
    v12 = v11;
    v11 = *(const __vector4 *)(((const char *)(r8) + (16)));
    v10 = v77;
    r10 = ((unsigned int)stack) + (112);
    f12 = f1;
    r5 = r6;
    v6 = __vmaddfp(v12, v9, v0);
    v0 = __vmrghw(v1, v2);
    r6 = ((unsigned int)stack) + (80);
    r4 = 0;
    r31 = r3;
    v2 = __vmsum3fp(v0, v0);
    v6 = __vmaddfp(v5, v11, v6);
    v0 = __vrsqrtefp(v2);
    v12 = __vmulfp(v2, v8);
    v3 = __vcmpeqfp(v2, v3);
    v13 = __vmaddfp(v4, v13, v6);
    v11 = __vmulfp(v0, v0);
    v4 = __vsel(v13, v10, v7);
    *(__vector4 *)(r10) = v4;
    v8 = __vnmsubfp(v12, v11, v8);
    v0 = __vmaddfp(v0, v8, v0);
    v0 = __vmulfp(v2, v0);
    v13 = __vsel(v0, v2, v3);
    *(__vector4 *)(r11) = v13;
    r3 = (unsigned int)fn_82601590(r4, r5);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f31 = f1;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f1) == (f0))) goto L_8260192C;
    r11 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)((stack + (96))));
    f0 = (double)(float)(f0 * f12 + f1);
    r10 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r11);
    v0 = __vsubfp(v4, v0);
    f0 = (double)(float)(f0 * f0);
    v0 = __vmsum3fp(v0, v0);
    *(__vector4 *)(r10) = v0;
    f13 = (double)(*(const float *)((stack + (96))));
    if (((f13) > (f0))) goto L_8260192C;
    if (((r30) == (0))) goto L_82601924;
    r3 = r30;
    r3 = (unsigned int)fn_825A2410(r3, r4, r5);
    r5 = 128;
    r4 = 0;
    r30 = r3;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r7 = ((unsigned int)stack) + (80);
    r6 = ((unsigned int)stack) + (112);
    f1 = f31;
    r5 = r29;
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82601668(r3, r4, r5);
L_82601924:
    r3 = 1;
    goto L_82601930;
L_8260192C:
    r3 = 0;
L_82601930:
    f31 = (double)(*(const double *)((stack + (-40))));
    return v1;
}
