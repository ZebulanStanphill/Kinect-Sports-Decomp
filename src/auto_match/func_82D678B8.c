#include "xdk/vectorintrinsics.h"

extern int KeTlsGetValue();
extern unsigned int lbl_8323B1D0[];
extern unsigned int lbl_8323B4A0[];

unsigned int fn_82D678B8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13;
    unsigned int ctr = 0;

    r11 = (unsigned int)&lbl_8323B4A0;
    r31 = r4;
    r30 = r5;
    r29 = r6;
    r27 = r7;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B4A0)));
    r28 = (unsigned int)&lbl_8323B4A0;
    r3 = (unsigned int)KeTlsGetValue(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r10))) goto L_82D67910;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82D67910:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r9 = 48;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r6 = ((unsigned int)stack) + (80);
    r10 = r11 + (48);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = (unsigned int)(*(const unsigned int *)((r30)));
    v0 = *(const __vector4 *)(((const char *)(r7) + (48)));
    r9 = r11 + (16);
    v13 = *(const __vector4 *)(r10);
    v0 = __vsubfp(v0, v13);
    v12 = __vmsum3fp(v0, v0);
    r11 = r8 + (16);
    __stvewx(v12, (void *)(r6), (int)(0));
    f13 = (double)(*(const float *)((r9)));
    f0 = (double)(*(const float *)((stack + (80))));
    f12 = (double)(*(const float *)(((char *)(r29) + (8))));
    f11 = (double)(*(const float *)(((char *)(r8) + (16))));
    f10 = (double)(float)(f12 + f11);
    f9 = (double)(float)(f10 + f13);
    f8 = (double)(float)(f9 * f9);
    if (((f0) >= (f8))) goto L_82D67A10;
    if (((f0) <= (f13))) goto L_82D679B8;
    r7 = ((unsigned int)stack) + (80);
    r6 = ((unsigned int)stack) + (112);
    f13 = (double)(float)(f13 / f12);
    *(float *)((stack + (80))) = (float)(f13);
    v13 = __lvlx((const void *)(r7), (int)(0));
    v12 = __vspltw(v13, 0x0);
    v0 = __vmulfp(v0, v12);
    f0 = (double)(float)(f0 * f13);
    *(__vector4 *)(r6) = v0;
    goto L_82D679DC;
L_82D679B8:
    r8 = (unsigned int)&lbl_8323B1D0;
    f0 = f13;
    r7 = ((unsigned int)stack) + (112);
    r6 = (unsigned int)&lbl_8323B1D0;
    r5 = ((unsigned int)stack) + (112);
    v13 = *(const __vector4 *)(r7);
    v0 = *(const __vector4 *)(r6);
    v0 = __vrlimi(v0, v13, 0x1, 0);
    *(__vector4 *)(r5) = v0;
L_82D679DC:
    v13 = __lvlx((const void *)(r11), (int)(0));
    r8 = ((unsigned int)stack) + (96);
    v12 = __vspltw(v13, 0x0);
    v13 = *(const __vector4 *)(r10);
    f13 = (double)(*(const float *)((r9)));
    r10 = 1;
    f12 = (double)(*(const float *)((r11)));
    f11 = (double)(float)(f12 + f13);
    v0 = __vmaddfp(v0, v12, v13);
    f10 = (double)(float)(f0 - f11);
    *(float *)((stack + (124))) = (float)(f10);
    *(__vector4 *)(r8) = v0;
    goto L_82D67A14;
L_82D67A10:
    r10 = 0;
L_82D67A14:
    r11 = (unsigned int)(signed char)r10;
    if (((r11) == (0))) goto L_82D67A38;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r4 = ((unsigned int)stack) + (96);
    r3 = r27;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_82D67A38:
    r3 = (unsigned int)(*(const unsigned int *)((r28)));
    r3 = (unsigned int)KeTlsGetValue(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r10))) goto L_82D67A6C;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82D67A6C:
    return r3;
}
