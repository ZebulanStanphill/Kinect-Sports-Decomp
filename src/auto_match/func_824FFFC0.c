#include "xdk/vectorintrinsics.h"

extern int __restfpr_26();
extern int __restvmx_124();
extern void fn_82359C18();
extern float lbl_8218EC10;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

__vector4 fn_824FFFC0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1, double f2)
{
    __declspec(align(16)) unsigned char stack_buf[624];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r12 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v30, v31, v77, v124, v125, v126, v127;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-96);
    r12 = ((unsigned int)stack) + (-144);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    v124 = *(const __vector4 *)(r3);
    r10 = 16;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (104))));
    r31 = r3;
    f28 = f1;
    f27 = f2;
    r22 = r6;
    r24 = r7;
    f31 = f1;
    f29 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r23 = r8;
    v127 = *(const __vector4 *)(((const char *)(r3) + (16)));
    r28 = (unsigned int)&ltcg_pool_0_0f;
    r21 = 0;
    *(__vector4 *)(r7) = v124;
    *(__vector4 *)(r8) = v127;
    if (((f1) <= (f29))) goto L_82500298;
    r11 = (unsigned int)&lbl_8218EC10;
    r10 = (unsigned int)&lbl_8329EA20;
    r30 = (unsigned int)&lbl_8218EC10;
    r26 = (unsigned int)&lbl_8329EA20;
    r11 = (unsigned int)&lbl_821CA45C;
    r25 = 4;
    r27 = (unsigned int)&lbl_821CA45C;
    f26 = (double)(*(const float *)((r30)));
    v4 = *(const __vector4 *)(r26);
L_8250004C:
    if (((r21) != (0))) goto L_82500298;
    if (((f31) <= (f27))) goto L_82500064;
    f30 = f27;
    goto L_82500068;
L_82500064:
    f30 = f31;
L_82500068:
    r11 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)(((char *)(r31) + (100))));
    f13 = (double)(float)(f0 * f30);
    r10 = 64;
    *(float *)((stack + (80))) = (float)(f13);
    r9 = 32;
    v10 = v77;
    r8 = ((unsigned int)stack) + (96);
    v13 = v77;
    v0 = __vspltisw(0x1);
    v12 = __lvlx((const void *)(r11), (int)(0));
    v5 = __vspltw(v12, 0x0);
    v12 = *(const __vector4 *)(((const char *)(r31) + (64)));
    v0 = __vcfsx(v0, 0x1);
    v12 = __vmaddfp(v12, v5, v127);
    v11 = *(const __vector4 *)(((const char *)(r31) + (32)));
    v7 = __vspltisw(0x0);
    r11 = ((unsigned int)stack) + (128);
    v12 = __vmaddfp(v11, v5, v12);
    v31 = __vsel(v12, v10, v4);
    *(__vector4 *)(r8) = v12;
    v11 = __vsel(v12, v13, v4);
    f0 = (double)(*(const float *)((stack + (100))));
    *(float *)((stack + (84))) = (float)(f0);
    v9 = __vmsum3fp(v31, v31);
    v30 = __vmsum3fp(v11, v11);
    v13 = __vrsqrtefp(v9);
    v10 = v9;
    v12 = __vrsqrtefp(v30);
    v2 = __vcmpeqfp(v9, v7);
    v3 = __vcmpeqfp(v30, v7);
    v6 = __vmulfp(v9, v0);
    v8 = __vmulfp(v30, v0);
    v7 = __vmulfp(v13, v13);
    v9 = __vmulfp(v12, v12);
    v1 = __vnmsubfp(v6, v7, v0);
    v0 = __vnmsubfp(v8, v9, v0);
    v13 = __vmaddfp(v13, v1, v13);
    v0 = __vmaddfp(v12, v0, v12);
    v13 = __vmulfp(v31, v13);
    v0 = __vmulfp(v30, v0);
    v12 = __vsel(v13, v10, v2);
    v13 = __vsel(v0, v30, v3);
    *(__vector4 *)(r11) = v13;
    if (((r29) == (0))) goto L_82500128;
    f0 = (double)(*(const float *)(((char *)(r31) + (80))));
    goto L_8250012C;
L_82500128:
    f0 = (double)(*(const float *)(((char *)(r31) + (84))));
L_8250012C:
    f0 = (double)(float)(f0 * f13);
    f13 = (double)(*(const float *)((stack + (128))));
    f0 = (double)(float)(f13 + f0);
    if (((f0) <= (f29))) goto L_82500148;
    *(float *)((stack + (80))) = (float)(f0);
    goto L_8250014C;
L_82500148:
    *(float *)((stack + (80))) = (float)(f29);
L_8250014C:
    r11 = ((unsigned int)stack) + (80);
    v126 = v4;
    r10 = ((unsigned int)stack) + (84);
    f13 = (double)(*(const float *)(((char *)(r31) + (92))));
    r9 = -808;
    f0 = (double)(*(const float *)(((char *)(r31) + (88))));
    r8 = ((unsigned int)stack) + (112);
    r7 = ((unsigned int)stack) + (96);
    v0 = __lvlx((const void *)(r11), (int)(0));
    v13 = __lvlx((const void *)(r10), (int)(0));
    v10 = __vspltw(v0, 0x0);
    v11 = __lvlx((const void *)(r30), (int)(-808));
    v0 = __vspltw(v13, 0x0);
    v11 = __vspltw(v11, 0x0);
    v13 = __vmulfp(v12, v10);
    v0 = __vsubfp(v126, v127);
    *(__vector4 *)(r7) = v126;
    v0 = __vmaddfp(v0, v11, v127);
    v0 = __vmaddfp(v0, v5, v124);
    v125 = v0;
    *(__vector4 *)(r8) = v125;
    f12 = (double)(*(const float *)((stack + (116))));
    f13 = (double)(float)(f12 - f13);
    if (((f13) > (f0))) goto L_8250022C;
    if (((r29) != (0))) goto L_82500204;
    f12 = (double)(*(const float *)((stack + (100))));
    f12 = (f12 < 0.0 ? -f12 : f12);
    f11 = (double)(*(const float *)(((char *)(r31) + (96))));
    if (((f12) <= (f11))) goto L_82500204;
    r11 = r30 + (15136);
    v0 = __lvlx((const void *)(r27), (int)(r25));
    v13 = v0;
    v12 = __lvlx((const void *)(r28), (int)(0));
    v0 = __vrlimi(v0, v12, 0x4, 3);
    r10 = 48;
    v11 = __lvlx((const void *)(r11), (int)(r25));
    v13 = __vrlimi(v13, v11, 0x4, 3);
    v12 = *(const __vector4 *)(((const char *)(r31) + (48)));
    v13 = __vrlimi(v13, v0, 0x3, 2);
    v0 = __vmulfp(v12, v13);
    v126 = __vmulfp(v126, v0);
    goto L_82500214;
L_82500204:
    v13 = v126;
    v0 = v77;
    v126 = v4;
L_82500214:
    r11 = ((unsigned int)stack) + (112);
    f0 = (double)(float)(f0 - f13);
    *(float *)((stack + (116))) = (float)(f0);
    r29 = 1;
    v125 = *(const __vector4 *)(r11);
    goto L_82500230;
L_8250022C:
    r29 = 0;
L_82500230:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (16))));
    if (((r11) == (0))) goto L_82500268;
    r3 = (r11 & 0xFFFFFFFFu);
    v2 = v125;
    v1 = v124;
    f1 = f30;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_82500298;
    v4 = *(const __vector4 *)(r26);
L_82500268:
    v0 = __vmsum3fp(v126, v126);
    r11 = ((unsigned int)stack) + (144);
    v124 = v125;
    f31 = (double)(float)(f31 - f30);
    v127 = v126;
    *(__vector4 *)(r11) = v0;
    f0 = (double)(*(const float *)((stack + (144))));
    if (((f0) >= (f26))) goto L_82500290;
    r21 = 1;
L_82500290:
    if (((f31) > (f29))) goto L_8250004C;
L_82500298:
    *(__vector4 *)(r24) = v124;
    r3 = r22;
    *(__vector4 *)(r23) = v127;
    fn_82359C18(r3);
    f1 = (double)(float)(f28 - f31);
    r12 = ((unsigned int)stack) + (-144);
    r3 = (unsigned int)__restvmx_124(r3);
    r12 = ((unsigned int)stack) + (-96);
    r3 = (unsigned int)__restfpr_26(r3);
    return v1;
}
