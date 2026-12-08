#include "xdk/vectorintrinsics.h"

extern int fn_822B69A0();
extern unsigned int lbl_831D18A8[];

void fn_823696E8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13, v31, v72;

    r11 = 128;
    r9 = r3;
    r3 = ((unsigned int)stack) + (96);
    r10 = r4;
    v31 = *(const __vector4 *)(((const char *)(r4) + (128)));
    r3 = (unsigned int)fn_822B69A0(r3);
    r11 = (unsigned int)&lbl_831D18A8;
    r8 = 120;
    r11 = (unsigned int)&lbl_831D18A8;
    r7 = ((unsigned int)stack) + (96);
    v13 = __lvlx((const void *)(r11), (int)(120));
    v0 = *(const __vector4 *)(r7);
    v13 = __vspltw(v13, 0x0);
    v12 = __vmaddfp(v0, v13, v31);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (36))));
    if (((r10) == (0))) goto L_82369780;
    v11 = __vpermwi(v0, 99);
    r8 = 336;
    v10 = __vpermwi(v72, 135);
    r7 = ((unsigned int)stack) + (96);
    v13 = __vpermwi(v0, 135);
    f0 = (double)(*(const float *)(((char *)(r11) + (124))));
    v0 = __vpermwi(v72, 99);
    r11 = ((unsigned int)stack) + (80);
    v11 = __vmulfp(v11, v10);
    v9 = *(const __vector4 *)(((const char *)(r10) + (336)));
    *(__vector4 *)(r7) = v9;
    f13 = (double)(*(const float *)((stack + (96))));
    f0 = (double)(float)(f0 * f13);
    v11 = __vnmsubfp(v13, v0, v11);
    *(float *)((stack + (80))) = (float)(f0);
    v0 = __lvlx((const void *)(r11), (int)(0));
    v0 = __vspltw(v0, 0x0);
    v12 = __vmaddfp(v11, v0, v12);
L_82369780:
    *(__vector4 *)(r9) = v12;
    r3 = r9;
    return;
}
