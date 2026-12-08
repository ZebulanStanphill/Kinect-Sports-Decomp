#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);

extern unsigned int lbl_8217D9B0[];

void fn_83043A08(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[192];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7, r8, r9, r10, r11, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f11, f12, f13;
    __vector4 v0, v10, v11, v12, v13, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr;

    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (36))));
    r21 = r6 + (32);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (32))));
    r17 = r6 + (28);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (28))));
    r18 = r3 + (14);
    r9 = r25 - r11;
    r20 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (14))));
    r19 = r5 - r10;
    r8 = r9 + (65536);
    *(unsigned int *)((stack + (-160))) = (unsigned int)(r25);
    r8 = r8 + (-1);
    r11 = (r8 / r25);
    r22 = r11;
    if (((r11) < (r19))) goto L_83043A58;
    r22 = r19;
L_83043A58:
    r9 = ((unsigned int)stack) + (-160);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r23 = 0;
    v63 = __lvlx((const void *)(r9), (int)(0));
    v10 = __vspltw(v63, 0x0);
    if (((r11) == (0))) goto L_83043A88;
L_83043A74:
    r9 = r11 + (-1);
    r23 = r23 + (1);
    r11 = (r9 & r11);
    if (((r11) != (0))) goto L_83043A74;
L_83043A88:
    if (((r23) == (0))) goto L_83043BE4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    v62 = __lvlx((const void *)(r21), (int)(0));
    r9 = (r9 << 2);
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (12))));
    r8 = (unsigned int)(*(const unsigned int *)((r4)));
    v61 = __vspltw(v62, 0x0);
    r11 = r9 + r11;
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (12))));
    r9 = r11 + (-4);
    r11 = (unsigned int)&lbl_8217D9B0;
    r7 = r10 + r8;
    r10 = (unsigned int)&lbl_8217D9B0;
    r28 = (r20 << 16);
    r29 = r19 - r22;
    r31 = r6;
    v63 = *(const __vector4 *)(r10);
    r30 = r23;
    r5 = 4;
L_83043AE8:
    v0 = v61;
    r24 = ((unsigned int)stack) + (-144);
    r8 = 8;
    r10 = r7;
    r11 = 0;
    v60 = __vand(v0, v63);
    *(__vector4 *)(r24) = v0;
    ctr = r8;
    v13 = __vcfux(v60, 0x10);
L_83043B0C:
    __dcbt((int)(r9), (const void *)(r11));
    r11 = r11 + (128);
    if (--ctr != 0) goto L_83043B0C;
    v12 = __lvlx((const void *)(r31), (int)(0));
    v62 = __lvlx((const void *)(r9), (int)(r5));
    if (((r22) == (0))) goto L_83043B54;
    v11 = __vsubfp(v62, v12);
    ctr = r22;
L_83043B30:
    v13 = __vmaddfp(v11, v13, v12);
    v59 = __vand(v0, v63);
    __stvlx(v13, (void *)(r10), (int)(0));
    v13 = __vcfux(v59, 0x10);
    r10 = r10 + (4);
    if (--ctr != 0) goto L_83043B30;
    r11 = ((unsigned int)stack) + (-144);
    *(__vector4 *)(r11) = v0;
L_83043B54:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-144))));
    r24 = r29;
    r11 = r28 - r11;
    r11 = r11 + r25;
    r8 = r11 + (-1);
    r11 = (r8 / r25);
    if (((r29) < (r11))) goto L_83043B7C;
    r24 = r11;
L_83043B7C:
    if (((r24) == (0))) goto L_83043BCC;
    ctr = r24;
L_83043B88:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-144))));
    r8 = 1024;
    r11 = ((((r11 << 18) | (r11 >> 14))) & 0x0003FFFCu);
    r11 = r11 + r9;
    __dcbt((int)(r11), (const void *)(r8));
    v12 = __lvlx((const void *)(r11), (int)(0));
    v58 = __lvlx((const void *)(r11), (int)(r5));
    r11 = ((unsigned int)stack) + (-144);
    v11 = __vsubfp(v58, v12);
    v57 = __vand(v0, v63);
    *(__vector4 *)(r11) = v0;
    v12 = __vmaddfp(v11, v13, v12);
    v13 = __vcfux(v57, 0x10);
    __stvlx(v12, (void *)(r10), (int)(0));
    r10 = r10 + (4);
    if (--ctr != 0) goto L_83043B88;
L_83043BCC:
    r30 = r30 + (-1);
    r9 = r26 + r9;
    r7 = r27 + r7;
    r31 = r31 + (4);
    if (((r30) != (0))) goto L_83043AE8;
    goto L_83043BE8;
L_83043BE4:
    r24 = (unsigned int)(*(const unsigned int *)((stack + (-160))));
L_83043BE8:
    r29 = (unsigned int)(*(const unsigned int *)((stack + (-144))));
    r8 = (r29 >> 16);
    if (((r8) < (r20))) goto L_83043BFC;
    r8 = r20;
L_83043BFC:
    if (((r8) == (0))) goto L_83043D20;
    r11 = 0;
    if (((int)(r23) < (int)(4))) goto L_83043CD4;
    r30 = r23 + (-3);
    r10 = 2;
    r9 = r6 + (-4);
L_83043C1C:
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (12))));
    r28 = r10 + (-1);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r27 = r10 + (1);
    r7 = (unsigned int)((int)r7 * (int)r11);
    r5 = (unsigned int)(*(const unsigned int *)((r3)));
    r7 = r7 + r31;
    r11 = r11 + (4);
    r7 = r7 + r8;
    r7 = (r7 << 2);
    r5 = r7 + r5;
    f0 = (double)(*(const float *)(((char *)(r5) + (-4))));
    *(float *)(((char *)(r9) + (4))) = (float)(f0);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (12))));
    r7 = (unsigned int)((int)r28 * (int)r7);
    r7 = r7 + r5;
    r5 = (unsigned int)(*(const unsigned int *)((r3)));
    r7 = r7 + r8;
    r7 = (r7 << 2);
    r5 = r7 + r5;
    f13 = (double)(*(const float *)(((char *)(r5) + (-4))));
    *(float *)(((char *)(r9) + (8))) = (float)(f13);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r5 = (unsigned int)(*(const unsigned int *)((r3)));
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (12))));
    r7 = (unsigned int)((int)r7 * (int)r10);
    r7 = r7 + r31;
    r10 = r10 + (4);
    r7 = r7 + r8;
    r7 = (r7 << 2);
    r5 = r7 + r5;
    f12 = (double)(*(const float *)(((char *)(r5) + (-4))));
    *(float *)(((char *)(r9) + (12))) = (float)(f12);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r5 = (unsigned int)(*(const unsigned int *)((r3)));
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (12))));
    r7 = (unsigned int)((int)r27 * (int)r7);
    r7 = r7 + r31;
    r7 = r7 + r8;
    r7 = (r7 << 2);
    r5 = r7 + r5;
    f11 = (double)(*(const float *)(((char *)(r5) + (-4))));
    *(float *)(((char *)(r9) + (16))) = (float)(f11);
    if (((r11) < (r30))) goto L_83043C1C;
L_83043CD4:
    if (((r11) >= (r23))) goto L_83043D20;
    r10 = (r11 << 2);
    r9 = r23 - r11;
    r10 = r10 + r6;
    r10 = r10 + (-4);
    ctr = r9;
L_83043CF0:
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (12))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r9 = (unsigned int)((int)r9 * (int)r11);
    r7 = (unsigned int)(*(const unsigned int *)((r3)));
    r9 = r9 + r5;
    r11 = r11 + (1);
    r5 = r9 + r8;
    r9 = (r5 << 2);
    r9 = r9 + r7;
    f0 = (double)(*(const float *)(((char *)(r9) + (-4))));
    *(float *)(((char *)(r10) + (4))) = (float)(f0);
    if (--ctr != 0) goto L_83043CF0;
L_83043D20:
    r10 = (r8 << 16);
    r11 = r24 + r22;
    r9 = r29 - r10;
    *(unsigned int *)((r21)) = (unsigned int)(r9);
    r7 = (unsigned int)(*(const unsigned short *)((r18)));
    r5 = r7 - r8;
    *(unsigned short *)((r18)) = (unsigned short)(r5);
    r10 = (unsigned int)(*(const unsigned int *)((r17)));
    r10 = r11 + r10;
    *(unsigned short *)(((char *)(r4) + (14))) = (unsigned short)(r10);
    if (((r8) != (r20))) goto L_83043D58;
    r10 = 0;
    goto L_83043D60;
L_83043D58:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r10 = r10 + r8;
L_83043D60:
    *(unsigned int *)(((char *)(r6) + (24))) = (unsigned int)(r10);
    if (((r11) != (r19))) goto L_83043D74;
    r3 = 45;
    return;
L_83043D74:
    r10 = (unsigned int)(*(const unsigned int *)((r17)));
    r3 = 43;
    r11 = r11 + r10;
    *(unsigned int *)((r17)) = (unsigned int)(r11);
    return;
}
