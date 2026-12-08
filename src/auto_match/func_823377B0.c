#include "xdk/vectorintrinsics.h"

extern int fn_82338CF8();
extern int fn_8242C470();
extern int fn_824CCFC8();
extern void fn_827F57E8();
extern float lbl_8218E8FC;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

double fn_823377B0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (416))));
    r6 = ((unsigned int)stack) + (80);
    r5 = ((unsigned int)stack) + (96);
    r31 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (60))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r10) + (396))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (416))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r3 = (unsigned int)fn_8242C470(r3, r4, r5);
    r4 = r31;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82338CF8(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    r10 = ((unsigned int)stack) + (96);
    v0 = __vspltisw(0x1);
    r9 = ((unsigned int)stack) + (112);
    v12 = __vspltisw(0x0);
    r8 = 128;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r7 = 144;
    v10 = *(const __vector4 *)(r11);
    v9 = __vcfsx(v0, 0x1);
    v8 = __vmsum4fp(v10, v10);
    v0 = *(const __vector4 *)(r10);
    v13 = *(const __vector4 *)(r9);
    v7 = __vsubfp(v0, v13);
    *(__vector4 *)(((const char *)(r31) + (128))) = v7;
    v0 = __vrsqrtefp(v8);
    v11 = v8;
    v13 = __vmulfp(v8, v9);
    v8 = __vcmpeqfp(v8, v12);
    v12 = __vmulfp(v0, v0);
    v9 = __vnmsubfp(v13, v12, v9);
    v0 = __vmaddfp(v0, v9, v0);
    v0 = __vmulfp(v10, v0);
    v13 = __vsel(v0, v11, v8);
    *(__vector4 *)(((const char *)(r31) + (144))) = v13;
    if (((r3) == (0))) goto L_82337890;
    r3 = (unsigned int)fn_824CCFC8(r3);
    if (((r3) == (0))) goto L_82337890;
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&lbl_8218E8FC;
    r11 = (unsigned int)&lbl_821CA45C;
    f2 = (double)(*(const float *)((&lbl_8218E8FC)));
    f1 = (double)(*(const float *)(((char *)(r11) + (4))));
    goto L_823378A0;
L_82337890:
    r11 = (unsigned int)&lbl_8218E8FC;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f2 = (double)(*(const float *)((&lbl_8218E8FC)));
    f1 = (double)(*(const float *)((&ltcg_pool_0_0f)));
L_823378A0:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (280))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    fn_827F57E8(r3, f1, f2);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    f0 = (double)(*(const float *)(((char *)(r11) + (268))));
    *(float *)(((char *)(r11) + (264))) = (float)(f0);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
