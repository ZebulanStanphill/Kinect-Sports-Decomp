#include "xdk/vectorintrinsics.h"

extern int fn_822AC918(unsigned int, unsigned int, __vector4, __vector4);
extern int fn_823352D8();
extern int fn_82417F58();
extern void fn_8241EE50();
extern unsigned int lbl_821962C0[];
extern float ltcg_pool_0_0f;

void fn_82334FD0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v1, v2, v8, v9, v10, v11, v12, v13;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (560))));
    r30 = r3;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (568))));
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11436))));
    if (((r11) == (3))) goto L_82335010;
    if (((r11) == (4))) goto L_82335010;
    if (((r11) != (0))) goto L_8233513C;
L_82335010:
    r3 = r31;
    r3 = (unsigned int)fn_82417F58(r3);
    if (((r3) == (0))) goto L_82335034;
    r3 = r31;
    r3 = (unsigned int)fn_82417F58(r3);
    r4 = r3;
    r3 = r31;
    fn_8241EE50(r3, r4);
L_82335034:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = 428;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = r10 - r8;
    r8 = r11 + (1);
    r10 = (unsigned int)((int)r10 / (int)r9);
    r9 = (r8 / r10);
    r10 = (unsigned int)((int)r9 * (int)r10);
    r10 = r8 - r10;
    *(unsigned int *)(((char *)(r31) + (672))) = (unsigned int)(r10);
    if (((r10) == (r11))) goto L_82335070;
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (668))) = (unsigned int)(r11);
L_82335070:
    r11 = 5;
    r10 = (unsigned int)&lbl_821962C0;
    *(unsigned int *)(((char *)(r31) + (132))) = (unsigned int)(r11);
    r11 = ((unsigned int)stack) + (80);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (560))));
    r10 = (unsigned int)&lbl_821962C0;
    r6 = ((unsigned int)stack) + (96);
    r5 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r10);
    *(__vector4 *)(r11) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (28))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (40))));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    r3 = (unsigned int)fn_822AC918(r3, r4, v1, v2);
    r11 = ((unsigned int)stack) + (96);
    v0 = __vspltisw(0x1);
    r10 = ((unsigned int)stack) + (80);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (560))));
    r8 = 128;
    v12 = __vspltisw(0x0);
    r7 = 144;
    v9 = __vcfsx(v0, 0x1);
    r5 = 1;
    v10 = *(const __vector4 *)(r11);
    r3 = r30;
    v8 = __vmsum4fp(v10, v10);
    v0 = *(const __vector4 *)(r10);
    *(__vector4 *)(((const char *)(r9) + (128))) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (560))));
    v0 = __vrsqrtefp(v8);
    v11 = v8;
    v13 = __vmulfp(v8, v9);
    v8 = __vcmpeqfp(v8, v12);
    v12 = __vmulfp(v0, v0);
    v9 = __vnmsubfp(v13, v12, v9);
    v0 = __vmaddfp(v0, v9, v0);
    v0 = __vmulfp(v10, v0);
    v13 = __vsel(v0, v11, v8);
    *(__vector4 *)(((const char *)(r11) + (144))) = v13;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (604))));
    r3 = (unsigned int)fn_823352D8(r3, r4, r5);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = 11;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)(((char *)(r30) + (552))) = (float)(f0);
    *(float *)(((char *)(r30) + (556))) = (float)(f0);
    *(unsigned int *)(((char *)(r30) + (548))) = (unsigned int)(r10);
L_8233513C:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
