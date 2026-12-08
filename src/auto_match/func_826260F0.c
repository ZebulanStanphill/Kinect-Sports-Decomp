#include "xdk/vectorintrinsics.h"

extern float lbl_8218E8E8;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83265A28[];
extern unsigned int lbl_83274B10[];

void fn_826260F0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13;

    r11 = (unsigned int)&lbl_83274B10;
    r8 = (unsigned int)&lbl_83274B10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    r11 = (r11 & 0x00000008u);
    if (((r11) == (0))) goto L_82626120;
    r10 = 116;
    r11 = r3 + (64);
    v0 = __lvlx((const void *)(r3), (int)(116));
    v13 = *(const __vector4 *)(r11);
    v0 = __vspltw(v0, 0x0);
    v0 = __vmulfp(v13, v0);
    *(__vector4 *)(r11) = v0;
L_82626120:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (144))));
    r11 = (r11 & 0x00000004u);
    if (((r11) == (0))) goto L_8262620C;
    f13 = (double)(*(const float *)(((char *)(r3) + (84))));
    r11 = (unsigned int)&lbl_8218E8E8;
    f0 = (double)(*(const float *)(((char *)(r3) + (88))));
    r7 = (unsigned int)&lbl_83265A28;
    f0 = (double)(float)(f0 + f13);
    f12 = (double)(*(const float *)(((char *)(r3) + (80))));
    r10 = 0x00190000u;
    r6 = 0x3C6E0000u;
    f13 = (double)(*(const float *)((&lbl_8218E8E8)));
    r10 = r10 | 0x660Du;
    r9 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r11 = r6 | 0xF35Fu;
    r6 = (unsigned int)&lbl_821CA45C;
    r9 = (unsigned int)((int)r9 * (int)r10);
    f0 = (double)(float)(f0 + f12);
    r9 = r9 + r11;
    r6 = (unsigned int)&lbl_821CA45C;
    r5 = (r9 & 0x7FFFFFu);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r9);
    r9 = r11;
    f13 = (double)(float)(f0 * f13);
    r5 = r5 | 0x3F800000u;
    r4 = r11;
    f0 = (double)(*(const float *)(((char *)(r6) + (4))));
    *(unsigned int *)((stack + (-16))) = (unsigned int)(r5);
    f12 = (double)(*(const float *)((stack + (-16))));
    f12 = (double)(float)(f12 - f0);
    f11 = (-f13);
    f13 = (double)(float)(f13 - f11);
    f12 = (double)(float)(f12 * f13 + f11);
    *(float *)(((char *)(r3) + (80))) = (float)(f12);
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r11 = (unsigned int)((int)r11 * (int)r10);
    r11 = r11 + r4;
    r9 = (r11 & 0x7FFFFFu);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    r11 = r9 | 0x3F800000u;
    *(unsigned int *)((stack + (-16))) = (unsigned int)(r11);
    f12 = (double)(*(const float *)((stack + (-16))));
    f12 = (double)(float)(f12 - f0);
    f12 = (double)(float)(f12 * f13 + f11);
    *(float *)(((char *)(r3) + (84))) = (float)(f12);
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r11 = (unsigned int)((int)r11 * (int)r10);
    r11 = r11 + r4;
    r10 = (r11 & 0x7FFFFFu);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (144))));
    r11 = r11 | 0x40u;
    r10 = r10 | 0x3F800000u;
    *(unsigned int *)(((char *)(r3) + (144))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (-16))) = (unsigned int)(r10);
    f12 = (double)(*(const float *)((stack + (-16))));
    f0 = (double)(float)(f12 - f0);
    f0 = (double)(float)(f0 * f13 + f11);
    goto L_82626230;
L_8262620C:
    f0 = (double)(*(const float *)(((char *)(r3) + (120))));
    f13 = (double)(*(const float *)(((char *)(r3) + (80))));
    f12 = (double)(*(const float *)(((char *)(r3) + (84))));
    f13 = (double)(float)(f0 * f13);
    f11 = (double)(*(const float *)(((char *)(r3) + (88))));
    f12 = (double)(float)(f0 * f12);
    *(float *)(((char *)(r3) + (80))) = (float)(f13);
    f0 = (double)(float)(f11 * f0);
    *(float *)(((char *)(r3) + (84))) = (float)(f12);
L_82626230:
    r11 = r3 + (64);
    *(float *)(((char *)(r3) + (88))) = (float)(f0);
    r10 = 16;
    v12 = *(const __vector4 *)(r11);
    v13 = *(const __vector4 *)(((const char *)(r8) + (16)));
    v0 = __vmsum3fp(v12, v13);
    v0 = __vaddfp(v0, v0);
    v12 = __vnmsubfp(v0, v13, v12);
    *(__vector4 *)(r11) = v12;
    return;
}
