#include "xdk/vectorintrinsics.h"

extern int fn_827EB678();

void fn_825D1D80(unsigned int r3, unsigned int r4, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12;

    v0 = __vspltisw(0x1);
    r10 = 112;
    v12 = __vspltisw(0x0);
    r9 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (208))));
    f0 = (double)(*(const float *)(((char *)(r3) + (128))));
    r31 = r3;
    v10 = __vcfsx(v0, 0x1);
    r11 = r11 + (42);
    v0 = *(const __vector4 *)(((const char *)(r3) + (112)));
    r27 = r4;
    v0 = __vsubfp(v1, v0);
    r11 = (r11 << 2);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r3))));
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v11 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v11, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v12 = __vsel(v0, v8, v9);
    *(__vector4 *)(r9) = v12;
    f12 = (double)(*(const float *)((stack + (96))));
    f0 = (double)(float)(f12 - f0);
    if (((f0) > (f13))) goto L_825D1EBC;
    r5 = r3 + (96);
    r4 = r3 + (80);
    r6 = ((unsigned int)stack) + (80);
    r3 = r27;
    r3 = (unsigned int)fn_827EB678(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (172))));
    if (((r3) != (2))) goto L_825D1E5C;
    r9 = 0;
    if (((int)(r11) <= (int)(0))) goto L_825D1EBC;
    r10 = 0;
L_825D1E2C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (252))));
    r9 = r9 + (1);
    r11 = r10 + r11;
    r10 = r10 + (112);
    r8 = r11 + (104);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    r8 = r8 | 0x80000000u;
    *(unsigned int *)(((char *)(r11) + (104))) = (unsigned int)(r8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (172))));
    if (((int)(r9) < (int)(r11))) goto L_825D1E2C;
    goto L_825D1EBC;
L_825D1E5C:
    r28 = 0;
    if (((int)(r11) <= (int)(0))) goto L_825D1EBC;
    r30 = 0;
L_825D1E6C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (252))));
    r6 = ((unsigned int)stack) + (81);
    r3 = r27;
    r10 = r11;
    r11 = r30 + r11;
    r29 = r30 + r10;
    r5 = r11 + (80);
    r4 = r11 + (64);
    r11 = r29 + (104);
    r3 = (unsigned int)fn_827EB678(r3, r4, r5);
    r10 = r3 + (-1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (104))));
    r28 = r28 + (1);
    r30 = r30 + (112);
    r11 = (r11 & 0x7FFFFFFFu) | ((((r10 << 31) | (r10 >> 1))) & 0x80000000u);
    *(unsigned int *)(((char *)(r29) + (104))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (172))));
    if (((int)(r28) < (int)(r11))) goto L_825D1E6C;
L_825D1EBC:
    return;
}
