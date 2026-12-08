#include "xdk/vectorintrinsics.h"

extern int __restfpr_26();
extern int __restvmx_123();
extern void fn_824D9F68(double, double, unsigned int, unsigned int, __vector4, __vector4, __vector4, unsigned int, unsigned int, unsigned int);
extern int fn_824DA438();
extern int fn_82F655D8();
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831C3E30[];
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

double fn_824D9220(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, __vector4 v1, __vector4 v2, __vector4 v3)
{
    __declspec(align(16)) unsigned char stack_buf[592];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f13 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13, v72, v77, v123, v124, v125, v126, v127;

    r12 = ((unsigned int)stack) + (-40);
    r12 = ((unsigned int)stack) + (-96);
    v126 = v1;
    v123 = __vspltisw(0x0);
    v125 = v2;
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    v124 = v3;
    r11 = (unsigned int)&lbl_821CA45C;
    r9 = ((unsigned int)stack) + (144);
    v0 = __vsubfp(v126, v125);
    r29 = r4;
    r28 = r6;
    f28 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r31 = r7;
    f26 = (double)(*(const float *)(((char *)(r11) + (4))));
    *(float *)((r7)) = (float)(f26);
    *(float *)((stack + (128))) = (float)(f28);
    *(float *)((stack + (132))) = (float)(f28);
    *(float *)((stack + (136))) = (float)(f28);
    v8 = __vmsum3fp(v0, v0);
    v0 = __vspltisw(0x1);
    v127 = __vcfsx(v0, 0x1);
    v0 = __vrsqrtefp(v8);
    v10 = v127;
    v13 = __vmulfp(v8, v127);
    v9 = __vcmpeqfp(v8, v123);
    v12 = __vmulfp(v0, v0);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r9) = v13;
    if (((r5) != (0))) goto L_824D9330;
    r7 = ((unsigned int)stack) + (136);
    f2 = f28;
    r6 = ((unsigned int)stack) + (132);
    r5 = r31;
    r3 = (unsigned int)fn_824DA438(r5);
    f0 = (double)(*(const float *)((stack + (136))));
    f0 = (double)(float)(f0 * f0);
    f13 = (double)(*(const float *)((stack + (132))));
    r11 = (unsigned int)&lbl_831C3E30;
    r9 = (r29 << 2);
    r11 = (unsigned int)&lbl_831C3E30;
    r8 = r11 + (132);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    f13 = (double)(float)(f13 * f13 + f0);
    f0 = (double)(*(const float *)(((char *)(r11) + (128))));
    f31 = (double)(*(const float *)(((const char *)(r9) + (int)(r8))));
    f29 = f0;
    if (((r10) == (0))) goto L_824D9314;
    f31 = f30;
L_824D9314:
    f0 = (double)(float)(-(f0 * f0 - f26));
    f13 = (double)(*(const float *)((stack + (144))));
    f0 = (double)(float)(f0 * f31);
    f0 = (double)(float)(f13 / f0);
L_824D9328:
    *(float *)((r31)) = (float)(f0);
    goto L_824D940C;
L_824D9330:
    r11 = (unsigned int)&lbl_831C3E30;
    if (((r5) != (1))) goto L_824D93C8;
    r30 = (unsigned int)&lbl_831C3E30;
    f27 = (double)(*(const float *)((stack + (144))));
    f0 = (double)(*(const float *)(((char *)(r30) + (144))));
    if (((f27) >= (f0))) goto L_824D93C0;
    r7 = ((unsigned int)stack) + (136);
    f2 = f28;
    r6 = ((unsigned int)stack) + (132);
    r5 = r31;
    r3 = (unsigned int)fn_824DA438(r3, r5);
    f0 = (double)(*(const float *)((stack + (136))));
    f0 = (double)(float)(f0 * f0);
    f13 = (double)(*(const float *)((stack + (132))));
    r10 = (r29 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r9 = r30 + (132);
    f13 = (double)(float)(f13 * f13 + f0);
    f0 = (double)(*(const float *)(((char *)(r30) + (128))));
    f31 = (double)(*(const float *)(((const char *)(r10) + (int)(r9))));
    f29 = f0;
    if (((r11) == (0))) goto L_824D939C;
    f31 = f30;
L_824D939C:
    r11 = (unsigned int)&lbl_821954B0;
    f1 = (double)(float)(-(f0 * f0 - f26));
    r11 = (unsigned int)&lbl_821954B0;
    f2 = (double)(*(const double *)(((char *)(r11) + (112))));
    r3 = (unsigned int)fn_82F655D8(r3, r5);
    f0 = ((double)(float)(f1));
    f0 = (double)(float)(f0 * f31);
    f0 = (double)(float)(f27 / f0);
    goto L_824D9328;
L_824D93C0:
    f2 = (double)(*(const float *)(((char *)(r30) + (148))));
    goto L_824D93E8;
L_824D93C8:
    f13 = (double)(*(const float *)((stack + (144))));
    f0 = (double)(*(const float *)(((char *)(r11) + (152))));
    if (((f13) >= (f0))) goto L_824D93E4;
    f2 = (double)(*(const float *)(((char *)(r11) + (156))));
    goto L_824D93E8;
L_824D93E4:
    f2 = (double)(*(const float *)(((char *)(r11) + (148))));
L_824D93E8:
    r9 = ((unsigned int)stack) + (136);
    r8 = ((unsigned int)stack) + (132);
    r7 = ((unsigned int)stack) + (128);
    r6 = r31;
    r5 = r29;
    fn_824D9F68(f1, f2, r3, r4, v1, v2, v3, r5, r6, r7);
    f29 = (double)(*(const float *)((stack + (128))));
    f30 = (double)(*(const float *)((stack + (132))));
    f31 = (double)(*(const float *)((stack + (136))));
L_824D940C:
    if (((f31) <= (f28))) goto L_824D9424;
    f0 = (double)(float)(f31 - f30);
    f0 = (f0 < 0.0 ? -f0 : f0);
    f0 = (double)(float)(f0 / f31);
    goto L_824D9428;
L_824D9424:
    f0 = f28;
L_824D9428:
    f13 = (double)(*(const float *)((r31)));
    f0 = (double)(float)(f13 * f0);
    if (((f0) > (f13))) goto L_824D943C;
    *(float *)((r31)) = (float)(f0);
L_824D943C:
    v13 = __lvlx((const void *)(r31), (int)(0));
    r11 = (unsigned int)&lbl_8329EA20;
    v0 = v77;
    r10 = ((unsigned int)stack) + (136);
    v13 = __vspltw(v13, 0x0);
    r11 = (unsigned int)&lbl_8329EA20;
    f13 = (double)(float)(f31 * f29);
    *(float *)((stack + (136))) = (float)(f13);
    v8 = v127;
    f0 = (double)(float)(-(f29 * f29 - f26));
    r9 = ((unsigned int)stack) + (132);
    v13 = __vmaddfp(v13, v124, v125);
    v11 = __lvlx((const void *)(r10), (int)(0));
    v12 = *(const __vector4 *)(r11);
    v11 = __vspltw(v11, 0x0);
    v13 = __vsubfp(v13, v126);
    v10 = __vmulfp(v72, v11);
    v7 = __vsel(v13, v0, v12);
    v12 = __vmsum3fp(v7, v7);
    v0 = __vrsqrtefp(v12);
    v13 = v12;
    v11 = __vmulfp(v12, v127);
    v9 = __vcmpeqfp(v12, v123);
    v12 = __vmulfp(v0, v0);
    v0 = __vmaddfp(v0, v8, v0);
    f0 = (double)(float)(f0 * f31);
    *(float *)((stack + (132))) = (float)(f0);
    v0 = __vmulfp(v7, v0);
    v12 = __lvlx((const void *)(r9), (int)(0));
    v12 = __vspltw(v12, 0x0);
    v11 = __vsel(v0, v13, v9);
    v0 = __vmaddfp(v11, v12, v10);
    *(__vector4 *)(r28) = v0;
    r12 = ((unsigned int)stack) + (-96);
    r3 = (unsigned int)__restvmx_123(r3, r5);
    r12 = ((unsigned int)stack) + (-40);
    r3 = (unsigned int)__restfpr_26(r3, r5);
    return f1;
}
