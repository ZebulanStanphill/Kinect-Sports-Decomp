#include "xdk/vectorintrinsics.h"

extern int fn_822BCD58();
extern int fn_822BCE38();
extern void fn_822BD060();
extern float lbl_8218EC10;
extern float ltcg_pool_0_0f;

void fn_822BCB68(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[16816];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v77;
    unsigned int ctr = 0;

    r12 = (unsigned int)(*(const unsigned __int64 *)((stack + (-4096))));
    r12 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8192))));
    r12 = (unsigned int)(*(const unsigned __int64 *)((stack + (-12288))));
    r12 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16384))));
    r8 = (unsigned int)(*(const unsigned int *)((r4)));
    r28 = r3;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r27 = r4;
    r7 = r6;
    if (((r5) == (0))) goto L_822BCBA8;
    r8 = 1;
    r9 = (r9 << 1);
L_822BCBA8:
    r11 = 256;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r30 = (unsigned int)((int)r9 * (int)r8);
    ctr = r11;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = ((unsigned int)stack) + (144);
    r26 = 0;
L_822BCBC4:
    r10 = -32;
    *(float *)(((char *)(r11) + (8))) = (float)(f0);
    r6 = -16;
    *(unsigned int *)((r11)) = (unsigned int)(r26);
    r4 = 16;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r26);
    *(__vector4 *)(((const char *)(r11) + (-32))) = v77;
    *(__vector4 *)(((const char *)(r11) + (-16))) = v77;
    *(__vector4 *)(((const char *)(r11) + (16))) = v77;
    r11 = r11 + (64);
    if (--ctr != 0) goto L_822BCBC4;
    r6 = r5;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (568))));
    r4 = ((unsigned int)stack) + (112);
    r3 = r27;
    r3 = (unsigned int)fn_822BCE38(r3, r4, r5);
    r29 = ((unsigned int)stack) + (112);
    if (((r30) == (0))) goto L_822BCC58;
    r31 = ((unsigned int)stack) + (112);
L_822BCC14:
    r4 = r31;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (568))));
    r3 = r27;
    fn_822BD060(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (32))));
    if (((r11) < (r10))) goto L_822BCC4C;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_822BCD58(r3, r4);
    if (((r3) == (0))) goto L_822BCC4C;
    r29 = r31;
L_822BCC4C:
    r30 = r30 + (-1);
    r31 = r31 + (64);
    if (((r30) != (0))) goto L_822BCC14;
L_822BCC58:
    r11 = (unsigned int)&lbl_8218EC10;
    f11 = (double)(*(const float *)((r29)));
    f0 = (double)(*(const float *)(((char *)(r29) + (16))));
    f13 = (double)(*(const float *)((&lbl_8218EC10)));
    f12 = (double)(float)(f11 - f13);
    if (((f0) < (f12))) goto L_822BCD4C;
    f12 = (double)(float)(f11 + f13);
    if (((f0) > (f12))) goto L_822BCD4C;
    f10 = (double)(float)(f0 - f13);
    f12 = (double)(*(const float *)(((char *)(r29) + (48))));
    if (((f12) < (f10))) goto L_822BCD4C;
    f10 = (double)(float)(f0 + f13);
    if (((f12) > (f10))) goto L_822BCD4C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (568))));
    r9 = r26;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (136))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (140))));
L_822BCCAC:
    if (((r10) == (r8))) goto L_822BCD18;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    if (((r7) != (0))) goto L_822BCD10;
    f10 = (double)(float)(f0 - f13);
    r7 = 32;
    r6 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(((const char *)(r11) + (32)));
    *(__vector4 *)(r6) = v0;
    f12 = (double)(*(const float *)((stack + (96))));
    if (((f12) < (f10))) goto L_822BCCF0;
    f10 = (double)(float)(f0 + f13);
    if (((f12) <= (f10))) goto L_822BCD10;
L_822BCCF0:
    r11 = ((unsigned int)stack) + (80);
    *(__vector4 *)(r11) = v0;
    r11 = 1;
    f12 = (double)(*(const float *)((stack + (80))));
    if (((f12) < (f0))) goto L_822BCD0C;
    r11 = -1;
L_822BCD0C:
    r9 = r11 + r9;
L_822BCD10:
    r10 = r10 + (4);
    goto L_822BCCAC;
L_822BCD18:
    if (((int)(r9) <= (int)(0))) goto L_822BCD34;
    f13 = (double)(*(const float *)(((char *)(r27) + (28))));
    f0 = (double)(float)(f13 + f0);
    *(float *)(((char *)(r29) + (16))) = (float)(f0);
    f0 = (double)(float)(f13 + f11);
    goto L_822BCD48;
L_822BCD34:
    if (((int)(r9) >= (int)(0))) goto L_822BCD4C;
    f13 = (double)(*(const float *)(((char *)(r27) + (28))));
    f0 = (double)(float)(f0 - f13);
    *(float *)(((char *)(r29) + (16))) = (float)(f0);
    f0 = (double)(float)(f11 - f13);
L_822BCD48:
    *(float *)((r29)) = (float)(f0);
L_822BCD4C:
    r3 = r29;
    return;
}
