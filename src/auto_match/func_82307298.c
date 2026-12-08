#include "xdk/vectorintrinsics.h"

void fn_82307298(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13, v72;

    r11 = 48;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r8 = 32;
    r7 = 192;
    r9 = r3 + (176);
    v12 = *(const __vector4 *)(((const char *)(r3) + (48)));
    v0 = *(const __vector4 *)(((const char *)(r3) + (32)));
    *(__vector4 *)(((const char *)(r3) + (192))) = v12;
    *(__vector4 *)(r9) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (36))));
    r7 = 320;
    v11 = __vpermwi(v12, 99);
    r6 = 336;
    v13 = __vpermwi(v12, 135);
    r8 = 1;
    r5 = ((unsigned int)stack) + (-16);
    *(unsigned char *)(((char *)(r3) + (64))) = (unsigned char)(r8);
    r4 = ((unsigned int)stack) + (-16);
    v0 = *(const __vector4 *)(((const char *)(r11) + (320)));
    r7 = 128;
    v10 = *(const __vector4 *)(((const char *)(r11) + (336)));
    v0 = __vmulfp(v10, v0);
    *(__vector4 *)(r5) = v0;
    v10 = __vpermwi(v72, 135);
    v9 = __lvlx((const void *)(r4), (int)(0));
    r6 = ((unsigned int)stack) + (-8);
    v8 = *(const __vector4 *)(((const char *)(r10) + (128)));
    v0 = __vpermwi(v72, 99);
    r10 = r11 + (304);
    *(unsigned int *)(((char *)(r11) + (352))) = (unsigned int)(r8);
    v11 = __vmulfp(v11, v10);
    v10 = __lvlx((const void *)(r6), (int)(0));
    v7 = __vspltw(v10, 0x0);
    v10 = __vnmsubfp(v13, v0, v11);
    v11 = __vspltw(v9, 0x0);
    v0 = __vmulfp(v12, v7);
    v0 = __vmaddfp(v10, v11, v0);
    v0 = __vsubfp(v8, v0);
    *(__vector4 *)(r10) = v0;
    *(__vector4 *)(r9) = v0;
    return;
}
