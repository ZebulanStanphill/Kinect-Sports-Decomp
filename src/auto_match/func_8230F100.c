#include "xdk/vectorintrinsics.h"

extern int fn_822B69A0();
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_8230F100(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v9, v10, v11, v12, v13, v31, v72;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r9 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r10) == (0))) goto L_8230F1F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (332))));
    if (((r11) != (r10))) goto L_8230F138;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (352))));
    if (((r11) != (0))) goto L_8230F1F8;
L_8230F138:
    r11 = (unsigned int)&lbl_821CA45C;
    r7 = 4;
    r11 = (unsigned int)&lbl_821CA45C;
    r6 = (unsigned int)&ltcg_pool_0_0f;
    r8 = r10 + (320);
    r6 = (unsigned int)&ltcg_pool_0_0f;
    r5 = 128;
    v0 = __lvlx((const void *)(r11), (int)(4));
    r3 = ((unsigned int)stack) + (96);
    v13 = v0;
    v12 = v0;
    v11 = __lvlx((const void *)(r6), (int)(0));
    v13 = __vrlimi(v13, v0, 0x4, 3);
    v12 = __vrlimi(v12, v11, 0x4, 3);
    v13 = __vrlimi(v13, v12, 0x3, 2);
    *(__vector4 *)(r8) = v13;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (12))));
    v31 = *(const __vector4 *)(((const char *)(r4) + (128)));
    r3 = (unsigned int)fn_822B69A0(r3, r4, r5);
    r11 = 336;
    v0 = *(const __vector4 *)(r8);
    r8 = ((unsigned int)stack) + (80);
    v13 = *(const __vector4 *)(((const char *)(r10) + (336)));
    r7 = ((unsigned int)stack) + (80);
    v11 = __vmulfp(v13, v0);
    v10 = *(const __vector4 *)(r3);
    v9 = __vpermwi(v72, 135);
    r6 = ((unsigned int)stack) + (88);
    v12 = __vpermwi(v10, 99);
    r5 = 304;
    v0 = __vpermwi(v10, 135);
    r11 = 1;
    v13 = __vpermwi(v72, 99);
    r3 = 1;
    *(unsigned int *)(((char *)(r10) + (352))) = (unsigned int)(r11);
    v12 = __vmulfp(v12, v9);
    *(__vector4 *)(r8) = v11;
    v11 = __lvlx((const void *)(r7), (int)(0));
    v9 = __lvlx((const void *)(r6), (int)(0));
    v9 = __vspltw(v9, 0x0);
    v12 = __vnmsubfp(v0, v13, v12);
    v11 = __vspltw(v11, 0x0);
    v0 = __vmulfp(v10, v9);
    v0 = __vmaddfp(v12, v11, v0);
    v0 = __vsubfp(v31, v0);
    *(__vector4 *)(((const char *)(r10) + (304))) = v0;
    *(unsigned int *)(((char *)(r9) + (332))) = (unsigned int)(r10);
    goto L_8230F1FC;
L_8230F1F8:
    r3 = 0;
L_8230F1FC:
    return;
}
