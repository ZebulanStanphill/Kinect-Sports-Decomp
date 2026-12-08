#include "xdk/vectorintrinsics.h"

extern int __restvmx_124();
extern int fn_822B6788();
extern int fn_822C4448();
extern int fn_822C72E0();
extern float fn_8255A260(__vector4, __vector4);
extern int memcpy();
extern unsigned int lbl_82192F90[];
extern double lbl_821954B0;
extern unsigned int lbl_831D9EC4[];
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

__vector4 fn_82318028(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v8, v9, v10, v11, v12, v13, v77, v124, v125, v126, v127;

    r12 = ((unsigned int)stack) + (-32);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r31 = r3;
    r30 = r4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (1068))));
    if (((r11) != (3))) goto L_8231805C;
    r3 = 0;
    goto L_823182A8;
L_8231805C:
    r7 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r6 = 1;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_822C4448(r3, r4, r5, r6);
    r10 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (128);
    r5 = 48;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r11 = r11 + (240);
    r4 = r11 + (16);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = 128;
    v0 = *(const __vector4 *)(r30);
    r10 = (unsigned int)&lbl_8329EA20;
    v12 = __vspltisw(0x1);
    v13 = v77;
    v126 = __vspltisw(0x0);
    r10 = (unsigned int)&lbl_8329EA20;
    r9 = ((unsigned int)stack) + (96);
    v125 = *(const __vector4 *)(((const char *)(r29) + (128)));
    v127 = __vcfsx(v12, 0x1);
    v0 = __vsubfp(v0, v125);
    v12 = *(const __vector4 *)(r10);
    v1 = *(const __vector4 *)(r9);
    v10 = v127;
    v8 = __vsel(v0, v13, v12);
    v12 = __vmsum3fp(v8, v8);
    v0 = __vrsqrtefp(v12);
    v11 = v12;
    v13 = __vmulfp(v12, v127);
    v9 = __vcmpeqfp(v12, v126);
    v12 = __vmulfp(v0, v0);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v11, v9);
    v124 = v13;
    v2 = v124;
    f1 = fn_8255A260(v1, v2);
    r10 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r9 = ((unsigned int)stack) + (80);
    r11 = 2;
    v0 = *(const __vector4 *)(r10);
    v0 = __vmsum3fp(v0, v124);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (492))));
    *(__vector4 *)(r9) = v0;
    if (((r10) != (0))) goto L_823181B4;
    r10 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)(((char *)(r10) + (1244))));
    if (((f1) <= (f0))) goto L_82318168;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)((stack + (80))));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f13) <= (f0))) goto L_82318160;
    r11 = 0;
    goto L_82318198;
L_82318160:
    r11 = 4;
    goto L_82318198;
L_82318168:
    r10 = (unsigned int)&lbl_82192F90;
    r10 = (unsigned int)&lbl_82192F90;
    f0 = (double)(*(const float *)(((char *)(r10) + (16))));
    if (((f1) <= (f0))) goto L_82318198;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)((stack + (80))));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = 1;
    if (((f13) > (f0))) goto L_82318198;
    r11 = 3;
L_82318198:
    r11 = (r11 << 6);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (276))));
    r11 = r11 + r31;
    r4 = r11 + (548);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (32))));
    r3 = (unsigned int)fn_822C72E0(r3, r4);
    goto L_823182A8;
L_823181B4:
    v0 = *(const __vector4 *)(r30);
    v9 = v127;
    v0 = __vsubfp(v0, v125);
    r11 = (unsigned int)&lbl_82192F90;
    r10 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)&lbl_82192F90;
    f0 = (double)(*(const float *)(((char *)(r11) + (16))));
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    v11 = __vmulfp(v8, v127);
    v10 = __vcmpeqfp(v8, v126);
    v12 = __vmulfp(v0, v0);
    v0 = __vmaddfp(v0, v9, v0);
    v0 = __vmulfp(v8, v0);
    v12 = __vsel(v0, v8, v10);
    *(__vector4 *)(r10) = v12;
    if (((f1) <= (f0))) goto L_8231824C;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)((stack + (80))));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f0 = (double)(*(const float *)(((char *)(r11) + (-2688))));
    f13 = (double)(*(const float *)((stack + (96))));
    if (((f13) <= (f0))) goto L_82318234;
    if (((f13) <= (f0))) goto L_8231822C;
    r30 = 0;
    goto L_82318264;
L_8231822C:
    r30 = 1;
    goto L_82318264;
L_82318234:
    if (((f13) <= (f0))) goto L_82318244;
    r30 = 4;
    goto L_82318264;
L_82318244:
    r30 = 3;
    goto L_82318264;
L_8231824C:
    f0 = (double)(*(const float *)(((char *)(r11) + (-2688))));
    r30 = 5;
    f13 = (double)(*(const float *)((stack + (96))));
    if (((f13) > (f0))) goto L_82318264;
    r30 = 2;
L_82318264:
    r3 = (unsigned int)fn_822B6788(r3);
    if (((r3) != (1))) goto L_82318284;
    if (((r30) != (5))) goto L_82318284;
    goto L_82318294;
L_82318284:
    r11 = (unsigned int)&lbl_831D9EC4;
    r10 = (r30 << 2);
    r11 = (unsigned int)&lbl_831D9EC4;
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
L_82318294:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (276))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r3 = (unsigned int)fn_822C72E0(r3, r4);
    r3 = 1;
L_823182A8:
    r12 = ((unsigned int)stack) + (-32);
    r3 = (unsigned int)__restvmx_124(r3, r4, r5);
    return v1;
}
