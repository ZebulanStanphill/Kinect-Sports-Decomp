#include "xdk/vectorintrinsics.h"

extern float lbl_8208E088;

__vector4 fn_830421A8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, __vector4 v1, __vector4 v2, __vector4 v3, __vector4 v4, __vector4 v5, __vector4 v6, __vector4 v7, __vector4 v8, __vector4 v9, __vector4 v10, __vector4 v11, __vector4 v12, __vector4 v13)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v26, v27, v28, v29, v30, v31, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (32))));
    r9 = 0x00000000u;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (36))));
    r25 = r6 + (32);
    r29 = r9 | 0xFFFFu;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (28))));
    r8 = r10 - r11;
    r26 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (14))));
    r23 = r5 - r30;
    r7 = r8 + r29;
    r24 = r6 + (28);
    r28 = (r7 / r10);
    r27 = r3 + (14);
    r31 = (r11 >> 16);
    r7 = (r11 & 0xFFFFu);
    if (((r23) >= (r28))) goto L_830421FC;
    r28 = r23;
L_830421FC:
    r9 = 8;
    r21 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r5 = (unsigned int)(*(const unsigned int *)((r3)));
    r22 = r6 + (24);
    r8 = 0;
    ctr = r9;
    r9 = (r21 << 1);
    r9 = r9 + r5;
    r9 = r9 + (-2);
L_83042220:
    r8 = r8 + (128);
    if (--ctr != 0) goto L_83042220;
    r21 = (unsigned int)&lbl_8208E088;
    r8 = (unsigned int)(*(const unsigned int *)((r4)));
    r5 = (r30 << 2);
    r3 = (unsigned int)(*(const unsigned short *)((r6)));
    r8 = r5 + r8;
    f0 = (double)(*(const float *)((&lbl_8208E088)));
    if (((r28) == (0))) goto L_8304229C;
    r31 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (2))));
    r5 = (unsigned int)(short)r3;
    r30 = (r3 << 16);
    ctr = r28;
    r3 = (unsigned int)(short)r31;
L_83042260:
    r31 = r3 - r5;
    r11 = r10 + r11;
    r7 = (unsigned int)((int)r31 * (int)r7);
    r7 = r7 + r30;
    r31 = (r11 >> 16);
    r21 = r7;
    r7 = (r11 & 0xFFFFu);
    *(unsigned __int64 *)((stack + (-176))) = (unsigned __int64)(r21);
    f13 = (double)(*(const double *)((stack + (-176))));
    f11 = ((double)(float)(f12));
    f10 = (double)(float)(f11 * f0);
    *(float *)((r8)) = (float)(f10);
    r8 = r8 + (4);
    if (--ctr != 0) goto L_83042260;
L_8304229C:
    r3 = (r26 << 16);
    r5 = r23 - r28;
    r3 = r3 - r11;
    r3 = r3 + r10;
    r30 = r5;
    r3 = r3 + (-1);
    r3 = (r3 / r10);
    if (((r5) < (r3))) goto L_830422C8;
    r30 = r3;
L_830422C8:
    r5 = r30;
    if (((r30) < (4))) goto L_83042440;
    r7 = (r10 << 1);
    *(unsigned int *)((stack + (-160))) = (unsigned int)(r29);
    r5 = (r10 << 1);
    r7 = r10 + r7;
    r29 = ((unsigned int)stack) + (-176);
    *(unsigned int *)((stack + (-176))) = (unsigned int)(r11);
    r31 = ((unsigned int)stack) + (-144);
    r5 = r5 + r11;
    r7 = r7 + r11;
    r21 = r10 + r11;
    *(unsigned int *)((stack + (-168))) = (unsigned int)(r5);
    r3 = 16;
    *(unsigned int *)((stack + (-164))) = (unsigned int)(r7);
    r5 = ((unsigned int)stack) + (-144);
    *(unsigned int *)((stack + (-172))) = (unsigned int)(r21);
    r7 = ((unsigned int)stack) + (-128);
    *(unsigned int *)((stack + (-144))) = (unsigned int)(r3);
    v0 = *(const __vector4 *)(r29);
    r29 = (r10 << 2);
    v62 = *(const __vector4 *)(r31);
    r31 = 2;
    *(unsigned int *)((stack + (-144))) = (unsigned int)(r29);
    r29 = ((unsigned int)stack) + (-160);
    *(unsigned int *)((stack + (-128))) = (unsigned int)(r31);
    v61 = *(const __vector4 *)(r5);
    v60 = *(const __vector4 *)(r7);
    v62 = __vspltw(v62, 0x0);
    v59 = *(const __vector4 *)(r29);
    v63 = __vspltw(v59, 0x0);
    v58 = __vand(v0, v63);
    r7 = (r30 >> 2);
    r5 = (r30 & 0xFFFFFFFCu);
    v9 = __vspltw(v61, 0x0);
    v8 = __vspltw(v60, 0x0);
    r5 = r30 - r5;
    v11 = __vcfux(v58, 0x10);
    if (((r7) == (0))) goto L_83042438;
    ctr = r7;
L_83042374:
    r11 = ((unsigned int)stack) + (-144);
    r31 = ((unsigned int)stack) + (-160);
    r29 = 1024;
    *(__vector4 *)(r11) = v13;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-144))));
    r7 = (r11 << 1);
    r7 = r7 + r9;
    *(__vector4 *)(r31) = v12;
    v10 = __lvlx((const void *)(r11), (int)(r9));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-148))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (-156))));
    r31 = (unsigned int)(*(const unsigned int *)((stack + (-152))));
    r29 = (unsigned int)(*(const unsigned int *)((stack + (-160))));
    r21 = (unsigned int)(*(const unsigned int *)((stack + (-132))));
    v57 = __vand(v0, v63);
    v7 = __lvlx((const void *)(r11), (int)(r9));
    r20 = (unsigned int)(*(const unsigned int *)((stack + (-140))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-136))));
    v6 = __lvlx((const void *)(r7), (int)(r9));
    v5 = __lvlx((const void *)(r31), (int)(r9));
    v4 = __lvlx((const void *)(r29), (int)(r9));
    v3 = __vmrghh(v6, v7);
    v2 = __lvlx((const void *)(r21), (int)(r9));
    v1 = __lvlx((const void *)(r20), (int)(r9));
    v31 = __vmrghh(v4, v5);
    v30 = __lvlx((const void *)(r11), (int)(r9));
    v29 = __vmrghh(v1, v2);
    v28 = __vmrghh(v10, v30);
    v27 = __vmrghh(v31, v3);
    v26 = __vmrghh(v28, v29);
    v54 = __vcfsx(v56, 0xf);
    v12 = __vcfsx(v55, 0xf);
    v10 = __vsubfp(v54, v12);
    v12 = __vmaddfp(v10, v11, v12);
    v11 = __vcfux(v57, 0x10);
    __stvlx(v12, (void *)(r8), (int)(0));
    __stvrx(v12, (void *)(r8), (int)(r3));
    r8 = r8 + (16);
    if (--ctr != 0) goto L_83042374;
    r11 = ((unsigned int)stack) + (-176);
    *(__vector4 *)(r11) = v0;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-176))));
L_83042438:
    r31 = (r11 >> 16);
    r7 = (r11 & 0xFFFFu);
L_83042440:
    if (((r5) == (0))) goto L_830424A4;
    ctr = r5;
    r5 = r8 + (-4);
L_83042450:
    r8 = (r31 << 1);
    r11 = r10 + r11;
    r8 = r8 + r9;
    r31 = (r11 >> 16);
    r3 = (unsigned int)(*(const unsigned short *)((r8)));
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r8) + (2))));
    r29 = (unsigned int)(short)r3;
    r8 = (unsigned int)(short)r8;
    r8 = r8 - r29;
    r8 = (unsigned int)((int)r8 * (int)r7);
    r3 = r8 + r3;
    r7 = (r11 & 0xFFFFu);
    r8 = r3;
    *(unsigned __int64 *)((stack + (-176))) = (unsigned __int64)(r8);
    f13 = (double)(*(const double *)((stack + (-176))));
    f11 = ((double)(float)(f12));
    f10 = (double)(float)(f11 * f0);
    *(float *)(((char *)(r5) + (4))) = (float)(f10);
    if (--ctr != 0) goto L_83042450;
L_830424A4:
    r10 = r31;
    if (((r31) < (r26))) goto L_830424B4;
    r10 = r26;
L_830424B4:
    if (((r10) == (0))) goto L_830424C8;
    r8 = (r10 << 1);
    r7 = (unsigned int)(*(const unsigned short *)(((const char *)(r8) + (int)(r9))));
    *(unsigned short *)((r6)) = (unsigned short)(r7);
L_830424C8:
    r8 = (r10 << 16);
    r9 = r30 + r28;
    r7 = r11 - r8;
    *(unsigned int *)((r25)) = (unsigned int)(r7);
    r6 = (unsigned int)(*(const unsigned short *)((r27)));
    r5 = r6 - r10;
    *(unsigned short *)((r27)) = (unsigned short)(r5);
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r11 = r9 + r11;
    *(unsigned short *)(((char *)(r4) + (14))) = (unsigned short)(r11);
    if (((r10) != (r26))) goto L_83042500;
    r11 = 0;
    goto L_83042508;
L_83042500:
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r11 = r10 + r11;
L_83042508:
    *(unsigned int *)((r22)) = (unsigned int)(r11);
    if (((r9) != (r23))) goto L_8304251C;
    r3 = 45;
    return v1;
L_8304251C:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r3 = 43;
    r11 = r9 + r11;
    *(unsigned int *)((r24)) = (unsigned int)(r11);
    return v1;
}
