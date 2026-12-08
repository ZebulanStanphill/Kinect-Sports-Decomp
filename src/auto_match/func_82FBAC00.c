#include "xdk/vectorintrinsics.h"

extern int __restvmx_124();
extern int fn_82F98E98();
extern float lbl_8217BA98;
extern unsigned int lbl_831BC6A0[];
extern unsigned int lbl_831BC6B0[];

void fn_82FBAC00(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[576];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v10, v11, v12, v13, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v124, v125, v126, v127;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-128);
    f13 = (double)(*(const float *)(((char *)(r5) + (4))));
    r10 = ((unsigned int)stack) + (80);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r5) + (20))));
    r8 = 8;
    v127 = __lvlx((const void *)(r5), (int)(0));
    r7 = 12;
    r20 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r18 = 0;
    r19 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    f12 = (double)(float)(f0 / f13);
    r30 = r3;
    v126 = __lvlx((const void *)(r5), (int)(8));
    r24 = r4;
    v125 = __lvlx((const void *)(r5), (int)(12));
    r6 = r18;
    r22 = r18;
    f11 = (double)(float)(f12 - f0);
    *(float *)((stack + (80))) = (float)(f11);
    v124 = __lvlx((const void *)(r10), (int)(0));
    if (((r9) != (0))) goto L_82FBAD20;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r10 = (r11 & 0x00000008u);
    if (((r10) == (0))) goto L_82FBAD20;
    r3 = r4;
    r3 = (unsigned int)fn_82F98E98(r3);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r24) + (14))));
    r11 = (unsigned int)((int)r19 * (int)r20);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    r8 = r11 + r31;
    r6 = r11 + r20;
    r7 = r9 + r3;
    r9 = (r8 << 2);
    r8 = (r6 << 2);
    r11 = (r11 << 2);
    r6 = r9 + r10;
    r9 = r8 + r10;
    r22 = r11 + r10;
    if (((r3) >= (r7))) goto L_82FBAD20;
L_82FBACC8:
    r11 = r7 - r3;
    r10 = r9 - r6;
    r11 = (unsigned int)((int)r11 >> 2);
    r10 = (unsigned int)((int)r10 >> 2);
    if (((int)(r11) < (int)(r10))) goto L_82FBACE4;
    r11 = r10;
L_82FBACE4:
    if (((r11) == (0))) goto L_82FBAD0C;
    ctr = r11;
L_82FBACF0:
    f0 = (double)(*(const float *)((r6)));
    f13 = (double)(*(const float *)((r3)));
    *(float *)((r6)) = (float)(f13);
    r6 = r6 + (4);
    *(float *)((r3)) = (float)(f0);
    r3 = r3 + (4);
    if (--ctr != 0) goto L_82FBACF0;
L_82FBAD0C:
    if (((r6) != (r9))) goto L_82FBAD18;
    r6 = r22;
L_82FBAD18:
    if (((r3) < (r7))) goto L_82FBACC8;
L_82FBAD20:
    r29 = r18;
    if (((r19) == (0))) goto L_82FBAFD8;
    r11 = (unsigned int)&lbl_831BC6A0;
    r10 = (unsigned int)&lbl_831BC6B0;
    r9 = (unsigned int)&lbl_831BC6A0;
    r8 = (unsigned int)&lbl_831BC6B0;
    r23 = (r20 << 2);
    r3 = r18;
    r27 = r18;
    v61 = *(const __vector4 *)(r9);
    r25 = r23;
    v62 = *(const __vector4 *)(r8);
    r26 = (r31 << 2);
    r21 = (unsigned int)&lbl_8217BA98;
L_82FBAD5C:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r24) + (12))));
    r22 = ((unsigned int)stack) + (96);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r7 = (unsigned int)((int)r11 * (int)r29);
    r8 = (unsigned int)(*(const unsigned int *)((r24)));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r24) + (14))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    r17 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (64))));
    r4 = r9 + r3;
    r9 = (r7 << 2);
    r5 = r9 + r8;
    r6 = r11 + r26;
    v11 = __lvlx((const void *)(r4), (int)(0));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    f0 = (double)(*(const float *)(((char *)(r4) + (4))));
    r31 = r7 + r5;
    *(__vector4 *)(r22) = v11;
    r28 = r11 + r25;
    *(float *)((stack + (80))) = (float)(f0);
    r22 = r11 + r27;
    if (((r17) == (0))) goto L_82FBAEA8;
    if (((r20) >= (r10))) goto L_82FBADC4;
    r10 = r20;
L_82FBADC4:
    r11 = r18;
    if (((int)(r10) < (int)(4))) goto L_82FBAE58;
    r7 = r10 + (-3);
    r8 = r5 + (8);
L_82FBADD8:
    f13 = (double)(*(const float *)(((char *)(r8) + (-8))));
    f13 = (f13 < 0.0 ? -f13 : f13);
    if (((f13) < (f0))) goto L_82FBADF0;
    f0 = f13;
    r9 = r10 - r11;
L_82FBADF0:
    f13 = (double)(*(const float *)(((char *)(r8) + (-4))));
    f13 = (f13 < 0.0 ? -f13 : f13);
    if (((f13) < (f0))) goto L_82FBAE0C;
    r9 = r10 - r11;
    f0 = f13;
    r9 = r9 + (-1);
L_82FBAE0C:
    f13 = (double)(*(const float *)((r8)));
    f13 = (f13 < 0.0 ? -f13 : f13);
    if (((f13) < (f0))) goto L_82FBAE28;
    r9 = r10 - r11;
    f0 = f13;
    r9 = r9 + (-2);
L_82FBAE28:
    f13 = (double)(*(const float *)(((char *)(r8) + (4))));
    f13 = (f13 < 0.0 ? -f13 : f13);
    if (((f13) < (f0))) goto L_82FBAE44;
    r9 = r10 - r11;
    f0 = f13;
    r9 = r9 + (-3);
L_82FBAE44:
    r11 = r11 + (4);
    r8 = r8 + (16);
    if (((r11) < (r7))) goto L_82FBADD8;
    *(float *)((stack + (80))) = (float)(f0);
L_82FBAE58:
    if (((r11) >= (r10))) goto L_82FBAE98;
    r7 = r10 - r11;
    r8 = (r11 << 2);
    r8 = r8 + r5;
    ctr = r7;
L_82FBAE70:
    f13 = (double)(*(const float *)((r8)));
    f13 = (f13 < 0.0 ? -f13 : f13);
    if (((f13) < (f0))) goto L_82FBAE88;
    f0 = f13;
    r9 = r10 - r11;
L_82FBAE88:
    r11 = r11 + (1);
    r8 = r8 + (4);
    if (--ctr != 0) goto L_82FBAE70;
    *(float *)((stack + (80))) = (float)(f0);
L_82FBAE98:
    r11 = r19 + (-1);
    if (((r29) != (r11))) goto L_82FBAEA8;
    *(unsigned char *)(((char *)(r30) + (64))) = (unsigned char)(r18);
L_82FBAEA8:
    if (((r5) >= (r31))) goto L_82FBAF8C;
L_82FBAEB0:
    r11 = r31 - r5;
    r10 = r28 - r6;
    r11 = (unsigned int)((int)r11 >> 2);
    r10 = (unsigned int)((int)r10 >> 2);
    if (((int)(r11) < (int)(r10))) goto L_82FBAECC;
    r11 = r10;
L_82FBAECC:
    if (((r11) == (0))) goto L_82FBAF70;
    v63 = __vspltisw(0x0);
    ctr = r11;
L_82FBAEDC:
    f11 = (double)(*(const float *)((r5)));
    f12 = (double)(*(const float *)((r6)));
    f13 = (f11 < 0.0 ? -f11 : f11);
    *(float *)((r6)) = (float)(f11);
    r6 = r6 + (4);
    if (((r9) == (0))) goto L_82FBAF08;
    if (((f13) > (f0))) goto L_82FBAF08;
    r9 = r9 + (-1);
    goto L_82FBAF14;
L_82FBAF08:
    *(float *)((stack + (80))) = (float)(f13);
    f0 = f13;
    r9 = r20;
L_82FBAF14:
    r11 = ((unsigned int)stack) + (80);
    v13 = v126;
    v12 = v125;
    r10 = ((unsigned int)stack) + (112);
    v60 = __lvlx((const void *)(r11), (int)(0));
    v58 = __vmulfp(v59, v62);
    v57 = __vsubfp(v58, v127);
    v0 = __vmaxfp(v57, v63);
    v56 = __vsubfp(v0, v11);
    v11 = __vsubfp(v11, v0);
    v10 = __vcmpgefp(v56, v63);
    v10 = __vsel(v12, v13, v10);
    v11 = __vmaddfp(v10, v11, v0);
    v55 = __vmulfp(v11, v124);
    v54 = __vmulfp(v55, v61);
    v53 = __vexptefp(v54);
    *(__vector4 *)(r10) = v53;
    f13 = (double)(*(const float *)((stack + (112))));
    f12 = (double)(float)(f13 * f12);
    *(float *)((r5)) = (float)(f12);
    r5 = r5 + (4);
    if (--ctr != 0) goto L_82FBAEDC;
L_82FBAF70:
    if (((r6) != (r28))) goto L_82FBAF7C;
    r6 = r22;
L_82FBAF7C:
    if (((r5) < (r31))) goto L_82FBAEB0;
    r11 = ((unsigned int)stack) + (96);
    *(__vector4 *)(r11) = v11;
L_82FBAF8C:
    r29 = r29 + (1);
    f13 = (double)(float)(f0 + f13);
    f12 = (double)(*(const float *)((stack + (96))));
    *(float *)((r4)) = (float)(f12);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r11 = r11 + r3;
    f11 = (double)(float)(f13 - f0);
    *(float *)(((char *)(r11) + (4))) = (float)(f11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r10 = r11 + r3;
    r27 = r23 + r27;
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r9);
    r26 = r23 + r26;
    r25 = r23 + r25;
    r3 = r3 + (12);
    if (((r29) < (r19))) goto L_82FBAD5C;
L_82FBAFD8:
    r11 = r6 - r22;
    r10 = (unsigned int)((int)r11 >> 2);
    *(unsigned int *)(((char *)(r30) + (44))) = (unsigned int)(r10);
    r12 = ((unsigned int)stack) + (-128);
    r3 = (unsigned int)__restvmx_124(r3, r4, r5);
    return;
}
