#include "xdk/vectorintrinsics.h"

extern int fn_823B04F8();
extern void fn_823B0760();
extern int fn_823B2C50();
extern float lbl_8218EC10;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

__vector4 fn_823B1DB8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v12, v13;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (296))));
    r30 = 1;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (392))));
    r31 = r3;
    *(unsigned int *)(((char *)(r3) + (276))) = (unsigned int)(r30);
    r29 = r4;
    *(unsigned int *)(((char *)(r3) + (280))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (296))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (676))) = (unsigned int)(r30);
    if (((r10) == (0))) goto L_823B1DFC;
    *(unsigned int *)(((char *)(r3) + (404))) = (unsigned int)(r30);
L_823B1DFC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (340))));
    if (((r11) == (0))) goto L_823B1E10;
    r3 = r31;
    fn_823B0760(r3);
L_823B1E10:
    r11 = r31 + (16);
    f11 = (double)(*(const float *)(((char *)(r31) + (84))));
    r10 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    if (((r29) != (0))) goto L_823B1E84;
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
    f0 = (double)(float)(f13 * f0);
    *(float *)(((char *)(r31) + (148))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r31) + (152))));
    f0 = (double)(float)(f13 * f0);
    *(float *)(((char *)(r31) + (152))) = (float)(f0);
L_823B1E84:
    r10 = ((unsigned int)stack) + (96);
    v13 = *(const __vector4 *)(r11);
    f0 = (double)(*(const float *)(((char *)(r31) + (4))));
    r11 = (unsigned int)&lbl_821954B0;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)&lbl_821954B0;
    *(__vector4 *)(r10) = v13;
    f13 = (double)(*(const float *)((stack + (100))));
    f13 = (double)(float)(f13 - f0);
    f12 = (double)(*(const float *)(((char *)(r11) + (280))));
    f10 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f13) < (f12))) goto L_823B1EC8;
    r10 = (unsigned int)&lbl_8218EC10;
    f12 = (double)(*(const float *)((&lbl_8218EC10)));
    if (((f13) <= (f12))) goto L_823B1F5C;
L_823B1EC8:
    f13 = (double)(*(const float *)(((char *)(r31) + (176))));
    r10 = ((unsigned int)stack) + (96);
    f13 = (double)(float)(f13 + f11);
    r9 = r11 + (40);
    r8 = (unsigned int)&lbl_821CA45C;
    v0 = *(const __vector4 *)(r31);
    r11 = r11 + (40);
    v12 = __vsubfp(v13, v0);
    r8 = (unsigned int)&lbl_821CA45C;
    *(__vector4 *)(r10) = v13;
    r10 = ((unsigned int)stack) + (80);
    f12 = (double)(*(const float *)((stack + (100))));
    f12 = (double)(float)(f12 - f0);
    f13 = (double)(float)(f13 - f0);
    f0 = (double)(*(const float *)(((char *)(r8) + (4))));
    r8 = 48;
    f13 = (double)(float)(f13 / f12);
    r6 = (((r7 << 27) | (r7 >> 5)) & 0x00000004u);
    r7 = (((r7 << 30) | (r7 >> 2)) & 0x00000004u);
    r7 = (r6 | r7);
    f12 = (double)(*(const float *)(((const char *)(r9) + (int)(r7))));
    f13 = (f12 >= 0.0) ? f13 : f10;
    f12 = (double)(float)(f13 - f0);
    r7 = (((r9 << 27) | (r9 >> 5)) & 0x00000004u);
    r9 = (((r9 << 30) | (r9 >> 2)) & 0x00000004u);
    r9 = (r7 | r9);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    f0 = (f12 >= 0.0) ? f0 : f13;
    *(float *)((stack + (80))) = (float)(f0);
    v13 = __lvlx((const void *)(r10), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v0 = __vmaddfp(v12, v13, v0);
    *(__vector4 *)(((const char *)(r31) + (48))) = v0;
L_823B1F5C:
    if (((r28) == (0))) goto L_823B1F74;
    if (((r29) != (0))) goto L_823B1F74;
    r3 = r31;
    r3 = (unsigned int)fn_823B2C50(r3);
L_823B1F74:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (384))));
    if (((r11) == (0))) goto L_823B1FE4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (408))));
    if (((r11) != (0))) goto L_823B1FE4;
    if (((r29) != (0))) goto L_823B1FDC;
    r11 = r31 + (592);
    f0 = (double)(*(const float *)(((char *)(r31) + (332))));
    r10 = 128;
    f13 = f10;
    v0 = *(const __vector4 *)(r11);
    v13 = *(const __vector4 *)(((const char *)(r31) + (128)));
    v1 = __vaddfp(v13, v0);
    if (((f0) <= (f10))) goto L_823B1FC0;
    f13 = (double)(*(const float *)(((char *)(r31) + (532))));
    goto L_823B1FCC;
L_823B1FC0:
    if (((f0) >= (f10))) goto L_823B1FCC;
    f13 = (double)(*(const float *)(((char *)(r31) + (552))));
L_823B1FCC:
    f0 = (double)(*(const float *)(((char *)(r31) + (492))));
    r3 = r31;
    f1 = (double)(float)(f0 + f13);
    r3 = (unsigned int)fn_823B04F8(r3);
L_823B1FDC:
    *(unsigned int *)(((char *)(r31) + (412))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (408))) = (unsigned int)(r30);
L_823B1FE4:
    return v1;
}
