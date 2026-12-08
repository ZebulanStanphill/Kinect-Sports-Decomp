#include "xdk/vectorintrinsics.h"

extern void fn_8234E660();
extern int fn_8250A148();
extern __vector4 fn_8255AE78(__vector4, double);
extern float lbl_82193E50;
extern float ltcg_pool_0_0f;

__vector4 fn_82303FE0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v6, v7, v8, v9, v10, v11, v12, v13, v67, v77;
    unsigned int ctr = 0;

    *(double *)((stack + (-32))) = (double)(f31);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r31 = r3;
    r30 = 0;
    r3 = r3 + (96);
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)(((char *)(r31) + (88))) = (float)(f31);
    *(unsigned char *)(((char *)(r31) + (192))) = (unsigned char)(r30);
    fn_8234E660(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r30);
    r10 = (unsigned int)&lbl_82193E50;
    r11 = r11 + (192);
    v12 = v67;
    r9 = (unsigned int)&lbl_82193E50;
    v0 = v77;
    r8 = 528;
    r7 = 16;
    f1 = (double)(*(const float *)((&lbl_82193E50)));
    r6 = 48;
    f13 = (double)(*(const float *)(((char *)(r11) + (76))));
    r10 = 32;
    f0 = (double)(*(const float *)(((char *)(r9) + (-9888))));
    f12 = (double)(*(const float *)(((char *)(r11) + (72))));
    f12 = (double)(float)(f12 * f0);
    f0 = (double)(float)(f13 * f0);
    *(float *)(((char *)(r11) + (72))) = (float)(f12);
    *(float *)(((char *)(r11) + (76))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    v11 = *(const __vector4 *)(((const char *)(r11) + (528)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r11 = r11 + (304);
    v8 = __vspltw(v11, 0x2);
    v10 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v7 = __vspltw(v11, 0x1);
    v9 = *(const __vector4 *)(r11);
    v6 = __vspltw(v11, 0x0);
    v13 = *(const __vector4 *)(((const char *)(r11) + (48)));
    v11 = *(const __vector4 *)(((const char *)(r11) + (32)));
    v13 = __vmaddfp(v11, v8, v13);
    v13 = __vmaddfp(v7, v10, v13);
    v13 = __vmaddfp(v6, v9, v13);
    v1 = __vsel(v13, v0, v12);
    v1 = fn_8255AE78(v1, f1);
    r3 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (168))));
    r3 = (unsigned int)fn_8250A148(r3, r4);
    r11 = 5;
    r9 = r31 + (168);
    r10 = r3 + (-4);
    ctr = r11;
L_823040C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(((char *)(r10) + (4)));
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r11);
    r9 = (unsigned int)(((char *)(r9) + (4)));
    if (--ctr != 0) goto L_823040C0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    r10 = 3;
    *(float *)(((char *)(r11) + (552))) = (float)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    *(unsigned int *)(((char *)(r11) + (544))) = (unsigned int)(r10);
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
