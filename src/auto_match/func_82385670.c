#include "xdk/vectorintrinsics.h"

extern int fn_82385C60(unsigned int, __vector4, __vector4, __vector4, __vector4);
extern int fn_82385D78();
extern int fn_82386098();
extern unsigned int lbl_8329EA30[];
extern float ltcg_pool_0_0f;

void fn_82385670(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v2, v3, v4, v12, v13, v77, v125, v126, v127;

    *(double *)((stack + (-56))) = (double)(f31);
    r11 = ((unsigned int)stack) + (272);
    v125 = v1;
    r31 = r7;
    f31 = f1;
    r7 = ((unsigned int)stack) + (96);
    r6 = ((unsigned int)stack) + (112);
    r30 = r3;
    r28 = r4;
    *(__vector4 *)(r11) = v125;
    r27 = r8;
    r29 = r5;
    r3 = (unsigned int)fn_82386098();
    r10 = (unsigned int)&lbl_8329EA30;
    r11 = ((unsigned int)stack) + (272);
    r10 = (unsigned int)&lbl_8329EA30;
    v0 = __lvlx((const void *)(r11), (int)(0));
    v12 = *(const __vector4 *)(r10);
    if (((r29) != (0))) goto L_82385704;
    r9 = ((unsigned int)stack) + (112);
    v13 = __vspltw(v0, 0x0);
    r8 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r9);
    v12 = __vsel(v0, v13, v12);
    v127 = *(const __vector4 *)(r8);
    v126 = v12;
    goto L_82385720;
L_82385704:
    r9 = ((unsigned int)stack) + (96);
    v0 = __vspltw(v0, 0x0);
    r8 = ((unsigned int)stack) + (112);
    v13 = *(const __vector4 *)(r9);
    v12 = __vsel(v13, v0, v12);
    v126 = *(const __vector4 *)(r8);
    v127 = v12;
L_82385720:
    r11 = ((unsigned int)stack) + (112);
    v2 = v127;
    r29 = r31 + (16);
    v1 = v126;
    r5 = ((unsigned int)stack) + (112);
    r4 = r29;
    r3 = r30;
    *(__vector4 *)(r11) = v77;
    r3 = (unsigned int)fn_82385D78(r3, r4, r5);
    if (((r3) != (0))) goto L_82385764;
    v2 = v127;
    r5 = ((unsigned int)stack) + (112);
    v1 = v126;
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_82385C60(r3, v1, v2, v3, v4);
L_82385764:
    f0 = (double)(*(const float *)((r29)));
    r11 = 0;
    f13 = (double)(*(const float *)((stack + (272))));
    if (((f0) < (f13))) goto L_8238577C;
    r11 = 6;
L_8238577C:
    r10 = (unsigned int)&ltcg_pool_0_0f;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    r9 = 32;
    *(float *)(((char *)(r31) + (48))) = (float)(f31);
    r11 = 91;
    *(unsigned int *)((r31)) = (unsigned int)(r28);
    r8 = 0;
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r27);
    *(unsigned short *)(((char *)(r31) + (56))) = (unsigned short)(r11);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r8);
    *(float *)(((char *)(r31) + (4))) = (float)(f0);
    *(__vector4 *)(((const char *)(r31) + (32))) = v125;
    f31 = (double)(*(const double *)((stack + (-56))));
    return;
}
