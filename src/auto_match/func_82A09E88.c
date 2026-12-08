#include "xdk/vectorintrinsics.h"

extern float fn_82A056D0();
extern void fn_82A092F0(unsigned int, __vector4, __vector4);
extern float lbl_82186E18;
extern unsigned int lbl_8315C958[];

__vector4 fn_82A09E88(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v8, v9, v10, v11, v12, v13, v56, v57, v58, v59, v60, v61, v62, v63;

    f13 = (double)(*(const float *)(((char *)(r4) + (12))));
    r7 = r3;
    if (((f13) <= (f10))) goto L_82A0A0A4;
    r5 = r3 + (5136);
    r11 = ((unsigned int)stack) + (80);
    v62 = *(const __vector4 *)(r5);
    *(__vector4 *)(r11) = v62;
    f0 = (double)(*(const float *)((stack + (80))));
    if (((f0) != (f10))) goto L_82A09EE0;
    f0 = (double)(*(const float *)((stack + (84))));
    if (((f0) != (f10))) goto L_82A09EE0;
    f0 = (double)(*(const float *)((stack + (88))));
    if (((f0) == (f10))) goto L_82A0A0A4;
L_82A09EE0:
    r6 = r7 + (5632);
    r11 = ((unsigned int)stack) + (80);
    v63 = *(const __vector4 *)(r6);
    *(__vector4 *)(r11) = v63;
    f0 = (double)(*(const float *)((stack + (80))));
    if (((f0) != (f10))) goto L_82A09F14;
    f0 = (double)(*(const float *)((stack + (84))));
    if (((f0) != (f10))) goto L_82A09F14;
    f0 = (double)(*(const float *)((stack + (88))));
    if (((f0) == (f10))) goto L_82A0A0A4;
L_82A09F14:
    v63 = __vaddfp(v62, v63);
    r10 = ((unsigned int)stack) + (80);
    v2 = *(const __vector4 *)(r4);
    v62 = __vspltisw(0x1);
    v61 = __vspltisw(0x0);
    r8 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (20812))));
    *(__vector4 *)(r10) = v2;
    v0 = __vcfsx(v62, 0x1);
    v60 = __lvlx((const void *)(r9), (int)(0));
    v59 = __vspltw(v60, 0x0);
    v1 = __vmulfp(v63, v59);
    v62 = __vsubfp(v2, v1);
    v63 = __vmsum3fp(v62, v62);
    v13 = __vrsqrtefp(v63);
    v10 = v63;
    v12 = __vmulfp(v63, v0);
    v9 = __vcmpeqfp(v63, v61);
    v11 = __vmulfp(v13, v13);
    v8 = __vnmsubfp(v12, v11, v0);
    v13 = __vmaddfp(v13, v8, v13);
    v13 = __vmulfp(v63, v13);
    v12 = __vsel(v13, v10, v9);
    *(__vector4 *)(r8) = v12;
    if (((r3) < (20))) goto L_82A09FDC;
    r10 = (unsigned int)&lbl_82186E18;
    f12 = (double)(*(const float *)(((char *)(r7) + (20804))));
    f11 = (double)(*(const float *)((stack + (112))));
    r11 = r7 + (20804);
    f0 = (double)(*(const float *)((&lbl_82186E18)));
    f9 = (double)(float)(f12 * f0);
    if (((f11) <= (f9))) goto L_82A09FDC;
    v13 = __vrsqrtefp(v63);
    v12 = v63;
    v10 = __vmulfp(v63, v0);
    v58 = __lvlx((const void *)(r11), (int)(0));
    v8 = __vcmpeqfp(v63, v61);
    v9 = __vspltw(v58, 0x0);
    v11 = __vmulfp(v13, v13);
    v0 = __vnmsubfp(v10, v11, v0);
    v0 = __vmaddfp(v13, v0, v13);
    v0 = __vmulfp(v62, v0);
    v13 = __vsel(v0, v12, v8);
    v0 = __vmaddfp(v13, v9, v1);
    *(__vector4 *)(r4) = v0;
    *(float *)(((char *)(r4) + (12))) = (float)(f13);
L_82A09FDC:
    r11 = ((unsigned int)stack) + (96);
    v57 = *(const __vector4 *)(r5);
    r10 = ((unsigned int)stack) + (112);
    v56 = *(const __vector4 *)(r6);
    r3 = r7 + (2160);
    f1 = (double)(*(const float *)((stack + (88))));
    *(__vector4 *)(r11) = v57;
    *(__vector4 *)(r10) = v56;
    f1 = fn_82A056D0(r3, f1);
    r3 = r5;
    f9 = f1;
    f1 = (double)(*(const float *)((stack + (104))));
    f1 = fn_82A056D0(r3, f1);
    r3 = r6;
    f8 = f1;
    f1 = (double)(*(const float *)((stack + (120))));
    f1 = fn_82A056D0(r3, f1);
    if (((f9) <= (f10))) goto L_82A0A0A4;
    if (((f8) <= (f10))) goto L_82A0A0A4;
    if (((f1) <= (f10))) goto L_82A0A0A4;
    r11 = (unsigned int)&lbl_8315C958;
    f13 = (double)(*(const float *)((stack + (92))));
    r10 = (unsigned int)&lbl_8315C958;
    f0 = (double)(*(const float *)(((char *)(r10) + (92))));
    f12 = (double)(float)(f0 * f9);
    if (((f13) <= (f12))) goto L_82A0A0A4;
    f13 = (double)(*(const float *)((stack + (108))));
    f12 = (double)(*(const float *)((stack + (124))));
    f11 = (double)(float)(f8 / f0);
    if (((f13) <= (f11))) goto L_82A0A07C;
    f0 = (double)(float)(f1 / f0);
    if (((f12) > (f0))) goto L_82A0A09C;
L_82A0A07C:
    f11 = (double)(float)(f8 * f0);
    if (((f13) > (f11))) goto L_82A0A09C;
    f0 = (double)(float)(f1 * f0);
    if (((f12) <= (f0))) goto L_82A0A0A4;
L_82A0A09C:
    r3 = r7 + (20804);
    fn_82A092F0(r3, v1, v2);
L_82A0A0A4:
    return v1;
}
