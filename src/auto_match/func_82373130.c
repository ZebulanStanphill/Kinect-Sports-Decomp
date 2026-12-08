#include "xdk/vectorintrinsics.h"

extern unsigned int fn_822ABA88();
extern void fn_822C6880(unsigned int, __vector4);
extern void fn_822C9B00();
extern float fn_822CF9D8();
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

__vector4 fn_82373130(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f9 = 0.0, f10 = 0.0, f13 = 0.0;
    __vector4 v1, v77;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r26 = r3;
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (480))));
    r28 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 - r9;
    r10 = (r10 & 0xFFFFFFFCu);
    if (((int)(r10) <= (int)(0))) goto L_82373260;
    r10 = (unsigned int)&lbl_821CA45C;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)&lbl_821CA45C;
    r27 = 0;
    f9 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f10 = (double)(*(const float *)(((char *)(r10) + (4))));
L_82373178:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r30 = 0;
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r11) <= (0))) goto L_8237323C;
L_823731A0:
    r4 = r30;
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (276))));
    v1 = v77;
    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    fn_822C6880(r3, v1);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (276))));
    fn_822C9B00(r3);
    r4 = 22;
    r3 = r31;
    if (((r28) != (r25))) goto L_823731E8;
    f1 = fn_822CF9D8(r3, r4);
    f0 = (-f1);
    f13 = (double)(*(const float *)(((char *)(r31) + (476))));
    f0 = (double)(float)(f13 - f0);
    goto L_823731F4;
L_823731E8:
    f1 = fn_822CF9D8(r3, r4);
    f0 = (double)(*(const float *)(((char *)(r31) + (476))));
    f0 = (double)(float)(f0 - f1);
L_823731F4:
    *(float *)(((char *)(r31) + (476))) = (float)(f0);
    if (((f0) >= (f9))) goto L_82373208;
    *(float *)(((char *)(r31) + (476))) = (float)(f9);
    goto L_82373214;
L_82373208:
    if (((f0) <= (f10))) goto L_82373214;
    *(float *)(((char *)(r31) + (476))) = (float)(f10);
L_82373214:
    f0 = (double)(*(const float *)(((char *)(r31) + (476))));
    r30 = r30 + (1);
    *(float *)(((char *)(r31) + (472))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r30) < (r11))) goto L_823731A0;
L_8237323C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r28 = r28 + (1);
    r27 = r27 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 - r9;
    r10 = (unsigned int)((int)r10 >> 2);
    if (((int)(r28) < (int)(r10))) goto L_82373178;
L_82373260:
    return v1;
}
