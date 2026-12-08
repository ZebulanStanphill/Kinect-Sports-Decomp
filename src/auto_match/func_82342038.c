#include "xdk/vectorintrinsics.h"

extern int fn_82337B90();
extern void fn_82342398();
extern void fn_8242D418();
extern int fn_8243D2D8();
extern float fn_82539560();
extern int fn_82560708();
extern int fn_8288B760();
extern float lbl_8218E8E8;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float lbl_831C78F0;
extern float ltcg_pool_0_0f;

void fn_82342038(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, double f2, double f3, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f4 = 0.0, f5 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v8, v9, v10, v12, v13, v127;

    *(double *)((stack + (-56))) = (double)(f29);
    *(double *)((stack + (-48))) = (double)(f30);
    *(double *)((stack + (-40))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r31 = r3;
    v127 = v1;
    f31 = f1;
    f30 = f2;
    r29 = r7;
    f29 = f3;
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_82337B90(r3);
    if (((r3) != (0))) goto L_823420D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (416))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (372))));
    r11 = r11 + (28);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (468))));
    if (((r10) != (-1))) goto L_823420B4;
    r11 = 0;
    goto L_823420C8;
L_823420B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (468))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (452))));
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
L_823420C8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (248))));
    if (((r11) == (0))) goto L_82342378;
L_823420D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (360))));
    if (((r3) == (0))) goto L_823420F8;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_823420FC;
L_823420F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (364))));
L_823420FC:
    if (((r11) == (0))) goto L_82342378;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r11) == (10))) goto L_82342378;
    r9 = (r10 & 0xFFFFFFFFu);
    v0 = __vspltisw(0x1);
    r8 = 128;
    v12 = __vspltisw(0x0);
    r11 = (unsigned int)&lbl_8218E8E8;
    r7 = (unsigned int)&ltcg_pool_0_0f;
    v10 = __vcfsx(v0, 0x1);
    r30 = (unsigned int)&lbl_8218E8E8;
    f0 = (double)(*(const float *)(((char *)(r9) + (36))));
    r6 = (unsigned int)&lbl_831C78F0;
    f0 = (double)(float)(f0 + f29);
    *(float *)(((char *)(r9) + (36))) = (float)(f0);
    r11 = (unsigned int)&lbl_821954B0;
    f11 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r7 = ((unsigned int)stack) + (80);
    f4 = (double)(*(const float *)(((char *)(r30) + (12012))));
    r11 = (unsigned int)&lbl_821954B0;
    f13 = (double)(float)(f4 - f31);
    f0 = (double)(*(const float *)((&lbl_831C78F0)));
    r11 = r11 + (40);
    r9 = (unsigned int)(*(const unsigned int *)((r9)));
    r5 = (((r6 << 27) | (r6 >> 5)) & 0x00000004u);
    r6 = (((r6 << 30) | (r6 >> 2)) & 0x00000004u);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (40))));
    r6 = (r5 | r6);
    v0 = *(const __vector4 *)(((const char *)(r9) + (128)));
    v0 = __vsubfp(v0, v127);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r6))));
    f13 = (f13 >= 0.0) ? f4 : f31;
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r7) = v13;
    f12 = (double)(*(const float *)((stack + (80))));
    f0 = (double)(float)(f12 / f0);
    f0 = (double)(float)(f0 / f13);
    f31 = (double)(float)(f0 - f30);
    if (((r4) != (0))) goto L_82342328;
    f3 = (double)(*(const float *)(((char *)(r30) + (15644))));
    if (((f31) > (f3))) goto L_82342328;
    r11 = (unsigned int)&lbl_821CA45C;
    f1 = f31;
    r11 = (unsigned int)&lbl_821CA45C;
    f2 = f4;
    f5 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((f31) >= (f4))) goto L_82342298;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f0 = (double)(*(const float *)(((char *)(r10) + (36))));
    if (((f0) <= (f1))) goto L_82342328;
    r11 = (r10 & 0xFFFFFFFFu);
    *(float *)(((char *)(r11) + (36))) = (float)(f11);
    r3 = (unsigned int)fn_82560708();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r6 = 0;
    r5 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (416))));
    r9 = (unsigned int)((int)r10 >> 1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r9 = (r9 << 1);
    r10 = r10 - r9;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (372))));
    r3 = r11 + (8);
    if (((r10) != (0))) goto L_8234226C;
    if (((r3) == (0))) goto L_82342260;
    goto L_82342284;
L_82342260:
    goto L_82342284;
L_8234226C:
    if (((r3) == (0))) goto L_8234227C;
    goto L_82342284;
L_8234227C:
L_82342284:
    r3 = (unsigned int)fn_8243D2D8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = 1;
    *(unsigned int *)(((char *)(r11) + (40))) = (unsigned int)(r10);
    goto L_82342328;
L_82342298:
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f0 = (double)(*(const float *)(((char *)(r10) + (36))));
    if (((f0) <= (f1))) goto L_82342328;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(float *)(((char *)(r11) + (36))) = (float)(f11);
    r3 = (unsigned int)fn_82560708();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r6 = 0;
    r5 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (416))));
    r9 = (unsigned int)((int)r10 >> 1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r9 = (r9 << 1);
    r10 = r10 - r9;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (372))));
    r3 = r11 + (8);
    if (((r10) != (0))) goto L_8234230C;
    if (((r3) == (0))) goto L_82342300;
    goto L_82342324;
L_82342300:
    goto L_82342324;
L_8234230C:
    if (((r3) == (0))) goto L_8234231C;
    goto L_82342324;
L_8234231C:
L_82342324:
    r3 = (unsigned int)fn_8243D2D8(r3, r4, r5);
L_82342328:
    f0 = (double)(*(const float *)((r30)));
    r11 = 1;
    if (((f31) < (f0))) goto L_8234233C;
    r11 = 0;
L_8234233C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (416))));
    *(unsigned int *)(((char *)(r10) + (28))) = (unsigned int)(r11);
    if (((r29) == (0))) goto L_82342364;
    r3 = r31;
    f1 = f31;
    fn_82342398(r3, f1);
    goto L_82342378;
L_82342364:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (416))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    fn_8242D418(r3);
L_82342378:
    f29 = (double)(*(const double *)((stack + (-56))));
    f30 = (double)(*(const double *)((stack + (-48))));
    f31 = (double)(*(const double *)((stack + (-40))));
    return;
}
