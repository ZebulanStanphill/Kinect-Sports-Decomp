#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern int memcpy();
extern int sin();
extern unsigned int lbl_820ECE40[];
extern float lbl_82193E50;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float lbl_831E4E38;
extern float lbl_83276754;
extern unsigned int lbl_832967B8[];
extern float ltcg_pool_0_0f;

void fn_824E47D0(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13;

    r12 = ((unsigned int)stack) + (-32);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r30 = r3;
    f31 = f1;
    if (((r11) < (1))) goto L_824E4A58;
    if (((r11) == (1))) goto L_824E4A34;
    if (((r11) < (3))) goto L_824E4840;
    if (((r11) != (3))) goto L_824E4A7C;
    r31 = r3 + (24);
    if (((r31) == (0))) goto L_824E4838;
    r11 = (unsigned int)&lbl_832967B8;
    r5 = 104;
    r29 = (unsigned int)&lbl_832967B8;
    r4 = r31;
    r3 = r29;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r3 = r29 + (104);
    r5 = 104;
    r4 = r31;
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_824E4838:
    r11 = 0;
    goto L_824E4A50;
L_824E4840:
    r11 = (unsigned int)&lbl_83276754;
    r31 = (unsigned int)&lbl_83276754;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r11) == (0))) goto L_824E4864;
    r10 = 3;
    r11 = 0;
    *(unsigned int *)(((char *)(r30) + (12))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r11);
L_824E4864:
    r4 = r30 + (24);
    r3 = ((unsigned int)stack) + (96);
    r5 = 104;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    f8 = (double)(*(const float *)(((char *)(r30) + (20))));
    f0 = (double)(*(const float *)(((char *)(r31) + (12))));
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(float)(f8 * f0);
    r10 = (unsigned int)&lbl_821CA45C;
    f11 = (double)(*(const float *)(((char *)(r30) + (16))));
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r30 = (unsigned int)&lbl_821954B0;
    f13 = (double)(*(const float *)(((char *)(r31) + (16))));
    r11 = (unsigned int)&lbl_821CA45C;
    f12 = (double)(*(const float *)(((char *)(r31) + (20))));
    r10 = 1;
    f9 = (double)(float)(f8 * f13);
    f11 = (double)(float)(f31 - f11);
    f30 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    f10 = (double)(*(const double *)(((char *)(r30) + (232))));
    f12 = (double)(float)(f8 * f12);
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((f0) <= (f30))) goto L_824E48F4;
    f8 = (double)(float)(f13 / f0);
    f7 = (double)(float)(f8 * f11);
    f6 = (f7 - f10);
    f6 = ((double)(float)(f6));
    f7 = (f7 - f6);
    f0 = (f7 * f0);
    f0 = ((double)(float)(f0));
    f8 = (double)(float)(f0 * f8);
    goto L_824E48F8;
L_824E48F4:
    f8 = f30;
L_824E48F8:
    if (((f9) <= (f30))) goto L_824E492C;
    f0 = (double)(float)(f13 / f9);
    f7 = (double)(float)(f0 * f11);
    f6 = (f7 - f10);
    f6 = ((double)(float)(f6));
    f7 = (f7 - f6);
    f9 = (f7 * f9);
    f9 = ((double)(float)(f9));
    f28 = (double)(float)(f9 * f0);
    goto L_824E4930;
L_824E492C:
    f28 = f30;
L_824E4930:
    if (((f12) <= (f30))) goto L_824E4964;
    f0 = (double)(float)(f13 / f12);
    f13 = (double)(float)(f0 * f11);
    f11 = (f13 - f10);
    f11 = ((double)(float)(f11));
    f13 = (f13 - f11);
    f13 = (f13 * f12);
    f13 = ((double)(float)(f13));
    f29 = (double)(float)(f13 * f0);
    goto L_824E4968;
L_824E4964:
    f29 = f30;
L_824E4968:
    r29 = (unsigned int)&lbl_82193E50;
    r11 = (unsigned int)&lbl_831E4E38;
    r10 = (unsigned int)&lbl_82193E50;
    f0 = (double)(*(const float *)((&lbl_831E4E38)));
    f31 = (double)(*(const float *)(((char *)(r10) + (-36))));
    f1 = (double)(float)(f8 * f31 + f0);
    r3 = (unsigned int)sin(r3, r4, r5);
    f12 = ((double)(float)(f1));
    f13 = (double)(*(const float *)((r31)));
    f1 = (double)(float)(f28 * f31 + f0);
    f0 = (double)(float)(f13 * f12);
    *(float *)((stack + (80))) = (float)(f0);
    r3 = (unsigned int)sin(r3, r4, r5);
    f12 = ((double)(float)(f1));
    f0 = (double)(*(const float *)(((char *)(r30) + (412))));
    f13 = (double)(*(const float *)(((char *)(r31) + (4))));
    f1 = (double)(float)(f29 * f31 + f0);
    f0 = (double)(float)(f13 * f12);
    *(float *)((stack + (84))) = (float)(f0);
    r3 = (unsigned int)sin(r3, r4, r5);
    f13 = ((double)(float)(f1));
    v0 = __vspltisw(0x3);
    r10 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)&lbl_820ECE40;
    f0 = (double)(*(const float *)(((char *)(r31) + (8))));
    *(float *)((stack + (92))) = (float)(f30);
    r9 = ((unsigned int)stack) + (116);
    r11 = (unsigned int)&lbl_820ECE40;
    v12 = __vcfsx(v0, 0x0);
    r8 = (unsigned int)&lbl_832967B8;
    r4 = ((unsigned int)stack) + (96);
    r31 = (unsigned int)&lbl_832967B8;
    r5 = 104;
    v13 = *(const __vector4 *)(r11);
    r3 = r31;
    f0 = (double)(float)(f13 * f0);
    *(float *)((stack + (88))) = (float)(f0);
    v0 = *(const __vector4 *)(r10);
    v0 = __vpermwi(v0, 108);
    v12 = __vnmsubfp(v0, v13, v12);
    v0 = v12;
    v0 = __vpkd3d(v0, v12, 0, 1, 3);
    v0 = __vspltw(v0, 0x0);
    __stvewx(v0, (void *)(r9), (int)(0));
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r3 = r31 + (104);
    r4 = ((unsigned int)stack) + (96);
    r5 = 104;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    goto L_824E4A7C;
L_824E4A34:
    *(float *)(((char *)(r30) + (16))) = (float)(f31);
    r11 = (unsigned int)&lbl_832967B8;
    r3 = r30 + (24);
    r4 = (unsigned int)&lbl_832967B8;
    r5 = 104;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = 2;
L_824E4A50:
    *(unsigned int *)(((char *)(r30) + (12))) = (unsigned int)(r11);
    goto L_824E4A7C;
L_824E4A58:
    r11 = (unsigned int)&lbl_83276754;
    r11 = (unsigned int)&lbl_83276754;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    if (((r10) == (0))) goto L_824E4A7C;
    r9 = 1;
    r10 = 0;
    *(unsigned int *)(((char *)(r30) + (12))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r10);
L_824E4A7C:
    r12 = ((unsigned int)stack) + (-32);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return;
}
