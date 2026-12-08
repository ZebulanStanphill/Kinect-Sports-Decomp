#include "xdk/vectorintrinsics.h"

extern int fn_824CCFC8();
extern unsigned int lbl_82191EA0[];
extern float ltcg_pool_0_0f;

void fn_824D76F0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13, v77;

    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (248))));
    r30 = r3;
    if (((r31) == (0))) goto L_824D7734;
    r3 = (unsigned int)fn_824CCFC8(r3);
    if (((r3) == (0))) goto L_824D7734;
    r10 = 80;
    r9 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(((const char *)(r31) + (80)));
    *(__vector4 *)(r9) = v0;
    goto L_824D773C;
L_824D7734:
    r10 = ((unsigned int)stack) + (80);
    *(__vector4 *)(r10) = v77;
L_824D773C:
    r11 = ((unsigned int)stack) + (80);
    v13 = __vspltisw(0x1);
    r10 = ((unsigned int)stack) + (80);
    v11 = __vspltisw(0x0);
    r9 = ((unsigned int)stack) + (80);
    r7 = ((unsigned int)stack) + (80);
    v10 = __vcfsx(v13, 0x1);
    r8 = (unsigned int)&lbl_82191EA0;
    v0 = *(const __vector4 *)(r11);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    *(__vector4 *)(r10) = v0;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = (unsigned int)&lbl_82191EA0;
    *(float *)((stack + (80))) = (float)(f0);
    *(float *)((stack + (84))) = (float)(f0);
    v0 = *(const __vector4 *)(r9);
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    f0 = (double)(*(const float *)(((char *)(r11) + (272))));
    v9 = __vcmpeqfp(v8, v11);
    v12 = __vmulfp(v8, v10);
    v11 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v12 = __vsel(v0, v8, v9);
    *(__vector4 *)(r7) = v12;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) <= (f0))) goto L_824D77C8;
    r3 = r30;
    r3 = (unsigned int)fn_824CCFC8(r3);
    r3 = 1;
    if (((r3) != (0))) goto L_824D77CC;
L_824D77C8:
    r3 = 0;
L_824D77CC:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
