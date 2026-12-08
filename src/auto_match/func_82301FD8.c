#include "xdk/vectorintrinsics.h"

extern int fn_82230300();
extern int fn_82230360();
extern unsigned int fn_822C1928();
extern __vector4 fn_823029C0();
extern int fn_8251F720();
extern int fn_8251FA58();
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

__vector4 fn_82301FD8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v8, v9, v10, v11, v12, v77;

    r31 = r3;
    r30 = r4;
    r3 = r4 + (64);
    r4 = 0;
    r3 = (unsigned int)fn_8251F720(r3, r4);
    r29 = r3;
    r5 = 0;
    r4 = 0;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r9 = ((unsigned int)stack) + (128);
    r8 = (unsigned int)&ltcg_pool_0_0f;
    r10 = 0;
    r11 = r30;
    *(unsigned int *)((stack + (124))) = (unsigned int)(r10);
    *(__vector4 *)(r9) = v77;
    *(unsigned int *)((stack + (152))) = (unsigned int)(r10);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)((stack + (144))) = (float)(f0);
    *(float *)((stack + (148))) = (float)(f0);
L_82302034:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    if (((r10) != (0))) goto L_82302034;
    r11 = r11 - r30;
    r4 = r30;
    r11 = r11 + (-1);
    r3 = ((unsigned int)stack) + (96);
    r5 = (r11 & 0xFFFFFFFFu);
    r3 = (unsigned int)fn_82230360(r3, r4, r5);
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = 1;
    r3 = r29;
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
    *(unsigned int *)((stack + (124))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
    r11 = r11 + (1);
    *(unsigned int *)((r9)) = (unsigned int)(r11);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r10);
    v1 = fn_823029C0(r3);
    v8 = __vmsum3fp(v1, v1);
    v0 = __vspltisw(0x1);
    r11 = ((unsigned int)stack) + (128);
    v11 = __vspltisw(0x0);
    r10 = ((unsigned int)stack) + (80);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    v10 = __vcfsx(v0, 0x1);
    *(__vector4 *)(r11) = v1;
    f13 = (double)(*(const float *)((stack + (128))));
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v11);
    v12 = __vmulfp(v8, v10);
    v11 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v12 = __vsel(v0, v8, v9);
    *(__vector4 *)(r10) = v12;
    f0 = (double)(*(const float *)((stack + (80))));
    *(float *)((stack + (144))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r9) + (464))));
    if (((f0) > (f13))) goto L_823020E4;
    f0 = f13;
L_823020E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(float *)(((char *)(r11) + (464))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    f0 = (double)(*(const float *)((stack + (128))));
    f13 = (double)(*(const float *)(((char *)(r11) + (472))));
    if (((f13) >= (f0))) goto L_82302108;
    r11 = (r11 & 0xFFFFFFFFu);
    f0 = (double)(*(const float *)(((char *)(r11) + (472))));
L_82302108:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(float *)(((char *)(r11) + (472))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    f0 = (double)(*(const float *)((stack + (136))));
    f13 = (double)(*(const float *)(((char *)(r11) + (468))));
    if (((f13) <= (f0))) goto L_8230212C;
    r11 = (r11 & 0xFFFFFFFFu);
    f0 = (double)(*(const float *)(((char *)(r11) + (468))));
L_8230212C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(float *)(((char *)(r11) + (468))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    f0 = (double)(*(const float *)((stack + (136))));
    f13 = (double)(*(const float *)(((char *)(r11) + (476))));
    if (((f13) >= (f0))) goto L_82302150;
    r11 = (r11 & 0xFFFFFFFFu);
    f0 = (double)(*(const float *)(((char *)(r11) + (476))));
L_82302150:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&lbl_821CA45C;
    r6 = 4;
    *(float *)(((char *)(r11) + (476))) = (float)(f0);
    r5 = 0;
    f13 = (double)(*(const float *)(((char *)(r29) + (28))));
    r3 = ((unsigned int)stack) + (96);
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f12 = (double)(*(const float *)(((char *)(r30) + (72))));
    f0 = (double)(float)(f0 / f12);
    f0 = (double)(float)(f0 * f13);
    *(float *)((stack + (148))) = (float)(f0);
    r3 = (unsigned int)fn_822C1928(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r4 = ((unsigned int)stack) + (96);
    r3 = r11 + (100);
    if (((r3) != (-1))) goto L_823021A8;
    r3 = r11 + (148);
L_823021A8:
    r3 = r29;
    r3 = (unsigned int)fn_8251FA58(r3);
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    return v1;
}
