#include "xdk/vectorintrinsics.h"

extern int fn_822B69A0();
extern float fn_828095F8();
extern float lbl_82193CF0;
extern double lbl_821954B0;

double fn_823098A0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13, v27, v28, v29, v30, v31, v127;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = 80;
    r31 = r3;
    r30 = 0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3600))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    v127 = *(const __vector4 *)(((const char *)(r9) + (80)));
    if (((r11) == (8))) goto L_823099A4;
    if (((r11) == (3))) goto L_823099A4;
    if (((r11) == (4))) goto L_823099A4;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = 128;
    v0 = __vspltisw(0x1);
    r10 = (unsigned int)&lbl_82193CF0;
    v27 = __vspltisw(0x0);
    r9 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)&lbl_82193CF0;
    v13 = *(const __vector4 *)(((const char *)(r4) + (128)));
    v30 = __vcfsx(v0, 0x1);
    v28 = __vsubfp(v127, v13);
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    v31 = __vmsum3fp(v28, v28);
    v0 = __vrsqrtefp(v31);
    v12 = __vmulfp(v31, v30);
    v10 = __vcmpeqfp(v31, v27);
    v11 = __vmulfp(v0, v0);
    v9 = __vnmsubfp(v12, v11, v30);
    v0 = __vmaddfp(v0, v9, v0);
    v0 = __vmulfp(v31, v0);
    v12 = __vsel(v0, v31, v10);
    *(__vector4 *)(r9) = v12;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) >= (f0))) goto L_823099C4;
    r3 = ((unsigned int)stack) + (80);
    v29 = __vrsqrtefp(v31);
    r3 = (unsigned int)fn_822B69A0(r3, r4);
    v13 = __vmulfp(v29, v29);
    v12 = __vmulfp(v31, v30);
    v9 = *(const __vector4 *)(r3);
    v11 = __vcmpeqfp(v31, v27);
    r11 = ((unsigned int)stack) + (80);
    v10 = __vnmsubfp(v12, v13, v30);
    v13 = __vmaddfp(v29, v10, v29);
    v13 = __vmulfp(v28, v13);
    v12 = __vsel(v13, v31, v11);
    v0 = __vmsum3fp(v9, v12);
    *(__vector4 *)(r11) = v0;
    f1 = (double)(*(const float *)((stack + (80))));
    f1 = fn_828095F8(f1);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)(((char *)(r11) + (864))));
    if (((f1) >= (f0))) goto L_823099C4;
L_823099A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = 48;
    r9 = 1;
    r30 = 1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (280))));
    r11 = r11 + (112);
    *(__vector4 *)(((const char *)(r11) + (48))) = v127;
    *(unsigned int *)(((char *)(r11) + (64))) = (unsigned int)(r9);
L_823099C4:
    r3 = r30;
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
