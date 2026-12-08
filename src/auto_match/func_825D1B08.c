#include "xdk/vectorintrinsics.h"

extern int XMemSet();
extern float lbl_8218E8E8;

void fn_825D1B08(unsigned int r3, unsigned int r4, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r10 = 112;
    v0 = __vspltisw(0x1);
    v9 = __vspltisw(0x0);
    r9 = ((unsigned int)stack) + (176);
    r8 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (208))));
    r31 = r3;
    v0 = __vcfsx(v0, 0x1);
    r29 = r4;
    v13 = *(const __vector4 *)(((const char *)(r3) + (112)));
    v13 = __vsubfp(v1, v13);
    *(__vector4 *)(r9) = v1;
    v6 = __vmsum3fp(v13, v13);
    v13 = __vrsqrtefp(v6);
    v10 = __vmulfp(v6, v0);
    v8 = __vcmpeqfp(v6, v9);
    v11 = __vmulfp(v13, v13);
    v7 = __vnmsubfp(v10, v11, v0);
    v13 = __vmaddfp(v13, v7, v13);
    v13 = __vmulfp(v6, v13);
    v11 = __vsel(v13, v6, v8);
    *(__vector4 *)(r8) = v11;
    if (((int)(r11) >= (int)(2))) goto L_825D1B88;
    r11 = (unsigned int)((int)r4 * (36));
    r11 = r11 + r3;
    r10 = 1;
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r10);
    goto L_825D1D78;
L_825D1B88:
    f13 = (double)(*(const float *)((stack + (80))));
    r11 = r11 + (42);
    f0 = (double)(*(const float *)(((char *)(r31) + (128))));
    f0 = (double)(float)(f13 - f0);
    r11 = (r11 << 2);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r31))));
    r11 = (unsigned int)((int)r29 * (36));
    if (((f0) <= (f13))) goto L_825D1C30;
    r30 = r11 + r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (32))));
    if (((r11) != (0))) goto L_825D1D78;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (172))));
    r10 = 0;
    if (((int)(r11) <= (int)(0))) goto L_825D1BF8;
    r11 = r29 + (24);
    r11 = (r11 << 2);
L_825D1BD4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    r10 = r10 + (1);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (252))));
    r9 = r9 + (-1);
    *(unsigned int *)(((const char *)(r11) + (int)(r8))) = (unsigned int)(r9);
    r11 = r11 + (112);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (172))));
    if (((int)(r10) < (int)(r9))) goto L_825D1BD4;
L_825D1BF8:
    r5 = 32;
    r4 = 0;
    r3 = r30;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    r10 = (unsigned int)((int)r29 * (9));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (172))));
    r11 = r10 + r11;
    r10 = 1;
    r11 = (r11 << 2);
    r11 = r11 + r31;
    *(unsigned int *)(((char *)(r11) + (-4))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r30) + (32))) = (unsigned int)(r10);
    goto L_825D1D78;
L_825D1C30:
    r11 = r11 + r31;
    f13 = (double)(*(const float *)((stack + (180))));
    r10 = 0;
    r9 = (unsigned int)&lbl_8218E8E8;
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r10);
    f0 = (double)(*(const float *)(((char *)(r31) + (100))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (172))));
    f12 = (double)(*(const float *)(((char *)(r31) + (84))));
    f12 = (double)(float)(f0 - f12);
    f0 = (double)(*(const float *)((&lbl_8218E8E8)));
    f0 = (double)(float)(-(f12 * f0 - f13));
    *(float *)((stack + (180))) = (float)(f0);
    if (((int)(r11) <= (int)(0))) goto L_825D1D78;
    r10 = r29 + (24);
    ctr = r11;
    r4 = 0;
    r7 = (r10 << 2);
L_825D1C78:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (252))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (208))));
    r9 = r4 + r5;
    r11 = r10 + (-1);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (104))));
    r8 = (r6 & 0x80000000u);
    if (((r8) == (0))) goto L_825D1D24;
    r3 = ((unsigned int)stack) + (176);
    r30 = 48;
    r28 = ((unsigned int)stack) + (80);
    r8 = 0;
    v13 = *(const __vector4 *)(r3);
    v12 = *(const __vector4 *)(((const char *)(r9) + (48)));
    v13 = __vsubfp(v13, v12);
    v6 = __vmsum3fp(v13, v13);
    v13 = __vrsqrtefp(v6);
    v10 = __vmulfp(v6, v0);
    v8 = __vcmpeqfp(v6, v9);
    v11 = __vmulfp(v13, v13);
    v7 = __vnmsubfp(v10, v11, v0);
    v13 = __vmaddfp(v13, v7, v13);
    v13 = __vmulfp(v6, v13);
    v11 = __vsel(v13, v6, v8);
    *(__vector4 *)(r28) = v11;
    if (((int)(r10) <= (int)(0))) goto L_825D1D08;
    r9 = r31 + (176);
L_825D1CE4:
    f0 = (double)(*(const float *)((r9)));
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f0) > (f13))) goto L_825D1D08;
    r11 = r8;
    r8 = r8 + (1);
    r9 = r9 + (4);
    if (((int)(r8) < (int)(r10))) goto L_825D1CE4;
L_825D1D08:
    r10 = (r6 & 0x40000000u);
    if (((r10) == (0))) goto L_825D1D24;
    r10 = (r6 << 2);
    r10 = (unsigned int)((int)r10 >> 24);
    if (((int)(r11) >= (int)(r10))) goto L_825D1D24;
    r11 = r10;
L_825D1D24:
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r5))));
    if (((r10) == (r11))) goto L_825D1D6C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (252))));
    r10 = (unsigned int)((int)r29 * (9));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r9))));
    r9 = r9 + r10;
    r10 = r10 + r11;
    r9 = (r9 << 2);
    r10 = (r10 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r31))));
    r8 = r8 + (-1);
    *(unsigned int *)(((const char *)(r9) + (int)(r31))) = (unsigned int)(r8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (252))));
    *(unsigned int *)(((const char *)(r7) + (int)(r9))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r31))));
    r11 = r11 + (1);
    *(unsigned int *)(((const char *)(r10) + (int)(r31))) = (unsigned int)(r11);
L_825D1D6C:
    r4 = r4 + (112);
    r7 = r7 + (112);
    if (--ctr != 0) goto L_825D1C78;
L_825D1D78:
    return;
}
