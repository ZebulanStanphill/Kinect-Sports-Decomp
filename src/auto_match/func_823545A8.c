#include "xdk/vectorintrinsics.h"

extern int fn_825603C8();
extern int fn_82566CA8();
extern int fn_82566E58();
extern float lbl_83297910;
extern unsigned int lbl_83297920[];
extern float ltcg_pool_0_0f;

double fn_823545A8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0;
    __vector4 v0, v77;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (160))));
    r31 = r3;
    r30 = 1;
    if (((r11) != (0))) goto L_823545E4;
    r4 = r3 + (176);
    r5 = 1;
    r3 = 0;
    r3 = (unsigned int)fn_825603C8(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (160))) = (unsigned int)(r30);
L_823545E4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (660))));
    if (((r3) == (0))) goto L_82354604;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2116))));
    r3 = (unsigned int)fn_82566E58(r3, r4, r5);
    r11 = 0;
    *(unsigned int *)(((char *)(r31) + (660))) = (unsigned int)(r11);
L_82354604:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (564))));
    r4 = r31 + (564);
    if (((r11) == (0))) goto L_82354644;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r6 = r31 + (176);
    r10 = 0;
    r8 = 0;
    r7 = 0;
    r5 = 0;
    f1 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (2116))));
    r3 = (unsigned int)fn_82566CA8(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (660))) = (unsigned int)(r3);
    goto L_823546B4;
L_82354644:
    r8 = 576;
    r7 = 16;
    r11 = r31 + (176);
    r9 = (unsigned int)&lbl_83297920;
    r10 = (unsigned int)&lbl_83297910;
    v0 = *(const __vector4 *)(((const char *)(r31) + (576)));
    *(unsigned int *)(((char *)(r31) + (384))) = (unsigned int)(r30);
    r8 = (unsigned int)&lbl_83297910;
    *(__vector4 *)(((const char *)(r11) + (16))) = v0;
    r10 = (unsigned int)(*(const unsigned int *)((&lbl_83297920)));
    r7 = (r10 & 0x1u);
    f0 = (double)(*(const float *)(((char *)(r31) + (592))));
    *(float *)(((char *)(r31) + (256))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r31) + (596))));
    *(float *)(((char *)(r31) + (260))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r31) + (600))));
    *(float *)(((char *)(r31) + (264))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (384))) = (unsigned int)(r30);
    if (((r7) != (0))) goto L_823546A4;
    v0 = v77;
    r10 = r10 | 0x1u;
    *(unsigned int *)((&lbl_83297920)) = (unsigned int)(r10);
    *(__vector4 *)(r8) = v0;
    goto L_823546A8;
L_823546A4:
    v0 = *(const __vector4 *)(r8);
L_823546A8:
    r10 = 32;
    *(unsigned int *)(((char *)(r11) + (208))) = (unsigned int)(r30);
    *(__vector4 *)(((const char *)(r11) + (32))) = v0;
L_823546B4:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
