#include "xdk/vectorintrinsics.h"

extern int fn_823691B0(unsigned int, unsigned int, __vector4, __vector4);
extern int fn_823DCC60(unsigned int, __vector4, unsigned int, double, __vector4, __vector4);
extern int fn_823DCD90();
extern float lbl_821916FC;
extern unsigned int lbl_82192EF0[];
extern float ltcg_pool_0_0f;

__vector4 fn_82305A30(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v10, v11, v12, v13, v127;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r8 = 0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r27 = r5;
    r28 = r4;
    r6 = 0;
    r5 = ((unsigned int)stack) + (160);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r31 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (unsigned int)((int)r10 * (7));
    r11 = r10 + r11;
    r11 = (unsigned int)((int)r11 * (48));
    r30 = r11 + r9;
    r11 = r30 + (4240);
    r29 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (4276))));
    *(unsigned char *)(((char *)(r30) + (4276))) = (unsigned char)(r8);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r3 = (unsigned int)fn_823691B0(r3, r4, v1, v2);
    *(unsigned char *)(((char *)(r30) + (4276))) = (unsigned char)(r29);
    if (((r3) == (0))) goto L_82305CE0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2464))));
    if (((r30) == (0))) goto L_82305C5C;
    r10 = ((unsigned int)stack) + (160);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)&lbl_82192EF0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r7 = ((unsigned int)stack) + (144);
    r29 = (unsigned int)&lbl_82192EF0;
    r6 = ((unsigned int)stack) + (128);
    v127 = *(const __vector4 *)(r10);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (44))));
    v1 = v127;
    f1 = (double)(*(const float *)(((char *)(r29) + (-3880))));
    r3 = (unsigned int)fn_823DCC60(r3, v1, r4, f1, v2, v3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    if (((r11) == (0))) goto L_82305B04;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (352))));
    if (((r10) == (0))) goto L_82305B04;
    r10 = 304;
    v2 = *(const __vector4 *)(((const char *)(r11) + (304)));
    goto L_82305B0C;
L_82305B04:
    r11 = 128;
    v2 = *(const __vector4 *)(((const char *)(r30) + (128)));
L_82305B0C:
    r11 = ((unsigned int)stack) + (144);
    v1 = v127;
    r10 = ((unsigned int)stack) + (128);
    f1 = (double)(*(const float *)(((char *)(r29) + (128))));
    r4 = ((unsigned int)stack) + (160);
    v4 = *(const __vector4 *)(r11);
    v3 = *(const __vector4 *)(r10);
    r3 = (unsigned int)fn_823DCD90(r3, r4, r5);
    r11 = (unsigned int)&lbl_821916FC;
    f13 = (double)(*(const float *)((stack + (168))));
    r9 = ((unsigned int)stack) + (112);
    f12 = (double)(*(const float *)((stack + (160))));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r8 = ((unsigned int)stack) + (112);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)((&lbl_821916FC)));
    r11 = ((unsigned int)stack) + (116);
    f11 = (double)(float)(f13 - f0);
    *(float *)((stack + (112))) = (float)(f11);
    v13 = __lvlx((const void *)(r9), (int)(0));
    f11 = (double)(float)(f12 - f0);
    *(float *)((stack + (116))) = (float)(f11);
    f13 = (double)(float)(f13 + f0);
    f0 = (double)(float)(f12 + f0);
    r9 = ((unsigned int)stack) + (160);
    v11 = __lvlx((const void *)(r11), (int)(0));
    r11 = ((unsigned int)stack) + (176);
    v0 = __lvlx((const void *)(r10), (int)(0));
    r10 = ((unsigned int)stack) + (112);
    *(float *)((stack + (112))) = (float)(f13);
    v11 = __vrlimi(v11, v0, 0x4, 3);
    v12 = __lvlx((const void *)(r8), (int)(0));
    v13 = __vrlimi(v13, v0, 0x4, 3);
    *(float *)((stack + (112))) = (float)(f0);
    v12 = __vrlimi(v12, v0, 0x4, 3);
    v10 = __lvlx((const void *)(r10), (int)(0));
    v10 = __vrlimi(v10, v0, 0x4, 3);
    v11 = __vrlimi(v11, v13, 0x3, 2);
    f13 = (double)(*(const float *)((stack + (136))));
    v10 = __vrlimi(v10, v12, 0x3, 2);
    *(__vector4 *)(r9) = v11;
    f0 = (double)(*(const float *)((stack + (168))));
    *(__vector4 *)(r11) = v10;
    if (((f0) > (f13))) goto L_82305BC4;
    f0 = f13;
L_82305BC4:
    f12 = (double)(*(const float *)((stack + (160))));
    f11 = (double)(*(const float *)((stack + (128))));
    if (((f12) <= (f11))) goto L_82305BDC;
    *(float *)((stack + (112))) = (float)(f12);
    goto L_82305BE0;
L_82305BDC:
    *(float *)((stack + (112))) = (float)(f11);
L_82305BE0:
    r11 = ((unsigned int)stack) + (112);
    *(float *)((stack + (116))) = (float)(f0);
    r10 = ((unsigned int)stack) + (116);
    f0 = (double)(*(const float *)((stack + (184))));
    f13 = (double)(*(const float *)((stack + (152))));
    v13 = __lvlx((const void *)(r11), (int)(0));
    v12 = __lvlx((const void *)(r10), (int)(0));
    v13 = __vrlimi(v13, v0, 0x4, 3);
    v12 = __vrlimi(v12, v0, 0x4, 3);
    v13 = __vrlimi(v13, v12, 0x3, 2);
    *(__vector4 *)(r28) = v13;
    if (((f0) < (f13))) goto L_82305C18;
    f0 = f13;
L_82305C18:
    f12 = (double)(*(const float *)((stack + (176))));
    f11 = (double)(*(const float *)((stack + (144))));
    if (((f12) >= (f11))) goto L_82305C30;
    *(float *)((stack + (112))) = (float)(f12);
    goto L_82305C34;
L_82305C30:
    *(float *)((stack + (112))) = (float)(f11);
L_82305C34:
    r11 = ((unsigned int)stack) + (112);
    *(float *)((stack + (116))) = (float)(f0);
    r10 = ((unsigned int)stack) + (116);
    v13 = __lvlx((const void *)(r11), (int)(0));
    v12 = __lvlx((const void *)(r10), (int)(0));
    v13 = __vrlimi(v13, v0, 0x4, 3);
    v12 = __vrlimi(v12, v0, 0x4, 3);
    v13 = __vrlimi(v13, v12, 0x3, 2);
    *(__vector4 *)(r27) = v13;
    goto L_82305CD8;
L_82305C5C:
    r11 = (unsigned int)&lbl_821916FC;
    f12 = (double)(*(const float *)((stack + (160))));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)((stack + (168))));
    r9 = ((unsigned int)stack) + (116);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r8 = ((unsigned int)stack) + (116);
    f0 = (double)(*(const float *)((&lbl_821916FC)));
    r11 = ((unsigned int)stack) + (112);
    f11 = (double)(float)(f12 - f0);
    *(float *)((stack + (116))) = (float)(f11);
    v0 = __lvlx((const void *)(r9), (int)(0));
    f11 = (double)(float)(f13 - f0);
    *(float *)((stack + (116))) = (float)(f11);
    f13 = (double)(float)(f13 + f0);
    v13 = __lvlx((const void *)(r10), (int)(0));
    r10 = ((unsigned int)stack) + (112);
    *(float *)((stack + (112))) = (float)(f13);
    f0 = (double)(float)(f12 + f0);
    v11 = __lvlx((const void *)(r11), (int)(0));
    v0 = __vrlimi(v0, v13, 0x4, 3);
    *(float *)((stack + (112))) = (float)(f0);
    v10 = __lvlx((const void *)(r10), (int)(0));
    v11 = __vrlimi(v11, v13, 0x4, 3);
    v12 = __lvlx((const void *)(r8), (int)(0));
    v12 = __vrlimi(v12, v13, 0x4, 3);
    v10 = __vrlimi(v10, v13, 0x4, 3);
    v0 = __vrlimi(v0, v12, 0x3, 2);
    v10 = __vrlimi(v10, v11, 0x3, 2);
    *(__vector4 *)(r28) = v0;
    *(__vector4 *)(r27) = v10;
L_82305CD8:
    r3 = 1;
    goto L_82305CE4;
L_82305CE0:
    r3 = 0;
L_82305CE4:
    return v1;
}
