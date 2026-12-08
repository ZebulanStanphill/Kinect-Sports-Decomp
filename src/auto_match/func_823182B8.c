#include "xdk/vectorintrinsics.h"

extern int fn_822C4448();
extern int fn_822C72E0();
extern int fn_82520780();
extern unsigned int lbl_82191EA0[];
extern unsigned int lbl_83265A28[];
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

double fn_823182B8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13, v72, v77;

    *(double *)((stack + (-40))) = (double)(f30);
    *(double *)((stack + (-32))) = (double)(f31);
    r30 = r4;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r31 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (492))));
    if (((r11) == (0))) goto L_82318328;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1068))));
    if (((r11) != (3))) goto L_8231830C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (276))));
    goto L_8231846C;
L_8231830C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1636))));
    if (((r11) == (0))) goto L_82318328;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (276))));
    goto L_8231846C;
L_82318328:
    r7 = 0;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r6 = 1;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_822C4448(r3, r4, r5, r6);
    r11 = ((unsigned int)stack) + (80);
    v8 = __vpermwi(v72, 135);
    r10 = 128;
    v12 = __vspltisw(0x1);
    r9 = (unsigned int)&lbl_8329EA20;
    v13 = __vpermwi(v72, 99);
    v11 = v77;
    r9 = (unsigned int)&lbl_8329EA20;
    v7 = __vspltisw(0x0);
    v0 = *(const __vector4 *)(r11);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    v10 = __vcfsx(v12, 0x1);
    r8 = ((unsigned int)stack) + (80);
    v6 = __vpermwi(v0, 99);
    v0 = __vpermwi(v0, 135);
    v9 = *(const __vector4 *)(r9);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    v8 = __vmulfp(v6, v8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    v12 = *(const __vector4 *)(r30);
    v8 = __vnmsubfp(v0, v13, v8);
    v0 = *(const __vector4 *)(((const char *)(r11) + (128)));
    r11 = 0;
    v12 = __vsubfp(v12, v0);
    v6 = __vsel(v12, v11, v9);
    v11 = __vmsum3fp(v6, v6);
    v0 = __vrsqrtefp(v11);
    v13 = v11;
    v12 = __vmulfp(v11, v10);
    v9 = __vcmpeqfp(v11, v7);
    v11 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v6, v0);
    v12 = __vsel(v0, v13, v9);
    v0 = __vmsum3fp(v8, v12);
    *(__vector4 *)(r8) = v0;
    f30 = (double)(*(const float *)((stack + (80))));
    if (((f30) > (f0))) goto L_823183E0;
    r11 = 4;
L_823183E0:
    f0 = (f30 < 0.0 ? -f30 : f30);
    r10 = (unsigned int)&lbl_82191EA0;
    r9 = (unsigned int)&lbl_82191EA0;
    f31 = (double)(*(const float *)(((char *)(r9) + (296))));
    if (((f0) <= (f31))) goto L_82318458;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    if (((r10) == (3))) goto L_82318448;
    if (((int)(r10) <= (int)(4))) goto L_82318458;
    if (((int)(r10) > (int)(8))) goto L_82318458;
    r11 = (unsigned int)&lbl_83265A28;
    f1 = (double)(*(const float *)(((char *)(r9) + (3016))));
    r3 = (unsigned int)&lbl_83265A28;
    r3 = (unsigned int)fn_82520780(r3, f1);
    r11 = r11 ^ 0x1u;
    if (((f30) <= (f31))) goto L_82318440;
    r11 = r11 + (5);
    goto L_82318458;
L_82318440:
    r11 = r11 + (1);
    goto L_82318458;
L_82318448:
    r11 = 6;
    if (((f30) > (f31))) goto L_82318458;
    r11 = 2;
L_82318458:
    r11 = (r11 << 6);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r11 + r31;
    r4 = r11 + (36);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (276))));
L_8231846C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r3 = (unsigned int)fn_822C72E0(r3, r4);
    f30 = (double)(*(const double *)((stack + (-40))));
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
