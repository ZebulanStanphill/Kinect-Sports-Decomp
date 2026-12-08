#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern int fn_8251E370();
extern int fn_8251E4D0();
extern int fn_8255CB48();
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

unsigned int fn_8255C478(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[560];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r12 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13, v77, v127;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-72);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r28 = (unsigned int)(*(const unsigned int *)((stack + (404))));
    r31 = (unsigned int)(*(const unsigned int *)((stack + (420))));
    r30 = r7;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (412))));
    r7 = r6;
    r27 = (unsigned int)(*(const unsigned char *)((stack + (399))));
    r6 = r5;
    r8 = r9;
    f28 = f1;
    r5 = r4;
    f30 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r9 = r10;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r28);
    r4 = 2;
    r10 = (unsigned int)(*(const unsigned char *)((stack + (391))));
    f31 = f30;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r31);
    f29 = f30;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r29);
    r28 = 0;
    *(unsigned char *)((stack + (87))) = (unsigned char)(r27);
    r3 = (unsigned int)fn_8255CB48(r4, r5);
    r9 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r24 = r30 + (4);
    r9 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    v0 = v77;
    r26 = r3;
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    if (((r11) >= (r10))) goto L_8255C540;
    r10 = r10 - r11;
    r10 = r10 + (-1);
    r10 = (r10 >> 4);
    r10 = r10 + (1);
    ctr = r10;
L_8255C52C:
    v13 = *(const __vector4 *)(r11);
    r11 = r11 + (16);
    v0 = __vaddfp(v0, v13);
    f31 = (double)(float)(f31 + f0);
    if (--ctr != 0) goto L_8255C52C;
L_8255C540:
    r11 = ((unsigned int)stack) + (112);
    f0 = (double)(float)(f0 / f31);
    *(float *)((stack + (112))) = (float)(f0);
    *(double *)((stack + (128))) = (double)(f0);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r10 = ((unsigned int)stack) + (128);
    r29 = r26 + (48);
    v13 = __lvlx((const void *)(r11), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v127 = __vmulfp(v0, v13);
    r4 = 20;
    r3 = r29;
    r25 = r26 + (72);
    r27 = r26 + (68);
    *(__vector4 *)(r10) = v127;
    f0 = (double)(*(const float *)((stack + (132))));
    *(float *)(((char *)(r26) + (72))) = (float)(f0);
    *(float *)(((char *)(r26) + (68))) = (float)(f0);
    r3 = (unsigned int)fn_8251E370(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned int *)((r24)));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    if (((r31) >= (r30))) goto L_8255C6F8;
L_8255C5A0:
    r3 = r29;
    r3 = (unsigned int)fn_8251E4D0(r3, r4, r5);
    v0 = *(const __vector4 *)(r31);
    r11 = 4;
    v13 = __vspltw(v0, 0x0);
    r10 = 8;
    v12 = __vspltw(v0, 0x1);
    v0 = __vspltw(v0, 0x2);
    __stvewx(v13, (void *)(r3), (int)(0));
    __stvewx(v12, (void *)(r3), (int)(4));
    __stvewx(v0, (void *)(r3), (int)(8));
    if (((r28) == (0))) goto L_8255C614;
    f13 = (double)(*(const float *)((r28)));
    f0 = (double)(*(const float *)((r31)));
    f0 = (double)(float)(f0 - f13);
    if (((f0) == (f30))) goto L_8255C600;
    f12 = (double)(*(const float *)(((char *)(r31) + (8))));
    f11 = (double)(*(const float *)(((char *)(r28) + (8))));
    f12 = (double)(float)(f12 - f11);
    f0 = (double)(float)(f12 / f0);
    *(float *)(((char *)(r28) + (12))) = (float)(f0);
    goto L_8255C604;
L_8255C600:
    *(float *)(((char *)(r28) + (12))) = (float)(f30);
L_8255C604:
    f0 = (double)(*(const float *)(((char *)(r28) + (12))));
    f12 = (double)(*(const float *)(((char *)(r28) + (8))));
    f0 = (double)(float)(-(f13 * f0 - f12));
    *(float *)(((char *)(r28) + (16))) = (float)(f0);
L_8255C614:
    v0 = *(const __vector4 *)(r31);
    r11 = ((unsigned int)stack) + (144);
    v13 = __vsubfp(v0, v127);
    r28 = r3;
    v13 = __vmsum3fp(v13, v13);
    *(__vector4 *)(r11) = v13;
    f0 = (double)(*(const float *)((stack + (144))));
    if (((f0) <= (f29))) goto L_8255C63C;
    f29 = f0;
L_8255C63C:
    r11 = ((unsigned int)stack) + (128);
    r10 = ((unsigned int)stack) + (128);
    r9 = ((unsigned int)stack) + (160);
    *(__vector4 *)(r11) = v0;
    f0 = (double)(*(const float *)((stack + (132))));
    f0 = (double)(float)(f0 + f28);
    *(float *)((stack + (132))) = (float)(f0);
    v0 = *(const __vector4 *)(r10);
    v0 = __vsubfp(v0, v127);
    v0 = __vmsum3fp(v0, v0);
    *(__vector4 *)(r9) = v0;
    f0 = (double)(*(const float *)((stack + (160))));
    if (((f0) <= (f29))) goto L_8255C678;
    f29 = f0;
L_8255C678:
    f0 = (double)(*(const float *)(((char *)(r31) + (4))));
    f13 = (double)(*(const float *)((r27)));
    if (((f0) >= (f13))) goto L_8255C68C;
    *(float *)((r27)) = (float)(f0);
L_8255C68C:
    f0 = (double)(*(const float *)(((char *)(r31) + (4))));
    f13 = (double)(*(const float *)((r25)));
    if (((f0) <= (f13))) goto L_8255C6A0;
    *(float *)((r25)) = (float)(f0);
L_8255C6A0:
    r31 = r31 + (16);
    if (((r31) < (r30))) goto L_8255C5A0;
    if (((r3) == (0))) goto L_8255C6F8;
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    f13 = (double)(*(const float *)((r3)));
    f0 = (double)(*(const float *)((r11)));
    f0 = (double)(float)(f0 - f13);
    if (((f0) == (f30))) goto L_8255C6E4;
    f12 = (double)(*(const float *)(((char *)(r11) + (8))));
    f11 = (double)(*(const float *)(((char *)(r3) + (8))));
    f12 = (double)(float)(f12 - f11);
    f0 = (double)(float)(f12 / f0);
    *(float *)(((char *)(r3) + (12))) = (float)(f0);
    goto L_8255C6E8;
L_8255C6E4:
    *(float *)(((char *)(r3) + (12))) = (float)(f30);
L_8255C6E8:
    f0 = (double)(*(const float *)(((char *)(r3) + (12))));
    f12 = (double)(*(const float *)(((char *)(r3) + (8))));
    f0 = (double)(float)(-(f0 * f13 - f12));
    *(float *)(((char *)(r3) + (16))) = (float)(f0);
L_8255C6F8:
    r11 = 32;
    f0 = (double)(*(const float *)((r25)));
    *(float *)(((char *)(r26) + (76))) = (float)(f13);
    *(__vector4 *)(((const char *)(r26) + (32))) = v127;
    f0 = (double)(float)(f0 + f28);
    *(float *)((r25)) = (float)(f0);
    r12 = ((unsigned int)stack) + (-72);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return r3;
}
