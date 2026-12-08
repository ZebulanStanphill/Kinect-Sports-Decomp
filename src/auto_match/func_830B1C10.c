#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82132D00[];
extern unsigned int lbl_82132D10[];
extern float lbl_82132DA0;

__vector4 fn_830B1C10(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f1 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v27, v28, v29, v30, v31;

    r11 = (unsigned int)&lbl_82132DA0;
    v0 = *(const __vector4 *)(r4);
    r9 = 96;
    v9 = __vmulfp(v0, v0);
    r8 = (unsigned int)&lbl_82132DA0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (116))));
    r11 = r4 + (16);
    r5 = (unsigned int)&lbl_82132D10;
    r7 = 16;
    v7 = *(const __vector4 *)(((const char *)(r3) + (96)));
    r3 = (unsigned int)&lbl_82132D10;
    v0 = *(const __vector4 *)(r8);
    r6 = (unsigned int)&lbl_82132D00;
    v12 = __vmaxfp(v7, v0);
    v6 = *(const __vector4 *)(r11);
    r11 = 32;
    v8 = *(const __vector4 *)(r10);
    v5 = *(const __vector4 *)(((const char *)(r10) + (16)));
    v3 = __vmsum3fp(v8, v6);
    v11 = *(const __vector4 *)(r3);
    v4 = __vmsum3fp(v5, v6);
    r4 = (unsigned int)&lbl_82132D00;
    r9 = ((unsigned int)stack) + (-16);
    v2 = *(const __vector4 *)(((const char *)(r10) + (32)));
    v1 = __vmsum3fp(v2, v6);
    v13 = *(const __vector4 *)(r4);
    v0 = __vrefp(v12);
    v31 = __vmrghw(v4, v13);
    v30 = __vmrghw(v3, v1);
    v10 = __vnmsubfp(v0, v12, v11);
    v29 = __vmrghw(v30, v31);
    v12 = __vmulfp(v29, v29);
    v0 = __vmaddfp(v10, v0, v0);
    v28 = __vspltw(v0, 0x3);
    v13 = __vmulfp(v9, v28);
    v0 = __vmaddfp(v0, v12, v13);
    v27 = __vmsum3fp(v0, v11);
    __stvewx(v27, (void *)(r9), (int)(0));
    f1 = (double)(*(const float *)((stack + (-16))));
    return v1;
}
