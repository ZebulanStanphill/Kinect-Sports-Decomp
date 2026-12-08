#include "xdk/vectorintrinsics.h"

extern int fn_824D9B30();
extern int fn_8253AE20();
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831C3E30[];
extern unsigned int lbl_83265A28[];
extern float ltcg_pool_0_0f;

double fn_824D98C0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2, double f3, __vector4 v1, __vector4 v2, __vector4 v3, __vector4 v4)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13;
    unsigned int ctr = 0;

    *(double *)((stack + (-40))) = (double)(f31);
    v0 = __vaddfp(v1, v4);
    r10 = ((unsigned int)stack) + (112);
    r11 = ((unsigned int)stack) + (208);
    r12 = 224;
    *(__vector4 *)(stack + (224)) = v2;
    r9 = (unsigned int)&lbl_83265A28;
    f31 = f2;
    r8 = 0x00190000u;
    r12 = 240;
    *(__vector4 *)(stack + (240)) = v3;
    r29 = r6;
    f2 = f3;
    r8 = r8 | 0x660Du;
    *(__vector4 *)(r11) = v1;
    r7 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r6 = ((unsigned int)stack) + (240);
    r5 = ((unsigned int)stack) + (224);
    r11 = (unsigned int)((int)r11 * (int)r8);
    *(__vector4 *)(r10) = v0;
    r11 = r11 + (1013907456);
    r4 = ((unsigned int)stack) + (112);
    r11 = r11 + (-3233);
    r3 = ((unsigned int)stack) + (208);
    r10 = (r11 & 0x7FFFFFu);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    r11 = r10 | 0x3F800000u;
    r10 = 0;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_8253AE20(r3, r4, r5, r6, r7);
    r11 = (unsigned int)&lbl_831C3E30;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r31 = (unsigned int)&lbl_831C3E30;
    r30 = (unsigned int)&ltcg_pool_0_0f;
    if (((r3) == (0))) goto L_824D99C8;
    r11 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r31) + (84))));
    f13 = (double)(*(const float *)(((char *)(r31) + (88))));
    r9 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)&lbl_821CA45C;
    f12 = (double)(float)(f13 - f0);
    f11 = (double)(*(const float *)((stack + (80))));
    r10 = ((unsigned int)stack) + (96);
    f10 = (double)(*(const float *)((stack + (228))));
    r8 = ((unsigned int)stack) + (104);
    r6 = ((unsigned int)stack) + (84);
    r5 = ((unsigned int)stack) + (80);
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f13 = (double)(float)(f11 - f13);
    v2 = __lvlx((const void *)(r10), (int)(0));
    v0 = __lvlx((const void *)(r8), (int)(0));
    f0 = (double)(float)(f12 * f13 + f0);
    f0 = (double)(float)(f0 * f31 + f10);
    *(float *)((stack + (80))) = (float)(f0);
    v12 = __lvlx((const void *)(r9), (int)(0));
    v13 = __lvlx((const void *)(r30), (int)(0));
    v0 = __vrlimi(v0, v13, 0x4, 3);
    v2 = __vrlimi(v2, v12, 0x4, 3);
    v2 = __vrlimi(v2, v0, 0x3, 2);
    r3 = (unsigned int)fn_824D9B30(r3, r4, r5);
    r10 = r3;
L_824D99C8:
    r11 = (unsigned int)&lbl_821954B0;
    f11 = (double)(*(const float *)(((char *)(r31) + (108))));
    f13 = (double)(*(const float *)((r30)));
    r9 = (unsigned int)&lbl_821954B0;
    if (((r29) != (0))) goto L_824D99E8;
    f0 = (double)(*(const float *)(((char *)(r31) + (80))));
    goto L_824D9AE0;
L_824D99E8:
    if (((r29) != (1))) goto L_824D9A6C;
    if (((int)(r10) > (int)(0))) goto L_824D9A00;
    f0 = (double)(*(const float *)(((char *)(r31) + (96))));
    goto L_824D9AE0;
L_824D9A00:
    f0 = (double)(*(const float *)(((char *)(r31) + (100))));
    if (((int)(r10) <= (int)(0))) goto L_824D9A40;
    r11 = ((unsigned int)stack) + (76);
    ctr = r10;
L_824D9A14:
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    r10 = r9 + (40);
    f10 = (double)(float)(f0 - f12);
    r7 = (((r8 << 27) | (r8 >> 5)) & 0x00000004u);
    r8 = (((r8 << 30) | (r8 >> 2)) & 0x00000004u);
    r8 = (r7 | r8);
    f10 = (double)(*(const float *)(((const char *)(r10) + (int)(r8))));
    f0 = (f10 >= 0.0) ? f12 : f0;
    if (--ctr != 0) goto L_824D9A14;
L_824D9A40:
    f12 = (double)(*(const float *)(((char *)(r31) + (92))));
    r11 = r9 + (40);
    f10 = (double)(float)(f0 - f12);
    r8 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r8 | r10);
    f10 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f10 >= 0.0) ? f0 : f12;
    goto L_824D9AE0;
L_824D9A6C:
    if (((int)(r10) > (int)(0))) goto L_824D9A7C;
    f0 = (double)(*(const float *)(((char *)(r31) + (104))));
    goto L_824D9AE0;
L_824D9A7C:
    f0 = (double)(*(const float *)(((char *)(r31) + (100))));
    if (((int)(r10) <= (int)(0))) goto L_824D9ABC;
    r11 = ((unsigned int)stack) + (76);
    ctr = r10;
L_824D9A90:
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    r10 = r9 + (40);
    f10 = (double)(float)(f0 - f12);
    r7 = (((r8 << 27) | (r8 >> 5)) & 0x00000004u);
    r8 = (((r8 << 30) | (r8 >> 2)) & 0x00000004u);
    r8 = (r7 | r8);
    f10 = (double)(*(const float *)(((const char *)(r10) + (int)(r8))));
    f0 = (f10 >= 0.0) ? f0 : f12;
    if (--ctr != 0) goto L_824D9A90;
L_824D9ABC:
    f12 = (double)(float)(f0 - f11);
    r11 = r9 + (40);
    r8 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r8 | r10);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f12 >= 0.0) ? f11 : f0;
L_824D9AE0:
    r10 = (((r11 << 27) | (r11 >> 5)) & 0x00000004u);
    r11 = (((r11 << 30) | (r11 >> 2)) & 0x00000004u);
    r8 = r9 + (40);
    r11 = (r10 | r11);
    r10 = r9 + (40);
    f12 = (double)(*(const float *)(((const char *)(r8) + (int)(r11))));
    f0 = (f12 >= 0.0) ? f0 : f13;
    f12 = (double)(float)(f0 - f11);
    r9 = (((r11 << 27) | (r11 >> 5)) & 0x00000004u);
    r11 = (((r11 << 30) | (r11 >> 2)) & 0x00000004u);
    r11 = (r9 | r11);
    f13 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    f1 = (f13 >= 0.0) ? f11 : f0;
    f31 = (double)(*(const double *)((stack + (-40))));
    return f1;
}
