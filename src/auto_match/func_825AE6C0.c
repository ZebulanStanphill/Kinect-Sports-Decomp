#include "xdk/vectorintrinsics.h"

extern int __restfpr_26();
extern int fn_8223A9E0();
extern void fn_8223C478();
extern void fn_8232A988();
extern void fn_825AEE70();
extern int fn_8287C580();
extern int fn_828E9F18();
extern float lbl_821917A8;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

double fn_825AE6C0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[208];
    unsigned int r5, r6, r7, r8, r9, r10, r11, r12, r29, r30, r31;
    double f0, f1, f2, f3, f12, f13, f26, f27, f28, f29, f30, f31;
    __vector4 v0, v8, v9, v10, v11, v12, v13;

    r12 = ((unsigned int)stack) + (-32);
    r10 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(r4);
    r9 = ((unsigned int)stack) + (112);
    v13 = __vspltisw(0x1);
    r11 = ((unsigned int)stack) + (96);
    v12 = __vspltisw(0x0);
    r7 = ((unsigned int)stack) + (96);
    r8 = ((unsigned int)stack) + (96);
    *(__vector4 *)(r10) = v0;
    v10 = __vcfsx(v13, 0x1);
    f27 = (double)(*(const float *)((stack + (112))));
    r6 = (unsigned int)&lbl_821CA45C;
    *(__vector4 *)(r9) = v0;
    r10 = (unsigned int)&lbl_821917A8;
    f29 = (double)(*(const float *)((stack + (120))));
    r9 = ((unsigned int)stack) + (112);
    *(__vector4 *)(r11) = v0;
    r11 = ((unsigned int)stack) + (107);
    f28 = (double)(*(const float *)((stack + (100))));
    r5 = (unsigned int)&ltcg_pool_0_0f;
    v0 = __lvsl((const void *)(r8), (int)(0));
    r8 = (unsigned int)&lbl_821CA45C;
    *(float *)((stack + (100))) = (float)(f28);
    r10 = (unsigned int)&lbl_821917A8;
    *(float *)((stack + (104))) = (float)(f29);
    r29 = r3;
    *(float *)((stack + (96))) = (float)(f27);
    v13 = *(const __vector4 *)(r11);
    v11 = *(const __vector4 *)(r7);
    v0 = __vperm(v11, v13, v0);
    v8 = __vmsum3fp(v0, v0);
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f30 = (double)(*(const float *)(((char *)(r8) + (4))));
    f2 = f31;
    f3 = (double)(*(const float *)(((char *)(r10) + (44))));
    *(float *)((stack + (96))) = (float)(f31);
    *(float *)((stack + (104))) = (float)(f31);
    *(float *)((stack + (100))) = (float)(f30);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r9) = v13;
    f26 = (double)(*(const float *)((stack + (112))));
    f1 = f26;
    r3 = (unsigned int)fn_8287C580(f1, f2, f3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_825AE7E4;
    f12 = (double)(float)(f30 / f26);
    f0 = (double)(float)(f12 * f27);
    *(float *)((stack + (96))) = (float)(f0);
    f13 = (double)(float)(f12 * f28);
    *(float *)((stack + (100))) = (float)(f13);
    f12 = (double)(float)(f12 * f29);
    *(float *)((stack + (104))) = (float)(f12);
    if (((f0) != (f31))) goto L_825AE7CC;
    *(float *)((stack + (96))) = (float)(f31);
L_825AE7CC:
    if (((f13) != (f31))) goto L_825AE7D8;
    *(float *)((stack + (100))) = (float)(f31);
L_825AE7D8:
    if (((f12) != (f31))) goto L_825AE7E4;
    *(float *)((stack + (104))) = (float)(f31);
L_825AE7E4:
    r4 = ((unsigned int)stack) + (96);
    r3 = r29;
    fn_825AEE70(r3, r4);
    *(double *)((stack + (96))) = (double)(f26);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (96))));
    *(double *)((stack + (96))) = (double)(f26);
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (96))));
    *(double *)((stack + (96))) = (double)(f26);
    r9 = (unsigned int)(*(const unsigned __int64 *)((stack + (96))));
    r30 = (r11 & 0xFFFFFFFFu);
    r11 = (unsigned int)(((unsigned __int64)r10 >> 52));
    r9 = (unsigned int)((unsigned __int64)r9 << 0);
    if (((f12) == (f31))) goto L_825AE838;
L_825AE81C:
    r3 = ((unsigned int)stack) + (80);
    r4 = 0;
    r5 = 0;
    r6 = 4;
L_825AE82C:
    fn_8232A988(r3, r4, r5, r6);
    r4 = 0;
    goto L_825AE8B0;
L_825AE838:
    if (((f12) != (f31))) goto L_825AE848;
    goto L_825AE81C;
L_825AE848:
    r4 = r11 + (-1016);
    r6 = 4;
    r5 = 0;
    r3 = ((unsigned int)stack) + (80);
    if (((f12) > (f31))) goto L_825AE890;
    r31 = (unsigned int)(-(int)r4);
    r4 = 0;
    if (((f12) >= (f31))) goto L_825AE82C;
    fn_8232A988(r3, r4, r5, r6);
    r12 = 1;
    r11 = r31 + (1);
    r12 = (unsigned int)((unsigned __int64)r12 << 52);
    r10 = (r30 | r12);
    r11 = (unsigned int)((unsigned __int64)r10 >> (r11 & 63));
    r4 = (unsigned int)(((unsigned __int64)r11 >> 49));
    goto L_825AE8B0;
L_825AE890:
    if (((f12) <= (f31))) goto L_825AE8A8;
    r4 = 15;
    fn_8232A988(r3, r4, r5, r6);
    r4 = 7;
    goto L_825AE8B0;
L_825AE8A8:
    fn_8232A988(r3, r4, r5, r6);
    r4 = (unsigned int)(((unsigned __int64)r30 >> 49));
L_825AE8B0:
    r6 = 3;
    r5 = 4;
    r3 = ((unsigned int)stack) + (80);
    fn_8232A988(r3, r4, r5, r6);
    r5 = 0;
    r4 = 7;
    r3 = r29;
    fn_8223C478(r3, r4);
    r5 = 4;
    r4 = 0;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8223A9E0(r3, r4, r5);
    r31 = (unsigned int)((unsigned __int64)r3 << 3);
    r5 = 3;
    r4 = 4;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8223A9E0(r3, r4, r5);
    r4 = (r31 | r3);
    r3 = r29;
    r5 = 7;
    r3 = (unsigned int)fn_828E9F18(r3, r4, r5);
    r12 = ((unsigned int)stack) + (-32);
    r3 = (unsigned int)__restfpr_26(r3, r4, r5);
    return f1;
}
