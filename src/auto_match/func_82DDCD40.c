#include "xdk/vectorintrinsics.h"

extern int fn_82DDC940();
extern unsigned int lbl_8209AB20[];

void fn_82DDCD40(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    r11 = (unsigned int)&lbl_8209AB20;
    v13 = *(const __vector4 *)(r4);
    r10 = ((unsigned int)stack) + (96);
    r9 = (unsigned int)&lbl_8209AB20;
    r27 = r5;
    r5 = ((unsigned int)stack) + (112);
    r29 = r3;
    r28 = r4;
    v0 = *(const __vector4 *)(r9);
    r31 = r6;
    v12 = __vxor(v13, v0);
    r30 = r7;
    *(__vector4 *)(r10) = v12;
    r3 = (unsigned int)fn_82DDC940(r5);
    r5 = r31;
    r4 = ((unsigned int)stack) + (96);
    r3 = r29;
    r3 = (unsigned int)fn_82DDC940(r3, r4, r5);
    r8 = ((unsigned int)stack) + (112);
    v11 = *(const __vector4 *)(r27);
    r7 = ((unsigned int)stack) + (80);
    v9 = *(const __vector4 *)(r28);
    r6 = ((unsigned int)stack) + (96);
    r5 = ((unsigned int)stack) + (84);
    v0 = *(const __vector4 *)(r8);
    v10 = __vsubfp(v0, v11);
    v8 = __vmsum3fp(v10, v9);
    __stvewx(v8, (void *)(r7), (int)(0));
    v7 = *(const __vector4 *)(r6);
    v6 = *(const __vector4 *)(r31);
    v5 = __vsubfp(v6, v11);
    v4 = __vmsum3fp(v5, v7);
    __stvewx(v4, (void *)(r5), (int)(0));
    f0 = (double)(*(const float *)((stack + (80))));
    f13 = (double)(*(const float *)((stack + (84))));
    if (((f0) < (f13))) goto L_82DDCE18;
    r11 = ((unsigned int)stack) + (128);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    r9 = ((unsigned int)stack) + (144);
    *(__vector4 *)(r31) = v0;
    r8 = 16;
    r7 = 32;
    v0 = *(const __vector4 *)(r11);
    v13 = *(const __vector4 *)(r9);
    *(__vector4 *)(((const char *)(r31) + (16))) = v0;
    *(__vector4 *)(((const char *)(r31) + (32))) = v13;
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r10);
    *(float *)((r30)) = (float)(f0);
    return;
L_82DDCE18:
    *(float *)((r30)) = (float)(f13);
    return;
}
