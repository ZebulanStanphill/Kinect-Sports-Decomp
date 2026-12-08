#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern float fn_8237F4A8();
extern int fn_8237F8E0();
extern double lbl_821954B0;
extern float lbl_831CB348;
extern float ltcg_pool_0_0f;

__vector4 fn_8237F360(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, __vector4 v1, __vector4 v2, __vector4 v3)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r12 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f6 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v126, v127;

    r12 = ((unsigned int)stack) + (-40);
    r30 = r4;
    v127 = v2;
    r29 = r3;
    v126 = v3;
    r4 = r3;
    r3 = ((unsigned int)stack) + (80);
    r28 = r5;
    r31 = r6;
    r3 = (unsigned int)fn_8237F8E0(r3, r4);
    v1 = v127;
    r4 = r29;
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_8237F8E0(r3, r4);
    v1 = v126;
    r4 = r29;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_8237F8E0(r3, r4);
    r11 = (unsigned int)&lbl_831CB348;
    r3 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r11 = (unsigned int)&lbl_831CB348;
    f6 = (double)(*(const float *)(((char *)(r11) + (20))));
    f2 = f6;
    f31 = (double)(*(const float *)(((char *)(r11) + (16))));
    f1 = f31;
    f1 = fn_8237F4A8(r3, f1, f2);
    f29 = f1;
    r3 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    f2 = f6;
    f1 = f31;
    f1 = fn_8237F4A8(r3, f1, f2);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f28 = f1;
    f30 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f1 = f30;
    if (((r28) == (0))) goto L_8237F424;
    r3 = (unsigned int)(*(const unsigned __int64 *)((stack + (96))));
    f2 = f6;
    f1 = f31;
    f1 = fn_8237F4A8(r3, f1, f2);
L_8237F424:
    f0 = (double)(float)(f29 - f1);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    r10 = r11 + (40);
    r8 = (((r9 << 27) | (r9 >> 5)) & 0x00000004u);
    r9 = (((r9 << 30) | (r9 >> 2)) & 0x00000004u);
    r9 = (r8 | r9);
    f0 = (double)(*(const float *)(((const char *)(r10) + (int)(r9))));
    f0 = (f0 >= 0.0) ? f29 : f1;
    if (((r31) == (0))) goto L_8237F47C;
    f13 = (double)(float)(f0 - f28);
    r11 = r11 + (40);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f13 >= 0.0) ? f0 : f28;
L_8237F47C:
    f13 = (double)(*(const float *)(((char *)(r30) + (28))));
    f1 = (double)(float)(f13 * f0);
    r12 = ((unsigned int)stack) + (-40);
    r3 = (unsigned int)__restfpr_28(r3, r4);
    return v1;
}
