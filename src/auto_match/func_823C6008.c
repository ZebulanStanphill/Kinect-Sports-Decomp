#include "xdk/vectorintrinsics.h"

extern int fn_82359558();
extern int fn_823C5E98();
extern int fn_823C9098();
extern float fn_82539560();
extern double lbl_821954B0;
extern unsigned int lbl_831D2D90[];
extern float ltcg_pool_0_0f;

__vector4 fn_823C6008(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2;

    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (576))));
    r3 = (unsigned int)fn_82359558(r3, r4);
    if (((r3) == (0))) goto L_823C6110;
    r7 = ((unsigned int)stack) + (96);
    r6 = ((unsigned int)stack) + (112);
    r5 = ((unsigned int)stack) + (144);
    r4 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_823C5E98(r3, r4, r5);
    r11 = (unsigned int)&lbl_831D2D90;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f11 = (double)(*(const float *)(((char *)(r31) + (668))));
    r9 = (unsigned int)&lbl_831D2D90;
    f1 = f11;
    f2 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f5 = (double)(*(const float *)(((char *)(r9) + (168))));
    f4 = (double)(*(const float *)(((char *)(r9) + (164))));
    f3 = (double)(*(const float *)(((char *)(r9) + (160))));
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f0 = (double)(*(const float *)((stack + (116))));
    r11 = (unsigned int)&lbl_821954B0;
    f12 = (double)(float)(f1 + f0);
    f0 = (double)(*(const float *)((stack + (152))));
    r10 = (unsigned int)&lbl_821954B0;
    f13 = (double)(*(const float *)(((char *)(r9) + (172))));
    f5 = f0;
    f4 = (double)(float)(f13 + f0);
    f1 = f11;
    f0 = (double)(*(const float *)(((char *)(r10) + (224))));
    f11 = (double)(float)(f12 * f0);
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f0 = (double)(*(const double *)(((char *)(r10) + (240))));
    r11 = ((unsigned int)stack) + (160);
    *(float *)((stack + (152))) = (float)(f1);
    r10 = ((unsigned int)stack) + (144);
    f3 = (double)(*(const float *)((stack + (120))));
    r7 = ((unsigned int)stack) + (128);
    f1 = (double)(*(const float *)((stack + (112))));
    r6 = ((unsigned int)stack) + (112);
    v1 = *(const __vector4 *)(r11);
    v2 = *(const __vector4 *)(r10);
    f13 = ((double)(float)(f13));
    f13 = (f11 - f13);
    f0 = (f13 * f0);
    f2 = ((double)(float)(f0));
    r3 = (unsigned int)fn_823C9098(r3, r4, r5);
    r11 = ((unsigned int)stack) + (112);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r8 = 416;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    f0 = (double)(*(const float *)((stack + (96))));
    *(float *)(((char *)(r31) + (552))) = (float)(f0);
    v0 = *(const __vector4 *)(r11);
    *(unsigned int *)(((char *)(r31) + (532))) = (unsigned int)(r10);
    *(__vector4 *)(((const char *)(r31) + (416))) = v0;
    *(unsigned int *)(((char *)(r31) + (536))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (540))) = (unsigned int)(r7);
L_823C6110:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
