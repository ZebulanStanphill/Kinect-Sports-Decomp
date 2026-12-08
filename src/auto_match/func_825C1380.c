#include "xdk/vectorintrinsics.h"

extern void fn_82535F50();
extern float fn_82539560();
extern int fn_825529B0();
extern void fn_82552AD8();
extern float lbl_821917A8;
extern float ltcg_pool_0_0f;

double fn_825C1380(unsigned int r3, __vector4 v1, __vector4 v2)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v127;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (120))));
    r31 = r3;
    r12 = 176;
    *(__vector4 *)(stack + (176)) = v1;
    v127 = v2;
    if (((r11) == (0))) goto L_825C1474;
    r30 = r3 + (108);
    r3 = r30;
    r3 = (unsigned int)fn_825529B0(r3);
    if (((r3) == (0))) goto L_825C1474;
    r4 = ((unsigned int)stack) + (176);
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    fn_82535F50(r3, r4);
    v8 = __vmsum3fp(v127, v127);
    v0 = __vspltisw(0x1);
    r11 = (unsigned int)&lbl_821917A8;
    v11 = __vspltisw(0x0);
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)&lbl_821917A8;
    r11 = ((unsigned int)stack) + (80);
    v10 = __vcfsx(v0, 0x1);
    f4 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f3 = (double)(*(const float *)(((char *)(r10) + (-13820))));
    f2 = f4;
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v11);
    v12 = __vmulfp(v8, v10);
    v11 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v12 = __vsel(v0, v8, v9);
    *(__vector4 *)(r11) = v12;
    f1 = (double)(*(const float *)((stack + (80))));
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f0 = (double)(*(const float *)(((char *)(r31) + (104))));
    if (((f0) >= (f4))) goto L_825C144C;
    *(float *)(((char *)(r31) + (104))) = (float)(f1);
    goto L_825C1460;
L_825C144C:
    f13 = (double)(*(const float *)(((char *)(r10) + (24))));
    f12 = (double)(float)(f1 * f13);
    f13 = (double)(*(const float *)(((char *)(r10) + (2084))));
    f0 = (double)(float)(f0 * f13 + f12);
    *(float *)(((char *)(r31) + (104))) = (float)(f0);
L_825C1460:
    f1 = (double)(*(const float *)(((char *)(r31) + (104))));
    r3 = r30;
    fn_82552AD8(r3, f1);
L_825C1474:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
