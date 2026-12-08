#include "xdk/vectorintrinsics.h"

extern void fn_824DF2E8();
extern void fn_824DF378();
extern void fn_824DF3E0();
extern float fn_828095F8();

void fn_824DFB58(unsigned int r3, unsigned int r4, unsigned int r5, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13, v72;
    unsigned int ctr = 0;

    *(double *)((stack + (-136))) = (double)(f29);
    *(double *)((stack + (-128))) = (double)(f30);
    *(double *)((stack + (-120))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r31 = r3;
    f31 = f1;
    r29 = r5;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (0))) goto L_824DFE44;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (240))));
    r3 = r3 + (240);
    r4 = r5;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (304))));
    r3 = r31 + (304);
    r4 = r29;
    f1 = f31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    f0 = (double)(*(const float *)(((char *)(r31) + (44))));
    f13 = (double)(*(const float *)(((char *)(r29) + (84))));
    f0 = (double)(float)(f31 + f0);
    r20 = r31 + (16);
    r3 = r20;
    f12 = (double)(*(const float *)(((char *)(r11) + (24))));
    f11 = (double)(*(const float *)(((char *)(r11) + (12))));
    f30 = (double)(float)(f12 * f13);
    *(float *)(((char *)(r31) + (44))) = (float)(f0);
    f29 = (double)(float)(f11 * f13);
    fn_824DF3E0(r3);
    f0 = (double)(*(const float *)(((char *)(r29) + (48))));
    r3 = r20;
    f1 = (f0 < 0.0 ? -f0 : f0);
    r21 = r29 + (48);
    fn_824DF2E8(r3, f1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (200))));
    r19 = r31 + (72);
    r3 = r19;
    if (((r11) != (0))) goto L_824DFC38;
    f0 = (double)(*(const float *)(((char *)(r31) + (100))));
    f0 = (double)(float)(f0 + f31);
    *(float *)(((char *)(r31) + (100))) = (float)(f0);
    fn_824DF3E0(r3);
    r3 = r19;
    f1 = (double)(*(const float *)(((char *)(r29) + (52))));
    fn_824DF2E8(r3, f1);
    goto L_824DFC3C;
L_824DFC38:
    fn_824DF378(r3);
L_824DFC3C:
    f0 = (double)(*(const float *)(((char *)(r31) + (156))));
    r23 = r31 + (128);
    f0 = (double)(float)(f31 + f0);
    *(float *)(((char *)(r31) + (156))) = (float)(f0);
    r3 = r23;
    fn_824DF3E0(r3);
    r3 = r23;
    f1 = (double)(*(const float *)(((char *)(r29) + (180))));
    fn_824DF2E8(r3, f1);
    f0 = (double)(*(const float *)(((char *)(r31) + (212))));
    f13 = (double)(*(const float *)(((char *)(r29) + (104))));
    f0 = (double)(float)(f0 + f31);
    f12 = (double)(*(const float *)(((char *)(r29) + (56))));
    r30 = r31 + (184);
    *(float *)(((char *)(r31) + (212))) = (float)(f0);
    f0 = (double)(float)(f13 - f12);
    r3 = r30;
    f31 = (f0 < 0.0 ? -f0 : f0);
    fn_824DF3E0(r3);
    r3 = r30;
    f1 = f31;
    fn_824DF2E8(r3, f1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    f0 = (double)(*(const float *)((r21)));
    f13 = (double)(*(const float *)(((char *)(r29) + (96))));
    if (((r11) != (1))) goto L_824DFE58;
    if (((f0) <= (f13))) goto L_824DFCBC;
    f13 = (double)(*(const float *)(((char *)(r29) + (144))));
    if (((f0) < (f13))) goto L_824DFE6C;
L_824DFCBC:
    r22 = 0;
L_824DFCC0:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    f0 = (double)(*(const float *)(((char *)(r29) + (192))));
    r24 = 1;
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f13 = (double)(float)(f13 * f0);
    if (((f31) > (f13))) goto L_824DFCE0;
    r24 = 0;
L_824DFCE0:
    f13 = (double)(*(const float *)(((char *)(r11) + (8))));
    r25 = 1;
    f13 = (double)(float)(f13 * f0);
    if (((f31) < (f13))) goto L_824DFCF8;
    r25 = 0;
L_824DFCF8:
    f13 = (double)(*(const float *)(((char *)(r29) + (52))));
    r26 = 1;
    if (((f13) > (f30))) goto L_824DFD0C;
    r26 = 0;
L_824DFD0C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r19)));
    r10 = r10 - r9;
    r10 = (unsigned int)((int)r10 >> 3);
    if (((r10) == (0))) goto L_824DFD30;
    f13 = (double)(*(const float *)(((char *)(r31) + (96))));
    r27 = 1;
    if (((f13) < (f29))) goto L_824DFD34;
L_824DFD30:
    r27 = 0;
L_824DFD34:
    f13 = (double)(*(const float *)(((char *)(r31) + (152))));
    r28 = 1;
    f12 = (double)(*(const float *)(((char *)(r11) + (20))));
    if (((f13) > (f12))) goto L_824DFD4C;
    r28 = 0;
L_824DFD4C:
    f13 = (double)(*(const float *)(((char *)(r11) + (16))));
    r30 = 1;
    f0 = (double)(float)(f13 * f0);
    f13 = (double)(*(const float *)(((char *)(r31) + (40))));
    if (((f13) < (f0))) goto L_824DFD68;
    r30 = 0;
L_824DFD68:
    r11 = 64;
    v0 = *(const __vector4 *)(r21);
    v13 = __vspltisw(0x1);
    r10 = ((unsigned int)stack) + (80);
    v12 = __vspltisw(0x0);
    v11 = *(const __vector4 *)(((const char *)(r29) + (64)));
    v10 = __vcfsx(v13, 0x1);
    v8 = __vsubfp(v0, v11);
    v9 = __vmsum3fp(v8, v8);
    v0 = __vrsqrtefp(v9);
    v11 = v9;
    v13 = __vmulfp(v9, v10);
    v9 = __vcmpeqfp(v9, v12);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v11, v9);
    v0 = __vmsum3fp(v72, v13);
    *(__vector4 *)(r10) = v0;
    f1 = (double)(*(const float *)((stack + (80))));
    f1 = fn_828095F8(f1);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    f0 = (double)(*(const float *)(((char *)(r11) + (44))));
    r11 = 1;
    if (((f1) < (f0))) goto L_824DFDD8;
    r11 = 0;
L_824DFDD8:
    if (((r22) == (0))) goto L_824DFE1C;
    if (((r24) == (0))) goto L_824DFE1C;
    if (((r25) == (0))) goto L_824DFE1C;
    if (((r26) == (0))) goto L_824DFE1C;
    if (((r27) == (0))) goto L_824DFE1C;
    if (((r28) == (0))) goto L_824DFE1C;
    if (((r30) == (0))) goto L_824DFE1C;
    r11 = 1;
    if (((r11) != (0))) goto L_824DFE20;
L_824DFE1C:
    r11 = 0;
L_824DFE20:
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    if (((r11) == (0))) goto L_824DFE44;
    r3 = r20;
    fn_824DF378(r3);
    r3 = r19;
    fn_824DF378(r3);
    r3 = r23;
    fn_824DF378(r3);
L_824DFE44:
    f29 = (double)(*(const double *)((stack + (-136))));
    f30 = (double)(*(const double *)((stack + (-128))));
    f31 = (double)(*(const double *)((stack + (-120))));
    return;
L_824DFE58:
    if (((f0) >= (f13))) goto L_824DFCBC;
    f13 = (double)(*(const float *)(((char *)(r29) + (144))));
    if (((f0) <= (f13))) goto L_824DFCBC;
L_824DFE6C:
    r22 = 1;
    goto L_824DFCC0;
}
