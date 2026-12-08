#include "xdk/vectorintrinsics.h"

extern int fn_82270B70();
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831D3D88[];
extern float lbl_83296890;
extern float ltcg_pool_0_0f;

void fn_82487EE8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13, v67, v77;

    r11 = (unsigned int)&lbl_831D3D88;
    r31 = r3;
    r30 = (unsigned int)&lbl_831D3D88;
    r29 = r4;
    r28 = r5;
    r27 = r6;
    r26 = r7;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (80))));
    if (((r11) == (0))) goto L_82487FB0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r11) != (7))) goto L_82487FB0;
    r3 = (unsigned int)fn_82270B70();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (160))));
    if (((r11) == (0))) goto L_82487FB0;
    r11 = (unsigned int)&lbl_83296890;
    r11 = (unsigned int)&lbl_83296890;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (592))));
    if (((r10) == (0))) goto L_82487F58;
    r9 = 16;
    v0 = *(const __vector4 *)(((const char *)(r10) + (16)));
    goto L_82487F5C;
L_82487F58:
    v0 = v77;
L_82487F5C:
    *(__vector4 *)(r29) = v0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (592))));
    if (((r10) == (0))) goto L_82487F78;
    r9 = 48;
    v0 = *(const __vector4 *)(((const char *)(r10) + (48)));
    goto L_82487F7C;
L_82487F78:
    v0 = v77;
L_82487F7C:
    *(__vector4 *)(r28) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (592))));
    if (((r11) == (0))) goto L_82487F94;
    f0 = (double)(*(const float *)(((char *)(r11) + (96))));
    goto L_82487F9C;
L_82487F94:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
L_82487F9C:
    r11 = (unsigned int)&lbl_821CA45C;
    *(float *)((r27)) = (float)(f0);
    r11 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    goto L_8248805C;
L_82487FB0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1112))));
    if (((r11) == (0))) goto L_82487FF4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1536))));
    if (((r11) == (0))) goto L_82487FF4;
    if (((r11) == (1))) goto L_82487FF4;
    if (((r11) == (14))) goto L_82487FF4;
    if (((r11) == (10))) goto L_82487FF4;
    if (((r11) == (4))) goto L_82487FF4;
    r11 = 1;
    if (((r11) != (15))) goto L_82487FF8;
L_82487FF4:
    r11 = 0;
L_82487FF8:
    r11 = r30;
    if (((r11) == (0))) goto L_82488008;
    r11 = r30 + (32);
L_82488008:
    r9 = 12;
    v0 = __lvlx((const void *)(r11), (int)(0));
    v13 = v77;
    r10 = r11 + (12);
    v11 = v67;
    v10 = v67;
    v12 = v77;
    v9 = __lvrx((const void *)(r9), (int)(r11));
    v9 = __vsldoi(v9, v9, 4);
    v0 = __vor(v0, v9);
    v11 = __vsel(v0, v13, v11);
    *(__vector4 *)(r29) = v11;
    v0 = __lvlx((const void *)(r10), (int)(0));
    v13 = __lvrx((const void *)(r9), (int)(r10));
    v13 = __vsldoi(v13, v13, 4);
    v0 = __vor(v0, v13);
    v13 = __vsel(v0, v12, v10);
    *(__vector4 *)(r28) = v13;
    f0 = (double)(*(const float *)(((char *)(r11) + (24))));
    *(float *)((r27)) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r11) + (28))));
L_8248805C:
    *(float *)((r26)) = (float)(f0);
    return;
}
