#include "xdk/vectorintrinsics.h"

extern int fn_82F512E8();
extern float lbl_8218E8E8;
extern float lbl_831C3AF0;

void fn_824DEAC8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13;

    r31 = r3;
    r6 = 1;
    r5 = 15;
    r3 = ((unsigned int)stack) + (80);
    r30 = r4;
    r3 = (unsigned int)fn_82F512E8(r3, r5);
    r4 = r30;
    r6 = 1;
    r5 = 10;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82F512E8(r3, r4, r5);
    r4 = r30;
    r6 = 1;
    r5 = 13;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82F512E8(r3, r4, r5);
    r4 = r30;
    r6 = 1;
    r5 = 8;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82F512E8(r3, r4, r5);
    r6 = 1;
    r5 = 1;
    r4 = r30;
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_82F512E8(r3, r4, r5);
    r9 = ((unsigned int)stack) + (128);
    r10 = ((unsigned int)stack) + (112);
    v13 = __vspltisw(0x1);
    r8 = (unsigned int)&lbl_8218E8E8;
    v11 = __vspltisw(0x0);
    r11 = (unsigned int)&lbl_831C3AF0;
    f0 = (double)(*(const float *)((stack + (148))));
    r8 = (unsigned int)&lbl_8218E8E8;
    v10 = __vcfsx(v13, 0x1);
    r11 = (unsigned int)&lbl_831C3AF0;
    v0 = *(const __vector4 *)(r10);
    r10 = ((unsigned int)stack) + (144);
    f13 = (double)(*(const float *)(((char *)(r11) + (100))));
    f11 = (double)(float)(f13 * f0);
    f12 = (double)(*(const float *)(((char *)(r11) + (104))));
    v13 = *(const __vector4 *)(r9);
    r9 = ((unsigned int)stack) + (128);
    v12 = __vsubfp(v0, v13);
    f13 = (double)(*(const float *)(((char *)(r11) + (96))));
    v0 = __vaddfp(v13, v0);
    v13 = __lvlx((const void *)(r8), (int)(0));
    r8 = (unsigned int)(*(const unsigned int *)((r31)));
    f10 = (-f11);
    v13 = __vspltw(v13, 0x0);
    f13 = (double)(float)(f13 * f0);
    v8 = __vmsum3fp(v12, v12);
    v7 = __vmulfp(v0, v13);
    *(__vector4 *)(r9) = v7;
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v11);
    v12 = __vmulfp(v8, v10);
    v11 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v12 = __vsel(v0, v8, v9);
    *(__vector4 *)(r10) = v12;
    f11 = (double)(*(const float *)((stack + (144))));
    f9 = (double)(float)(f11 * f12);
    if (((r8) == (0))) goto L_824DEBF0;
    f12 = (double)(*(const float *)(((char *)(r11) + (112))));
    goto L_824DEBF4;
L_824DEBF0:
    f12 = (double)(*(const float *)(((char *)(r11) + (108))));
L_824DEBF4:
    f8 = (double)(*(const float *)((stack + (84))));
    f11 = (double)(float)(f12 * f11);
    f12 = (double)(float)(f8 - f0);
    f8 = (double)(*(const float *)((stack + (100))));
    f0 = (double)(float)(f8 - f0);
    if (((f12) >= (f13))) goto L_824DEC1C;
    r5 = 1;
    if (((f0) < (f13))) goto L_824DEC20;
L_824DEC1C:
    r5 = 0;
L_824DEC20:
    if (((f12) <= (f10))) goto L_824DEC34;
    r6 = 1;
    if (((f0) > (f10))) goto L_824DEC38;
L_824DEC34:
    r6 = 0;
L_824DEC38:
    f13 = (double)(*(const float *)((stack + (104))));
    r7 = 1;
    f0 = (double)(*(const float *)((stack + (136))));
    f13 = (double)(float)(f13 - f0);
    if (((f13) < (f9))) goto L_824DEC54;
    r7 = 0;
L_824DEC54:
    f13 = (double)(*(const float *)((stack + (88))));
    r8 = 1;
    f0 = (double)(float)(f13 - f0);
    if (((f0) < (f9))) goto L_824DEC6C;
    r8 = 0;
L_824DEC6C:
    f0 = (double)(*(const float *)((stack + (80))));
    r9 = 1;
    f13 = (double)(*(const float *)((stack + (96))));
    f0 = (double)(float)(f0 - f13);
    if (((f0) < (f11))) goto L_824DEC88;
    r9 = 0;
L_824DEC88:
    f0 = (double)(*(const float *)(((char *)(r31) + (40))));
    r10 = 1;
    f13 = (f0 < 0.0 ? -f0 : f0);
    f0 = (double)(*(const float *)(((char *)(r11) + (116))));
    if (((f13) < (f0))) goto L_824DECA4;
    r10 = 0;
L_824DECA4:
    f13 = (double)(*(const float *)(((char *)(r31) + (72))));
    r11 = 1;
    f13 = (f13 < 0.0 ? -f13 : f13);
    if (((f13) < (f0))) goto L_824DECBC;
    r11 = 0;
L_824DECBC:
    if (((r5) == (0))) goto L_824DECF8;
    if (((r6) == (0))) goto L_824DECF8;
    if (((r7) == (0))) goto L_824DECF8;
    if (((r8) == (0))) goto L_824DECF8;
    if (((r9) == (0))) goto L_824DECF8;
    if (((r10) == (0))) goto L_824DECF8;
    r3 = 1;
    if (((r11) != (0))) goto L_824DECFC;
L_824DECF8:
    r3 = 0;
L_824DECFC:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
