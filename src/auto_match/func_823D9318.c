#include "xdk/vectorintrinsics.h"

extern int fn_822AA718();
extern unsigned int lbl_821924E8[];
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831D18A8[];

void fn_823D9318(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v72;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r30 = r3;
    r3 = ((unsigned int)stack) + (96);
    r10 = (r31 << 2);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r29 = r5;
    r28 = r6;
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)fn_822AA718(r3, r4);
    r11 = ((unsigned int)stack) + (96);
    v13 = v72;
    r8 = r31 + (45);
    v10 = v72;
    r10 = (unsigned int)&lbl_831D18A8;
    v9 = v72;
    r7 = ((unsigned int)stack) + (80);
    v11 = __vpermwi(v13, 135);
    r10 = (unsigned int)&lbl_831D18A8;
    v0 = *(const __vector4 *)(r11);
    r11 = (r8 << 4);
    r8 = (unsigned int)&lbl_821924E8;
    v12 = __vpermwi(v13, 99);
    v8 = __vpermwi(v0, 99);
    r9 = 404;
    r8 = (unsigned int)&lbl_821924E8;
    v13 = __vpermwi(v0, 135);
    f0 = (double)(*(const float *)(((char *)(r10) + (408))));
    r5 = 216;
    r6 = (unsigned int)&lbl_821CA45C;
    v11 = __vmulfp(v8, v11);
    r6 = (unsigned int)&lbl_821CA45C;
    f13 = (double)(*(const float *)(((char *)(r8) + (216))));
    f0 = (double)(float)(f0 * f13);
    *(float *)((stack + (80))) = (float)(f0);
    v7 = __lvlx((const void *)(r7), (int)(0));
    v5 = __vspltw(v7, 0x0);
    v7 = __lvlx((const void *)(r10), (int)(404));
    v11 = __vnmsubfp(v13, v12, v11);
    v8 = *(const __vector4 *)(((const char *)(r11) + (int)(r30)));
    r11 = 4;
    v7 = __vspltw(v7, 0x0);
    v13 = __lvlx((const void *)(r8), (int)(216));
    v6 = __vspltw(v13, 0x0);
    r9 = 408;
    v13 = __vmaddfp(v0, v7, v8);
    v12 = __lvlx((const void *)(r6), (int)(4));
    r11 = 412;
    v4 = __lvlx((const void *)(r10), (int)(408));
    v12 = __vspltw(v12, 0x0);
    v13 = __vmaddfp(v11, v5, v13);
    v8 = __lvlx((const void *)(r10), (int)(412));
    v7 = __vspltw(v8, 0x0);
    v8 = __vspltw(v4, 0x0);
    v13 = __vmaddfp(v10, v6, v13);
    v0 = __vmaddfp(v0, v7, v13);
    v0 = __vmaddfp(v11, v8, v0);
    v0 = __vmaddfp(v9, v12, v0);
    v12 = __vminfp(v13, v0);
    v0 = __vmaxfp(v13, v0);
    *(__vector4 *)(r29) = v12;
    *(__vector4 *)(r28) = v0;
    return;
}
