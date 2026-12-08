#include "xdk/vectorintrinsics.h"

extern int fn_823B2C50();
extern void fn_823B3FE0();
extern int fn_825354B8();
extern void fn_82536288();
extern float lbl_8218EC10;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83296BC0[];
extern unsigned int lbl_83296BD0[];
extern float ltcg_pool_0_0f;

void fn_823B2888(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[144];
    unsigned int r5, r6, r7, r8, r9, r10, r11, r29, r30, r31;
    double f0, f10, f11, f12, f13;
    __vector4 v0, v12, v13;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (296))));
    r11 = 1;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (392))));
    r31 = r3;
    *(unsigned int *)(((char *)(r3) + (292))) = (unsigned int)(r11);
    r30 = r4;
    *(unsigned int *)(((char *)(r3) + (296))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (676))) = (unsigned int)(r11);
    r29 = ((r10 >> 5) & 0x00000001u);
    if (((r9) == (0))) goto L_823B28C8;
    *(unsigned int *)(((char *)(r3) + (404))) = (unsigned int)(r11);
L_823B28C8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (340))));
    if (((r11) == (0))) goto L_823B2934;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (168))));
    if (((r11) == (0))) goto L_823B2934;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (272))));
    if (((r11) == (0))) goto L_823B2934;
    r10 = 16;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (232))));
    r7 = ((unsigned int)stack) + (96);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2124))));
    r5 = (unsigned int)&lbl_83296BC0;
    r11 = (unsigned int)&lbl_83296BD0;
    r4 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(((const char *)(r31) + (16)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r9);
    *(__vector4 *)(r7) = v0;
    r7 = (unsigned int)&lbl_83296BC0;
    r8 = (unsigned int)&lbl_83296BD0;
    r5 = 0;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_825354B8(r3, r4, r5);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r3 = ((unsigned int)stack) + (80);
    fn_82536288(r3);
L_823B2934:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (484))));
    if (((r3) == (0))) goto L_823B2950;
    r11 = 0;
    r4 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    fn_823B3FE0(r3, r4);
L_823B2950:
    r11 = r31 + (16);
    f11 = (double)(*(const float *)(((char *)(r31) + (312))));
    r10 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    if (((r30) != (0))) goto L_823B29C4;
    f0 = (double)(*(const float *)(((char *)(r31) + (176))));
    r10 = r31 + (144);
    f13 = (double)(*(const float *)((stack + (100))));
    f0 = (double)(float)(f13 - f0);
    f13 = (double)(*(const float *)(((char *)(r31) + (356))));
    f12 = (double)(*(const float *)(((char *)(r31) + (36))));
    f12 = (double)(float)(f12 * f13);
    f10 = (double)(*(const float *)(((char *)(r31) + (20))));
    f0 = (double)(float)(f11 - f0);
    f12 = (-f12);
    *(float *)(((char *)(r31) + (36))) = (float)(f12);
    f0 = (double)(float)(f0 + f10);
    *(float *)(((char *)(r31) + (20))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r31) + (144))));
    f0 = (double)(float)(f0 * f13);
    *(float *)(((char *)(r31) + (144))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r31) + (148))));
    f0 = (double)(float)(f0 * f13);
    *(float *)(((char *)(r31) + (148))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r31) + (152))));
    f0 = (double)(float)(f0 * f13);
    *(float *)(((char *)(r31) + (152))) = (float)(f0);
L_823B29C4:
    r10 = ((unsigned int)stack) + (96);
    v13 = *(const __vector4 *)(r11);
    f0 = (double)(*(const float *)(((char *)(r31) + (4))));
    r11 = (unsigned int)&lbl_821954B0;
    *(__vector4 *)(r10) = v13;
    f13 = (double)(*(const float *)((stack + (100))));
    f13 = (double)(float)(f13 - f0);
    f12 = (double)(*(const float *)(((char *)(r11) + (280))));
    if (((f13) < (f12))) goto L_823B2A00;
    r10 = (unsigned int)&lbl_8218EC10;
    f12 = (double)(*(const float *)((&lbl_8218EC10)));
    if (((f13) <= (f12))) goto L_823B2A9C;
L_823B2A00:
    f13 = (double)(*(const float *)(((char *)(r31) + (176))));
    r10 = ((unsigned int)stack) + (96);
    f13 = (double)(float)(f13 + f11);
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r7 = (unsigned int)&lbl_821CA45C;
    v0 = *(const __vector4 *)(r31);
    r8 = r11 + (40);
    v12 = __vsubfp(v13, v0);
    r11 = r11 + (40);
    *(__vector4 *)(r10) = v13;
    r10 = (unsigned int)&lbl_821CA45C;
    f12 = (double)(*(const float *)((stack + (100))));
    f12 = (double)(float)(f12 - f0);
    f11 = (double)(float)(f13 - f0);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f13 = (double)(*(const float *)(((char *)(r10) + (4))));
    r10 = ((unsigned int)stack) + (80);
    r9 = 48;
    f12 = (double)(float)(f11 / f12);
    r6 = ((((r7 << 27) | (r7 >> 5))) & 0x00000004u);
    r7 = ((((r7 << 30) | (r7 >> 2))) & 0x00000004u);
    r7 = (r6 | r7);
    f11 = (double)(*(const float *)(((const char *)(r8) + (int)(r7))));
    f12 = (f11 >= 0.0) ? f12 : f0;
    f11 = (double)(float)(f12 - f13);
    r7 = ((((r8 << 27) | (r8 >> 5))) & 0x00000004u);
    r8 = ((((r8 << 30) | (r8 >> 2))) & 0x00000004u);
    r8 = (r7 | r8);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r8))));
    f0 = (f0 >= 0.0) ? f13 : f12;
    *(float *)((stack + (80))) = (float)(f0);
    v13 = __lvlx((const void *)(r10), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v0 = __vmaddfp(v12, v13, v0);
    *(__vector4 *)(((const char *)(r31) + (48))) = v0;
L_823B2A9C:
    if (((r29) == (0))) goto L_823B2AB4;
    if (((r30) != (0))) goto L_823B2AB4;
    r3 = r31;
    r3 = (unsigned int)fn_823B2C50(r3, r4, r5);
L_823B2AB4:
    return;
}
