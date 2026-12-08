#include "xdk/vectorintrinsics.h"

extern int fn_822CDCF8();
extern float lbl_821917A8;
extern float ltcg_pool_0_0f;

__vector4 fn_8237A158(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v31, v72;

    r10 = (unsigned int)&lbl_821917A8;
    r11 = (unsigned int)((int)r6 * (328));
    r31 = (unsigned int)&lbl_821917A8;
    r11 = r11 + r4;
    r28 = r3;
    r11 = r11 + (476);
    r29 = r5;
    f0 = (double)(*(const float *)(((char *)(r31) + (-11968))));
    r30 = r11 + (164);
    if (((f1) >= (f0))) goto L_8237A194;
    r30 = r11;
L_8237A194:
    r5 = ((unsigned int)stack) + (112);
    r4 = ((unsigned int)stack) + (96);
    r3 = r29;
    r3 = (unsigned int)fn_822CDCF8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    r10 = ((unsigned int)stack) + (96);
    v0 = v72;
    if (((r11) == (0))) goto L_8237A1C8;
    r11 = 64;
    v12 = __lvlx((const void *)(r30), (int)(64));
    v12 = __vspltw(v12, 0x0);
    goto L_8237A1E4;
L_8237A1C8:
    r11 = ((unsigned int)stack) + (80);
    f13 = (double)(*(const float *)(((char *)(r30) + (64))));
    f0 = (double)(*(const float *)(((char *)(r31) + (12))));
    f0 = (double)(float)(f13 * f0);
    *(float *)((stack + (80))) = (float)(f0);
    v13 = __lvlx((const void *)(r11), (int)(0));
    v12 = __vspltw(v13, 0x0);
L_8237A1E4:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    v13 = *(const __vector4 *)(r10);
    r10 = ((unsigned int)stack) + (108);
    f0 = (double)(*(const float *)(((char *)(r30) + (68))));
    *(float *)((stack + (104))) = (float)(f0);
    r9 = 0;
    v13 = __vmaddfp(v0, v12, v13);
    r8 = ((unsigned int)stack) + (96);
    v0 = __vspltisw(-0x1);
    r7 = ((unsigned int)stack) + (112);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    v12 = __vspltisw(0x0);
    *(float *)((stack + (96))) = (float)(f0);
    r3 = r28;
    *(float *)((stack + (100))) = (float)(f0);
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    v11 = __vslw(v0, v0);
    v0 = *(const __vector4 *)(r7);
    v9 = __vpermwi(v0, 177);
    v10 = __vxor(v0, v11);
    v8 = __vpermwi(v0, 78);
    v7 = __vpermwi(v0, 228);
    v10 = __vrlimi(v10, v0, 0x1, 0);
    v6 = __vxor(v10, v11);
    v5 = v6;
    v3 = v6;
    v4 = *(const __vector4 *)(r8);
    v12 = __vrlimi(v12, v4, 0xe, 0);
    v4 = v6;
    v2 = __vpermwi(v12, 177);
    v5 = __vrlimi(v5, v10, 0x1, 0);
    v1 = __vpermwi(v12, 78);
    v6 = __vrlimi(v6, v10, 0xb, 0);
    v31 = __vpermwi(v12, 228);
    v3 = __vrlimi(v3, v10, 0x7, 0);
    v4 = __vrlimi(v4, v10, 0xd, 0);
    v12 = __vmsum4fp(v5, v12);
    v6 = __vmsum4fp(v6, v31);
    v5 = __vmsum4fp(v3, v1);
    v10 = __vmsum4fp(v4, v2);
    v12 = __vmrghw(v10, v12);
    v10 = __vmrghw(v6, v5);
    v12 = __vmrghw(v10, v12);
    v11 = __vxor(v12, v11);
    v10 = v11;
    v6 = v11;
    v5 = v11;
    v11 = __vrlimi(v11, v12, 0xb, 0);
    v10 = __vrlimi(v10, v12, 0x1, 0);
    v6 = __vrlimi(v6, v12, 0xd, 0);
    v5 = __vrlimi(v5, v12, 0x7, 0);
    v11 = __vmsum4fp(v11, v7);
    v0 = __vmsum4fp(v10, v0);
    v12 = __vmsum4fp(v6, v9);
    v10 = __vmsum4fp(v5, v8);
    v0 = __vmrghw(v12, v0);
    v12 = __vmrghw(v11, v10);
    v0 = __vmrghw(v12, v0);
    v0 = __vaddfp(v13, v0);
    *(__vector4 *)(r28) = v0;
    return v1;
}
