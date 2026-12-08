#include "xdk/vectorintrinsics.h"

extern int fn_825279F8();
extern int fn_82528948();
extern int fn_82528FA8();
extern float lbl_8218E0C0;
extern double lbl_821954B0;
extern unsigned int lbl_821CA1A0[];
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

double fn_82463CA8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13, v67, v77, v127;

    *(double *)((stack + (-56))) = (double)(f31);
    r10 = (unsigned int)&lbl_821CA45C;
    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = (unsigned int)&lbl_821CA1A0;
    r10 = (unsigned int)&lbl_821CA45C;
    r28 = (unsigned int)&lbl_821CA1A0;
    r29 = r31 + (48);
    r8 = 0;
    r6 = r28;
    f31 = (double)(*(const float *)(((char *)(r10) + (4))));
    r5 = r29;
    r4 = r31 + (20);
    f1 = f31;
    r3 = (unsigned int)fn_82528FA8(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r3);
    v127 = *(const __vector4 *)(r29);
    r30 = r3;
    r3 = (unsigned int)fn_825279F8(r3);
    if (((r3) == (0))) goto L_82463D6C;
    if (((r3) == (3))) goto L_82463D6C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (440))));
    r10 = 48;
    r9 = 32;
    v8 = __vspltw(v127, 0x2);
    r8 = r11 + (80);
    v7 = __vspltw(v127, 0x1);
    r7 = 16;
    v6 = __vspltw(v127, 0x0);
    v12 = v67;
    r11 = r30 + (112);
    v13 = v77;
    v0 = *(const __vector4 *)(((const char *)(r8) + (48)));
    v11 = *(const __vector4 *)(((const char *)(r8) + (32)));
    v0 = __vmaddfp(v11, v8, v0);
    v10 = *(const __vector4 *)(((const char *)(r8) + (16)));
    v9 = *(const __vector4 *)(r8);
    v0 = __vmaddfp(v7, v10, v0);
    v0 = __vmaddfp(v6, v9, v0);
    v12 = __vsel(v0, v13, v12);
    *(__vector4 *)(r11) = v12;
    goto L_82463D74;
L_82463D6C:
    r11 = r30 + (112);
    *(__vector4 *)(r11) = v127;
L_82463D74:
    r10 = 96;
    v0 = *(const __vector4 *)(r11);
    r27 = 0;
    r3 = r30;
    *(unsigned int *)(((char *)(r30) + (368))) = (unsigned int)(r27);
    *(__vector4 *)(((const char *)(r30) + (96))) = v0;
    r3 = (unsigned int)fn_82528948(r3, r4, r5);
    r4 = r31 + (16);
    *(float *)(((char *)(r30) + (688))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) == (0))) goto L_82463DC8;
    r6 = r28;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r8 = 0;
    f1 = f31;
    r5 = r29;
    r3 = (unsigned int)fn_82528FA8(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r3);
L_82463DC8:
    r11 = (unsigned int)&lbl_821954B0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f1 = f31;
    r11 = (unsigned int)&lbl_821954B0;
    r8 = 0;
    r6 = ((unsigned int)stack) + (80);
    r5 = r31 + (64);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r4 = r31 + (24);
    f13 = (double)(*(const float *)(((char *)(r11) + (524))));
    *(float *)((stack + (80))) = (float)(f0);
    *(float *)((stack + (84))) = (float)(f13);
    *(float *)((stack + (88))) = (float)(f0);
    r3 = (unsigned int)fn_82528FA8(r3, r4, r5);
    r11 = (unsigned int)&lbl_8218E0C0;
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r3);
    f13 = (double)(*(const float *)(((char *)(r3) + (160))));
    r11 = (unsigned int)&lbl_8218E0C0;
    f0 = (double)(*(const float *)(((char *)(r11) + (184))));
    if (((f13) != (f0))) goto L_82463E38;
    f13 = (double)(*(const float *)(((char *)(r3) + (164))));
    if (((f13) != (f0))) goto L_82463E38;
    f13 = (double)(*(const float *)(((char *)(r3) + (168))));
    if (((f13) == (f0))) goto L_82463E4C;
L_82463E38:
    *(float *)(((char *)(r3) + (160))) = (float)(f0);
    *(unsigned int *)(((char *)(r3) + (368))) = (unsigned int)(r27);
    *(float *)(((char *)(r3) + (164))) = (float)(f0);
    *(float *)(((char *)(r3) + (168))) = (float)(f0);
    r3 = (unsigned int)fn_82528948(r3, r4, r5);
L_82463E4C:
    f31 = (double)(*(const double *)((stack + (-56))));
    return f1;
}
