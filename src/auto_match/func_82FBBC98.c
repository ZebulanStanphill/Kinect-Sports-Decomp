#include "xdk/vectorintrinsics.h"

extern float lbl_8217BA98;
extern unsigned int lbl_831BC6A0[];
extern unsigned int lbl_831BC6B0[];

double fn_82FBBC98(unsigned int r3, unsigned int r4, unsigned int r5, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v10, v11, v12, v13, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;

    f0 = (double)(*(const float *)(((char *)(r5) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r6 = ((unsigned int)stack) + (-160);
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r31 = ((unsigned int)stack) + (-172);
    r10 = (r11 << 1);
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r9 = (r27 << 1);
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r11 = r11 + r10;
    f12 = (double)(float)(f13 / f0);
    r10 = 8;
    r7 = r27 + r9;
    r29 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (64))));
    r8 = 12;
    v0 = __lvlx((const void *)(r26), (int)(0));
    r9 = (r7 << 3);
    f0 = (double)(*(const float *)(((char *)(r26) + (4))));
    r11 = (r11 << 3);
    r25 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (14))));
    v61 = __lvlx((const void *)(r5), (int)(8));
    r24 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (12))));
    v62 = __lvlx((const void *)(r5), (int)(0));
    r28 = (unsigned int)(*(const unsigned int *)((r4)));
    v60 = __lvlx((const void *)(r5), (int)(12));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    *(float *)((stack + (-176))) = (float)(f0);
    r7 = 6;
    *(__vector4 *)(r6) = v0;
    r10 = r11 + r23;
    f11 = (double)(float)(f12 - f13);
    *(float *)((stack + (-172))) = (float)(f11);
    v59 = __lvlx((const void *)(r31), (int)(0));
    r22 = r9 + r23;
    if (((r29) == (0))) goto L_82FBBE38;
    r9 = r27;
    if (((r27) < (r25))) goto L_82FBBD48;
    r9 = r25;
L_82FBBD48:
    r4 = r28;
    r29 = (r24 << 2);
    r31 = r7;
L_82FBBD54:
    r11 = 0;
    if (((int)(r9) < (int)(4))) goto L_82FBBDE4;
    r5 = r9 + (-3);
    r6 = r4 + (8);
L_82FBBD68:
    f13 = (double)(*(const float *)(((char *)(r6) + (-8))));
    f13 = (f13 < 0.0 ? -f13 : f13);
    if (((f13) <= (f0))) goto L_82FBBD80;
    f0 = f13;
    r30 = r9 - r11;
L_82FBBD80:
    f13 = (double)(*(const float *)(((char *)(r6) + (-4))));
    f13 = (f13 < 0.0 ? -f13 : f13);
    if (((f13) <= (f0))) goto L_82FBBD9C;
    r8 = r9 - r11;
    f0 = f13;
    r30 = r8 + (-1);
L_82FBBD9C:
    f13 = (double)(*(const float *)((r6)));
    f13 = (f13 < 0.0 ? -f13 : f13);
    if (((f13) <= (f0))) goto L_82FBBDB8;
    r8 = r9 - r11;
    f0 = f13;
    r30 = r8 + (-2);
L_82FBBDB8:
    f13 = (double)(*(const float *)(((char *)(r6) + (4))));
    f13 = (f13 < 0.0 ? -f13 : f13);
    if (((f13) <= (f0))) goto L_82FBBDD4;
    r8 = r9 - r11;
    f0 = f13;
    r30 = r8 + (-3);
L_82FBBDD4:
    r11 = r11 + (4);
    r6 = r6 + (16);
    if (((r11) < (r5))) goto L_82FBBD68;
L_82FBBDE4:
    if (((r11) >= (r9))) goto L_82FBBE20;
    r6 = r9 - r11;
    r8 = (r11 << 2);
    r8 = r8 + r4;
    ctr = r6;
L_82FBBDFC:
    f13 = (double)(*(const float *)((r8)));
    f13 = (f13 < 0.0 ? -f13 : f13);
    if (((f13) <= (f0))) goto L_82FBBE14;
    f0 = f13;
    r30 = r9 - r11;
L_82FBBE14:
    r11 = r11 + (1);
    r8 = r8 + (4);
    if (--ctr != 0) goto L_82FBBDFC;
L_82FBBE20:
    r31 = r31 + (-1);
    r4 = r29 + r4;
    if (((r31) != (0))) goto L_82FBBD54;
    r11 = 0;
    *(float *)((stack + (-176))) = (float)(f0);
    *(unsigned char *)(((char *)(r3) + (64))) = (unsigned char)(r11);
L_82FBBE38:
    r31 = 0;
    if (((r25) == (0))) goto L_82FBBFD4;
    r11 = (unsigned int)&lbl_831BC6A0;
    r9 = (unsigned int)&lbl_831BC6B0;
    r6 = (unsigned int)&lbl_831BC6A0;
    r5 = (unsigned int)&lbl_831BC6B0;
    v57 = *(const __vector4 *)(r6);
    v58 = *(const __vector4 *)(r5);
L_82FBBE64:
    r8 = (unsigned int)(-(int)r10);
    r11 = r25 - r31;
    r9 = r8 + r22;
    r6 = (unsigned int)((int)r9 >> 2);
    r6 = (r6 / r7);
    if (((r11) >= (r6))) goto L_82FBBE84;
    r6 = r11;
L_82FBBE84:
    if (((r6) == (0))) goto L_82FBBFB8;
    r9 = (r24 << 2);
    v63 = __vspltisw(0x0);
    r5 = ((unsigned int)stack) + (-128);
    r11 = (r31 << 2);
    r4 = r9 + r28;
    r5 = r8 + r5;
    r31 = r6 + r31;
L_82FBBEA8:
    f13 = f12;
    r6 = r6 + (-1);
    r8 = r28;
    ctr = r7;
L_82FBBEB8:
    f11 = (double)(*(const float *)(((const char *)(r11) + (int)(r8))));
    r8 = r9 + r8;
    f10 = (f11 < 0.0 ? -f11 : f11);
    f9 = (double)(*(const float *)((r10)));
    *(float *)((r10)) = (float)(f11);
    *(float *)(((const char *)(r5) + (int)(r10))) = (float)(f9);
    r10 = r10 + (4);
    f8 = (double)(float)(f10 - f13);
    f13 = (f8 >= 0.0) ? f10 : f13;
    if (--ctr != 0) goto L_82FBBEB8;
    r5 = r5 + (-24);
    if (((r30) == (0))) goto L_82FBBEFC;
    if (((f13) > (f0))) goto L_82FBBEFC;
    r30 = r30 + (-1);
    goto L_82FBBF08;
L_82FBBEFC:
    *(float *)((stack + (-176))) = (float)(f13);
    f0 = f13;
    r30 = r27;
L_82FBBF08:
    r29 = ((unsigned int)stack) + (-176);
    v11 = v61;
    v12 = v60;
    r21 = ((unsigned int)stack) + (-144);
    r8 = r9 + r4;
    f11 = (double)(*(const float *)((stack + (-128))));
    f10 = (double)(*(const float *)((stack + (-124))));
    f9 = (double)(*(const float *)((stack + (-120))));
    v56 = __lvlx((const void *)(r29), (int)(0));
    f8 = (double)(*(const float *)((stack + (-116))));
    f7 = (double)(*(const float *)((stack + (-112))));
    f6 = (double)(*(const float *)((stack + (-108))));
    v54 = __vmulfp(v55, v58);
    v53 = __vsubfp(v54, v62);
    v13 = __vmaxfp(v53, v63);
    v52 = __vsubfp(v13, v0);
    v10 = __vsubfp(v0, v13);
    v0 = __vcmpgefp(v52, v63);
    v0 = __vsel(v12, v11, v0);
    v0 = __vmaddfp(v0, v10, v13);
    v51 = __vmulfp(v0, v59);
    v50 = __vmulfp(v51, v57);
    v49 = __vexptefp(v50);
    *(__vector4 *)(r21) = v49;
    f13 = (double)(*(const float *)((stack + (-144))));
    f5 = (double)(float)(f11 * f13);
    *(float *)(((const char *)(r11) + (int)(r28))) = (float)(f5);
    f4 = (double)(float)(f10 * f13);
    *(float *)(((const char *)(r11) + (int)(r4))) = (float)(f4);
    f3 = (double)(float)(f9 * f13);
    *(float *)(((const char *)(r11) + (int)(r8))) = (float)(f3);
    r8 = r9 + r8;
    f2 = (double)(float)(f8 * f13);
    f1 = (double)(float)(f7 * f13);
    f13 = (double)(float)(f6 * f13);
    *(float *)(((const char *)(r11) + (int)(r8))) = (float)(f2);
    r8 = r9 + r8;
    *(float *)(((const char *)(r11) + (int)(r8))) = (float)(f1);
    r8 = r9 + r8;
    *(float *)(((const char *)(r11) + (int)(r8))) = (float)(f13);
    r11 = r11 + (4);
    if (((r6) != (0))) goto L_82FBBEA8;
L_82FBBFB8:
    if (((r10) != (r22))) goto L_82FBBFC4;
    r10 = r23;
L_82FBBFC4:
    if (((r31) < (r25))) goto L_82FBBE64;
    r11 = ((unsigned int)stack) + (-160);
    *(__vector4 *)(r11) = v0;
L_82FBBFD4:
    r11 = (unsigned int)&lbl_8217BA98;
    f13 = (double)(*(const float *)((stack + (-160))));
    *(float *)((r26)) = (float)(f13);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    f13 = (double)(*(const float *)((&lbl_8217BA98)));
    f12 = (double)(float)(f0 + f13);
    f0 = f13;
    f11 = (double)(float)(f12 - f13);
    *(float *)(((char *)(r9) + (4))) = (float)(f11);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    *(unsigned int *)(((char *)(r8) + (8))) = (unsigned int)(r30);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r5 = r10 - r6;
    r4 = (unsigned int)((int)r5 >> 2);
    r11 = (r4 / r7);
    *(unsigned int *)(((char *)(r3) + (44))) = (unsigned int)(r11);
    return f1;
}
