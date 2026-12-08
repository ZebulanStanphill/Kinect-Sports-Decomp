#include "xdk/vectorintrinsics.h"

extern float lbl_821917A8;
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

void fn_82300210(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13, v77;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1360))));
    r11 = r11 + (-1);
    if (((r11) != (0))) goto L_82300224;
    r11 = 2;
L_82300224:
    r11 = (unsigned int)((int)r11 * (352));
    v12 = v77;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1396))));
    r10 = (unsigned int)&lbl_8329EA20;
    r8 = r11 + r3;
    r7 = 256;
    r10 = (unsigned int)&lbl_8329EA20;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r6 = 1328;
    r5 = 1264;
    v13 = *(const __vector4 *)(((const char *)(r8) + (256)));
    r8 = 1280;
    v0 = *(const __vector4 *)(r10);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    v0 = __vsel(v13, v12, v0);
    r11 = 1272;
    r7 = 1288;
    v13 = __lvlx((const void *)(r3), (int)(1264));
    r4 = ((unsigned int)stack) + (-16);
    v12 = __lvlx((const void *)(r3), (int)(1280));
    r5 = ((unsigned int)stack) + (-32);
    *(__vector4 *)(((const char *)(r3) + (1328))) = v0;
    r6 = ((unsigned int)stack) + (-32);
    v11 = __lvlx((const void *)(r10), (int)(0));
    v12 = __vrlimi(v12, v11, 0x4, 3);
    v13 = __vrlimi(v13, v11, 0x4, 3);
    v10 = __lvlx((const void *)(r3), (int)(1272));
    v9 = __lvlx((const void *)(r3), (int)(1288));
    v10 = __vrlimi(v10, v11, 0x4, 3);
    v9 = __vrlimi(v9, v11, 0x4, 3);
    r7 = ((unsigned int)stack) + (-16);
    v8 = v12;
    r11 = 3;
    v11 = v13;
    r8 = (r9 & 0x00000800u);
    v12 = __vrlimi(v12, v10, 0x3, 2);
    r9 = ((unsigned int)stack) + (-32);
    v13 = __vrlimi(v13, v9, 0x3, 2);
    v8 = __vrlimi(v8, v9, 0x3, 2);
    v11 = __vrlimi(v11, v10, 0x3, 2);
    ctr = r11;
    v12 = __vsubfp(v0, v12);
    v10 = __vsubfp(v0, v8);
    v11 = __vsubfp(v0, v11);
    v0 = __vsubfp(v0, v13);
    v12 = __vmsum3fp(v12, v12);
    v13 = __vmsum3fp(v11, v11);
    v0 = __vmsum3fp(v0, v0);
    v11 = __vmsum3fp(v10, v10);
    *(__vector4 *)(r4) = v12;
    f12 = (double)(*(const float *)((stack + (-16))));
    *(__vector4 *)(r6) = v13;
    *(__vector4 *)(r7) = v0;
    f11 = (double)(*(const float *)((stack + (-16))));
    f0 = (double)(*(const float *)((stack + (-32))));
    *(__vector4 *)(r5) = v11;
    f13 = (double)(*(const float *)((stack + (-32))));
    *(float *)((stack + (-32))) = (float)(f11);
    *(float *)(((char *)(r3) + (1352))) = (float)(f0);
    *(float *)((stack + (-28))) = (float)(f13);
    *(float *)((stack + (-24))) = (float)(f12);
L_82300318:
    f0 = (double)(*(const float *)((r9)));
    f13 = (double)(*(const float *)(((char *)(r3) + (1352))));
    if (((f0) <= (f13))) goto L_8230032C;
    *(float *)(((char *)(r3) + (1352))) = (float)(f0);
L_8230032C:
    r9 = r9 + (4);
    if (--ctr != 0) goto L_82300318;
    f12 = (double)(*(const float *)((r10)));
    if (((r8) == (0))) goto L_82300348;
    f13 = (double)(*(const float *)(((char *)(r3) + (1344))));
    goto L_8230034C;
L_82300348:
    f13 = f12;
L_8230034C:
    f0 = (double)(*(const float *)(((char *)(r3) + (1352))));
    if (((f0) > (f13))) goto L_82300370;
    if (((r8) == (0))) goto L_8230036C;
    f0 = (double)(*(const float *)(((char *)(r3) + (1344))));
    goto L_82300370;
L_8230036C:
    f0 = f12;
L_82300370:
    r11 = (unsigned int)&lbl_821917A8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1324))));
    f12 = (double)(*(const float *)(((char *)(r3) + (1284))));
    r11 = (unsigned int)&lbl_821917A8;
    f13 = (double)(*(const float *)(((char *)(r11) + (24))));
    f0 = (double)(float)(f0 + f13);
    *(float *)(((char *)(r3) + (1352))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r10) + (28))));
    f13 = (double)(float)(f0 + f12);
    f0 = (double)(*(const float *)(((char *)(r11) + (24))));
    f0 = (double)(float)(f13 + f0);
    *(float *)(((char *)(r3) + (1356))) = (float)(f0);
    return;
}
