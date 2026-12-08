#include "xdk/vectorintrinsics.h"

extern int fn_822B6908();
extern int fn_822C4448();

void fn_82315BC0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v9, v10, v11, v12, v13, v72, v75, v127;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r31 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r10) != (r30))) goto L_82315C00;
    if (((r30) == (0))) goto L_82315CD8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (352))));
    if (((r11) != (0))) goto L_82315CD8;
L_82315C00:
    if (((r30) == (0))) goto L_82315CD8;
    r29 = r30 + (320);
    r27 = 1;
    r7 = 0;
    *(unsigned char *)(((char *)(r31) + (1494))) = (unsigned char)(r27);
    r6 = 1;
    r3 = ((unsigned int)stack) + (80);
    *(__vector4 *)(r29) = v75;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_822C4448(r3, r4, r5, r6);
    r28 = r31 + (1616);
    v127 = *(const __vector4 *)(r3);
    r3 = ((unsigned int)stack) + (96);
    *(__vector4 *)(r28) = v127;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_822B6908(r3);
    r11 = 336;
    v13 = *(const __vector4 *)(r29);
    r10 = ((unsigned int)stack) + (80);
    r9 = ((unsigned int)stack) + (80);
    v9 = __vpermwi(v72, 135);
    v12 = __vpermwi(v127, 99);
    r8 = ((unsigned int)stack) + (88);
    v0 = __vpermwi(v127, 135);
    v10 = *(const __vector4 *)(r3);
    v11 = *(const __vector4 *)(((const char *)(r30) + (336)));
    r11 = 304;
    v11 = __vmulfp(v11, v13);
    v13 = __vpermwi(v72, 99);
    v12 = __vmulfp(v12, v9);
    r4 = 1600;
    *(unsigned int *)(((char *)(r30) + (352))) = (unsigned int)(r27);
    r7 = 1;
    r6 = 1;
    r3 = ((unsigned int)stack) + (96);
    *(__vector4 *)(r10) = v11;
    v11 = __lvlx((const void *)(r9), (int)(0));
    v12 = __vnmsubfp(v0, v13, v12);
    v9 = __lvlx((const void *)(r8), (int)(0));
    v9 = __vspltw(v9, 0x0);
    v0 = __vmulfp(v127, v9);
    v11 = __vspltw(v11, 0x0);
    v0 = __vmaddfp(v12, v11, v0);
    v0 = __vsubfp(v10, v0);
    *(__vector4 *)(((const char *)(r30) + (304))) = v0;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    *(__vector4 *)(((const char *)(r31) + (1600))) = v0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_822C4448(r3, r4, r5, r6);
    v0 = *(const __vector4 *)(r3);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r30);
    *(__vector4 *)(r28) = v0;
L_82315CD8:
    return;
}
