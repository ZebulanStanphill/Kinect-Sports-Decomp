#include "xdk/vectorintrinsics.h"

extern float lbl_8217BA98;
extern unsigned int lbl_831BC6A0[];
extern unsigned int lbl_831BC6B0[];

void fn_82FBC018(unsigned int r3, unsigned int r4, unsigned int r5, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v10, v11, v12, v13, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;

    f0 = (double)(*(const float *)(((char *)(r5) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r31 = 12;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r7 = ((unsigned int)stack) + (-160);
    r10 = (r11 << 1);
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r9 = (r26 << 1);
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r11 = r11 + r10;
    f12 = (double)(float)(f13 / f0);
    r6 = ((unsigned int)stack) + (-172);
    r8 = 8;
    r28 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (64))));
    r10 = r26 + r9;
    v0 = __lvlx((const void *)(r24), (int)(0));
    r11 = (r11 << 3);
    f0 = (double)(*(const float *)(((char *)(r24) + (4))));
    r10 = (r10 << 3);
    v60 = __lvlx((const void *)(r5), (int)(12));
    r25 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (14))));
    v62 = __lvlx((const void *)(r5), (int)(0));
    r23 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (12))));
    v61 = __lvlx((const void *)(r5), (int)(8));
    r27 = (unsigned int)(*(const unsigned int *)((r4)));
    *(float *)((stack + (-176))) = (float)(f0);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r31 = 0;
    *(__vector4 *)(r7) = v0;
    r29 = r11 + r22;
    f11 = (double)(float)(f12 - f13);
    *(float *)((stack + (-172))) = (float)(f11);
    v59 = __lvlx((const void *)(r6), (int)(0));
    r21 = r10 + r22;
    if (((r28) == (0))) goto L_82FBC1B4;
    r10 = r26;
    if (((r26) < (r25))) goto L_82FBC0C8;
    r10 = r25;
L_82FBC0C8:
    r6 = r27;
    r4 = (r23 << 2);
    r5 = 5;
L_82FBC0D4:
    r11 = r31;
    if (((int)(r10) < (int)(4))) goto L_82FBC164;
    r7 = r10 + (-3);
    r8 = r6 + (8);
L_82FBC0E8:
    f13 = (double)(*(const float *)(((char *)(r8) + (-8))));
    f13 = (f13 < 0.0 ? -f13 : f13);
    if (((f13) <= (f0))) goto L_82FBC100;
    f0 = f13;
    r30 = r10 - r11;
L_82FBC100:
    f13 = (double)(*(const float *)(((char *)(r8) + (-4))));
    f13 = (f13 < 0.0 ? -f13 : f13);
    if (((f13) <= (f0))) goto L_82FBC11C;
    r9 = r10 - r11;
    f0 = f13;
    r30 = r9 + (-1);
L_82FBC11C:
    f13 = (double)(*(const float *)((r8)));
    f13 = (f13 < 0.0 ? -f13 : f13);
    if (((f13) <= (f0))) goto L_82FBC138;
    r9 = r10 - r11;
    f0 = f13;
    r30 = r9 + (-2);
L_82FBC138:
    f13 = (double)(*(const float *)(((char *)(r8) + (4))));
    f13 = (f13 < 0.0 ? -f13 : f13);
    if (((f13) <= (f0))) goto L_82FBC154;
    r9 = r10 - r11;
    f0 = f13;
    r30 = r9 + (-3);
L_82FBC154:
    r11 = r11 + (4);
    r8 = r8 + (16);
    if (((r11) < (r7))) goto L_82FBC0E8;
L_82FBC164:
    if (((r11) >= (r10))) goto L_82FBC1A0;
    r8 = r10 - r11;
    r9 = (r11 << 2);
    r9 = r9 + r6;
    ctr = r8;
L_82FBC17C:
    f13 = (double)(*(const float *)((r9)));
    f13 = (f13 < 0.0 ? -f13 : f13);
    if (((f13) <= (f0))) goto L_82FBC194;
    f0 = f13;
    r30 = r10 - r11;
L_82FBC194:
    r11 = r11 + (1);
    r9 = r9 + (4);
    if (--ctr != 0) goto L_82FBC17C;
L_82FBC1A0:
    r5 = r5 + (-1);
    r6 = r4 + r6;
    if (((r5) != (0))) goto L_82FBC0D4;
    *(float *)((stack + (-176))) = (float)(f0);
    *(unsigned char *)(((char *)(r3) + (64))) = (unsigned char)(r31);
L_82FBC1B4:
    r28 = 6;
    if (((r25) == (0))) goto L_82FBC35C;
    r11 = (unsigned int)&lbl_831BC6A0;
    r10 = (unsigned int)&lbl_831BC6B0;
    r8 = (unsigned int)&lbl_831BC6A0;
    r7 = (unsigned int)&lbl_831BC6B0;
    v57 = *(const __vector4 *)(r8);
    v58 = *(const __vector4 *)(r7);
L_82FBC1E0:
    r10 = (unsigned int)(-(int)r29);
    r11 = r25 - r31;
    r9 = r10 + r21;
    r8 = (unsigned int)((int)r9 >> 2);
    r6 = (r8 / r28);
    if (((r11) >= (r6))) goto L_82FBC200;
    r6 = r11;
L_82FBC200:
    if (((r6) == (0))) goto L_82FBC340;
    r8 = (r23 << 2);
    v63 = __vspltisw(0x0);
    r9 = ((unsigned int)stack) + (-128);
    r11 = (r31 << 2);
    r4 = r8 + r27;
    r5 = r10 + r9;
    r31 = r6 + r31;
L_82FBC224:
    r7 = 5;
    f13 = f12;
    r6 = r6 + (-1);
    r9 = r27;
    r10 = r29;
    ctr = r7;
L_82FBC23C:
    f11 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    r9 = r8 + r9;
    f10 = (f11 < 0.0 ? -f11 : f11);
    f9 = (double)(*(const float *)((r10)));
    *(float *)((r10)) = (float)(f11);
    *(float *)(((const char *)(r5) + (int)(r10))) = (float)(f9);
    r10 = r10 + (4);
    f8 = (double)(float)(f10 - f13);
    f13 = (f8 >= 0.0) ? f10 : f13;
    if (--ctr != 0) goto L_82FBC23C;
    f11 = (double)(*(const float *)(((char *)(r29) + (20))));
    r5 = r5 + (-24);
    f10 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    *(float *)(((char *)(r29) + (20))) = (float)(f10);
    r29 = r29 + (24);
    *(float *)(((const char *)(r11) + (int)(r9))) = (float)(f11);
    if (((r30) == (0))) goto L_82FBC294;
    if (((f13) > (f0))) goto L_82FBC294;
    r30 = r30 + (-1);
    goto L_82FBC2A0;
L_82FBC294:
    *(float *)((stack + (-176))) = (float)(f13);
    f0 = f13;
    r30 = r26;
L_82FBC2A0:
    r9 = ((unsigned int)stack) + (-176);
    v11 = v61;
    v12 = v60;
    r7 = ((unsigned int)stack) + (-144);
    r10 = r8 + r4;
    f11 = (double)(*(const float *)((stack + (-128))));
    f10 = (double)(*(const float *)((stack + (-124))));
    f9 = (double)(*(const float *)((stack + (-120))));
    v56 = __lvlx((const void *)(r9), (int)(0));
    f8 = (double)(*(const float *)((stack + (-116))));
    f7 = (double)(*(const float *)((stack + (-112))));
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
    *(__vector4 *)(r7) = v49;
    f13 = (double)(*(const float *)((stack + (-144))));
    f6 = (double)(float)(f11 * f13);
    *(float *)(((const char *)(r11) + (int)(r27))) = (float)(f6);
    f5 = (double)(float)(f10 * f13);
    *(float *)(((const char *)(r11) + (int)(r4))) = (float)(f5);
    f4 = (double)(float)(f9 * f13);
    *(float *)(((const char *)(r11) + (int)(r10))) = (float)(f4);
    r10 = r8 + r10;
    f3 = (double)(float)(f8 * f13);
    f2 = (double)(float)(f7 * f13);
    *(float *)(((const char *)(r11) + (int)(r10))) = (float)(f3);
    r10 = r8 + r10;
    *(float *)(((const char *)(r11) + (int)(r10))) = (float)(f2);
    r11 = r11 + (4);
    if (((r6) != (0))) goto L_82FBC224;
L_82FBC340:
    if (((r29) != (r21))) goto L_82FBC34C;
    r29 = r22;
L_82FBC34C:
    if (((r31) < (r25))) goto L_82FBC1E0;
    r11 = ((unsigned int)stack) + (-160);
    *(__vector4 *)(r11) = v0;
L_82FBC35C:
    r11 = (unsigned int)&lbl_8217BA98;
    f13 = (double)(*(const float *)((stack + (-160))));
    *(float *)((r24)) = (float)(f13);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    f13 = (double)(*(const float *)((&lbl_8217BA98)));
    f12 = (double)(float)(f0 + f13);
    f0 = f13;
    f11 = (double)(float)(f12 - f13);
    *(float *)(((char *)(r10) + (4))) = (float)(f11);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    *(unsigned int *)(((char *)(r9) + (8))) = (unsigned int)(r30);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r7 = r29 - r8;
    r6 = (unsigned int)((int)r7 >> 2);
    r5 = (r6 / r28);
    *(unsigned int *)(((char *)(r3) + (44))) = (unsigned int)(r5);
    return;
}
