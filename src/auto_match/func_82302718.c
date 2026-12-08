#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82192D50[];
extern float ltcg_pool_0_0f;

__vector4 fn_82302718(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[192];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5, r6, r7, r8, r9, r10, r11, r31;
    double f0, f8, f9, f10, f11, f12, f13;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v31;

    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r7 = (unsigned int)(*(const unsigned int *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (28))));
    r11 = r7 + (368);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (432))));
    r10 = (r10 << 2);
    r10 = r10 + r11;
    goto L_82302748;
L_82302738:
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r8) == (r9))) goto L_82302750;
    r11 = r11 + (4);
L_82302748:
    if (((r11) != (r10))) goto L_82302738;
L_82302750:
    if (((r11) != (r10))) goto L_823029B4;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f12 = (double)(*(const float *)(((char *)(r4) + (40))));
    r8 = 1;
    f10 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f12) > (f10))) goto L_82302774;
    r8 = 0;
L_82302774:
    f0 = (double)(*(const float *)(((char *)(r4) + (32))));
    r11 = r4 + (32);
    r10 = 1;
    if (((f0) < (f10))) goto L_8230278C;
    r10 = 0;
L_8230278C:
    v0 = __vspltisw(-0x1);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r5 = 16;
    v13 = __vspltisw(0x0);
    v12 = *(const __vector4 *)(r11);
    f9 = (f0 < 0.0 ? -f0 : f0);
    r11 = (unsigned int)&lbl_82192D50;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    v0 = __vslw(v0, v0);
    r9 = 1;
    v13 = __vrlimi(v13, v12, 0xe, 0);
    r11 = (unsigned int)&lbl_82192D50;
    v12 = *(const __vector4 *)(((const char *)(r6) + (16)));
    v11 = __vxor(v12, v0);
    v9 = __vpermwi(v12, 78);
    v6 = __vpermwi(v13, 177);
    v7 = *(const __vector4 *)(r31);
    v5 = __vpermwi(v13, 78);
    f13 = (double)(*(const float *)(((char *)(r11) + (-5500))));
    v4 = __vpermwi(v13, 228);
    f11 = (double)(*(const float *)(((char *)(r11) + (36))));
    v11 = __vrlimi(v11, v12, 0x1, 0);
    v8 = __vpermwi(v12, 228);
    v10 = __vpermwi(v12, 177);
    v3 = __vxor(v11, v0);
    v1 = v3;
    v2 = v3;
    v31 = v3;
    v3 = __vrlimi(v3, v11, 0xb, 0);
    v1 = __vrlimi(v1, v11, 0xd, 0);
    v2 = __vrlimi(v2, v11, 0x1, 0);
    v31 = __vrlimi(v31, v11, 0x7, 0);
    v11 = __vmsum4fp(v1, v6);
    v13 = __vmsum4fp(v2, v13);
    v6 = __vmsum4fp(v31, v5);
    v5 = __vmsum4fp(v3, v4);
    v13 = __vmrghw(v11, v13);
    v11 = __vmrghw(v5, v6);
    v13 = __vmrghw(v11, v13);
    v0 = __vxor(v13, v0);
    v11 = v0;
    v6 = v0;
    v5 = v0;
    v0 = __vrlimi(v0, v13, 0xb, 0);
    v11 = __vrlimi(v11, v13, 0x1, 0);
    v6 = __vrlimi(v6, v13, 0xd, 0);
    v5 = __vrlimi(v5, v13, 0x7, 0);
    v0 = __vmsum4fp(v0, v8);
    v13 = __vmsum4fp(v11, v12);
    v12 = __vmsum4fp(v6, v10);
    v11 = __vmsum4fp(v5, v9);
    v13 = __vmrghw(v12, v13);
    v0 = __vmrghw(v0, v11);
    v0 = __vmrghw(v0, v13);
    v0 = __vaddfp(v7, v0);
    if (((f9) <= (f13))) goto L_823028C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = r10 - r11;
    r11 = ((r11 >> 5) & 0x00000001u);
    if (((r11) != (0))) goto L_82302890;
    r9 = 0;
    goto L_823028C8;
L_82302890:
    f9 = (f0 < 0.0 ? -f0 : f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    f0 = (f0 < 0.0 ? -f0 : f0);
    f8 = (double)(*(const float *)((r11)));
    f9 = (double)(float)(f9 - f8);
    f0 = (double)(float)(f0 * f11);
    if (((f9) < (f0))) goto L_823028C4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r9 = 0;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) == (0))) goto L_823028C8;
L_823028C4:
    r9 = 1;
L_823028C8:
    f0 = (f12 < 0.0 ? -f12 : f12);
    r11 = 1;
    if (((f0) <= (f13))) goto L_82302968;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    f13 = (f12 < 0.0 ? -f12 : f12);
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r10 = r8 - r10;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r10 = ((r10 >> 5) & 0x00000001u);
    f0 = (double)(*(const float *)((r8)));
    if (((r10) == (0))) goto L_82302904;
    f13 = (double)(float)(f13 - f0);
    goto L_8230290C;
L_82302904:
    f13 = (double)(float)(f13 + f0);
    f13 = (-f13);
L_8230290C:
    if (((r10) == (0))) goto L_82302928;
    if (((f13) >= (f10))) goto L_82302928;
    f10 = (double)(*(const float *)(((char *)(r7) + (468))));
    if (((f0) > (f10))) goto L_82302968;
L_82302928:
    f0 = (f12 < 0.0 ? -f12 : f12);
    f12 = (f12 < 0.0 ? -f12 : f12);
    f0 = (double)(float)(f0 * f11);
    f12 = (double)(float)(f12 * f11);
    if (((f0) > (f12))) goto L_82302950;
    if (((f13) < (f0))) goto L_82302964;
    goto L_8230295C;
L_82302950:
    if (((f13) < (f12))) goto L_82302964;
L_8230295C:
    r11 = 1;
    if (((f13) < (f0))) goto L_82302968;
L_82302964:
    r11 = 0;
L_82302968:
    if (((r9) == (0))) goto L_823029B4;
    if (((r11) == (0))) goto L_823029B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    r10 = ((unsigned int)stack) + (-32);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    v13 = *(const __vector4 *)(r11);
    v0 = __vsubfp(v0, v13);
    f13 = (double)(*(const float *)(((char *)(r9) + (4))));
    v0 = __vmsum3fp(v0, v0);
    *(__vector4 *)(r10) = v0;
    f0 = (double)(*(const float *)((stack + (-32))));
    if (((f0) >= (f13))) goto L_823029B4;
    r11 = (r9 & 0xFFFFFFFFu);
    *(unsigned int *)((r11)) = (unsigned int)(r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    *(float *)(((char *)(r11) + (4))) = (float)(f0);
L_823029B4:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return v1;
}
