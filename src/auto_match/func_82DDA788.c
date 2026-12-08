#include "xdk/vectorintrinsics.h"

extern int __restfpr_23();
extern void fn_82DDA4B8();
extern float fn_82DDA618();

__vector4 fn_82DDA788(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[848];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f23 = 0.0, f24 = 0.0, f25 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;

    r12 = ((unsigned int)stack) + (-96);
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    f30 = (double)(*(const float *)(((char *)(r3) + (128))));
    r29 = r3;
    r27 = r4;
    f25 = f30;
    r25 = r5;
    r21 = r3 + (128);
    if (((r28) == (0))) goto L_82DDAA20;
    r24 = r3 + (8);
    r23 = r3 + (68);
    r22 = 16;
L_82DDA7EC:
    r5 = ((unsigned int)stack) + (112);
    f1 = f30;
    r3 = r29;
    fn_82DDA4B8(r3, f1, r4);
    f31 = (double)(float)(f28 - f30);
    r11 = r28;
    f0 = (double)(*(const float *)((r23)));
    f27 = f28;
    r28 = 0;
    r26 = r11 + (-1);
    f24 = (double)(float)(f0 * f31);
    r31 = (unsigned int)(*(const unsigned int *)((r24)));
    r30 = r31;
    if (((int)(r26) < (int)(0))) goto L_82DDA9F8;
    r11 = ((unsigned int)stack) + (96);
L_82DDA828:
    r10 = ((unsigned int)stack) + (320);
    v0 = *(const __vector4 *)(r31);
    r9 = ((unsigned int)stack) + (304);
    v13 = *(const __vector4 *)(r10);
    v11 = __vsubfp(v0, v13);
    v12 = *(const __vector4 *)(r9);
    v10 = __vspltw(v12, 0x3);
    v9 = __vmsum3fp(v12, v11);
    v8 = __vaddfp(v10, v9);
    __stvewx(v8, (void *)(r11), (int)(0));
    f4 = (double)(*(const float *)((stack + (96))));
    f0 = (double)(*(const float *)((r27)));
    f13 = (double)(float)(f0 + f24);
    if (((f4) > (f13))) goto L_82DDA9E8;
    r11 = ((unsigned int)stack) + (384);
    f13 = (double)(float)(f4 - f0);
    r10 = ((unsigned int)stack) + (352);
    r9 = ((unsigned int)stack) + (400);
    r8 = ((unsigned int)stack) + (368);
    r7 = ((unsigned int)stack) + (336);
    v13 = *(const __vector4 *)(r11);
    r6 = ((unsigned int)stack) + (100);
    v11 = __vsubfp(v0, v13);
    v13 = *(const __vector4 *)(r10);
    v10 = *(const __vector4 *)(r9);
    v9 = __vpermwi(v13, 135);
    v8 = __vsubfp(v0, v10);
    v7 = __vpermwi(v13, 99);
    v13 = *(const __vector4 *)(r8);
    v6 = __vpermwi(v13, 135);
    v5 = *(const __vector4 *)(r7);
    v4 = __vpermwi(v13, 99);
    v3 = __vpermwi(v11, 99);
    v2 = __vpermwi(v11, 135);
    v1 = __vpermwi(v8, 99);
    v31 = __vpermwi(v8, 135);
    v30 = __vmulfp(v9, v3);
    v29 = __vmulfp(v7, v2);
    v28 = __vmulfp(v6, v1);
    v27 = __vmulfp(v4, v31);
    v26 = __vsubfp(v29, v30);
    v25 = __vsubfp(v27, v28);
    v24 = __vsubfp(v26, v5);
    v23 = __vsubfp(v24, v25);
    v22 = __vmsum3fp(v23, v12);
    __stvewx(v22, (void *)(r6), (int)(0));
    f5 = (double)(*(const float *)((stack + (100))));
    f12 = (double)(*(const float *)(((char *)(r29) + (24))));
    f11 = (double)(float)(f12 * f31);
    f10 = (double)(float)(f11 * f31);
    f9 = (double)(float)(f5 * f31 + f13);
    f8 = (double)(float)(f10 * f23);
    if (((f9) > (f8))) goto L_82DDA9E8;
    if (((f4) >= (f0))) goto L_82DDA954;
    f0 = (double)(*(const float *)((r21)));
    if (((f30) != (f0))) goto L_82DDA92C;
    *(float *)((r25)) = (float)(f30);
    f28 = f30;
    v0 = *(const __vector4 *)(r31);
    *(__vector4 *)(((const char *)(r25) + (int)(r22))) = v0;
    goto L_82DDA9E8;
L_82DDA92C:
    r5 = r31;
    f3 = (double)(*(const float *)(((char *)(r31) + (12))));
    r4 = r27;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r25);
    r3 = r29;
    f2 = f30;
    f1 = f25;
    f1 = fn_82DDA618(r3, r4, r5, f1, f2, f3, f4, r6, r7);
    f28 = f1;
    goto L_82DDA9E8;
L_82DDA954:
    v13 = *(const __vector4 *)(r30);
    f11 = (double)(float)(f31 * f31);
    *(__vector4 *)(r31) = v13;
    r28 = r28 + (1);
    *(__vector4 *)(r30) = v0;
    *(float *)(((char *)(r30) + (12))) = (float)(f4);
    r30 = r30 + (16);
    f0 = (double)(*(const float *)(((char *)(r29) + (28))));
    f12 = (double)(*(const float *)(((char *)(r27) + (4))));
    f10 = (double)(float)(f4 - f12);
    f9 = (double)(float)(f10 * f0);
    f13 = (double)(float)(f9 * f29);
    if (((f13) > (f11))) goto L_82DDA9E8;
    f11 = (double)(*(const float *)((r27)));
    f10 = (double)(float)(f11 - f12);
    f9 = (double)(float)(f10 * f0);
    f0 = (double)(float)(f0 * f5);
    f12 = (double)(float)(f9 * f29);
    if (((f5) < (f26))) goto L_82DDA9B4;
    f0 = (double)(float)(f0 * f29 + f13);
    goto L_82DDA9C0;
L_82DDA9B4:
    f11 = (-f0);
    f10 = (double)(float)(f11 - f13);
    f0 = (f10 >= 0.0) ? f11 : f13;
L_82DDA9C0:
    if (((f0) > (f31))) goto L_82DDA9E8;
    f12 = (double)(*(const float *)(((char *)(r27) + (8))));
    f11 = (double)(float)(f13 + f0);
    f10 = (double)(float)(f11 - f12);
    f9 = (f10 >= 0.0) ? f11 : f12;
    f8 = (double)(float)(f9 + f30);
    f7 = (double)(float)(f27 - f8);
    f27 = (f7 >= 0.0) ? f8 : f27;
L_82DDA9E8:
    r26 = r26 + (-1);
    r31 = r31 + (16);
    r11 = ((unsigned int)stack) + (96);
    if (((int)(r26) >= (int)(0))) goto L_82DDA828;
L_82DDA9F8:
    if (((f30) > (f28))) goto L_82DDAA20;
    if (((f30) != (f27))) goto L_82DDAA10;
    if (((f30) >= (f28))) goto L_82DDAA20;
L_82DDAA10:
    f25 = f30;
    f30 = f27;
    if (((r28) != (0))) goto L_82DDA7EC;
L_82DDAA20:
    r12 = ((unsigned int)stack) + (-96);
    r3 = (unsigned int)__restfpr_23(r3, r4, r5);
    return v1;
}
