#include "xdk/vectorintrinsics.h"

extern int fn_82CE5C88();
extern void fn_82F65E18();
extern unsigned int lbl_82132790[];

__vector4 fn_82CE5E80(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v31, v127;

    v0 = *(const __vector4 *)(r3);
    r30 = r3;
    *(__vector4 *)(r5) = v0;
    r3 = r5;
    r31 = r4;
    r28 = r5;
    r29 = r6;
    r3 = (unsigned int)fn_82CE5C88(r3);
    r11 = (unsigned int)&lbl_82132790;
    v8 = *(const __vector4 *)(r28);
    r10 = ((unsigned int)stack) + (96);
    r9 = (unsigned int)&lbl_82132790;
    v13 = *(const __vector4 *)(r30);
    v10 = __vpermwi(v13, 99);
    v9 = __vpermwi(v13, 135);
    v127 = __vspltw(v13, 0x3);
    v0 = *(const __vector4 *)(r9);
    v0 = __vxor(v8, v0);
    v7 = __vpermwi(v0, 135);
    v6 = __vmsum3fp(v0, v13);
    v5 = __vpermwi(v0, 99);
    v4 = __vmulfp(v0, v13);
    v11 = __vspltw(v0, 0x3);
    v3 = __vmulfp(v7, v10);
    v2 = __vmulfp(v5, v9);
    v1 = __vspltw(v6, 0x0);
    v10 = __vsubfp(v2, v3);
    v31 = __vsubfp(v4, v1);
    v13 = __vmaddfp(v13, v11, v10);
    v127 = __vmaddfp(v127, v0, v13);
    v127 = __vrlimi(v127, v31, 0x1, 0);
    *(__vector4 *)(r10) = v127;
    f0 = (double)(*(const float *)((stack + (108))));
    f0 = (f0 < 0.0 ? -f0 : f0);
    f12 = (f0 < 0.0 ? -f0 : f0);
    f1 = f0;
    if (((f12) < (f13))) goto L_82CE5F5C;
    f13 = (double)(*(const float *)((r30)));
    if (((f0) <= (f13))) goto L_82CE5F50;
    f0 = f13;
    goto L_82CE5F64;
L_82CE5F50:
    goto L_82CE5F64;
L_82CE5F5C:
    fn_82F65E18(r3);
    f0 = ((double)(float)(f1));
L_82CE5F64:
    r10 = ((unsigned int)stack) + (108);
    r9 = ((unsigned int)stack) + (80);
    r8 = ((unsigned int)stack) + (84);
    r11 = 1;
    f0 = (double)(float)(f0 * f13);
    *(float *)((r29)) = (float)(f0);
    v0 = *(const __vector4 *)(r31);
    v13 = __vmsum3fp(v127, v0);
    v12 = __lvlx((const void *)(r10), (int)(0));
    v11 = __vspltw(v12, 0x0);
    v10 = __vmulfp(v11, v13);
    __stvewx(v10, (void *)(r9), (int)(0));
    v9 = __lvlx((const void *)(r30), (int)(0));
    v8 = __vspltw(v9, 0x0);
    __stvewx(v8, (void *)(r8), (int)(0));
    f13 = (double)(*(const float *)((stack + (80))));
    f12 = (double)(*(const float *)((stack + (84))));
    if (((f13) < (f12))) goto L_82CE5FBC;
    r11 = 0;
L_82CE5FBC:
    r11 = (unsigned int)(signed char)r11;
    if (((r11) == (0))) goto L_82CE5FD0;
    f0 = (-f0);
    *(float *)((r29)) = (float)(f0);
L_82CE5FD0:
    return v1;
}
