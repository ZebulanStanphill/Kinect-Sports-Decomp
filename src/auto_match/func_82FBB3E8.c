#include "xdk/vectorintrinsics.h"

extern float lbl_8217BA98;
extern unsigned int lbl_831BC6A0[];
extern unsigned int lbl_831BC6B0[];

void fn_82FBB3E8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v10, v11, v12, v13, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;

    f13 = (double)(*(const float *)(((char *)(r5) + (4))));
    r7 = 8;
    r21 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r10 = ((unsigned int)stack) + (-176);
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r9 = ((unsigned int)stack) + (-188);
    r19 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r6 = 12;
    r11 = (unsigned int)((int)r24 * (int)r8);
    f12 = (double)(float)(f0 / f13);
    v61 = __lvlx((const void *)(r5), (int)(8));
    v0 = __lvlx((const void *)(r21), (int)(0));
    r18 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    *(__vector4 *)(r10) = v0;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (64))));
    f13 = (double)(*(const float *)(((char *)(r21) + (4))));
    r22 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (14))));
    v62 = __lvlx((const void *)(r5), (int)(0));
    r25 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (12))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    v60 = __lvlx((const void *)(r5), (int)(12));
    r23 = (unsigned int)(*(const unsigned int *)((r4)));
    *(float *)((stack + (-192))) = (float)(f13);
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (8))));
    r7 = (unsigned int)((int)r19 * (int)r24);
    f11 = (double)(float)(f12 - f0);
    *(float *)((stack + (-188))) = (float)(f11);
    v59 = __lvlx((const void *)(r9), (int)(0));
    r11 = (r11 << 2);
    r10 = (r7 << 2);
    r31 = r11 + r18;
    r20 = r10 + r18;
    if (((r8) == (0))) goto L_82FBB58C;
    r10 = r19;
    if (((r19) < (r22))) goto L_82FBB494;
    r10 = r22;
L_82FBB494:
    r6 = r23;
    if (((r28) == (0))) goto L_82FBB584;
    r4 = (r25 << 2);
    r5 = r28;
L_82FBB4A8:
    r11 = 0;
    if (((int)(r10) < (int)(4))) goto L_82FBB538;
    r7 = r10 + (-3);
    r8 = r6 + (8);
L_82FBB4BC:
    f0 = (double)(*(const float *)(((char *)(r8) + (-8))));
    f0 = (f0 < 0.0 ? -f0 : f0);
    if (((f0) <= (f13))) goto L_82FBB4D4;
    f13 = f0;
    r26 = r10 - r11;
L_82FBB4D4:
    f0 = (double)(*(const float *)(((char *)(r8) + (-4))));
    f0 = (f0 < 0.0 ? -f0 : f0);
    if (((f0) <= (f13))) goto L_82FBB4F0;
    r9 = r10 - r11;
    f13 = f0;
    r26 = r9 + (-1);
L_82FBB4F0:
    f0 = (double)(*(const float *)((r8)));
    f0 = (f0 < 0.0 ? -f0 : f0);
    if (((f0) <= (f13))) goto L_82FBB50C;
    r9 = r10 - r11;
    f13 = f0;
    r26 = r9 + (-2);
L_82FBB50C:
    f0 = (double)(*(const float *)(((char *)(r8) + (4))));
    f0 = (f0 < 0.0 ? -f0 : f0);
    if (((f0) <= (f13))) goto L_82FBB528;
    r9 = r10 - r11;
    f13 = f0;
    r26 = r9 + (-3);
L_82FBB528:
    r11 = r11 + (4);
    r8 = r8 + (16);
    if (((r11) < (r7))) goto L_82FBB4BC;
L_82FBB538:
    if (((r11) >= (r10))) goto L_82FBB574;
    r8 = r10 - r11;
    r9 = (r11 << 2);
    r9 = r9 + r6;
    ctr = r8;
L_82FBB550:
    f0 = (double)(*(const float *)((r9)));
    f0 = (f0 < 0.0 ? -f0 : f0);
    if (((f0) <= (f13))) goto L_82FBB568;
    f13 = f0;
    r26 = r10 - r11;
L_82FBB568:
    r11 = r11 + (1);
    r9 = r9 + (4);
    if (--ctr != 0) goto L_82FBB550;
L_82FBB574:
    r5 = r5 + (-1);
    r6 = r4 + r6;
    if (((r5) != (0))) goto L_82FBB4A8;
    *(float *)((stack + (-192))) = (float)(f13);
L_82FBB584:
    r11 = 0;
    *(unsigned char *)(((char *)(r3) + (64))) = (unsigned char)(r11);
L_82FBB58C:
    r27 = 0;
    if (((r22) == (0))) goto L_82FBB7B8;
    r11 = (unsigned int)&lbl_831BC6A0;
    r10 = (unsigned int)&lbl_831BC6B0;
    r8 = (unsigned int)&lbl_831BC6A0;
    r7 = (unsigned int)&lbl_831BC6B0;
    v57 = *(const __vector4 *)(r8);
    v58 = *(const __vector4 *)(r7);
L_82FBB5B8:
    r11 = (unsigned int)(-(int)r31);
    r10 = r22 - r27;
    r9 = r11 + r20;
    r8 = (unsigned int)((int)r9 >> 2);
    r4 = r10;
    r9 = (r8 / r24);
    if (((r10) < (r9))) goto L_82FBB5E0;
    r4 = r9;
L_82FBB5E0:
    if (((r4) == (0))) goto L_82FBB79C;
    r8 = (unsigned int)(-(int)r24);
    v63 = __vspltisw(0x0);
    r9 = ((unsigned int)stack) + (-144);
    r10 = (r27 << 2);
    r30 = (r24 << 2);
    r29 = (r8 << 2);
    r5 = r11 + r9;
    r27 = r4 + r27;
L_82FBB608:
    r4 = r4 + (-1);
    f0 = f11;
    r9 = r23;
    r7 = 0;
    if (((r28) == (0))) goto L_82FBB658;
    r8 = (r25 << 2);
    ctr = r28;
    r11 = r31;
    r7 = r28;
L_82FBB630:
    f12 = (double)(*(const float *)(((const char *)(r10) + (int)(r9))));
    r9 = r8 + r9;
    f10 = (f12 < 0.0 ? -f12 : f12);
    f9 = (double)(*(const float *)((r11)));
    *(float *)((r11)) = (float)(f12);
    *(float *)(((const char *)(r5) + (int)(r11))) = (float)(f9);
    r11 = r11 + (4);
    f8 = (double)(float)(f10 - f0);
    f0 = (f8 >= 0.0) ? f10 : f0;
    if (--ctr != 0) goto L_82FBB630;
L_82FBB658:
    r11 = (r7 << 2);
    f12 = (double)(*(const float *)(((const char *)(r10) + (int)(r9))));
    r8 = ((unsigned int)stack) + (-144);
    r5 = r29 + r5;
    f10 = (double)(*(const float *)(((const char *)(r11) + (int)(r31))));
    *(float *)(((const char *)(r11) + (int)(r31))) = (float)(f12);
    f9 = f10;
    *(float *)(((const char *)(r11) + (int)(r8))) = (float)(f10);
    r31 = r30 + r31;
    *(float *)(((const char *)(r10) + (int)(r9))) = (float)(f10);
    if (((r26) == (0))) goto L_82FBB698;
    if (((f0) > (f13))) goto L_82FBB698;
    r26 = r26 + (-1);
    goto L_82FBB6A4;
L_82FBB698:
    *(float *)((stack + (-192))) = (float)(f0);
    f13 = f0;
    r26 = r19;
L_82FBB6A4:
    r11 = ((unsigned int)stack) + (-192);
    v11 = v61;
    v12 = v60;
    r9 = ((unsigned int)stack) + (-160);
    r7 = r23;
    r8 = 0;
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
    *(__vector4 *)(r9) = v49;
    f0 = (double)(*(const float *)((stack + (-160))));
    if (((int)(r28) < (int)(4))) goto L_82FBB758;
    r11 = ((unsigned int)stack) + (-148);
    r9 = (r25 << 2);
    r6 = r28 + (-3);
L_82FBB70C:
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    r8 = r8 + (4);
    f10 = (double)(float)(f12 * f0);
    *(float *)(((const char *)(r10) + (int)(r7))) = (float)(f10);
    r7 = r9 + r7;
    f9 = (double)(*(const float *)(((char *)(r11) + (8))));
    f8 = (double)(float)(f9 * f0);
    f7 = (double)(*(const float *)(((char *)(r11) + (12))));
    f6 = (double)(float)(f7 * f0);
    f12 = (double)(*(const float *)(((char *)(r11) + (16))));
    f5 = (double)(float)(f12 * f0);
    *(float *)(((const char *)(r10) + (int)(r7))) = (float)(f8);
    r7 = r9 + r7;
    *(float *)(((const char *)(r10) + (int)(r7))) = (float)(f6);
    r7 = r9 + r7;
    *(float *)(((const char *)(r10) + (int)(r7))) = (float)(f5);
    r7 = r9 + r7;
    if (((r8) < (r6))) goto L_82FBB70C;
L_82FBB758:
    if (((r8) >= (r28))) goto L_82FBB790;
    r9 = (r8 << 2);
    r11 = ((unsigned int)stack) + (-144);
    r8 = r28 - r8;
    r11 = r9 + r11;
    r9 = (r25 << 2);
    r11 = r11 + (-4);
    ctr = r8;
L_82FBB77C:
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f12 * f0);
    *(float *)(((const char *)(r10) + (int)(r7))) = (float)(f12);
    r7 = r9 + r7;
    if (--ctr != 0) goto L_82FBB77C;
L_82FBB790:
    r10 = r10 + (4);
    if (((r4) != (0))) goto L_82FBB608;
L_82FBB79C:
    if (((r31) != (r20))) goto L_82FBB7A8;
    r31 = r18;
L_82FBB7A8:
    if (((r27) < (r22))) goto L_82FBB5B8;
    r11 = ((unsigned int)stack) + (-176);
    *(__vector4 *)(r11) = v0;
L_82FBB7B8:
    r11 = (unsigned int)&lbl_8217BA98;
    f0 = (double)(*(const float *)((stack + (-176))));
    *(float *)((r21)) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    f0 = (double)(*(const float *)((&lbl_8217BA98)));
    f13 = (double)(float)(f13 + f0);
    f12 = (double)(float)(f13 - f0);
    *(float *)(((char *)(r10) + (4))) = (float)(f12);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    *(unsigned int *)(((char *)(r9) + (8))) = (unsigned int)(r26);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r6 = r31 - r7;
    r5 = (unsigned int)((int)r6 >> 2);
    r4 = (r5 / r8);
    *(unsigned int *)(((char *)(r3) + (44))) = (unsigned int)(r4);
    return;
}
