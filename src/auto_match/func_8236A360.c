#include "xdk/vectorintrinsics.h"

extern int fn_82560100();
extern double lbl_821954B0;
extern unsigned int lbl_831D18A8[];
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

double fn_8236A360(unsigned int r3, unsigned int r4, __vector4 v1, __vector4 v2)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13;

    *(double *)((stack + (-72))) = (double)(f30);
    *(double *)((stack + (-64))) = (double)(f31);
    v8 = __vmsum3fp(v2, v2);
    v0 = __vspltisw(0x1);
    v12 = __vspltisw(0x0);
    r11 = ((unsigned int)stack) + (80);
    r27 = r3;
    v10 = __vcfsx(v0, 0x1);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r11) = v13;
    if (((r4) == (1))) goto L_8236A674;
    if (((r4) == (2))) goto L_8236A434;
    if (((r4) == (5))) goto L_8236A408;
    if (((r4) == (6))) goto L_8236A3E4;
    if (((r4) != (8))) goto L_8236A6D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3600))));
    r4 = r11 + (3196);
    goto L_8236A694;
L_8236A3E4:
    r11 = (unsigned int)&lbl_831D18A8;
    f13 = (double)(*(const float *)((stack + (80))));
    r11 = (unsigned int)&lbl_831D18A8;
    f0 = (double)(*(const float *)(((char *)(r11) + (152))));
    if (((f13) <= (f0))) goto L_8236A6D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (3600))));
    r4 = r11 + (3192);
    goto L_8236A694;
L_8236A408:
    r11 = (unsigned int)&lbl_831D18A8;
    f13 = (double)(*(const float *)((stack + (80))));
    r11 = (unsigned int)&lbl_831D18A8;
    f0 = (double)(*(const float *)(((char *)(r11) + (152))));
    if (((f13) <= (f0))) goto L_8236A6D8;
    r10 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (3600))));
    r4 = r11 + (3188);
    *(__vector4 *)(r10) = v1;
    goto L_8236A6A4;
L_8236A434:
    r11 = (unsigned int)&lbl_831D18A8;
    f30 = (double)(*(const float *)((stack + (80))));
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r30 = (unsigned int)&lbl_831D18A8;
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_8329EA20;
    r26 = 2952;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r31 = 80;
    f0 = (double)(*(const float *)(((char *)(r30) + (152))));
    r28 = (unsigned int)&lbl_821954B0;
    r29 = (unsigned int)&lbl_8329EA20;
    if (((f30) <= (f0))) goto L_8236A554;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (3600))));
    r10 = ((unsigned int)stack) + (80);
    r9 = r28 + (40);
    f0 = (double)(*(const float *)(((char *)(r30) + (160))));
    f13 = (double)(*(const float *)(((char *)(r11) + (2236))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    f12 = (double)(*(const float *)(((char *)(r11) + (168))));
    f11 = (double)(*(const float *)(((char *)(r11) + (160))));
    f12 = (double)(float)(f12 * f13);
    f13 = (double)(float)(f11 * f13);
    v0 = *(const __vector4 *)(((const char *)(r11) + (80)));
    *(__vector4 *)(r10) = v0;
    f11 = (double)(*(const float *)(((char *)(r11) + (640))));
    f10 = (double)(*(const float *)(((char *)(r11) + (2952))));
    f9 = (double)(float)(f13 - f12);
    r8 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    f9 = (double)(*(const float *)((stack + (84))));
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r8 | r10);
    f8 = (double)(*(const float *)(((const char *)(r9) + (int)(r10))));
    r10 = ((unsigned int)stack) + (80);
    f13 = (f8 >= 0.0) ? f13 : f12;
    f13 = (double)(float)(-(f13 * f11 - f9));
    f13 = (double)(float)(f13 - f10);
    if (((f13) <= (f0))) goto L_8236A504;
    f1 = (double)(*(const float *)(((char *)(r11) + (3160))));
    r4 = r11 + (3156);
    *(__vector4 *)(r10) = v0;
    if (((r4) == (0))) goto L_8236A554;
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    if (((r11) == (0))) goto L_8236A554;
    if (((f1) <= (f31))) goto L_8236A554;
    goto L_8236A53C;
L_8236A504:
    v13 = __lvlx((const void *)(r11), (int)(r26));
    r4 = r11 + (3148);
    v0 = *(const __vector4 *)(r29);
    v12 = __vspltw(v13, 0x0);
    v13 = *(const __vector4 *)(((const char *)(r11) + (int)(r31)));
    f1 = (double)(*(const float *)(((char *)(r11) + (3152))));
    v11 = __vsel(v13, v12, v0);
    *(__vector4 *)(r10) = v11;
    if (((r4) == (0))) goto L_8236A558;
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    if (((r11) == (0))) goto L_8236A558;
    if (((f1) <= (f31))) goto L_8236A558;
L_8236A53C:
    r10 = 0;
    r9 = 0;
    r8 = 0;
    r7 = 0;
    r5 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82560100(r3, r4, r5);
L_8236A554:
    v0 = *(const __vector4 *)(r29);
L_8236A558:
    f0 = (double)(*(const float *)(((char *)(r30) + (156))));
    if (((f30) <= (f0))) goto L_8236A6D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (3600))));
    r10 = ((unsigned int)stack) + (80);
    r9 = r28 + (40);
    f0 = (double)(*(const float *)(((char *)(r30) + (160))));
    f13 = (double)(*(const float *)(((char *)(r11) + (2236))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    f12 = (double)(*(const float *)(((char *)(r11) + (168))));
    f11 = (double)(*(const float *)(((char *)(r11) + (160))));
    f12 = (double)(float)(f12 * f13);
    f13 = (double)(float)(f11 * f13);
    v13 = *(const __vector4 *)(((const char *)(r11) + (int)(r31)));
    *(__vector4 *)(r10) = v13;
    f11 = (double)(*(const float *)(((char *)(r11) + (640))));
    f10 = (double)(*(const float *)(((char *)(r11) + (2952))));
    f9 = (double)(float)(f13 - f12);
    r8 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    f9 = (double)(*(const float *)((stack + (84))));
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r8 | r10);
    f8 = (double)(*(const float *)(((const char *)(r9) + (int)(r10))));
    r10 = ((unsigned int)stack) + (80);
    f13 = (f8 >= 0.0) ? f13 : f12;
    f13 = (double)(float)(-(f13 * f11 - f9));
    f13 = (double)(float)(f13 - f10);
    if (((f13) <= (f0))) goto L_8236A5E4;
    f1 = (double)(*(const float *)(((char *)(r11) + (3176))));
    r4 = r11 + (3172);
    *(__vector4 *)(r10) = v13;
    goto L_8236A5FC;
L_8236A5E4:
    v12 = __lvlx((const void *)(r11), (int)(r26));
    r4 = r11 + (3164);
    f1 = (double)(*(const float *)(((char *)(r11) + (3168))));
    v12 = __vspltw(v12, 0x0);
    v11 = __vsel(v13, v12, v0);
    *(__vector4 *)(r10) = v11;
L_8236A5FC:
    if (((r4) == (0))) goto L_8236A630;
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    if (((r11) == (0))) goto L_8236A630;
    if (((f1) <= (f31))) goto L_8236A630;
    r10 = 0;
    r9 = 0;
    r8 = 0;
    r7 = 0;
    r5 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82560100(r3, r4, r5);
    v0 = *(const __vector4 *)(r29);
L_8236A630:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (3600))));
    r10 = ((unsigned int)stack) + (80);
    r4 = r11 + (3180);
    v12 = __lvlx((const void *)(r11), (int)(r26));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    v13 = *(const __vector4 *)(((const char *)(r11) + (int)(r31)));
    v12 = __vspltw(v12, 0x0);
    f1 = (double)(*(const float *)(((char *)(r11) + (3184))));
    v0 = __vsel(v13, v12, v0);
    *(__vector4 *)(r10) = v0;
    if (((r4) == (0))) goto L_8236A6D8;
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    if (((r11) == (0))) goto L_8236A6D8;
    if (((f1) <= (f31))) goto L_8236A6D8;
    goto L_8236A6C0;
L_8236A674:
    r11 = (unsigned int)&lbl_831D18A8;
    f13 = (double)(*(const float *)((stack + (80))));
    r11 = (unsigned int)&lbl_831D18A8;
    f0 = (double)(*(const float *)(((char *)(r11) + (152))));
    if (((f13) <= (f0))) goto L_8236A6D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (3600))));
    r4 = r11 + (3188);
L_8236A694:
    r10 = 80;
    r9 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(((const char *)(r11) + (80)));
    *(__vector4 *)(r9) = v0;
L_8236A6A4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    if (((r4) == (0))) goto L_8236A6D8;
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    if (((r11) == (0))) goto L_8236A6D8;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f1 = (double)(*(const float *)((&ltcg_pool_0_0f)));
L_8236A6C0:
    r10 = 0;
    r9 = 0;
    r8 = 0;
    r7 = 0;
    r5 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82560100(r3, r4, r5);
L_8236A6D8:
    f30 = (double)(*(const double *)((stack + (-72))));
    f31 = (double)(*(const double *)((stack + (-64))));
    return f1;
}
