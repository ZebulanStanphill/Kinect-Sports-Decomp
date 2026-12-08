#include "xdk/vectorintrinsics.h"

extern int fn_82A02D08();

double fn_82A03000(unsigned int r3, unsigned int r4, __vector4 v1, __vector4 v2, __vector4 v3)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r9 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;

    r11 = ((unsigned int)stack) + (80);
    r9 = ((unsigned int)stack) + (176);
    r30 = r3;
    *(__vector4 *)(r11) = v1;
    f13 = (double)(*(const float *)((stack + (80))));
    *(__vector4 *)(r9) = v2;
    if (((f13) != (f0))) goto L_82A03054;
    f13 = (double)(*(const float *)((stack + (84))));
    if (((f13) != (f0))) goto L_82A03054;
    f13 = (double)(*(const float *)((stack + (88))));
    if (((f13) == (f0))) goto L_82A03188;
L_82A03054:
    r11 = ((unsigned int)stack) + (80);
    *(__vector4 *)(r11) = v2;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) != (f0))) goto L_82A03080;
    f13 = (double)(*(const float *)((stack + (84))));
    if (((f13) != (f0))) goto L_82A03080;
    f13 = (double)(*(const float *)((stack + (88))));
    if (((f13) == (f0))) goto L_82A03188;
L_82A03080:
    r11 = ((unsigned int)stack) + (80);
    *(__vector4 *)(r11) = v3;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) != (f0))) goto L_82A030AC;
    f13 = (double)(*(const float *)((stack + (84))));
    if (((f13) != (f0))) goto L_82A030AC;
    f13 = (double)(*(const float *)((stack + (88))));
    if (((f13) == (f0))) goto L_82A03188;
L_82A030AC:
    f13 = (double)(*(const float *)(((char *)(r4) + (16552))));
    r31 = r4 + (16552);
    if (((f13) == (f0))) goto L_82A03188;
    r5 = 0;
    r3 = r4;
    f1 = (double)(float)(f13 * f0);
    r3 = (unsigned int)fn_82A02D08(r3, r5);
    r11 = ((unsigned int)stack) + (80);
    if (((r3) == (0))) goto L_82A03128;
    v63 = __vsubfp(v1, v3);
    v62 = __vspltisw(0x1);
    v61 = __vspltisw(0x0);
    v60 = __lvlx((const void *)(r31), (int)(0));
    v9 = __vspltw(v60, 0x0);
    v10 = __vcfsx(v62, 0x1);
    v59 = __vmsum3fp(v63, v63);
    v0 = __vrsqrtefp(v59);
    v11 = v59;
    v13 = __vmulfp(v59, v10);
    v8 = __vcmpeqfp(v59, v61);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v63, v0);
    v13 = __vsel(v0, v11, v8);
    v0 = __vmaddfp(v13, v9, v1);
    goto L_82A0316C;
L_82A03128:
    v58 = __vsubfp(v2, v1);
    v57 = __vspltisw(0x1);
    v56 = __vspltisw(0x0);
    v55 = __lvlx((const void *)(r31), (int)(0));
    v9 = __vspltw(v55, 0x0);
    v10 = __vcfsx(v57, 0x1);
    v54 = __vmsum3fp(v58, v58);
    v0 = __vrsqrtefp(v54);
    v13 = v54;
    v11 = __vmulfp(v54, v10);
    v8 = __vcmpeqfp(v54, v56);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v11, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v58, v0);
    v12 = __vsel(v0, v13, v8);
    v0 = __vmaddfp(v12, v9, v1);
L_82A0316C:
    *(__vector4 *)(r11) = v0;
    r11 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)((stack + (188))));
    *(float *)((stack + (92))) = (float)(f0);
    v53 = *(const __vector4 *)(r11);
    *(__vector4 *)(r30) = v53;
    goto L_82A0318C;
L_82A03188:
    *(__vector4 *)(r30) = v2;
L_82A0318C:
    r3 = r30;
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
