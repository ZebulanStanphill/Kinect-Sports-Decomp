#include "xdk/vectorintrinsics.h"

extern int __restfpr_24();
extern void fn_8249D4D8();
extern void fn_8265CA20();
extern void fn_82F63108();
extern float lbl_8218E8E8;
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

void fn_8250A298(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, double f2, double f3, double f4, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[624];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r12 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f24 = 0.0, f25 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v28, v29, v30, v31, v64, v77, v126, v127;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-72);
    r29 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r28 = r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r29);
    r26 = r9;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r29);
    r9 = 96;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r29);
    r11 = r10 - r11;
    r27 = r3;
    v126 = v1;
    r30 = r4;
    f26 = f1;
    r3 = ((unsigned int)stack) + (96);
    f29 = f2;
    r4 = (unsigned int)((int)r11 / (int)r9);
    f25 = f3;
    f24 = f4;
    fn_8249D4D8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    f31 = (double)(float)(f26 / f29);
    r31 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r31) == (r11))) goto L_8250A548;
    r10 = (unsigned int)&lbl_8218E8E8;
    r24 = (unsigned int)(*(const unsigned int *)((stack + (468))));
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)&lbl_8329EA20;
    r25 = (unsigned int)&lbl_8329EA20;
    f28 = (double)(*(const float *)((&lbl_8218E8E8)));
    f27 = (double)(*(const float *)((&ltcg_pool_0_0f)));
L_8250A33C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (16))));
    if (((r11) == (0))) goto L_8250A55C;
    r3 = (r11 & 0xFFFFFFFFu);
    r4 = r31;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_8250A538;
    f0 = (double)(*(const float *)(((char *)(r31) + (68))));
    r11 = 48;
    f13 = (double)(*(const float *)(((char *)(r31) + (72))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    f13 = (double)(float)(f13 - f0);
    f12 = (double)(*(const float *)(((char *)(r31) + (64))));
    f11 = (double)(*(const float *)(((char *)(r31) + (32))));
    *(unsigned int *)((stack + (160))) = (unsigned int)(r31);
    *(float *)((stack + (164))) = (float)(f27);
    v127 = *(const __vector4 *)(((const char *)(r31) + (48)));
    *(float *)((stack + (176))) = (float)(f27);
    f0 = (double)(float)(f13 * f24 + f0);
    *(float *)((stack + (172))) = (float)(f0);
    f0 = (double)(float)(f12 / f0);
    f30 = (double)(float)(f0 * f11);
    if (((r10) == (0))) goto L_8250A560;
    r3 = (r10 & 0xFFFFFFFFu);
    v2 = v127;
    v1 = v126;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(float *)((stack + (168))) = (float)(f1);
    if (((r26) != (0))) goto L_8250A3F0;
    v0 = __vsubfp(v126, v127);
    r11 = ((unsigned int)stack) + (112);
    v0 = __vmsum3fp(v0, v127);
    *(__vector4 *)(r11) = v0;
    f0 = (double)(*(const float *)((stack + (112))));
    if (((f0) <= (f27))) goto L_8250A52C;
L_8250A3F0:
    f0 = (double)(float)(f25 - f30);
    if (((f0) <= (f27))) goto L_8250A52C;
    if (((f0) <= (f31))) goto L_8250A41C;
    f13 = (double)(float)(f31 * f31);
    f0 = (double)(float)(f0 - f31);
    f13 = (double)(float)(f13 * f29);
    f13 = (double)(float)(f13 * f28);
    f0 = (double)(float)(f0 * f26 + f13);
    goto L_8250A428;
L_8250A41C:
    f0 = (double)(float)(f0 * f0);
    f0 = (double)(float)(f0 * f29);
    f0 = (double)(float)(f0 * f28);
L_8250A428:
    v0 = __vsubfp(v126, v127);
    v28 = __vmsum3fp(v127, v127);
    v12 = v77;
    v11 = *(const __vector4 *)(r25);
    v13 = __vspltisw(0x1);
    r11 = ((unsigned int)stack) + (128);
    v4 = __vspltisw(0x0);
    r10 = ((unsigned int)stack) + (144);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    v3 = __vspltisw(-0x1);
    v30 = v64;
    v13 = __vcfsx(v13, 0x1);
    v29 = v77;
    v10 = __vsel(v0, v12, v11);
    v0 = __vmsum3fp(v10, v10);
    v12 = __vrsqrtefp(v28);
    v1 = __vcmpeqfp(v28, v4);
    v7 = __vmulfp(v28, v13);
    v6 = __vmulfp(v12, v12);
    v11 = __vrsqrtefp(v0);
    v5 = __vmulfp(v0, v13);
    v2 = __vcmpeqfp(v0, v4);
    v4 = __vrsqrtefp(v0);
    v31 = __vnmsubfp(v7, v6, v13);
    v7 = __vmulfp(v11, v11);
    v12 = __vmaddfp(v12, v31, v12);
    v6 = __vnmsubfp(v5, v7, v13);
    v12 = __vmulfp(v28, v12);
    v7 = __vmaddfp(v11, v6, v11);
    v11 = __vsel(v12, v28, v1);
    v12 = __vmulfp(v0, v7);
    *(__vector4 *)(r11) = v11;
    f13 = (double)(*(const float *)((stack + (128))));
    *(float *)((stack + (176))) = (float)(f13);
    v11 = __vsel(v12, v0, v2);
    *(__vector4 *)(r10) = v11;
    f13 = (double)(*(const float *)((stack + (144))));
    f12 = (double)(float)(f0 - f13);
    f0 = (f12 >= 0.0) ? f13 : f0;
    f0 = ((double)(float)(f0));
    *(float *)((stack + (164))) = (float)(f0);
    *(float *)((stack + (80))) = (float)(f0);
    if (((r9) == (0))) goto L_8250A564;
    v11 = __vmulfp(v0, v13);
    r11 = ((unsigned int)stack) + (80);
    v12 = __vmulfp(v4, v4);
    v9 = __vslw(v3, v3);
    r3 = (r9 & 0xFFFFFFFFu);
    v1 = v126;
    v8 = __lvlx((const void *)(r11), (int)(0));
    v9 = __vandc(v10, v9);
    v8 = __vspltw(v8, 0x0);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    v9 = __vcmpgtfp(v30, v9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    v13 = __vnmsubfp(v11, v12, v13);
    ctr = r11;
    v13 = __vmaddfp(v4, v13, v4);
    v13 = __vmulfp(v8, v13);
    v13 = __vmulfp(v10, v13);
    v12 = __vsel(v13, v29, v9);
    v2 = __vaddfp(v12, v127);
    r3 = ((unsigned int (*)())ctr)();
    *(float *)((stack + (168))) = (float)(f1);
L_8250A52C:
    r4 = ((unsigned int)stack) + (160);
    r3 = ((unsigned int)stack) + (96);
L_8250A538:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r31 = r31 + (96);
    if (((r31) != (r11))) goto L_8250A33C;
L_8250A548:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (476))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r10) != (0))) goto L_8250A568;
    fn_82F63108();
L_8250A55C:
    fn_82F63108();
L_8250A560:
    fn_82F63108();
L_8250A564:
    fn_82F63108();
L_8250A568:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r4 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r9 = r27 + (-4);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = 5;
    ctr = r11;
    if (((r3) != (r11))) goto L_8250A5BC;
    r10 = ((unsigned int)stack) + (156);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r29);
L_8250A5A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(((char *)(r10) + (4)));
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r11);
    r9 = (unsigned int)(((char *)(r9) + (4)));
    if (--ctr != 0) goto L_8250A5A4;
    if (((r3) == (0))) goto L_8250A5D0;
    goto L_8250A5CC;
L_8250A5BC:
    r10 = r3 + (-4);
L_8250A5C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(((char *)(r10) + (4)));
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r11);
    r9 = (unsigned int)(((char *)(r9) + (4)));
    if (--ctr != 0) goto L_8250A5C0;
L_8250A5CC:
    fn_8265CA20(r3);
L_8250A5D0:
    r3 = r27;
    r12 = ((unsigned int)stack) + (-72);
    r3 = (unsigned int)__restfpr_24(r3, r4);
    return;
}
