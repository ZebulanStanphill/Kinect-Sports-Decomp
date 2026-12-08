#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8209AB20[];
extern unsigned int lbl_82132D00[];

__vector4 fn_82DE35F8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v27, v28, v29, v30, v31;
    unsigned int ctr = 0;

    r11 = (unsigned int)&lbl_8209AB20;
    v13 = *(const __vector4 *)(r6);
    r10 = ((unsigned int)stack) + (96);
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r8 = (unsigned int)&lbl_8209AB20;
    r30 = r7;
    r27 = r4;
    r31 = r5;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (56))));
    r5 = ((unsigned int)stack) + (144);
    v0 = *(const __vector4 *)(r8);
    r4 = ((unsigned int)stack) + (96);
    v12 = __vxor(v13, v0);
    r26 = r6;
    ctr = r7;
    *(__vector4 *)(r10) = v12;
    r3 = ((unsigned int (*)())ctr)();
    r29 = r31 + (16);
    r28 = r31 + (32);
    v11 = *(const __vector4 *)(r26);
    v7 = *(const __vector4 *)(r31);
    r6 = (unsigned int)&lbl_82132D00;
    v5 = __vmsum3fp(v7, v11);
    r11 = ((unsigned int)stack) + (112);
    r10 = (unsigned int)&lbl_82132D00;
    r9 = (unsigned int)(*(const unsigned int *)((r27)));
    v10 = *(const __vector4 *)(r29);
    r5 = ((unsigned int)stack) + (128);
    v9 = *(const __vector4 *)(r28);
    v8 = __vmsum3fp(v10, v11);
    v6 = __vmsum3fp(v9, v11);
    r4 = ((unsigned int)stack) + (112);
    r3 = r27;
    v0 = *(const __vector4 *)(r10);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (56))));
    ctr = r8;
    v4 = __vmrghw(v8, v0);
    v3 = __vmrghw(v5, v6);
    v2 = __vmrghw(v3, v4);
    *(__vector4 *)(r11) = v2;
    r3 = ((unsigned int (*)())ctr)();
    r7 = ((unsigned int)stack) + (128);
    v31 = *(const __vector4 *)(r31);
    r6 = 48;
    v12 = *(const __vector4 *)(r29);
    r5 = ((unsigned int)stack) + (144);
    v9 = *(const __vector4 *)(r28);
    r4 = ((unsigned int)stack) + (80);
    v13 = *(const __vector4 *)(r26);
    r11 = r30 + (44);
    v0 = *(const __vector4 *)(r7);
    v1 = __vspltw(v0, 0x0);
    v30 = *(const __vector4 *)(((const char *)(r31) + (48)));
    v10 = __vspltw(v0, 0x1);
    v7 = *(const __vector4 *)(r5);
    v8 = __vspltw(v0, 0x2);
    v11 = __vmulfp(v31, v1);
    v12 = __vmaddfp(v12, v10, v11);
    v12 = __vmaddfp(v9, v8, v12);
    v29 = __vaddfp(v12, v30);
    v28 = __vsubfp(v7, v29);
    v27 = __vmsum3fp(v28, v13);
    __stvewx(v27, (void *)(r4), (int)(0));
    f0 = (double)(*(const float *)((stack + (80))));
    f13 = (double)(*(const float *)(((char *)(r30) + (44))));
    if (((f0) <= (f13))) goto L_82DE3728;
    r10 = 32;
    *(__vector4 *)(r30) = v7;
    r9 = 16;
    *(__vector4 *)(((const char *)(r30) + (32))) = v13;
    *(__vector4 *)(((const char *)(r30) + (16))) = v0;
    *(float *)((r11)) = (float)(f0);
L_82DE3728:
    return v1;
}
