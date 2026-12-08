#include "xdk/vectorintrinsics.h"

__vector4 __vsrw(__vector4 a, __vector4 b);
void __dcbt(int offset, const void *base);

extern float lbl_82054148;

void fn_83043290(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, __vector4 v1, __vector4 v2, __vector4 v3, __vector4 v4, __vector4 v5, __vector4 v6, __vector4 v7, __vector4 v8, __vector4 v9, __vector4 v10, __vector4 v11)
{
    __declspec(align(16)) unsigned char stack_buf[192];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7, r8, r9, r10, r11, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f6, f7, f8, f9, f10, f11, f12, f13;
    __vector4 v0, v12, v13, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (32))));
    r9 = 0x00000000u;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (36))));
    r25 = r6 + (32);
    r30 = r9 | 0xFFFFu;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (28))));
    r8 = r10 - r11;
    r26 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (14))));
    r23 = r5 - r9;
    r7 = r8 + r30;
    r24 = r6 + (28);
    r28 = (r7 / r10);
    r27 = r3 + (14);
    r31 = (r11 >> 16);
    r7 = (r11 & 0xFFFFu);
    if (((r23) >= (r28))) goto L_830432E4;
    r28 = r23;
L_830432E4:
    r8 = (unsigned int)(*(const unsigned int *)((r4)));
    r9 = (r9 << 2);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r21 = (unsigned int)&lbl_82054148;
    r8 = r9 + r8;
    r5 = (unsigned int)(*(const unsigned int *)((r3)));
    r9 = (r29 << 2);
    f0 = (double)(*(const float *)((r6)));
    r22 = r6 + (24);
    r9 = r9 + r5;
    f12 = (double)(*(const float *)((&lbl_82054148)));
    r9 = r9 + (-4);
    if (((r28) == (0))) goto L_8304335C;
    f13 = (double)(*(const float *)(((char *)(r9) + (4))));
    ctr = r28;
    f13 = (double)(float)(f13 - f0);
L_83043328:
    r7 = (r7 & 0xFFFFFFFFu);
    r11 = r10 + r11;
    *(unsigned __int64 *)((stack + (-176))) = (unsigned __int64)(r7);
    f11 = (double)(*(const double *)((stack + (-176))));
    f10 = (double)(__int64)(f11);
    r31 = (r11 >> 16);
    f9 = ((double)(float)(f10));
    r7 = (r11 & 0xFFFFu);
    f8 = (double)(float)(f9 * f13);
    f7 = (double)(float)(f8 * f12 + f0);
    *(float *)((r8)) = (float)(f7);
    r8 = r8 + (4);
    if (--ctr != 0) goto L_83043328;
L_8304335C:
    r3 = (r26 << 16);
    r5 = r23 - r28;
    r3 = r3 - r11;
    r3 = r3 + r10;
    r29 = r5;
    r3 = r3 + (-1);
    r3 = (r3 / r10);
    if (((r5) < (r3))) goto L_83043388;
    r29 = r3;
L_83043388:
    r5 = r29;
    if (((r29) < (4))) goto L_83043504;
    r5 = (r10 << 1);
    *(unsigned int *)((stack + (-128))) = (unsigned int)(r30);
    r31 = ((unsigned int)stack) + (-144);
    r5 = r5 + r11;
    r30 = ((unsigned int)stack) + (-176);
    *(unsigned int *)((stack + (-176))) = (unsigned int)(r11);
    r3 = 16;
    *(unsigned int *)((stack + (-168))) = (unsigned int)(r5);
    r5 = ((unsigned int)stack) + (-144);
    *(unsigned int *)((stack + (-144))) = (unsigned int)(r3);
    r21 = r10 + r11;
    v63 = *(const __vector4 *)(r31);
    r31 = (r10 << 2);
    *(unsigned int *)((stack + (-172))) = (unsigned int)(r21);
    r21 = ((unsigned int)stack) + (-144);
    *(unsigned int *)((stack + (-144))) = (unsigned int)(r31);
    r31 = ((unsigned int)stack) + (-128);
    r20 = 2;
    v60 = *(const __vector4 *)(r5);
    r7 = (r10 << 1);
    v61 = __vspltw(v63, 0x0);
    v57 = *(const __vector4 *)(r31);
    *(unsigned int *)((stack + (-144))) = (unsigned int)(r20);
    v58 = *(const __vector4 *)(r21);
    r7 = r10 + r7;
    r5 = (r29 & 0xFFFFFFFCu);
    v10 = __vspltw(v60, 0x0);
    r7 = r7 + r11;
    r5 = r29 - r5;
    *(unsigned int *)((stack + (-164))) = (unsigned int)(r7);
    r7 = ((unsigned int)stack) + (-160);
    v0 = *(const __vector4 *)(r30);
    r30 = 4;
    v63 = __vsrw(v0, v61);
    v62 = __vspltw(v57, 0x0);
    *(unsigned int *)((stack + (-160))) = (unsigned int)(r30);
    v59 = *(const __vector4 *)(r7);
    r7 = (r29 >> 2);
    v9 = __vspltw(v59, 0x0);
    v56 = __vand(v0, v62);
    v60 = __vspltw(v58, 0x0);
    v12 = __vcfux(v56, 0x10);
    if (((r7) == (0))) goto L_830434FC;
    ctr = r7;
L_83043448:
    r11 = ((unsigned int)stack) + (-144);
    v13 = __vslw(v63, v60);
    r31 = ((unsigned int)stack) + (-160);
    r30 = 1024;
    *(__vector4 *)(r11) = v13;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-144))));
    r7 = (r11 << 2);
    r7 = r7 + r9;
    *(__vector4 *)(r31) = v11;
    __dcbt((int)(r7), (const void *)(r30));
    v55 = __lvlx((const void *)(r11), (int)(r9));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-148))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (-156))));
    r31 = (unsigned int)(*(const unsigned int *)((stack + (-152))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (-160))));
    r21 = (unsigned int)(*(const unsigned int *)((stack + (-132))));
    v48 = __vand(v0, v62);
    v54 = __lvlx((const void *)(r11), (int)(r9));
    r20 = (unsigned int)(*(const unsigned int *)((stack + (-140))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-136))));
    v53 = __lvlx((const void *)(r7), (int)(r9));
    v52 = __lvlx((const void *)(r31), (int)(r9));
    v63 = __vsrw(v0, v61);
    v51 = __lvlx((const void *)(r30), (int)(r9));
    v50 = __vmrghw(v53, v54);
    v49 = __lvlx((const void *)(r21), (int)(r9));
    v47 = __lvlx((const void *)(r20), (int)(r9));
    v46 = __vmrghw(v51, v52);
    v45 = __lvlx((const void *)(r11), (int)(r9));
    v44 = __vmrghw(v47, v49);
    v43 = __vmrghw(v55, v45);
    v42 = __vmrghw(v46, v50);
    v13 = __vmrghw(v43, v44);
    v11 = __vsubfp(v42, v13);
    v13 = __vmaddfp(v11, v12, v13);
    v12 = __vcfux(v48, 0x10);
    __stvlx(v13, (void *)(r8), (int)(0));
    __stvrx(v13, (void *)(r8), (int)(r3));
    r8 = r8 + (16);
    if (--ctr != 0) goto L_83043448;
    r11 = ((unsigned int)stack) + (-176);
    *(__vector4 *)(r11) = v0;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-176))));
L_830434FC:
    r31 = (r11 >> 16);
    r7 = (r11 & 0xFFFFu);
L_83043504:
    if (((r5) == (0))) goto L_83043558;
    ctr = r5;
    r5 = r8 + (-4);
L_83043514:
    r7 = (r7 & 0xFFFFFFFFu);
    r8 = (r31 << 2);
    *(unsigned __int64 *)((stack + (-176))) = (unsigned __int64)(r7);
    f10 = (double)(*(const double *)((stack + (-176))));
    f9 = (double)(__int64)(f10);
    r8 = r8 + r9;
    f0 = (double)(*(const float *)((r8)));
    f8 = ((double)(float)(f9));
    f13 = (double)(*(const float *)(((char *)(r8) + (4))));
    r11 = r10 + r11;
    f11 = (double)(float)(f13 - f0);
    r31 = (r11 >> 16);
    r7 = (r11 & 0xFFFFu);
    f7 = (double)(float)(f11 * f8);
    f6 = (double)(float)(f7 * f12 + f0);
    *(float *)(((char *)(r5) + (4))) = (float)(f6);
    if (--ctr != 0) goto L_83043514;
L_83043558:
    r10 = r31;
    if (((r31) < (r26))) goto L_83043568;
    r10 = r26;
L_83043568:
    if (((r10) == (0))) goto L_8304357C;
    r8 = (r10 << 2);
    f0 = (double)(*(const float *)(((const char *)(r8) + (int)(r9))));
    *(float *)((r6)) = (float)(f0);
L_8304357C:
    r8 = (r10 << 16);
    r9 = r29 + r28;
    r7 = r11 - r8;
    *(unsigned int *)((r25)) = (unsigned int)(r7);
    r6 = (unsigned int)(*(const unsigned short *)((r27)));
    r5 = r6 - r10;
    *(unsigned short *)((r27)) = (unsigned short)(r5);
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r11 = r9 + r11;
    *(unsigned short *)(((char *)(r4) + (14))) = (unsigned short)(r11);
    if (((r10) != (r26))) goto L_830435B4;
    r11 = 0;
    goto L_830435BC;
L_830435B4:
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r11 = r10 + r11;
L_830435BC:
    *(unsigned int *)((r22)) = (unsigned int)(r11);
    if (((r9) != (r23))) goto L_830435D0;
    r3 = 45;
    return;
L_830435D0:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r3 = 43;
    r11 = r9 + r11;
    *(unsigned int *)((r24)) = (unsigned int)(r11);
    return;
}
