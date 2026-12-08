#include "xdk/vectorintrinsics.h"

extern int fn_82809868();
extern float fn_82809950();
extern float lbl_82192604;
extern double lbl_821954B0;
extern unsigned int lbl_821962C0[];
extern unsigned int lbl_821B85A8[];
extern float ltcg_pool_0_0f;

double fn_82422F08(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0;
    unsigned int ctr = 0;

    *(double *)((stack + (-72))) = (double)(f30);
    *(double *)((stack + (-64))) = (double)(f31);
    r10 = 15;
    r30 = r3;
    r27 = r4;
    r31 = r5;
    r11 = r5 + (20);
    ctr = r10;
    r10 = (unsigned int)&lbl_821962C0;
    r26 = 0;
    r10 = (unsigned int)&lbl_821962C0;
L_82422F40:
    r9 = -20;
    v0 = *(const __vector4 *)(r10);
    *(unsigned int *)(((char *)(r11) + (-4))) = (unsigned int)(r26);
    *(unsigned int *)((r11)) = (unsigned int)(r26);
    *(__vector4 *)(((const char *)(r11) + (-20))) = v0;
    r11 = r11 + (32);
    if (--ctr != 0) goto L_82422F40;
    *(unsigned int *)(((char *)(r31) + (480))) = (unsigned int)(r26);
    r11 = (unsigned int)&lbl_82192604;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r29 = (unsigned int)&lbl_82192604;
    f31 = (double)(*(const float *)(((char *)(r29) + (-5116))));
    f1 = f31;
    f1 = fn_82809950(f1);
    f0 = (double)(*(const float *)(((char *)(r28) + (668))));
    f30 = (double)(float)(f1 * f0);
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    f1 = f31;
    r3 = (unsigned int)fn_82809868();
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r9 = 464;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r6 = ((unsigned int)stack) + (96);
    f13 = (double)(*(const float *)(((char *)(r28) + (668))));
    r11 = r26;
    f11 = (double)(float)(f1 * f13);
    f0 = (double)(*(const float *)(((char *)(r29) + (-15644))));
    r7 = r27 + (64);
    v0 = *(const __vector4 *)(((const char *)(r10) + (464)));
    r10 = (unsigned int)&lbl_821954B0;
    f13 = (double)(*(const float *)(((char *)(r8) + (616))));
    r9 = (unsigned int)&ltcg_pool_0_0f;
    *(__vector4 *)(r6) = v0;
    r5 = (unsigned int)&lbl_821954B0;
    f12 = (double)(*(const float *)((stack + (104))));
    f0 = (double)(float)(f13 * f0 + f12);
    f13 = (double)(*(const float *)(((char *)(r8) + (628))));
    r10 = (unsigned int)&lbl_821B85A8;
    f10 = (double)(float)(f0 - f13);
    f0 = (double)(*(const float *)((r29)));
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r8 = 7;
    f12 = (double)(*(const float *)(((char *)(r5) + (596))));
    r6 = (unsigned int)&lbl_821B85A8;
L_82422FF0:
    r10 = (unsigned int)(*(const unsigned int *)((r7)));
    if (((r10) == (0))) goto L_824230C8;
    r9 = r6;
    r10 = r26;
L_82423004:
    r5 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r11) == (r5))) goto L_82423024;
    r10 = r10 + (1);
    r9 = r9 + (4);
    if (((r10) < (10))) goto L_82423004;
    goto L_82423048;
L_82423024:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (480))));
    r5 = 1;
    r9 = (r9 << 5);
    r9 = r9 + r31;
    *(unsigned int *)(((char *)(r9) + (16))) = (unsigned int)(r5);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (480))));
    r9 = (r9 << 5);
    r9 = r9 + r31;
    *(unsigned int *)(((char *)(r9) + (20))) = (unsigned int)(r10);
L_82423048:
    r10 = (unsigned int)((int)r11 / (int)r8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (480))));
    r5 = (unsigned int)((int)r11 / (int)r8);
    r10 = r10;
    r5 = (unsigned int)((int)r5 * (7));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    r10 = r11 - r5;
    r9 = (r9 << 5);
    r10 = r10;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r10);
    f8 = (double)(*(const double *)((stack + (96))));
    f8 = ((double)(float)(f8));
    f9 = (double)(*(const double *)((stack + (80))));
    f8 = (double)(float)(f8 - f0);
    f9 = ((double)(float)(f9));
    f8 = (double)(float)(f8 * f30);
    *(float *)(((const char *)(r9) + (int)(r31))) = (float)(f8);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (480))));
    r10 = (r10 << 5);
    r10 = r10 + r31;
    f9 = (double)(float)(f12 - f9);
    *(float *)(((char *)(r10) + (4))) = (float)(f13);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (480))));
    r10 = (r10 << 5);
    r10 = r10 + r31;
    f9 = (double)(float)(-(f9 * f11 - f10));
    *(float *)(((char *)(r10) + (8))) = (float)(f9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (480))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r31) + (480))) = (unsigned int)(r10);
L_824230C8:
    r11 = r11 + (1);
    r7 = r7 + (4);
    if (((int)(r11) < (int)(413))) goto L_82422FF0;
    f30 = (double)(*(const double *)((stack + (-72))));
    f31 = (double)(*(const double *)((stack + (-64))));
    return f1;
}
