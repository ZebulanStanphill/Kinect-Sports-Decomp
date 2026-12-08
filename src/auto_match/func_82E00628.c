#include "xdk/vectorintrinsics.h"

extern int fn_82CE6010();

__vector4 fn_82E00628(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v31;

    r30 = (r5 & 0xFFu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (72))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (24))));
    r7 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)((int)r30 * (224));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r31 = r10 + r11;
    r11 = r8 + (352);
    r10 = r31 + (176);
    r8 = ((r5 << 1) & 0x000001FEu);
    r27 = r4;
    r6 = r30 + r8;
    v0 = *(const __vector4 *)(r11);
    r4 = ((unsigned int)stack) + (80);
    v13 = *(const __vector4 *)(r10);
    v11 = __vpermwi(v0, 135);
    v10 = __vpermwi(v13, 99);
    v9 = __vmsum3fp(v0, v13);
    v8 = __vpermwi(v13, 135);
    v7 = __vmulfp(v0, v13);
    v6 = __vpermwi(v0, 99);
    r11 = (r6 << 5);
    v12 = __vspltw(v0, 0x3);
    r26 = r5;
    v5 = __vmulfp(v11, v10);
    v11 = __vspltw(v13, 0x3);
    r29 = r11 + r9;
    v4 = __vmulfp(v6, v8);
    r28 = r29 + (16);
    r3 = r28;
    v3 = __vspltw(v9, 0x0);
    v10 = __vsubfp(v4, v5);
    v2 = __vsubfp(v7, v3);
    v13 = __vmaddfp(v13, v12, v10);
    v13 = __vrlimi(v13, v2, 0x1, 0);
    *(__vector4 *)(r7) = v13;
    r3 = (unsigned int)fn_82CE6010(r3, r4);
    r11 = r31 + (80);
    r5 = 48;
    r4 = 128;
    r10 = ((r26 << 1) & 0x000001FEu);
    r3 = 32;
    v1 = *(const __vector4 *)(r11);
    r10 = r30 + r10;
    *(__vector4 *)(((const char *)(r28) + (48))) = v1;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (52))));
    v13 = *(const __vector4 *)(r11);
    r10 = (r10 << 4);
    v12 = *(const __vector4 *)(((const char *)(r31) + (128)));
    r9 = 80;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    r7 = r11 + r10;
    v31 = __lvlx((const void *)(r7), (int)(32));
    v0 = __vspltw(v31, 0x0);
    v0 = __vmaddfp(v12, v0, v13);
    *(__vector4 *)(((const char *)(r29) + (80))) = v0;
    return v1;
}
