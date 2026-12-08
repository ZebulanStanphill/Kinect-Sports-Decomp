#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82132D00[];
extern float lbl_82132D70;

__vector4 fn_82D11370(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    unsigned int ctr = 0;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r24 = r4 + (4);
    r26 = 0;
    if (((int)(r10) <= (int)(0))) goto L_82D11514;
    r10 = (unsigned int)&lbl_82132D70;
    r11 = (unsigned int)&lbl_82132D00;
    r28 = (unsigned int)&lbl_82132D70;
    r27 = r3 + (60);
    r29 = 0;
    r25 = (unsigned int)&lbl_82132D00;
    v6 = *(const __vector4 *)(r28);
L_82D113B0:
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r8 = (unsigned int)(*(const unsigned int *)((r27)));
    r30 = r29 + r11;
    if (((r8) == (0))) goto L_82D11500;
    r7 = r5 + (48);
    v5 = __vspltisw(0x0);
    r3 = r5 + (16);
    r31 = r5 + (32);
L_82D113D4:
    r9 = 3;
    v11 = *(const __vector4 *)(r7);
    v10 = *(const __vector4 *)(r5);
    r11 = ((unsigned int)stack) + (-144);
    v9 = *(const __vector4 *)(r3);
    r10 = r8 + (4);
    v8 = *(const __vector4 *)(r31);
    ctr = r9;
L_82D113F4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(((char *)(r10) + (4)));
    r9 = r9 + (16);
    v13 = *(const __vector4 *)(r9);
    v7 = __vspltw(v13, 0x0);
    v0 = __vspltw(v13, 0x1);
    v12 = __vspltw(v13, 0x2);
    v13 = __vmulfp(v7, v10);
    v0 = __vmaddfp(v0, v9, v13);
    v0 = __vmaddfp(v12, v8, v0);
    v4 = __vaddfp(v0, v11);
    *(__vector4 *)(r11) = v4;
    r11 = r11 + (16);
    if (--ctr != 0) goto L_82D113F4;
    r11 = ((unsigned int)stack) + (-128);
    v4 = *(const __vector4 *)(r25);
    r10 = ((unsigned int)stack) + (-144);
    r9 = ((unsigned int)stack) + (-112);
    r23 = ((unsigned int)stack) + (-160);
    r22 = ((unsigned int)stack) + (-176);
    v3 = *(const __vector4 *)(r11);
    r11 = ((unsigned int)stack) + (-160);
    v9 = *(const __vector4 *)(r10);
    r10 = ((unsigned int)stack) + (-172);
    v2 = *(const __vector4 *)(r9);
    v1 = __vsubfp(v3, v9);
    v31 = __vsubfp(v2, v9);
    v30 = __vpermwi(v1, 135);
    v29 = __vpermwi(v31, 99);
    v28 = __vpermwi(v31, 135);
    v27 = __vpermwi(v1, 99);
    v26 = __vmulfp(v30, v29);
    v25 = __vmulfp(v27, v28);
    v24 = __vsubfp(v25, v26);
    v23 = __vmsum3fp(v24, v24);
    v0 = __vrsqrtefp(v23);
    v11 = __vmulfp(v23, v6);
    v8 = __vcmpeqfp(v5, v23);
    v10 = __vmulfp(v0, v0);
    v7 = __vnmsubfp(v11, v10, v6);
    v0 = __vmaddfp(v0, v7, v0);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v11, v12, v6);
    v0 = __vmaddfp(v0, v10, v0);
    v12 = __vsel(v0, v5, v8);
    v22 = __vspltw(v12, 0x0);
    v0 = __vmulfp(v24, v22);
    v21 = __vmsum3fp(v0, v9);
    *(__vector4 *)(r23) = v0;
    v20 = __vsubfp(v4, v21);
    __stvewx(v20, (void *)(r22), (int)(0));
    v19 = *(const __vector4 *)(r30);
    f0 = (double)(*(const float *)((stack + (-176))));
    *(float *)((stack + (-148))) = (float)(f0);
    v0 = *(const __vector4 *)(r11);
    v18 = __vmsum3fp(v0, v19);
    v17 = __vspltw(v0, 0x3);
    v16 = __vaddfp(v18, v17);
    __stvewx(v16, (void *)(r10), (int)(0));
    f0 = (double)(*(const float *)((stack + (-172))));
    if (((f0) <= (f1))) goto L_82D114F4;
    *(__vector4 *)(r6) = v0;
    f1 = f0;
    v6 = *(const __vector4 *)(r28);
L_82D114F4:
    r8 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r8) != (0))) goto L_82D113D4;
L_82D11500:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r26 = r26 + (1);
    r29 = r29 + (16);
    if (((int)(r26) < (int)(r11))) goto L_82D113B0;
L_82D11514:
    return v1;
}
