#include "xdk/vectorintrinsics.h"

extern int fn_822B6A58();
extern float lbl_8218E8E8;
extern float lbl_821916FC;
extern unsigned int lbl_821CA45C[];
extern float lbl_831E4864;
extern float ltcg_pool_0_0f;

void fn_824135E0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v11, v12, v13, v127;

    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (708))));
    r11 = (unsigned int)&lbl_8218E8E8;
    r10 = 128;
    r31 = (unsigned int)&lbl_8218E8E8;
    r8 = ((unsigned int)stack) + (96);
    r11 = 3;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (3148))));
    r30 = r3;
    v0 = *(const __vector4 *)(((const char *)(r4) + (128)));
    r9 = (unsigned int)(0 - (int)r9);
    f0 = (double)(*(const float *)(((char *)(r31) + (13916))));
    *(__vector4 *)(r8) = v0;
    r11 = (r9 & r11);
    if (((r11) == (1))) goto L_82413644;
    if (((r11) == (2))) goto L_82413644;
    if (((r11) != (3))) goto L_82413648;
L_82413644:
    f0 = (double)(*(const float *)(((char *)(r31) + (15644))));
L_82413648:
    f13 = (double)(*(const float *)(((char *)(r30) + (408))));
    r29 = (unsigned int)&lbl_831E4864;
    if (((f13) >= (f0))) goto L_824136C0;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)&lbl_821916FC;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)&lbl_821916FC;
    r9 = r31 + (13752);
    r8 = 160;
    r7 = r31 + (13752);
    v0 = __lvlx((const void *)(r11), (int)(0));
    r11 = 288;
    v13 = v0;
    v12 = __lvlx((const void *)(r10), (int)(0));
    v127 = v0;
    r10 = r31 + (13752);
    v11 = __lvlx((const void *)(r9), (int)(160));
    r9 = 148;
    v11 = __vrlimi(v11, v0, 0x4, 3);
    v13 = __vrlimi(v13, v12, 0x4, 3);
    v12 = __lvlx((const void *)(r7), (int)(288));
    v127 = __vrlimi(v127, v12, 0x4, 3);
    v12 = __lvlx((const void *)(r10), (int)(148));
    v12 = __vrlimi(v12, v0, 0x4, 3);
    v13 = __vrlimi(v13, v11, 0x3, 2);
    v127 = __vrlimi(v127, v12, 0x3, 2);
L_824136B4:
    r8 = ((unsigned int)stack) + (80);
    *(__vector4 *)(r8) = v13;
    goto L_82413794;
L_824136C0:
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r8 = r31 + (13752);
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r7 = 92;
    r6 = r31 + (13752);
    r5 = 148;
    v0 = __lvlx((const void *)(r9), (int)(0));
    v13 = v0;
    v12 = __lvlx((const void *)(r8), (int)(92));
    v11 = __lvlx((const void *)(r6), (int)(148));
    v11 = __vrlimi(v11, v0, 0x4, 3);
    v13 = __vrlimi(v13, v12, 0x4, 3);
    v127 = v13;
    v127 = __vrlimi(v127, v11, 0x3, 2);
    if (((r11) == (1))) goto L_82413754;
    if (((r11) == (2))) goto L_82413754;
    v13 = v0;
    if (((r11) != (3))) goto L_8241372C;
    r11 = r31 + (15360);
    r9 = 21512;
    v12 = __lvlx((const void *)(r11), (int)(r10));
    v13 = __vrlimi(v13, v12, 0x4, 3);
    v12 = __lvlx((const void *)(r31), (int)(21512));
    goto L_82413774;
L_8241372C:
    r11 = (unsigned int)&lbl_821916FC;
    r10 = r31 + (13752);
    r11 = (unsigned int)&lbl_821916FC;
    r9 = 160;
    v12 = __lvlx((const void *)(r11), (int)(0));
    v13 = __vrlimi(v13, v12, 0x4, 3);
    v12 = __lvlx((const void *)(r10), (int)(160));
    v12 = __vrlimi(v12, v0, 0x4, 3);
    v13 = __vrlimi(v13, v12, 0x3, 2);
    goto L_824136B4;
L_82413754:
    r11 = (unsigned int)&lbl_821916FC;
    v13 = v0;
    r10 = r31 + (13752);
    r11 = (unsigned int)&lbl_821916FC;
    r9 = 120;
    v12 = __lvlx((const void *)(r11), (int)(0));
    v13 = __vrlimi(v13, v12, 0x4, 3);
    v12 = __lvlx((const void *)(r10), (int)(120));
L_82413774:
    r8 = (unsigned int)&lbl_821CA45C;
    v12 = __vrlimi(v12, v0, 0x4, 3);
    r7 = ((unsigned int)stack) + (80);
    r8 = (unsigned int)&lbl_821CA45C;
    v13 = __vrlimi(v13, v12, 0x3, 2);
    f0 = (double)(*(const float *)(((char *)(r8) + (4))));
    *(__vector4 *)(r7) = v13;
L_82413794:
    r5 = 3;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_822B6A58(r3, r5);
    f13 = (double)(*(const float *)(((char *)(r31) + (-1852))));
    *(float *)(((char *)(r30) + (560))) = (float)(f13);
    r11 = ((unsigned int)stack) + (80);
    f13 = (double)(*(const float *)((stack + (80))));
    r10 = 544;
    f10 = (double)(*(const float *)((stack + (96))));
    r9 = 528;
    f13 = (double)(float)(f13 + f10);
    *(float *)((stack + (80))) = (float)(f13);
    f12 = (double)(*(const float *)((stack + (84))));
    f11 = (double)(*(const float *)((stack + (88))));
    f0 = (double)(*(const float *)((r31)));
    f10 = (double)(*(const float *)((stack + (104))));
    f9 = (double)(*(const float *)((stack + (116))));
    f0 = (double)(float)(f9 * f0 + f12);
    *(float *)((stack + (84))) = (float)(f0);
    *(__vector4 *)(((const char *)(r30) + (528))) = v127;
    f13 = (double)(float)(f13 * f10 + f11);
    *(float *)((stack + (88))) = (float)(f13);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(((const char *)(r30) + (544))) = v0;
    return;
}
