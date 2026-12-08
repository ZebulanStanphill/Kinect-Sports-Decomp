#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern int __restvmx_122();
extern void fn_8253FDC8();
extern float lbl_8218E8E8;
extern double lbl_821954B0;
extern unsigned int lbl_821962E0[];

double fn_82372CA0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13, v122, v123, v124, v125, v126, v127;

    r12 = ((unsigned int)stack) + (-48);
    r12 = ((unsigned int)stack) + (-80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r28 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = r10 - r11;
    r31 = (unsigned int)((int)r11 >> 2);
    if (((int)(r31) <= (int)(0))) goto L_82372DD0;
    r11 = (unsigned int)&lbl_821954B0;
    v0 = __vspltisw(0x1);
    r10 = (unsigned int)&lbl_8218E8E8;
    v124 = __vspltisw(0x0);
    r9 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821962E0;
    r30 = 0;
    v125 = __vcfsx(v0, 0x1);
    v123 = __vupkd3d(v124, 0x4);
    r29 = (unsigned int)&lbl_821962E0;
    f31 = (double)(*(const float *)((&lbl_8218E8E8)));
    f30 = (double)(*(const double *)(((char *)(r9) + (240))));
    f29 = (double)(*(const double *)(((char *)(r9) + (232))));
    f28 = (double)(*(const float *)(((char *)(r9) + (224))));
L_82372D10:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r5 = ((unsigned int)stack) + (92);
    r4 = ((unsigned int)stack) + (88);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    f0 = (double)(*(const float *)(((char *)(r11) + (20))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    f0 = (double)(float)(f0 * f28 + f31);
    f13 = (f0 - f29);
    f13 = ((double)(float)(f13));
    f0 = (f0 - f13);
    f0 = (f0 * f30);
    f0 = ((double)(float)(f0));
    *(float *)(((char *)(r11) + (20))) = (float)(f0);
    v126 = *(const __vector4 *)(r29);
    v122 = __vmsum3fp(v126, v126);
    f1 = (double)(float)(f0 * f31);
    v127 = __vrsqrtefp(v122);
    fn_8253FDC8(f1, r3, r4);
    v13 = __vmulfp(v127, v127);
    v0 = __vmulfp(v122, v125);
    v11 = v125;
    v10 = __vcmpeqfp(v122, v124);
    v12 = v122;
    v9 = v123;
    r11 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)((stack + (88))));
    r10 = 144;
    *(float *)((stack + (84))) = (float)(f0);
    r31 = r31 + (-1);
    *(float *)((stack + (80))) = (float)(f0);
    r30 = r30 + (4);
    v8 = *(const __vector4 *)(r11);
    v0 = v11;
    v0 = __vmaddfp(v0, v127, v127);
    v0 = __vmulfp(v126, v0);
    v13 = __vsel(v0, v12, v10);
    v9 = __vrlimi(v9, v13, 0xe, 0);
    v0 = __vmulfp(v9, v8);
    *(__vector4 *)(((const char *)(r27) + (144))) = v0;
    if (((r31) != (0))) goto L_82372D10;
L_82372DD0:
    r12 = ((unsigned int)stack) + (-80);
    r3 = (unsigned int)__restvmx_122(r4, r5);
    r12 = ((unsigned int)stack) + (-48);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return f1;
}
