#include "xdk/vectorintrinsics.h"

extern void fn_824DF2E8();
extern void fn_824DF378();
extern void fn_824DF3E0();

void fn_824DF020(unsigned int r3, unsigned int r4, unsigned int r5, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    *(double *)((stack + (-56))) = (double)(f30);
    *(double *)((stack + (-48))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (76))));
    r30 = r3;
    r3 = r3 + (76);
    f31 = f1;
    r4 = r5;
    r31 = r5;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (108))));
    r3 = r30 + (108);
    r4 = r31;
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (72))));
    if (((r11) < (1))) goto L_824DF0B0;
    if (((r11) != (1))) goto L_824DF220;
    r11 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (68))));
    *(unsigned int *)(((char *)(r30) + (64))) = (unsigned int)(r11);
    f0 = (double)(*(const float *)(((char *)(r31) + (4))));
    f13 = (double)(*(const float *)(((char *)(r31) + (192))));
    f12 = (double)(*(const float *)(((char *)(r10) + (12))));
    f13 = (double)(float)(f12 * f13);
    if (((f0) >= (f13))) goto L_824DF220;
    *(unsigned int *)(((char *)(r30) + (72))) = (unsigned int)(r11);
    goto L_824DF220;
L_824DF0B0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (68))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (0))) goto L_824DF220;
    f0 = (double)(*(const float *)(((char *)(r30) + (36))));
    r29 = r30 + (8);
    f0 = (double)(float)(f0 + f31);
    *(float *)(((char *)(r30) + (36))) = (float)(f0);
    r3 = r29;
    fn_824DF3E0(r3);
    r11 = 144;
    r10 = 96;
    v0 = __vspltisw(0x1);
    v11 = __vspltisw(0x0);
    r9 = ((unsigned int)stack) + (80);
    v10 = __vcfsx(v0, 0x1);
    v13 = *(const __vector4 *)(((const char *)(r31) + (96)));
    v0 = *(const __vector4 *)(((const char *)(r31) + (144)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (68))));
    v0 = __vsubfp(v13, v0);
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    f31 = (double)(*(const float *)(((char *)(r31) + (80))));
    f0 = (double)(*(const float *)(((char *)(r11) + (16))));
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v11);
    v12 = __vmulfp(v8, v10);
    v11 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v12 = __vsel(v0, v8, v9);
    *(__vector4 *)(r9) = v12;
    f13 = (double)(*(const float *)((stack + (80))));
    f30 = (double)(float)(f0 * f13);
    f0 = (double)(*(const float *)(((char *)(r31) + (48))));
    if (((r10) != (1))) goto L_824DF230;
    if (((f0) >= (f31))) goto L_824DF15C;
    r3 = r29;
    f1 = (f0 < 0.0 ? -f0 : f0);
    fn_824DF2E8(r3, f1);
L_824DF15C:
    f0 = (double)(float)(f30 + f31);
    f13 = (double)(*(const float *)(((char *)(r31) + (48))));
    if (((f13) > (f0))) goto L_824DF254;
L_824DF16C:
    r28 = 0;
L_824DF170:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (68))));
    f0 = (double)(*(const float *)(((char *)(r31) + (192))));
    f13 = (double)(*(const float *)(((char *)(r31) + (4))));
    f12 = (double)(*(const float *)(((char *)(r11) + (12))));
    f0 = (double)(float)(f12 * f0);
    if (((f13) >= (f0))) goto L_824DF194;
    r3 = r29;
    fn_824DF378(r3);
L_824DF194:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = r11 - r10;
    r11 = (unsigned int)((int)r11 >> 3);
    if (((r11) == (0))) goto L_824DF1C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (68))));
    f0 = (double)(*(const float *)(((char *)(r31) + (192))));
    f13 = (double)(*(const float *)(((char *)(r30) + (32))));
    r10 = 1;
    f12 = (double)(*(const float *)(((char *)(r11) + (8))));
    f0 = (double)(float)(f12 * f0);
    if (((f13) > (f0))) goto L_824DF1CC;
L_824DF1C8:
    r10 = 0;
L_824DF1CC:
    f13 = (double)(*(const float *)(((char *)(r31) + (56))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (68))));
    f0 = (double)(*(const float *)(((char *)(r31) + (104))));
    f0 = (double)(float)(f0 - f13);
    f13 = (double)(*(const float *)(((char *)(r31) + (192))));
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    r11 = 1;
    f13 = (double)(float)(f12 * f13);
    f0 = (f0 < 0.0 ? -f0 : f0);
    if (((f0) > (f13))) goto L_824DF1FC;
    r11 = 0;
L_824DF1FC:
    if (((r28) == (0))) goto L_824DF218;
    if (((r10) == (0))) goto L_824DF218;
    r11 = 1;
    if (((r11) != (0))) goto L_824DF21C;
L_824DF218:
    r11 = 0;
L_824DF21C:
    *(unsigned int *)(((char *)(r30) + (64))) = (unsigned int)(r11);
L_824DF220:
    f30 = (double)(*(const double *)((stack + (-56))));
    f31 = (double)(*(const double *)((stack + (-48))));
    return;
L_824DF230:
    if (((f0) <= (f31))) goto L_824DF244;
    r3 = r29;
    f1 = (f0 < 0.0 ? -f0 : f0);
    fn_824DF2E8(r3, f1);
L_824DF244:
    f0 = (double)(float)(f31 - f30);
    f13 = (double)(*(const float *)(((char *)(r31) + (48))));
    if (((f13) >= (f0))) goto L_824DF16C;
L_824DF254:
    r28 = 1;
    goto L_824DF170;
}
