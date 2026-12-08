#include "xdk/vectorintrinsics.h"

extern int fn_822B6A58();
extern int fn_823696E8();
extern float lbl_8218E8E8;
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

void fn_82369798(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v11, v12, v13, v77;

    r29 = r4;
    r31 = r6;
    r30 = r7;
    if (((r3) == (0))) goto L_823698E8;
    r11 = 80;
    r10 = 3024;
    v0 = *(const __vector4 *)(((const char *)(r3) + (80)));
    v13 = *(const __vector4 *)(((const char *)(r3) + (3024)));
    *(__vector4 *)(r6) = v0;
    *(__vector4 *)(r7) = v13;
    if (((r5) == (1))) goto L_82369884;
    if (((r5) == (2))) goto L_82369868;
    if (((r5) == (3))) goto L_8236981C;
    if (((r5) == (4))) goto L_82369814;
    if (((r5) != (5))) goto L_823698E0;
    r5 = 33;
L_823697FC:
    r4 = r29;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r11);
    goto L_82369878;
L_82369814:
    r5 = 32;
    goto L_823697FC;
L_8236981C:
    r5 = 13;
    r4 = r29;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    r5 = 12;
    r4 = r29;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    r10 = ((unsigned int)stack) + (96);
    r9 = (unsigned int)&lbl_8218E8E8;
    r9 = (unsigned int)&lbl_8218E8E8;
    v13 = *(const __vector4 *)(r11);
    v0 = *(const __vector4 *)(r10);
    v13 = __vsubfp(v13, v0);
    v12 = __lvlx((const void *)(r9), (int)(0));
    v12 = __vspltw(v12, 0x0);
    v0 = __vmaddfp(v13, v12, v0);
    goto L_82369878;
L_82369868:
    r4 = r29;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_823696E8(r3, r4, r5);
    v0 = *(const __vector4 *)(r3);
L_82369878:
    *(__vector4 *)(r30) = v77;
    *(__vector4 *)(r31) = v0;
    goto L_823698E0;
L_82369884:
    r4 = r29;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_823696E8(r3, r4, r5);
    r11 = 4;
    r10 = (unsigned int)&lbl_8329EA20;
    r9 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)&lbl_8329EA20;
    r8 = (unsigned int)&ltcg_pool_0_0f;
    v13 = __lvlx((const void *)(r31), (int)(4));
    r8 = (unsigned int)&ltcg_pool_0_0f;
    v11 = __lvlx((const void *)(r30), (int)(4));
    v13 = __vspltw(v13, 0x0);
    v0 = *(const __vector4 *)(r9);
    v12 = *(const __vector4 *)(r10);
    v12 = __vsel(v0, v13, v12);
    *(__vector4 *)(r31) = v12;
    v0 = __lvlx((const void *)(r8), (int)(0));
    v13 = v0;
    v12 = v0;
    v13 = __vrlimi(v13, v11, 0x4, 3);
    v12 = __vrlimi(v12, v0, 0x4, 3);
    v13 = __vrlimi(v13, v12, 0x3, 2);
    *(__vector4 *)(r30) = v13;
L_823698E0:
    r3 = 1;
    goto L_823698F4;
L_823698E8:
    *(__vector4 *)(r31) = v77;
    r3 = 0;
    *(__vector4 *)(r30) = v77;
L_823698F4:
    return;
}
