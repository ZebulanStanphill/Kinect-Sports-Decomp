#include "xdk/vectorintrinsics.h"

extern int fn_822C4448();

void fn_82308AE8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v8, v9, v10, v11, v12, v13, v72, v75;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r31 = r3;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r30) == (0))) goto L_82308BE4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    if (((r11) == (r30))) goto L_82308BDC;
    r29 = r30 + (320);
    r7 = 0;
    r6 = 1;
    r3 = ((unsigned int)stack) + (80);
    *(__vector4 *)(r29) = v75;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_822C4448(r3, r4, r5, r6);
    r28 = r31 + (48);
    r11 = 336;
    v12 = *(const __vector4 *)(r3);
    *(__vector4 *)(r28) = v12;
    r10 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r29);
    r9 = ((unsigned int)stack) + (80);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r7 = 128;
    v11 = __vpermwi(v12, 99);
    r6 = 1;
    v13 = *(const __vector4 *)(((const char *)(r30) + (336)));
    v0 = __vmulfp(v13, v0);
    *(__vector4 *)(r10) = v0;
    v10 = __vpermwi(v72, 135);
    v9 = __lvlx((const void *)(r9), (int)(0));
    r10 = ((unsigned int)stack) + (88);
    v8 = *(const __vector4 *)(((const char *)(r8) + (128)));
    v0 = __vpermwi(v12, 135);
    v13 = __vpermwi(v72, 99);
    r11 = r30 + (304);
    v11 = __vmulfp(v11, v10);
    r8 = 32;
    r9 = 1;
    v10 = __lvlx((const void *)(r10), (int)(0));
    v10 = __vspltw(v10, 0x0);
    v10 = __vmulfp(v12, v10);
    v12 = __vspltw(v9, 0x0);
    v11 = __vnmsubfp(v0, v13, v11);
    *(unsigned int *)(((char *)(r30) + (352))) = (unsigned int)(r9);
    r7 = 1;
    r3 = ((unsigned int)stack) + (80);
    v0 = __vmaddfp(v11, v12, v10);
    v0 = __vsubfp(v8, v0);
    *(__vector4 *)(r11) = v0;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(__vector4 *)(((const char *)(r31) + (32))) = v0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_822C4448(r3, r4, r5, r6);
    v0 = *(const __vector4 *)(r3);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r30);
    *(__vector4 *)(r28) = v0;
L_82308BDC:
    r3 = 1;
    goto L_82308BE8;
L_82308BE4:
    r3 = 0;
L_82308BE8:
    return;
}
