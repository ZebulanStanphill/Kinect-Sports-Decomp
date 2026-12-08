#include "xdk/vectorintrinsics.h"

extern int fn_824B46C0();
extern unsigned int lbl_821CA45C[];
extern float lbl_831C4744;
extern float ltcg_pool_0_0f;

double fn_824B4D90(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0;
    __vector4 v0, v8, v9, v10, v12, v13;

    r31 = r3;
    r5 = 7;
    r3 = ((unsigned int)stack) + (80);
    r30 = r4;
    r3 = (unsigned int)fn_824B46C0(r3, r4);
    r5 = 11;
    r4 = r30;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_824B46C0(r3, r4);
    r10 = ((unsigned int)stack) + (96);
    r11 = ((unsigned int)stack) + (80);
    v0 = __vspltisw(0x1);
    v12 = __vspltisw(0x0);
    r9 = ((unsigned int)stack) + (96);
    r8 = (unsigned int)&lbl_831C4744;
    v10 = __vcfsx(v0, 0x1);
    v13 = *(const __vector4 *)(r11);
    f13 = (double)(*(const float *)((&lbl_831C4744)));
    v0 = *(const __vector4 *)(r10);
    v0 = __vsubfp(v13, v0);
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r9) = v13;
    f0 = (double)(*(const float *)((stack + (96))));
    *(float *)(((char *)(r31) + (72))) = (float)(f0);
    if (((f0) >= (f13))) goto L_824B4E3C;
    r11 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821CA45C;
    f1 = (double)(*(const float *)(((char *)(r11) + (4))));
    goto L_824B4E44;
L_824B4E3C:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f1 = (double)(*(const float *)((&ltcg_pool_0_0f)));
L_824B4E44:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
