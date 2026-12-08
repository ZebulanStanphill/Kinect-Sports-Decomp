#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82132D10[];
extern unsigned int lbl_821CA820[];
extern unsigned int lbl_8323B330[];

__vector4 fn_82D4CCF0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v30, v31;
    unsigned int ctr = 0;
    unsigned int cr6 = 0;

    r11 = r4;
    r10 = r3 + (16);
    r8 = ((unsigned int)stack) + (80);
    r7 = 16;
    r4 = r5;
    v11 = *(const __vector4 *)(r11);
    r9 = r3;
    v0 = *(const __vector4 *)(r10);
    r5 = ((unsigned int)stack) + (80);
    v12 = __vmsum3fp(v0, v11);
    v13 = __vspltw(v0, 0x3);
    f0 = (double)(*(const float *)(((char *)(r11) + (48))));
    v10 = __vaddfp(v13, v12);
    __stvewx(v10, (void *)(r8), (int)(0));
    v10 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v9 = *(const __vector4 *)(r10);
    v8 = __vspltw(v9, 0x3);
    v7 = __vmsum3fp(v9, v10);
    f11 = (double)(*(const float *)((stack + (80))));
    v6 = __vaddfp(v8, v7);
    __stvewx(v6, (void *)(r5), (int)(0));
    f10 = (double)(*(const float *)((stack + (80))));
    f13 = (double)(float)(f10 - f0);
    f0 = (double)(float)(f11 - f0);
    if (((f13) >= (f12))) goto L_82D4CE3C;
    f13 = (double)(float)(f0 - f13);
    f11 = (double)(*(const float *)(((char *)(r11) + (52))));
    if (((f13) < (f11))) goto L_82D4CE3C;
    if (((f0) <= (f12))) goto L_82D4CD88;
    f12 = (double)(float)(f0 / f13);
L_82D4CD88:
    r11 = ((unsigned int)stack) + (80);
    *(float *)((stack + (80))) = (float)(f12);
    r8 = (unsigned int)&lbl_82132D10;
    v9 = __vspltisw(-0x1);
    r7 = 32;
    r5 = (unsigned int)&lbl_82132D10;
    r3 = (unsigned int)&lbl_821CA820;
    v8 = __lvlx((const void *)(r11), (int)(0));
    v7 = __vspltw(v8, 0x0);
    v0 = __vspltw(v7, 0x0);
    v13 = *(const __vector4 *)(r5);
    v6 = *(const __vector4 *)(((const char *)(r9) + (32)));
    r8 = (unsigned int)&lbl_821CA820;
    r11 = 48;
    r7 = (unsigned int)&lbl_8323B330;
    v4 = __vsubfp(v13, v0);
    r5 = 224;
    r3 = (unsigned int)&lbl_8323B330;
    v12 = *(const __vector4 *)(r8);
    v5 = *(const __vector4 *)(((const char *)(r9) + (48)));
    v13 = *(const __vector4 *)(((const char *)(r3) + (224)));
    v11 = __vmulfp(v4, v11);
    v0 = __vmaddfp(v0, v10, v11);
    v3 = __vsubfp(v0, v6);
    v2 = __vand(v3, v12);
    v1 = __vcmpgefp(v5, v2);
    v31 = __vor(v1, v13);
    v30 = __vcmpequwR(v31, v9, &cr6);
    if (!(cr6 & 0x20)) goto L_82D4CE3C;
    r11 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r10);
    r10 = -1;
    r9 = (unsigned int)(*(const unsigned int *)((r6)));
    r8 = 0;
    r7 = -1;
    r5 = ((unsigned int)stack) + (96);
    *(__vector4 *)(r11) = v0;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r10);
    *(float *)((stack + (112))) = (float)(f12);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r7);
    r3 = r6;
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82D4CE3C:
    return v1;
}
