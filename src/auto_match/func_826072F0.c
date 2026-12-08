#include "xdk/vectorintrinsics.h"

extern int __restfpr_27();
extern void fn_82606440();
extern float lbl_8218E8FC;
extern float lbl_821916FC;
extern float lbl_82192604;
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

void fn_826072F0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13;

    r12 = ((unsigned int)stack) + (-64);
    r30 = (unsigned int)(*(const unsigned int *)((r5)));
    r29 = r3;
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    r27 = r4;
    r26 = r6;
    if (((r30) >= (r25))) goto L_82607484;
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_82192604;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r8 = (unsigned int)&lbl_8218E8FC;
    r7 = (unsigned int)&lbl_821916FC;
    r11 = (unsigned int)&lbl_821954B0;
    f31 = (double)(*(const float *)((&lbl_82192604)));
    r31 = r30 + (676);
    f27 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r28 = 12;
    f28 = (double)(*(const float *)((&lbl_8218E8FC)));
    f29 = (double)(*(const float *)((&lbl_821916FC)));
    f30 = (double)(*(const float *)(((char *)(r11) + (864))));
L_82607354:
    r6 = r26;
    r5 = r27;
    r4 = r30;
    r3 = r29;
    fn_82606440(r3, r4, r5, r6);
    f13 = (double)(*(const float *)((r31)));
    f12 = (double)(*(const float *)(((char *)(r31) + (-68))));
    r11 = -4;
    f11 = (double)(float)(f13 - f12);
    f0 = (double)(*(const float *)(((char *)(r31) + (-44))));
    v0 = *(const __vector4 *)(((const char *)(r31) + (-4)));
    *(__vector4 *)(((const char *)(r31) + (int)(r28))) = v0;
    if (((f11) >= (f0))) goto L_82607418;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (528))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (324))));
    r11 = (r11 & r10);
    if (((r11) == (0))) goto L_82607418;
    f13 = (double)(float)(f12 + f13);
    if (((f13) > (f0))) goto L_826073B4;
    f0 = (double)(*(const float *)(((char *)(r31) + (-668))));
    *(float *)(((char *)(r31) + (-52))) = (float)(f0);
    goto L_8260741C;
L_826073B4:
    f0 = (double)(float)(f0 - f11);
    f13 = (double)(*(const float *)(((char *)(r31) + (-628))));
    r11 = ((unsigned int)stack) + (80);
    r10 = -36;
    v0 = *(const __vector4 *)(((const char *)(r31) + (-36)));
    f12 = (double)(float)(f0 * f13);
    f11 = (double)(float)(f0 * f0);
    f10 = (double)(float)(f13 * f29 - f0);
    f13 = (double)(float)(f13 * f31 - f0);
    f12 = (double)(float)(f12 * f31 - f11);
    f11 = (double)(float)(f10 * f10);
    f13 = (double)(float)(f13 * f28);
    f0 = (double)(float)(f12 * f0);
    f12 = (double)(float)(f11 * f31);
    f0 = (double)(float)(f0 * f30);
    *(float *)(((char *)(r31) + (-52))) = (float)(f0);
    v13 = *(const __vector4 *)(((const char *)(r31) + (int)(r28)));
    f0 = (double)(float)(f12 / f13);
    f0 = (-f0);
    *(float *)((stack + (80))) = (float)(f0);
    v12 = __lvlx((const void *)(r11), (int)(0));
    v12 = __vspltw(v12, 0x0);
    v0 = __vmaddfp(v0, v12, v13);
    *(__vector4 *)(((const char *)(r31) + (int)(r28))) = v0;
    goto L_8260741C;
L_82607418:
    *(float *)(((char *)(r31) + (-52))) = (float)(f27);
L_8260741C:
    f0 = (double)(*(const float *)(((char *)(r31) + (-52))));
    if (((f0) <= (f27))) goto L_82607474;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (-604))));
    f0 = (double)(*(const float *)(((char *)(r31) + (-668))));
    r11 = r11 | 0x1u;
    r11 = (unsigned int)(short)r11;
    *(unsigned short *)(((char *)(r31) + (-604))) = (unsigned short)(r11);
    f13 = (double)(*(const float *)(((char *)(r31) + (-52))));
    if (((f13) >= (f0))) goto L_82607450;
    r11 = r11 | 0x2u;
    *(unsigned short *)(((char *)(r31) + (-604))) = (unsigned short)(r11);
L_82607450:
    f0 = (double)(*(const float *)(((char *)(r31) + (-52))));
    f13 = (double)(*(const float *)(((char *)(r29) + (280))));
    f0 = (double)(float)(f13 + f0);
    f13 = (double)(*(const float *)(((char *)(r29) + (284))));
    *(float *)(((char *)(r29) + (280))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r31) + (-664))));
    f12 = (double)(*(const float *)(((char *)(r31) + (-52))));
    f0 = (double)(float)(f0 * f12 + f13);
    *(float *)(((char *)(r29) + (284))) = (float)(f0);
L_82607474:
    r30 = r30 + (1376);
    r31 = r31 + (1376);
    if (((r30) < (r25))) goto L_82607354;
L_82607484:
    r12 = ((unsigned int)stack) + (-64);
    r3 = (unsigned int)__restfpr_27(r3, r4, r5);
    return;
}
