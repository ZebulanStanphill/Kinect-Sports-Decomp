#include "xdk/vectorintrinsics.h"

extern int fn_82305A30();
extern int fn_82306308();
extern int fn_8265BF48();
extern float lbl_8218EC10;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83265A28[];
extern unsigned int lbl_83276774[];
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

__vector4 fn_823053B8(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v12, v13;
    unsigned int ctr = 0;

    *(double *)((stack + (-40))) = (double)(f31);
    r11 = (unsigned int)&lbl_83276774;
    f31 = f1;
    r31 = r3;
    r11 = (unsigned int)&lbl_83276774;
    r29 = 1;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r10) == (0))) goto L_823053F8;
    r11 = (r10 & 0xFFFFFFFFu);
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_823053FC;
L_823053F8:
    r3 = 0;
L_823053FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    if (((r11) == (0))) goto L_823054AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = 32;
    r9 = 128;
    r8 = (unsigned int)&lbl_821954B0;
    r7 = ((unsigned int)stack) + (96);
    r8 = (unsigned int)&lbl_821954B0;
    v0 = *(const __vector4 *)(((const char *)(r31) + (32)));
    v13 = *(const __vector4 *)(((const char *)(r11) + (128)));
    v0 = __vsubfp(v13, v0);
    f0 = (double)(*(const float *)(((char *)(r8) + (1936))));
    v0 = __vmsum3fp(v0, v0);
    *(__vector4 *)(r7) = v0;
    f13 = (double)(*(const float *)((stack + (96))));
    if (((f13) >= (f0))) goto L_82305520;
    r10 = (unsigned int)&lbl_83265A28;
    r11 = 0x00190000u;
    r9 = 0;
    r8 = r11 | 0x660Du;
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r9);
    r9 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r11 = (unsigned int)((int)r11 * (int)r8);
    r11 = r11 + (1013907456);
    r9 = (unsigned int)&lbl_821CA45C;
    r11 = r11 + (-3233);
    r8 = (r11 & 0x7FFFFFu);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    r11 = (unsigned int)&lbl_8218EC10;
    r10 = r8 | 0x3F800000u;
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    r11 = (unsigned int)&lbl_8218EC10;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    f13 = (double)(*(const float *)((stack + (80))));
    f12 = (double)(float)(f13 - f0);
    f13 = (double)(*(const float *)(((char *)(r11) + (11168))));
    f0 = (double)(float)(f12 * f13 + f0);
    *(float *)(((char *)(r31) + (64))) = (float)(f0);
    goto L_82305520;
L_823054AC:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r10) == (0))) goto L_823054F8;
    f13 = (double)(*(const float *)(((char *)(r31) + (64))));
    r11 = (unsigned int)&lbl_821954B0;
    f13 = (double)(float)(f13 - f31);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = r11 + (40);
    f12 = (-f13);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f13 = (f12 >= 0.0) ? f0 : f13;
    *(float *)(((char *)(r31) + (64))) = (float)(f13);
L_823054F8:
    r11 = (unsigned int)&lbl_8218EC10;
    f12 = (double)(*(const float *)(((char *)(r31) + (64))));
    f13 = (double)(*(const float *)((&lbl_8218EC10)));
    if (((f12) >= (f13))) goto L_82305520;
    f13 = (double)(*(const float *)(((char *)(r31) + (84))));
    r30 = 1;
    if (((f13) > (f0))) goto L_82305520;
    r30 = 0;
L_82305520:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r4 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    r3 = r11 + (12);
    r3 = (unsigned int)fn_8265BF48(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (100))));
    if (((r3) == (r11))) goto L_8230555C;
    r30 = 1;
    *(unsigned int *)(((char *)(r31) + (100))) = (unsigned int)(r3);
L_8230555C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2464))));
    if (((r11) == (0))) goto L_82305578;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r11) != (0))) goto L_8230557C;
L_82305578:
    r29 = 0;
L_8230557C:
    if (((r30) == (0))) goto L_823055E8;
    r5 = ((unsigned int)stack) + (96);
    r4 = ((unsigned int)stack) + (112);
    r3 = r31;
    r3 = (unsigned int)fn_82305A30(r3, r4, r5);
    r11 = ((unsigned int)stack) + (96);
    r10 = ((unsigned int)stack) + (112);
    r3 = r29;
    v2 = *(const __vector4 *)(r11);
    v1 = *(const __vector4 *)(r10);
    r3 = (unsigned int)fn_82306308(r3, r4, r5);
    r11 = r31 + (32);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r9 = (unsigned int)&lbl_8329EA20;
    r8 = 4;
    r9 = (unsigned int)&lbl_8329EA20;
    r7 = 1;
    *(__vector4 *)(r11) = v1;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    v12 = *(const __vector4 *)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    v13 = __lvlx((const void *)(r10), (int)(4));
    v13 = __vspltw(v13, 0x0);
    v12 = __vsel(v1, v13, v12);
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r7);
    *(__vector4 *)(r11) = v12;
L_823055E8:
    f31 = (double)(*(const double *)((stack + (-40))));
    return v1;
}
