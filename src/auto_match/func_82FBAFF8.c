#include "xdk/vectorintrinsics.h"

extern float lbl_8217BA98;
extern unsigned int lbl_831BC6A0[];
extern unsigned int lbl_831BC6B0[];

void fn_82FBAFF8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v10, v11, v12, v13, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;

    f13 = (double)(*(const float *)(((char *)(r5) + (4))));
    r7 = 8;
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r10 = ((unsigned int)stack) + (-176);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r9 = ((unsigned int)stack) + (-188);
    r20 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r6 = 12;
    r11 = (unsigned int)((int)r31 * (int)r8);
    f12 = (double)(float)(f0 / f13);
    v61 = __lvlx((const void *)(r5), (int)(8));
    v0 = __lvlx((const void *)(r22), (int)(0));
    r19 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    *(__vector4 *)(r10) = v0;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (64))));
    f13 = (double)(*(const float *)(((char *)(r22) + (4))));
    r23 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (14))));
    v62 = __lvlx((const void *)(r5), (int)(0));
    r26 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (12))));
    r24 = (unsigned int)(*(const unsigned int *)((r4)));
    v60 = __lvlx((const void *)(r5), (int)(12));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (8))));
    *(float *)((stack + (-192))) = (float)(f13);
    r7 = (unsigned int)((int)r20 * (int)r31);
    f11 = (double)(float)(f12 - f0);
    *(float *)((stack + (-188))) = (float)(f11);
    v59 = __lvlx((const void *)(r9), (int)(0));
    r11 = (r11 << 2);
    r10 = (r7 << 2);
    r25 = r11 + r19;
    r21 = r10 + r19;
    if (((r8) == (0))) goto L_82FBB198;
    r10 = r20;
    if (((r20) < (r23))) goto L_82FBB0A0;
    r10 = r23;
L_82FBB0A0:
    r6 = r24;
    if (((r31) == (0))) goto L_82FBB190;
    r4 = (r26 << 2);
    r5 = r31;
L_82FBB0B4:
    r11 = 0;
    if (((int)(r10) < (int)(4))) goto L_82FBB144;
    r7 = r10 + (-3);
    r8 = r6 + (8);
L_82FBB0C8:
    f0 = (double)(*(const float *)(((char *)(r8) + (-8))));
    f0 = (f0 < 0.0 ? -f0 : f0);
    if (((f0) <= (f13))) goto L_82FBB0E0;
    f13 = f0;
    r27 = r10 - r11;
L_82FBB0E0:
    f0 = (double)(*(const float *)(((char *)(r8) + (-4))));
    f0 = (f0 < 0.0 ? -f0 : f0);
    if (((f0) <= (f13))) goto L_82FBB0FC;
    r9 = r10 - r11;
    f13 = f0;
    r27 = r9 + (-1);
L_82FBB0FC:
    f0 = (double)(*(const float *)((r8)));
    f0 = (f0 < 0.0 ? -f0 : f0);
    if (((f0) <= (f13))) goto L_82FBB118;
    r9 = r10 - r11;
    f13 = f0;
    r27 = r9 + (-2);
L_82FBB118:
    f0 = (double)(*(const float *)(((char *)(r8) + (4))));
    f0 = (f0 < 0.0 ? -f0 : f0);
    if (((f0) <= (f13))) goto L_82FBB134;
    r9 = r10 - r11;
    f13 = f0;
    r27 = r9 + (-3);
L_82FBB134:
    r11 = r11 + (4);
    r8 = r8 + (16);
    if (((r11) < (r7))) goto L_82FBB0C8;
L_82FBB144:
    if (((r11) >= (r10))) goto L_82FBB180;
    r8 = r10 - r11;
    r9 = (r11 << 2);
    r9 = r9 + r6;
    ctr = r8;
L_82FBB15C:
    f0 = (double)(*(const float *)((r9)));
    f0 = (f0 < 0.0 ? -f0 : f0);
    if (((f0) <= (f13))) goto L_82FBB174;
    f13 = f0;
    r27 = r10 - r11;
L_82FBB174:
    r11 = r11 + (1);
    r9 = r9 + (4);
    if (--ctr != 0) goto L_82FBB15C;
L_82FBB180:
    r5 = r5 + (-1);
    r6 = r4 + r6;
    if (((r5) != (0))) goto L_82FBB0B4;
    *(float *)((stack + (-192))) = (float)(f13);
L_82FBB190:
    r11 = 0;
    *(unsigned char *)(((char *)(r3) + (64))) = (unsigned char)(r11);
L_82FBB198:
    r30 = 0;
    if (((r23) == (0))) goto L_82FBB39C;
    r11 = (unsigned int)&lbl_831BC6A0;
    r10 = (unsigned int)&lbl_831BC6B0;
    r8 = (unsigned int)&lbl_831BC6A0;
    r7 = (unsigned int)&lbl_831BC6B0;
    v57 = *(const __vector4 *)(r8);
    v58 = *(const __vector4 *)(r7);
L_82FBB1C4:
    r11 = (unsigned int)(-(int)r25);
    r10 = r23 - r30;
    r9 = r11 + r21;
    r8 = (unsigned int)((int)r9 >> 2);
    r4 = r10;
    r9 = (r8 / r31);
    if (((r10) < (r9))) goto L_82FBB1EC;
    r4 = r9;
L_82FBB1EC:
    if (((r4) == (0))) goto L_82FBB380;
    r9 = (unsigned int)(-(int)r31);
    v63 = __vspltisw(0x0);
    r10 = ((unsigned int)stack) + (-144);
    r7 = (r30 << 2);
    r29 = (r31 << 2);
    r28 = (r9 << 2);
    r5 = r11 + r10;
    r30 = r4 + r30;
L_82FBB214:
    r4 = r4 + (-1);
    f0 = f11;
    r10 = r24;
    if (((r31) == (0))) goto L_82FBB25C;
    r9 = (r26 << 2);
    ctr = r31;
    r11 = r25;
L_82FBB234:
    f12 = (double)(*(const float *)(((const char *)(r7) + (int)(r10))));
    r10 = r9 + r10;
    f10 = (f12 < 0.0 ? -f12 : f12);
    f9 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f12);
    *(float *)(((const char *)(r5) + (int)(r11))) = (float)(f9);
    r11 = r11 + (4);
    f8 = (double)(float)(f10 - f0);
    f0 = (f8 >= 0.0) ? f10 : f0;
    if (--ctr != 0) goto L_82FBB234;
L_82FBB25C:
    r25 = r29 + r25;
    r5 = r28 + r5;
    if (((r27) == (0))) goto L_82FBB27C;
    if (((f0) > (f13))) goto L_82FBB27C;
    r27 = r27 + (-1);
    goto L_82FBB288;
L_82FBB27C:
    *(float *)((stack + (-192))) = (float)(f0);
    f13 = f0;
    r27 = r20;
L_82FBB288:
    r11 = ((unsigned int)stack) + (-192);
    v11 = v61;
    v12 = v60;
    r10 = ((unsigned int)stack) + (-160);
    r8 = r24;
    r9 = 0;
    v56 = __lvlx((const void *)(r11), (int)(0));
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
    *(__vector4 *)(r10) = v49;
    f0 = (double)(*(const float *)((stack + (-160))));
    if (((int)(r31) < (int)(4))) goto L_82FBB33C;
    r11 = ((unsigned int)stack) + (-148);
    r10 = (r26 << 2);
    r6 = r31 + (-3);
L_82FBB2F0:
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    r9 = r9 + (4);
    f10 = (double)(float)(f12 * f0);
    *(float *)(((const char *)(r7) + (int)(r8))) = (float)(f10);
    r8 = r10 + r8;
    f9 = (double)(*(const float *)(((char *)(r11) + (8))));
    f8 = (double)(float)(f9 * f0);
    f7 = (double)(*(const float *)(((char *)(r11) + (12))));
    f6 = (double)(float)(f7 * f0);
    f12 = (double)(*(const float *)(((char *)(r11) + (16))));
    f5 = (double)(float)(f12 * f0);
    *(float *)(((const char *)(r7) + (int)(r8))) = (float)(f8);
    r8 = r10 + r8;
    *(float *)(((const char *)(r7) + (int)(r8))) = (float)(f6);
    r8 = r10 + r8;
    *(float *)(((const char *)(r7) + (int)(r8))) = (float)(f5);
    r8 = r10 + r8;
    if (((r9) < (r6))) goto L_82FBB2F0;
L_82FBB33C:
    if (((r9) >= (r31))) goto L_82FBB374;
    r10 = (r9 << 2);
    r11 = ((unsigned int)stack) + (-144);
    r9 = r31 - r9;
    r11 = r10 + r11;
    r10 = (r26 << 2);
    r11 = r11 + (-4);
    ctr = r9;
L_82FBB360:
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f12 * f0);
    *(float *)(((const char *)(r7) + (int)(r8))) = (float)(f12);
    r8 = r10 + r8;
    if (--ctr != 0) goto L_82FBB360;
L_82FBB374:
    r7 = r7 + (4);
    if (((r4) != (0))) goto L_82FBB214;
L_82FBB380:
    if (((r25) != (r21))) goto L_82FBB38C;
    r25 = r19;
L_82FBB38C:
    if (((r30) < (r23))) goto L_82FBB1C4;
    r11 = ((unsigned int)stack) + (-176);
    *(__vector4 *)(r11) = v0;
L_82FBB39C:
    r11 = (unsigned int)&lbl_8217BA98;
    f0 = (double)(*(const float *)((stack + (-176))));
    *(float *)((r22)) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    f0 = (double)(*(const float *)((&lbl_8217BA98)));
    f13 = (double)(float)(f13 + f0);
    f12 = (double)(float)(f13 - f0);
    *(float *)(((char *)(r10) + (4))) = (float)(f12);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    *(unsigned int *)(((char *)(r9) + (8))) = (unsigned int)(r27);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r6 = r25 - r7;
    r5 = (unsigned int)((int)r6 >> 2);
    r4 = (r5 / r8);
    *(unsigned int *)(((char *)(r3) + (44))) = (unsigned int)(r4);
    return;
}
