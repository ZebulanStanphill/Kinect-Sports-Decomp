#include "xdk/vectorintrinsics.h"

extern int fn_824D4418();
extern int fn_824D4480();
extern unsigned int lbl_831C3E30[];
extern float ltcg_pool_0_0f;

void fn_824D8990(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v8, v9, v10, v12, v13;

    r31 = r3;
    r4 = r3;
    r3 = ((unsigned int)stack) + (112);
    if (((r4) != (0))) goto L_824D89E0;
    r5 = 4;
    r3 = (unsigned int)fn_824D4418(r3, r4);
    r11 = r3;
    r10 = ((unsigned int)stack) + (96);
    r5 = 0;
    r3 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    r3 = (unsigned int)fn_824D4418(r3, r4);
    goto L_824D8A08;
L_824D89E0:
    r5 = 5;
    r3 = (unsigned int)fn_824D4418(r3, r4);
    r11 = r3;
    r10 = ((unsigned int)stack) + (96);
    r5 = 1;
    r4 = r31;
    r3 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    r3 = (unsigned int)fn_824D4418(r3, r4);
L_824D8A08:
    r11 = (unsigned int)&lbl_831C3E30;
    v0 = *(const __vector4 *)(r3);
    r10 = ((unsigned int)stack) + (80);
    r30 = (unsigned int)&lbl_831C3E30;
    r7 = 0;
    r4 = r31;
    r3 = ((unsigned int)stack) + (112);
    *(__vector4 *)(r10) = v0;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (220))));
    r3 = (unsigned int)fn_824D4480(r3, r4, r5);
    r11 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(r3);
    r5 = 12;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (220))));
    r3 = ((unsigned int)stack) + (128);
    *(__vector4 *)(r11) = v0;
    r3 = (unsigned int)fn_824D4480(r3, r4, r5);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)(((char *)(r30) + (260))));
    r10 = ((unsigned int)stack) + (96);
    f13 = (double)(float)(f13 * f13);
    r9 = ((unsigned int)stack) + (80);
    r8 = ((unsigned int)stack) + (96);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)((stack + (100))) = (float)(f0);
    *(float *)((stack + (84))) = (float)(f0);
    v0 = *(const __vector4 *)(r10);
    r10 = 1;
    v13 = *(const __vector4 *)(r9);
    v0 = __vsubfp(v0, v13);
    v0 = __vmsum3fp(v0, v0);
    *(float *)((stack + (116))) = (float)(f0);
    *(__vector4 *)(r8) = v0;
    f0 = (double)(*(const float *)((stack + (96))));
    if (((f0) < (f13))) goto L_824D8A9C;
    r10 = 0;
L_824D8A9C:
    r9 = ((unsigned int)stack) + (112);
    v0 = __vspltisw(0x1);
    v12 = __vspltisw(0x0);
    r8 = ((unsigned int)stack) + (112);
    f0 = (double)(*(const float *)(((char *)(r30) + (264))));
    r11 = 0;
    v10 = __vcfsx(v0, 0x1);
    v0 = *(const __vector4 *)(r9);
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r8) = v13;
    f13 = (double)(*(const float *)((stack + (112))));
    if (((f13) >= (f0))) goto L_824D8AF4;
    r11 = 1;
L_824D8AF4:
    if (((r10) == (0))) goto L_824D8B08;
    r3 = 1;
    if (((r11) != (0))) goto L_824D8B0C;
L_824D8B08:
    r3 = 0;
L_824D8B0C:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
