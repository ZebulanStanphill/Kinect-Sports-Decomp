#include "xdk/vectorintrinsics.h"

extern int fn_824B43C0();
extern int fn_824B46C0();
extern int fn_824B4798();
extern int fn_824B6A10();
extern unsigned int lbl_82192730[];
extern double lbl_821954B0;
extern unsigned int lbl_821AC4A4[];
extern unsigned int lbl_821C0550[];
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831C3CF4[];
extern float ltcg_pool_0_0f;

__vector4 fn_824B6820(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v8, v9, v10, v11, v12, v13;

    *(double *)((stack + (-80))) = (double)(f30);
    *(double *)((stack + (-72))) = (double)(f31);
    r11 = (unsigned int)&lbl_831C3CF4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (60))));
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r31 = (unsigned int)&lbl_831C3CF4;
    r11 = (unsigned int)(0 - (int)r10);
    r28 = r3;
    r7 = (unsigned int)(0 - (int)r10);
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = (r8 & 0xFFFFFFFCu);
    f30 = f31;
    r11 = (r9 & 0xFFFFFFFCu);
    r30 = r4;
    r29 = 0;
    r27 = r10 + (10);
    r26 = r11 + (8);
    if (((r11) == (0))) goto L_824B68F8;
    r5 = r27;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_824B46C0(r3, r4);
    r5 = r26;
    r4 = r30;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_824B46C0(r3, r4);
    r11 = ((unsigned int)stack) + (96);
    r10 = ((unsigned int)stack) + (112);
    v0 = __vspltisw(0x1);
    v11 = __vspltisw(0x0);
    f1 = f31;
    v10 = __vcfsx(v0, 0x1);
    v13 = *(const __vector4 *)(r11);
    v0 = *(const __vector4 *)(r10);
    v8 = __vsubfp(v13, v0);
    v9 = __vmsum3fp(v8, v8);
    v0 = __vrsqrtefp(v9);
    v13 = v9;
    v12 = __vmulfp(v9, v10);
    v9 = __vcmpeqfp(v9, v11);
    v11 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v1 = __vsel(v0, v13, v9);
    r3 = (unsigned int)fn_824B6A10(r3, r4, r5);
    f30 = f1;
    r29 = 1;
L_824B68F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)&lbl_82192730;
    r25 = (unsigned int)&lbl_82192730;
    if (((r11) == (0))) goto L_824B6964;
    r11 = (unsigned int)&lbl_821C0550;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (60))));
    r6 = ((unsigned int)stack) + (80);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = (unsigned int)&lbl_821C0550;
    r10 = (unsigned int)(0 - (int)r10);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r4 = r30;
    r3 = ((unsigned int)stack) + (112);
    r11 = (r11 & 0xFFFFFFFCu);
    r7 = r11 + (10);
    r3 = (unsigned int)fn_824B43C0(r3, r4, r5, r6);
    r11 = ((unsigned int)stack) + (112);
    f1 = (double)(*(const float *)(((char *)(r25) + (-3932))));
    v1 = *(const __vector4 *)(r11);
    r3 = (unsigned int)fn_824B6A10(r3, r4, r5);
    r11 = (unsigned int)&lbl_821AC4A4;
    f30 = (double)(float)(f1 + f30);
    r29 = r29 + (1);
    r11 = (unsigned int)&lbl_821AC4A4;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
L_824B6964:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r11) == (0))) goto L_824B69D8;
    r8 = 0;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r6 = r26;
    r5 = r27;
    r4 = r30;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_824B4798(r3, r4, r5);
    r11 = (unsigned int)&lbl_821954B0;
    f12 = (double)(*(const float *)((stack + (100))));
    f13 = f31;
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)(((char *)(r11) + (548))));
    f0 = (double)(float)(f12 * f0);
    f11 = (f0 < 0.0 ? -f0 : f0);
    f0 = (double)(*(const float *)(((char *)(r31) + (24))));
    if (((f11) <= (f0))) goto L_824B69D0;
    if (((f12) <= (f31))) goto L_824B69C4;
    f13 = (double)(*(const float *)(((char *)(r25) + (4))));
    goto L_824B69D0;
L_824B69C4:
    r11 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821CA45C;
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
L_824B69D0:
    f30 = (double)(float)(f13 + f30);
    r29 = r29 + (1);
L_824B69D8:
    if (((r29) == (0))) goto L_824B69FC;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f0 = ((double)(float)(f0));
    f1 = (double)(float)(f30 / f0);
    goto L_824B6A00;
L_824B69FC:
    f1 = f31;
L_824B6A00:
    f30 = (double)(*(const double *)((stack + (-80))));
    f31 = (double)(*(const double *)((stack + (-72))));
    return v1;
}
