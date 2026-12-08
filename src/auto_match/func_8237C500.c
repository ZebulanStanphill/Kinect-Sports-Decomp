#include "xdk/vectorintrinsics.h"

extern int fn_82384438();
extern int fn_82384B60();
extern float lbl_821917A8;
extern double lbl_821954B0;
extern float lbl_831CB000;
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

void fn_8237C500(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1, double f2, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v2, v12, v13;

    r11 = ((unsigned int)stack) + (192);
    r31 = r5;
    r30 = r3;
    r5 = r6;
    *(__vector4 *)(r11) = v1;
    if (((r7) != (0))) goto L_8237C53C;
    r11 = 0;
    if (((r8) == (0))) goto L_8237C540;
L_8237C53C:
    r11 = 1;
L_8237C540:
    if (((int)(r31) < (int)(5))) goto L_8237C568;
    if (((int)(r31) <= (int)(7))) goto L_8237C560;
    if (((r31) == (13))) goto L_8237C56C;
    if (((r31) != (15))) goto L_8237C568;
L_8237C560:
    r11 = 1;
    goto L_8237C56C;
L_8237C568:
    r11 = 0;
L_8237C56C:
    if (((r8) != (0))) goto L_8237C58C;
    if (((r7) == (0))) goto L_8237C58C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (440))));
    r9 = 1;
    if (((r10) != (0))) goto L_8237C590;
L_8237C58C:
    r9 = 0;
L_8237C590:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (440))));
    if (((r10) == (0))) goto L_8237C5A8;
    r10 = 1;
    if (((r11) != (0))) goto L_8237C5B4;
L_8237C5A8:
    r10 = 0;
    if (((r11) == (0))) goto L_8237C5DC;
L_8237C5B4:
    if (((r7) != (0))) goto L_8237C5DC;
    if (((r8) != (0))) goto L_8237C5DC;
    if (((r9) != (0))) goto L_8237C5DC;
    if (((r10) != (0))) goto L_8237C5DC;
    r3 = 1;
    goto L_8237C5F4;
L_8237C5DC:
    r3 = 0;
    if (((r7) == (0))) goto L_8237C5F4;
    r4 = 1;
    if (((r9) == (0))) goto L_8237C5F8;
L_8237C5F4:
    r4 = 0;
L_8237C5F8:
    r11 = (unsigned int)&lbl_821917A8;
    r10 = (unsigned int)((int)r31 * (328));
    r9 = (unsigned int)&lbl_821917A8;
    r11 = r10 + r30;
    r11 = r11 + (476);
    f0 = (double)(*(const float *)(((char *)(r9) + (-11968))));
    if (((f2) < (f0))) goto L_8237C61C;
    r11 = r11 + (164);
L_8237C61C:
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)(((char *)(r11) + (64))));
    r11 = 1;
    f12 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f0) > (f12))) goto L_8237C638;
    r11 = 0;
L_8237C638:
    f0 = (double)(*(const float *)((stack + (200))));
    r10 = 1;
    f13 = (f0 < 0.0 ? -f0 : f0);
    f0 = (double)(*(const float *)(((char *)(r9) + (28))));
    if (((f13) > (f0))) goto L_8237C654;
    r10 = 0;
L_8237C654:
    if (((r3) != (0))) goto L_8237C68C;
    if (((r4) != (0))) goto L_8237C68C;
    if (((r11) == (0))) goto L_8237C73C;
    if (((r7) != (0))) goto L_8237C684;
    if (((r8) != (0))) goto L_8237C684;
    r3 = 1;
    goto L_8237C68C;
L_8237C684:
    r4 = 1;
    r3 = 0;
L_8237C68C:
    if (((r10) == (0))) goto L_8237C69C;
    r3 = 0;
    r4 = 0;
L_8237C69C:
    if (((r3) == (0))) goto L_8237C6B8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8400))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8104))));
    if (((r3) == (0))) goto L_8237C748;
    goto L_8237C734;
L_8237C6B8:
    if (((r4) == (0))) goto L_8237C73C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8400))));
    r10 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8100))));
    *(__vector4 *)(r10) = v1;
    if (((r3) == (0))) goto L_8237C748;
    r11 = (unsigned int)&lbl_831CB000;
    f13 = (double)(*(const float *)((stack + (100))));
    r8 = (unsigned int)&lbl_8329EA20;
    r9 = (unsigned int)&lbl_831CB000;
    r10 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    r10 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)(((char *)(r9) + (8))));
    r9 = (unsigned int)&lbl_8329EA20;
    f11 = (double)(float)(f0 - f13);
    r11 = r11 + (40);
    v12 = *(const __vector4 *)(r9);
    r8 = (((r9 << 27) | (r9 >> 5)) & 0x00000004u);
    r9 = (((r9 << 30) | (r9 >> 2)) & 0x00000004u);
    r9 = (r8 | r9);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    f0 = (f12 >= 0.0) ? f0 : f13;
    *(float *)((stack + (80))) = (float)(f0);
    v13 = __lvlx((const void *)(r10), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v1 = __vsel(v1, v13, v12);
L_8237C734:
    r3 = (unsigned int)fn_82384438(r3, r4, r5);
    goto L_8237C748;
L_8237C73C:
    v2 = v1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8400))));
    r3 = (unsigned int)fn_82384B60(r3, r4, r5);
L_8237C748:
    r11 = 1;
    *(unsigned int *)(((char *)(r30) + (8348))) = (unsigned int)(r11);
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
