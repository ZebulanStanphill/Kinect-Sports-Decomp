#include "xdk/vectorintrinsics.h"

extern int __restfpr_26();
extern float lbl_820069B4;
extern float lbl_82132D70;

double fn_82D08DA0(unsigned int r3, unsigned int r4, unsigned int r5, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, __vector4 v1, __vector4 v2, __vector4 v3, __vector4 v4, __vector4 v5)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v6, v7, v8, v9, v11, v12, v13;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-48);
    r10 = 3;
    v8 = __vspltisw(0x0);
    r11 = r4;
    ctr = r10;
    r10 = (unsigned int)&lbl_82132D70;
    r9 = (unsigned int)&lbl_82132D70;
    f0 = f5;
    v9 = *(const __vector4 *)(r9);
L_82D08DD8:
    v0 = *(const __vector4 *)(r11);
    r10 = ((unsigned int)stack) + (-144);
    v4 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v4);
    v11 = __vmulfp(v4, v9);
    v6 = __vcmpeqfp(v8, v4);
    v12 = __vmulfp(v0, v0);
    v7 = __vnmsubfp(v11, v12, v9);
    v0 = __vmaddfp(v0, v7, v0);
    v13 = __vmulfp(v0, v0);
    v12 = __vnmsubfp(v11, v13, v9);
    v0 = __vmaddfp(v0, v12, v0);
    v13 = __vsel(v0, v8, v6);
    v3 = __vmulfp(v4, v13);
    __stvewx(v3, (void *)(r10), (int)(0));
    f13 = (double)(*(const float *)((stack + (-144))));
    if (((f13) <= (f0))) goto L_82D08E24;
    f0 = f13;
L_82D08E24:
    r11 = r11 + (16);
    if (--ctr != 0) goto L_82D08DD8;
    if (((f0) == (f5))) goto L_82D08E74;
    r10 = 3;
    f0 = (double)(float)(f8 / f0);
    r11 = r4 + (28);
    ctr = r10;
L_82D08E4C:
    f13 = (double)(*(const float *)(((char *)(r11) + (-28))));
    f12 = (double)(*(const float *)(((char *)(r11) + (-12))));
    f11 = (double)(float)(f13 * f0);
    f10 = (double)(*(const float *)(((char *)(r11) + (4))));
    f9 = (double)(float)(f12 * f0);
    *(float *)(((char *)(r11) + (-28))) = (float)(f11);
    f7 = (double)(float)(f10 * f0);
    *(float *)(((char *)(r11) + (-12))) = (float)(f9);
    *(float *)(((char *)(r11) + (4))) = (float)(f7);
    if (--ctr != 0) goto L_82D08E4C;
L_82D08E74:
    f0 = (double)(*(const float *)(((char *)(r4) + (32))));
    f11 = (double)(*(const float *)(((char *)(r4) + (36))));
    r10 = r4 + (32);
    *(float *)((stack + (-112))) = (float)(f5);
    if (((f0) == (f5))) goto L_82D08F18;
    f13 = (double)(float)(f0 * f0);
    f12 = (double)(*(const float *)(((char *)(r4) + (16))));
    f4 = (double)(*(const float *)((r4)));
    *(float *)((stack + (-136))) = (float)(f4);
    f10 = (double)(*(const float *)(((char *)(r4) + (40))));
    f9 = (double)(*(const float *)(((char *)(r4) + (20))));
    f7 = (double)(float)(f10 - f9);
    *(float *)((r10)) = (float)(f5);
    *(float *)(((char *)(r4) + (4))) = (float)(f5);
    *(float *)(((char *)(r4) + (16))) = (float)(f5);
    *(float *)(((char *)(r4) + (8))) = (float)(f5);
    f3 = (double)(float)(f12 * f12 + f13);
    *(float *)((stack + (-120))) = (float)(f2);
    f1 = (double)(float)(f8 / f2);
    f13 = (double)(float)(f1 * f12);
    *(float *)(((char *)(r4) + (20))) = (float)(f13);
    f12 = (double)(float)(f1 * f0);
    *(float *)(((char *)(r4) + (36))) = (float)(f12);
    *(float *)(((char *)(r4) + (24))) = (float)(f12);
    f4 = (double)(float)(f11 * f13);
    f3 = (-f13);
    *(float *)(((char *)(r4) + (40))) = (float)(f3);
    f2 = (double)(float)(f4 * f6);
    f1 = (double)(float)(f7 * f12 + f2);
    f0 = (double)(float)(f1 * f12);
    f13 = (double)(float)(-(f1 * f13 - f11));
    *(float *)((stack + (-116))) = (float)(f13);
    f12 = (double)(float)(f0 + f9);
    *(float *)((stack + (-132))) = (float)(f12);
    f11 = (double)(float)(f10 - f0);
    *(float *)((stack + (-128))) = (float)(f11);
    goto L_82D08F58;
L_82D08F18:
    r11 = r4 + (16);
    v0 = __vxor(v5, v5);
    f13 = (double)(*(const float *)(((char *)(r4) + (20))));
    f12 = (double)(*(const float *)(((char *)(r4) + (40))));
    f0 = (double)(*(const float *)((r4)));
    f10 = (double)(*(const float *)(((char *)(r4) + (16))));
    *(__vector4 *)(r4) = v0;
    *(__vector4 *)(r11) = v0;
    *(__vector4 *)(r10) = v0;
    *(float *)((stack + (-136))) = (float)(f0);
    *(float *)((stack + (-116))) = (float)(f11);
    *(float *)((stack + (-132))) = (float)(f13);
    *(float *)((stack + (-128))) = (float)(f12);
    *(float *)((stack + (-120))) = (float)(f10);
    *(float *)(((char *)(r4) + (20))) = (float)(f8);
    *(float *)(((char *)(r4) + (40))) = (float)(f8);
L_82D08F58:
    *(float *)((r4)) = (float)(f8);
    r10 = (unsigned int)&lbl_820069B4;
    r29 = 0;
    r27 = 2;
    r30 = 0;
    f4 = (double)(*(const float *)((&lbl_820069B4)));
L_82D08F78:
    r28 = 0;
    if (((int)(r5) <= (int)(0))) goto L_82D09204;
L_82D08F84:
    r11 = r29;
    if (((int)(r27) < (int)(1))) goto L_82D09204;
    if (((int)(r27) < (int)(4))) goto L_82D08FF0;
    r10 = ((unsigned int)stack) + (-116);
    r10 = r30 + r10;
L_82D08FA0:
    f0 = (double)(*(const float *)(((char *)(r10) + (-4))));
    f13 = (f0 < 0.0 ? -f0 : f0);
    if (((f13) < (f4))) goto L_82D0903C;
    f0 = (double)(*(const float *)((r10)));
    f13 = (f0 < 0.0 ? -f0 : f0);
    if (((f13) < (f4))) goto L_82D09028;
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f13 = (f0 < 0.0 ? -f0 : f0);
    if (((f13) < (f4))) goto L_82D09030;
    f0 = (double)(*(const float *)(((char *)(r10) + (8))));
    f13 = (f0 < 0.0 ? -f0 : f0);
    if (((f13) < (f4))) goto L_82D09038;
    r11 = r11 + (4);
    r10 = r10 + (16);
    if (((int)(r11) <= (int)(-2))) goto L_82D08FA0;
L_82D08FF0:
    if (((int)(r11) > (int)(1))) goto L_82D0903C;
    r9 = (r11 << 2);
    r10 = ((unsigned int)stack) + (-120);
    r10 = r9 + r10;
L_82D09004:
    f0 = (double)(*(const float *)((r10)));
    f13 = (f0 < 0.0 ? -f0 : f0);
    if (((f13) < (f4))) goto L_82D0903C;
    r11 = r11 + (1);
    r10 = r10 + (4);
    if (((int)(r11) <= (int)(1))) goto L_82D09004;
    goto L_82D0903C;
L_82D09028:
    r11 = r11 + (1);
    goto L_82D0903C;
L_82D09030:
    r11 = r11 + (2);
    goto L_82D0903C;
L_82D09038:
    r11 = r11 + (3);
L_82D0903C:
    if (((r11) == (r29))) goto L_82D09204;
    r10 = ((unsigned int)stack) + (-132);
    r6 = ((unsigned int)stack) + (-136);
    r31 = ((unsigned int)stack) + (-120);
    r7 = (r11 << 2);
    f0 = (double)(*(const float *)(((const char *)(r30) + (int)(r10))));
    r10 = ((unsigned int)stack) + (-136);
    f13 = (double)(*(const float *)(((const char *)(r30) + (int)(r6))));
    f12 = (double)(*(const float *)(((const char *)(r30) + (int)(r31))));
    f10 = (double)(float)(f0 - f13);
    f11 = (double)(float)(f12 * f6);
    f0 = (double)(float)(f10 / f11);
    f9 = (double)(float)(f0 * f0 + f8);
    if (((f0) >= (f5))) goto L_82D09088;
    f0 = (double)(float)(f0 - f11);
    goto L_82D0908C;
L_82D09088:
    f0 = (double)(float)(f11 + f0);
L_82D0908C:
    f11 = (double)(*(const float *)(((const char *)(r7) + (int)(r10))));
    f9 = (double)(float)(f12 / f0);
    f10 = (double)(float)(f11 - f13);
    r11 = r11 + (-1);
    f0 = f8;
    f13 = f8;
    f12 = (double)(float)(f9 + f10);
    f10 = f5;
    if (((int)(r11) < (int)(r29))) goto L_82D091E0;
    r10 = r11 - r29;
    r8 = (r11 << 4);
    r9 = r10 + (1);
    r8 = r8 + r4;
    r10 = (r11 << 2);
    r11 = r8 + (24);
    ctr = r9;
L_82D090D0:
    r9 = ((unsigned int)stack) + (-116);
    f3 = (f12 < 0.0 ? -f12 : f12);
    r9 = r10 + r9;
    f2 = (double)(*(const float *)(((char *)(r9) + (-4))));
    f11 = (double)(float)(f2 * f0);
    f9 = (double)(float)(f2 * f13);
    f1 = (f11 < 0.0 ? -f11 : f11);
    if (((f1) <= (f3))) goto L_82D0911C;
    f0 = (double)(float)(f7 / f11);
    f13 = (double)(float)(f0 * f12);
    f12 = (double)(float)(f13 * f13 + f8);
    f2 = (double)(float)(f7 / f3);
    f0 = (-f2);
    f13 = (double)(float)(f13 * f2);
    f1 = (double)(float)(f11 / f0);
    *(float *)((r9)) = (float)(f1);
    goto L_82D09140;
L_82D0911C:
    f0 = (double)(float)(f7 / f12);
    f11 = (double)(float)(f0 * f11);
    f3 = (double)(float)(f11 * f11 + f8);
    f1 = (double)(float)(f7 / f2);
    f13 = (-f1);
    f0 = (double)(float)(f11 * f1);
    f12 = (double)(float)(f12 / f13);
    *(float *)((r9)) = (float)(f12);
L_82D09140:
    r9 = ((unsigned int)stack) + (-132);
    f11 = (double)(*(const float *)(((char *)(r11) + (-8))));
    f3 = (double)(*(const float *)(((char *)(r11) + (-4))));
    f1 = (double)(float)(f13 * f11);
    r9 = r10 + r9;
    f30 = (double)(float)(f13 * f3);
    f12 = (double)(float)(f9 * f13);
    r8 = ((unsigned int)stack) + (-136);
    f31 = (double)(*(const float *)(((char *)(r11) + (-24))));
    f11 = (double)(float)(f0 * f11);
    f2 = (double)(*(const float *)((r11)));
    f3 = (double)(float)(f0 * f3);
    f29 = (double)(*(const float *)(((char *)(r11) + (-20))));
    f26 = (double)(float)(f13 * f2);
    f27 = (double)(*(const float *)((r9)));
    f2 = (double)(float)(f0 * f2);
    f27 = (double)(float)(f27 - f10);
    f28 = (double)(*(const float *)(((const char *)(r10) + (int)(r8))));
    f10 = (double)(*(const float *)(((char *)(r11) + (-16))));
    r10 = r10 + (-4);
    f1 = (double)(float)(f31 * f0 + f1);
    *(float *)(((char *)(r11) + (-8))) = (float)(f1);
    f1 = (double)(float)(f29 * f0 + f30);
    *(float *)(((char *)(r11) + (-4))) = (float)(f1);
    f12 = (double)(float)(f12 * f6);
    f11 = (double)(float)(f31 * f13 - f11);
    *(float *)(((char *)(r11) + (-24))) = (float)(f11);
    f11 = (double)(float)(f29 * f13 - f3);
    *(float *)(((char *)(r11) + (-20))) = (float)(f11);
    f3 = (double)(float)(f10 * f0 + f26);
    *(float *)((r11)) = (float)(f3);
    f11 = (double)(float)(f10 * f13 - f2);
    *(float *)(((char *)(r11) + (-16))) = (float)(f11);
    f1 = (double)(float)(f28 - f27);
    f3 = (double)(float)(f1 * f0 + f12);
    f10 = (double)(float)(f0 * f3);
    f12 = (double)(float)(f13 * f3 - f9);
    f2 = (double)(float)(f10 + f27);
    *(float *)((r9)) = (float)(f2);
    if (--ctr != 0) goto L_82D090D0;
L_82D091E0:
    r11 = ((unsigned int)stack) + (-120);
    f0 = (double)(*(const float *)(((const char *)(r30) + (int)(r6))));
    r28 = r28 + (1);
    *(float *)(((const char *)(r30) + (int)(r31))) = (float)(f12);
    f13 = (double)(float)(f0 - f10);
    *(float *)(((const char *)(r30) + (int)(r6))) = (float)(f13);
    *(float *)(((const char *)(r7) + (int)(r11))) = (float)(f5);
    if (((int)(r28) < (int)(r5))) goto L_82D08F84;
L_82D09204:
    if (((r28) == (r5))) goto L_82D09234;
    r27 = r27 + (-1);
    r29 = r29 + (1);
    r30 = r30 + (4);
    if (((int)(r27) > (int)(-1))) goto L_82D08F78;
    r11 = 1;
    *(unsigned char *)((r3)) = (unsigned char)(r11);
    r12 = ((unsigned int)stack) + (-48);
    r3 = (unsigned int)__restfpr_26();
    return f1;
L_82D09234:
    r11 = 0;
    *(unsigned char *)((r3)) = (unsigned char)(r11);
    r12 = ((unsigned int)stack) + (-48);
    r3 = (unsigned int)__restfpr_26(r3);
    return f1;
}
