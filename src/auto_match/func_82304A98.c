#include "xdk/vectorintrinsics.h"

extern int fn_822AA718();
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_82304A98(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v9, v10, v11, v12, v13, v72, v127;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r30 = r3;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r31) == (0))) goto L_82304B9C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    if (((r11) != (r31))) goto L_82304AD8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (352))));
    if (((r11) != (0))) goto L_82304B94;
L_82304AD8:
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = 4;
    r11 = (unsigned int)&lbl_821CA45C;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r29 = r31 + (320);
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r8 = 128;
    v0 = __lvlx((const void *)(r11), (int)(4));
    r3 = ((unsigned int)stack) + (96);
    v13 = v0;
    v12 = v0;
    v11 = __lvlx((const void *)(r9), (int)(0));
    v13 = __vrlimi(v13, v0, 0x4, 3);
    v12 = __vrlimi(v12, v11, 0x4, 3);
    v13 = __vrlimi(v13, v12, 0x3, 2);
    *(__vector4 *)(r29) = v13;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    v127 = *(const __vector4 *)(((const char *)(r11) + (128)));
    r3 = (unsigned int)fn_822AA718(r3, r4);
    r11 = 336;
    v13 = *(const __vector4 *)(((const char *)(r31) + (336)));
    r10 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r29);
    r11 = ((unsigned int)stack) + (80);
    v11 = __vmulfp(v13, v0);
    v10 = *(const __vector4 *)(r3);
    v9 = __vpermwi(v72, 135);
    r9 = ((unsigned int)stack) + (88);
    v12 = __vpermwi(v10, 99);
    r8 = 304;
    v0 = __vpermwi(v10, 135);
    r7 = 1;
    v13 = __vpermwi(v72, 99);
    *(unsigned int *)(((char *)(r31) + (352))) = (unsigned int)(r7);
    v12 = __vmulfp(v12, v9);
    *(__vector4 *)(r10) = v11;
    v11 = __lvlx((const void *)(r11), (int)(0));
    v9 = __lvlx((const void *)(r9), (int)(0));
    v9 = __vspltw(v9, 0x0);
    v12 = __vnmsubfp(v0, v13, v12);
    v11 = __vspltw(v11, 0x0);
    v0 = __vmulfp(v10, v9);
    v0 = __vmaddfp(v12, v11, v0);
    v0 = __vsubfp(v127, v0);
    *(__vector4 *)(((const char *)(r31) + (304))) = v0;
    *(unsigned int *)(((char *)(r30) + (64))) = (unsigned int)(r31);
L_82304B94:
    r3 = 1;
    goto L_82304BA0;
L_82304B9C:
    r3 = 0;
L_82304BA0:
    return;
}
