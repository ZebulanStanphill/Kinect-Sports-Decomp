#include "xdk/vectorintrinsics.h"

extern int fn_822AA718();
extern int fn_8230B4F0();
extern int fn_8230BE08();
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

__vector4 fn_8230BBC0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v7, v8, v9, v10, v11, v12, v13, v72;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r31 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (80))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r10) != (r29))) goto L_8230BBF8;
    if (((r29) == (0))) goto L_8230BDFC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (352))));
    if (((r11) != (0))) goto L_8230BDFC;
L_8230BBF8:
    if (((r29) == (0))) goto L_8230BDFC;
    r10 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r9 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (84))));
    f13 = (double)(*(const float *)((r11)));
    if (((r8) == (10))) goto L_8230BC38;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (88))));
    if (((r10) == (11))) goto L_8230BC38;
    if (((r10) != (12))) goto L_8230BC40;
L_8230BC38:
    *(float *)((stack + (80))) = (float)(f13);
    goto L_8230BC48;
L_8230BC40:
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    *(float *)((stack + (80))) = (float)(f0);
L_8230BC48:
    r10 = 4;
    v0 = __lvlx((const void *)(r11), (int)(0));
    r11 = ((unsigned int)stack) + (80);
    r27 = r29 + (320);
    r3 = r31;
    v13 = __lvlx((const void *)(r9), (int)(4));
    v12 = v13;
    v11 = __lvlx((const void *)(r11), (int)(0));
    v11 = __vrlimi(v11, v0, 0x4, 3);
    v12 = __vrlimi(v12, v13, 0x4, 3);
    v12 = __vrlimi(v12, v11, 0x3, 2);
    *(__vector4 *)(r27) = v12;
    r3 = (unsigned int)fn_8230BE08(r3);
    r30 = r3;
    r28 = 128;
    if (((r30) == (0))) goto L_8230BCF4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r30) == (r10))) goto L_8230BCF4;
    v0 = *(const __vector4 *)(((const char *)(r10) + (128)));
    r10 = ((unsigned int)stack) + (96);
    v13 = *(const __vector4 *)(((const char *)(r30) + (128)));
    r9 = ((unsigned int)stack) + (96);
    v0 = __vsubfp(v13, v0);
    v13 = __vspltisw(0x1);
    v12 = __vspltisw(0x0);
    r11 = r31 + (64);
    v10 = __vcfsx(v13, 0x1);
    *(__vector4 *)(r10) = v0;
    *(float *)((stack + (100))) = (float)(f13);
    v9 = *(const __vector4 *)(r9);
    v8 = __vmsum3fp(v9, v9);
    v0 = __vrsqrtefp(v8);
    v11 = v8;
    v13 = __vmulfp(v8, v10);
    v8 = __vcmpeqfp(v8, v12);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v9, v0);
    v13 = __vsel(v0, v11, v8);
    *(__vector4 *)(r11) = v13;
    goto L_8230BD10;
L_8230BCF4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r3 = (unsigned int)fn_822AA718(r3, r4);
    r11 = r31 + (64);
    v0 = *(const __vector4 *)(r3);
    *(__vector4 *)(r11) = v0;
L_8230BD10:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (84))));
    if (((r10) == (10))) goto L_8230BDAC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (88))));
    if (((r10) == (11))) goto L_8230BDAC;
    if (((r10) == (12))) goto L_8230BDAC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (84))));
    if (((r10) == (9))) goto L_8230BDAC;
    r10 = 336;
    v0 = *(const __vector4 *)(r27);
    r9 = ((unsigned int)stack) + (96);
    v10 = *(const __vector4 *)(r11);
    r8 = ((unsigned int)stack) + (96);
    v11 = __vpermwi(v72, 135);
    v12 = __vpermwi(v10, 99);
    r11 = ((unsigned int)stack) + (104);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r6 = 304;
    v13 = *(const __vector4 *)(((const char *)(r29) + (336)));
    v9 = __vmulfp(v13, v0);
    v0 = __vpermwi(v72, 99);
    v12 = __vmulfp(v12, v11);
    v13 = __vpermwi(v10, 135);
    v8 = *(const __vector4 *)(((const char *)(r7) + (int)(r28)));
    *(__vector4 *)(r9) = v9;
    v9 = __lvlx((const void *)(r8), (int)(0));
    v11 = __lvlx((const void *)(r11), (int)(0));
    v7 = __vspltw(v11, 0x0);
    v11 = __vnmsubfp(v13, v0, v12);
    v12 = __vspltw(v9, 0x0);
    v0 = __vmulfp(v10, v7);
    v0 = __vmaddfp(v11, v12, v0);
    v0 = __vsubfp(v8, v0);
    *(__vector4 *)(((const char *)(r29) + (304))) = v0;
    goto L_8230BDE8;
L_8230BDAC:
    if (((r30) == (0))) goto L_8230BDBC;
    v1 = *(const __vector4 *)(((const char *)(r30) + (int)(r28)));
    goto L_8230BDC8;
L_8230BDBC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (3600))));
    r10 = 80;
    v1 = *(const __vector4 *)(((const char *)(r11) + (80)));
L_8230BDC8:
    r5 = 0;
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_8230B4F0(r3, r4, r5);
    r11 = ((unsigned int)stack) + (96);
    r9 = 304;
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(((const char *)(r29) + (304))) = v0;
L_8230BDE8:
    r10 = 1;
    *(unsigned int *)(((char *)(r29) + (352))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r11) + (3636))) = (unsigned int)(r10);
L_8230BDFC:
    return v1;
}
