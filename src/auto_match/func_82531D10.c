#include "xdk/vectorintrinsics.h"

extern float lbl_821917A8;
extern float ltcg_pool_0_0f;

void fn_82531D10(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13, v67, v77;
    unsigned int ctr = 0;

    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (208))));
    r11 = r3 + (192);
    f11 = (double)(*(const float *)(((char *)(r3) + (76))));
    r8 = r11 + (64);
    if (((r10) == (0))) goto L_82531E04;
    r11 = 8;
    r10 = ((unsigned int)stack) + (-200);
    r9 = r4 + (-8);
    ctr = r11;
L_82531D38:
    if (--ctr != 0) goto L_82531D38;
    r10 = 8;
    r9 = ((unsigned int)stack) + (-128);
    r11 = ((unsigned int)stack) + (-128);
    r9 = r8 - r9;
    ctr = r10;
L_82531D58:
    v0 = *(const __vector4 *)(((const char *)(r9) + (int)(r11)));
    r10 = ((unsigned int)stack) + (-144);
    r8 = ((unsigned int)stack) + (-160);
    v12 = v67;
    v10 = __vspltw(v0, 0x2);
    r7 = ((unsigned int)stack) + (-176);
    v11 = __vspltw(v0, 0x1);
    r4 = ((unsigned int)stack) + (-192);
    v13 = __vspltw(v0, 0x0);
    v0 = v77;
    v9 = *(const __vector4 *)(r10);
    v8 = *(const __vector4 *)(r8);
    v10 = __vmaddfp(v10, v8, v9);
    v9 = *(const __vector4 *)(r7);
    v8 = *(const __vector4 *)(r4);
    v11 = __vmaddfp(v11, v9, v10);
    v13 = __vmaddfp(v13, v8, v11);
    v12 = __vsel(v13, v0, v12);
    *(__vector4 *)(r11) = v12;
    r11 = r11 + (16);
    if (--ctr != 0) goto L_82531D58;
    f0 = (double)(*(const float *)((stack + (-120))));
    r10 = 7;
    f13 = (-f0);
    r11 = ((unsigned int)stack) + (-104);
    ctr = r10;
    f12 = f13;
L_82531DC4:
    f0 = (double)(*(const float *)((r11)));
    f0 = (-f0);
    if (((f0) >= (f12))) goto L_82531DDC;
    f12 = f0;
    goto L_82531DE8;
L_82531DDC:
    if (((f0) <= (f13))) goto L_82531DE8;
    f13 = f0;
L_82531DE8:
    r11 = r11 + (16);
    if (--ctr != 0) goto L_82531DC4;
    r11 = (unsigned int)&lbl_821917A8;
    r11 = (unsigned int)&lbl_821917A8;
    f0 = (double)(*(const float *)(((char *)(r11) + (2856))));
    f12 = (double)(float)(f13 + f0);
    goto L_82531E10;
L_82531E04:
    r11 = (unsigned int)&lbl_821917A8;
    r11 = (unsigned int)&lbl_821917A8;
    f12 = (double)(*(const float *)(((char *)(r11) + (-13872))));
L_82531E10:
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)(((char *)(r11) + (44))));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f11) <= (f0))) goto L_82531E2C;
    f0 = f11;
    goto L_82531E30;
L_82531E2C:
    f0 = f13;
L_82531E30:
    *(float *)((r5)) = (float)(f0);
    *(float *)((r6)) = (float)(f12);
    f0 = (double)(*(const float *)((r5)));
    f0 = (double)(float)(f0 + f13);
    *(float *)((r6)) = (float)(f0);
    return;
}
