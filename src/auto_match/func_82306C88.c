#include "xdk/vectorintrinsics.h"

extern int fn_822C40E8();
extern unsigned int fn_8236ABC0();
extern float lbl_82193AD8;

__vector4 fn_82306C88(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v8, v9, v10, v11, v12, v13, v72, v127;

    r11 = r4 + (128);
    r10 = 0;
    r28 = r3;
    r30 = r4;
    r29 = r5;
    v0 = *(const __vector4 *)(r11);
    *(unsigned int *)(((char *)(r5) + (32))) = (unsigned int)(r10);
    *(__vector4 *)(r5) = v0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (288))));
    if (((r10) == (0))) goto L_82306D00;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = r11 + (2464);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (0))) goto L_82306E54;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    if (((r10) == (0))) goto L_82306E54;
    r10 = 32;
    v0 = *(const __vector4 *)(((const char *)(r11) + (32)));
    r11 = 1;
    *(__vector4 *)(r5) = v0;
    *(unsigned int *)(((char *)(r5) + (32))) = (unsigned int)(r11);
    goto L_82306E54;
L_82306D00:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    v127 = *(const __vector4 *)(r11);
    r11 = r3 + (3472);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3564))));
    if (((r10) != (14))) goto L_82306D3C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (68))));
    if (((r10) == (0))) goto L_82306DB4;
    r9 = 0x075B0000u;
    r9 = r9 | 0xCD15u;
    if (((r10) == (r9))) goto L_82306DB4;
    r10 = 48;
    goto L_82306D9C;
L_82306D3C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3600))));
    r10 = 3024;
    v0 = __vspltisw(0x1);
    r9 = (unsigned int)&lbl_82193AD8;
    v12 = __vspltisw(0x0);
    r8 = ((unsigned int)stack) + (80);
    r9 = (unsigned int)&lbl_82193AD8;
    v13 = *(const __vector4 *)(((const char *)(r11) + (3024)));
    v10 = __vcfsx(v0, 0x1);
    v8 = __vmsum3fp(v13, v13);
    f0 = (double)(*(const float *)(((char *)(r9) + (24))));
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r8) = v13;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) >= (f0))) goto L_82306DA4;
    r10 = 80;
L_82306D9C:
    v127 = *(const __vector4 *)(((const char *)(r11) + (int)(r10)));
    goto L_82306DB4;
L_82306DA4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r10 = 208;
    v0 = *(const __vector4 *)(((const char *)(r11) + (208)));
    v127 = __vaddfp(v127, v0);
L_82306DB4:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    if (((r31) != (0))) goto L_82306DD0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (44))));
    r3 = (unsigned int)fn_8236ABC0(r3, r4);
    r31 = r3;
    if (((r31) == (0))) goto L_82306E50;
L_82306DD0:
    v1 = v127;
    r6 = 1;
    r4 = r30;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_822C40E8(r3, r4, r5);
    r7 = ((unsigned int)stack) + (96);
    r11 = 320;
    v11 = __vpermwi(v72, 135);
    r10 = 336;
    v0 = __vpermwi(v72, 99);
    r9 = ((unsigned int)stack) + (80);
    r6 = ((unsigned int)stack) + (88);
    v12 = *(const __vector4 *)(r7);
    r8 = ((unsigned int)stack) + (80);
    v10 = __vpermwi(v12, 99);
    v9 = *(const __vector4 *)(((const char *)(r31) + (336)));
    v13 = __vpermwi(v12, 135);
    v11 = __vmulfp(v10, v11);
    v10 = *(const __vector4 *)(((const char *)(r31) + (320)));
    v9 = __vmulfp(v9, v10);
    v10 = __vnmsubfp(v13, v0, v11);
    *(__vector4 *)(r9) = v9;
    v0 = __lvlx((const void *)(r6), (int)(0));
    v0 = __vspltw(v0, 0x0);
    v0 = __vmulfp(v12, v0);
    v13 = __lvlx((const void *)(r8), (int)(0));
    v11 = __vspltw(v13, 0x0);
    v0 = __vmaddfp(v10, v11, v0);
    v0 = __vsubfp(v127, v0);
    *(__vector4 *)(r29) = v0;
    goto L_82306E54;
L_82306E50:
    *(__vector4 *)(r29) = v127;
L_82306E54:
    r6 = 1;
    v1 = *(const __vector4 *)(r29);
    r4 = r30;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_822C40E8(r3, r4, r5);
    r11 = r3;
    r10 = 16;
    r3 = 1;
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(((const char *)(r29) + (16))) = v0;
    return v1;
}
