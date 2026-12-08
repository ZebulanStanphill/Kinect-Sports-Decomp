#include "xdk/vectorintrinsics.h"

extern int cos();
extern unsigned int lbl_821CEAD0[];

void fn_82A04FD0(unsigned int r3, unsigned int r4, unsigned int r5, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;

    r10 = r3 + (64);
    r11 = ((unsigned int)stack) + (80);
    v63 = *(const __vector4 *)(r10);
    *(__vector4 *)(r11) = v63;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) != (f0))) goto L_82A05018;
    f13 = (double)(*(const float *)((stack + (84))));
    if (((f13) != (f0))) goto L_82A05018;
    f13 = (double)(*(const float *)((stack + (88))));
    if (((f13) == (f0))) goto L_82A0518C;
L_82A05018:
    r9 = r3 + (128);
    r11 = ((unsigned int)stack) + (80);
    v62 = *(const __vector4 *)(r9);
    *(__vector4 *)(r11) = v62;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) != (f0))) goto L_82A0504C;
    f13 = (double)(*(const float *)((stack + (84))));
    if (((f13) != (f0))) goto L_82A0504C;
    f13 = (double)(*(const float *)((stack + (88))));
    if (((f13) == (f0))) goto L_82A0518C;
L_82A0504C:
    r11 = r3 + (32);
    r8 = ((unsigned int)stack) + (80);
    v61 = *(const __vector4 *)(r11);
    *(__vector4 *)(r8) = v61;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) != (f0))) goto L_82A05080;
    f13 = (double)(*(const float *)((stack + (84))));
    if (((f13) != (f0))) goto L_82A05080;
    f13 = (double)(*(const float *)((stack + (88))));
    if (((f13) == (f0))) goto L_82A0518C;
L_82A05080:
    r8 = ((unsigned int)stack) + (80);
    v60 = *(const __vector4 *)(r3);
    *(__vector4 *)(r8) = v60;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) != (f0))) goto L_82A050B0;
    f13 = (double)(*(const float *)((stack + (84))));
    if (((f13) != (f0))) goto L_82A050B0;
    f13 = (double)(*(const float *)((stack + (88))));
    if (((f13) == (f0))) goto L_82A0518C;
L_82A050B0:
    r8 = 1;
    v59 = __vspltisw(0x1);
    v58 = __vspltisw(0x0);
    r7 = (unsigned int)&lbl_821CEAD0;
    *(unsigned int *)((r5)) = (unsigned int)(r8);
    v54 = *(const __vector4 *)(r10);
    v56 = *(const __vector4 *)(r3);
    r6 = (unsigned int)&lbl_821CEAD0;
    v0 = __vcfsx(v59, 0x1);
    v52 = *(const __vector4 *)(r11);
    r5 = ((unsigned int)stack) + (80);
    v55 = *(const __vector4 *)(r6);
    v57 = *(const __vector4 *)(r9);
    v53 = __vsubfp(v57, v54);
    v51 = __vmsum3fp(v53, v53);
    v50 = __vsubfp(v56, v52);
    v49 = __vpermwi(v50, 135);
    v12 = __vpermwi(v50, 99);
    v13 = __vrsqrtefp(v51);
    v9 = v51;
    v11 = __vmulfp(v51, v0);
    v7 = __vcmpeqfp(v51, v58);
    v10 = __vmulfp(v13, v13);
    v8 = __vnmsubfp(v11, v10, v0);
    v13 = __vmaddfp(v13, v8, v13);
    v13 = __vmulfp(v53, v13);
    v11 = __vsel(v13, v9, v7);
    v48 = __vpermwi(v11, 99);
    v13 = __vpermwi(v11, 135);
    v11 = __vmulfp(v48, v49);
    v11 = __vnmsubfp(v13, v12, v11);
    v47 = v11;
    v46 = __vmsum3fp(v47, v47);
    v13 = __vrsqrtefp(v46);
    v12 = v46;
    v10 = __vmulfp(v46, v0);
    v9 = __vcmpeqfp(v46, v58);
    v11 = __vmulfp(v13, v13);
    v0 = __vnmsubfp(v10, v11, v0);
    v0 = __vmaddfp(v13, v0, v13);
    v0 = __vmulfp(v47, v0);
    v13 = __vsel(v0, v12, v9);
    *(__vector4 *)(r4) = v13;
    v45 = __vmsum3fp(v13, v55);
    *(__vector4 *)(r5) = v45;
    r3 = (unsigned int)cos(r5);
    f0 = ((double)(float)(f1));
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) <= (f0))) goto L_82A05194;
    r3 = 1;
    return;
L_82A0518C:
    r11 = 0;
    *(unsigned int *)((r5)) = (unsigned int)(r11);
L_82A05194:
    r3 = 0;
    return;
}
