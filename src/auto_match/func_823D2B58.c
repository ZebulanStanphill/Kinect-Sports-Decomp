#include "xdk/vectorintrinsics.h"

extern int fn_823D2ED0();
extern void fn_824DA078(__vector4, __vector4, double, __vector4, unsigned int);
extern int fn_824DA1C8();
extern void fn_824DA328(__vector4, __vector4, double, double, double, __vector4, unsigned int, unsigned int);
extern float lbl_821917A8;
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

void fn_823D2B58(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, double f2, __vector4 v1, __vector4 v2)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f3 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v3, v8, v9, v10, v11, v12, v13, v77;

    v0 = __vsubfp(v2, v1);
    r10 = (unsigned int)&lbl_8329EA20;
    v12 = __vspltisw(0x1);
    v13 = v77;
    r10 = (unsigned int)&lbl_8329EA20;
    v11 = __vspltisw(0x0);
    r11 = ((unsigned int)stack) + (96);
    f13 = f1;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    f1 = f2;
    v10 = __vcfsx(v12, 0x1);
    r8 = ((unsigned int)stack) + (160);
    r6 = ((unsigned int)stack) + (112);
    v12 = *(const __vector4 *)(r10);
    *(__vector4 *)(r11) = v77;
    r11 = ((unsigned int)stack) + (176);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)((r7)) = (float)(f0);
    *(__vector4 *)(r8) = v1;
    v12 = __vsel(v0, v13, v12);
    *(__vector4 *)(r11) = v2;
    v8 = __vmsum3fp(v12, v12);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v11);
    v12 = __vmulfp(v8, v10);
    v11 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v12 = __vsel(v0, v8, v9);
    *(__vector4 *)(r6) = v12;
    if (((r3) == (1))) goto L_823D2C6C;
    if (((int)(r3) <= (int)(1))) goto L_823D2CA8;
    if (((int)(r3) <= (int)(3))) goto L_823D2C58;
    if (((int)(r3) <= (int)(4))) goto L_823D2CA8;
    if (((int)(r3) <= (int)(8))) goto L_823D2C30;
    if (((r3) != (11))) goto L_823D2CA8;
    r11 = (unsigned int)&lbl_821917A8;
    f13 = (double)(*(const float *)((stack + (164))));
    f12 = (double)(*(const float *)((stack + (112))));
    r11 = (unsigned int)&lbl_821917A8;
    f11 = (double)(*(const float *)((stack + (180))));
    f0 = (double)(*(const float *)(((char *)(r11) + (44))));
    f3 = (double)(float)(f12 * f0 + f13);
    f0 = (double)(float)(f11 + f0);
    goto L_823D2C90;
L_823D2C30:
    r3 = (unsigned int)fn_823D2ED0();
    r8 = r7;
    f0 = (double)(*(const float *)((stack + (112))));
    r7 = r5;
    f13 = (double)(*(const float *)((r3)));
    r6 = ((unsigned int)stack) + (96);
    f3 = (double)(*(const float *)(((char *)(r3) + (4))));
    f2 = (double)(float)(f0 * f13);
    fn_824DA328(v1, v2, f1, f2, f3, v3, r3, r4);
    goto L_823D2CA8;
L_823D2C58:
    r5 = r7;
    f1 = f13;
    r4 = ((unsigned int)stack) + (96);
    fn_824DA078(v1, v2, f1, v3, r3);
    goto L_823D2CA8;
L_823D2C6C:
    r11 = (unsigned int)&lbl_821917A8;
    f12 = (double)(*(const float *)((stack + (164))));
    f11 = (double)(*(const float *)((stack + (112))));
    r11 = (unsigned int)&lbl_821917A8;
    f10 = (double)(*(const float *)((stack + (180))));
    f0 = (double)(*(const float *)(((char *)(r11) + (24))));
    f13 = (double)(*(const float *)(((char *)(r11) + (44))));
    f3 = (double)(float)(f11 * f0 + f12);
    f0 = (double)(float)(f10 + f13);
L_823D2C90:
    if (((f3) > (f0))) goto L_823D2C9C;
    f3 = f0;
L_823D2C9C:
    r6 = ((unsigned int)stack) + (96);
    f2 = (double)(*(const float *)((r5)));
    r3 = (unsigned int)fn_824DA1C8(r3, r4, r5);
L_823D2CA8:
    r11 = ((unsigned int)stack) + (96);
    v1 = *(const __vector4 *)(r11);
    return;
}
