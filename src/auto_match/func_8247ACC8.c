#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_8247B210();
extern int fn_825603C8();
extern int fn_825622A8();
extern float lbl_82193CF0;
extern float lbl_83296890;
extern float ltcg_pool_0_0f;

void fn_8247ACC8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v11, v12, v13, v77;
    unsigned int ctr = 0;

    r31 = r3;
    r4 = r3 + (8328);
    r3 = ((unsigned int)stack) + (88);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8348))));
    r3 = (unsigned int)fn_8247B210(r3, r4, r5);
    r28 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r28) == (0))) goto L_8247AEA4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1892))));
    r29 = 1;
    if (((r11) != (0))) goto L_8247AD28;
    *(unsigned int *)(((char *)(r31) + (1888))) = (unsigned int)(r29);
    r4 = r31 + (1504);
    r5 = 1;
    r3 = 0;
    r3 = (unsigned int)fn_825603C8(r3, r4, r5);
    r11 = 3;
    *(unsigned int *)(((char *)(r31) + (1892))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (1612))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (1712))) = (unsigned int)(r29);
L_8247AD28:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r7 = ((unsigned int)stack) + (84);
    r6 = ((unsigned int)stack) + (80);
    r5 = ((unsigned int)stack) + (96);
    r4 = ((unsigned int)stack) + (112);
    r3 = r28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1484))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2116))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (856))));
    r10 = r11 + (-1);
    if (0) goto L_8247AD74;
    r11 = (unsigned int)&lbl_82193CF0;
    r11 = (unsigned int)&lbl_82193CF0;
    f0 = (double)(*(const float *)(((char *)(r11) + (20))));
    *(float *)((stack + (84))) = (float)(f0);
L_8247AD74:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1900))));
    r9 = 16;
    if (((r10) == (r11))) goto L_8247ADF0;
    r11 = (unsigned int)&lbl_83296890;
    r11 = (unsigned int)&lbl_83296890;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (592))));
    if (((r11) == (0))) goto L_8247ADA0;
    v13 = *(const __vector4 *)(((const char *)(r11) + (16)));
    goto L_8247ADA4;
L_8247ADA0:
    v13 = v77;
L_8247ADA4:
    r8 = ((unsigned int)stack) + (112);
    *(__vector4 *)(r8) = v13;
    if (((r11) == (0))) goto L_8247ADC0;
    r8 = 48;
    v0 = *(const __vector4 *)(((const char *)(r11) + (48)));
    goto L_8247ADC4;
L_8247ADC0:
    v0 = v77;
L_8247ADC4:
    r8 = ((unsigned int)stack) + (96);
    *(__vector4 *)(r8) = v0;
    if (((r11) == (0))) goto L_8247ADDC;
    f0 = (double)(*(const float *)(((char *)(r11) + (96))));
    goto L_8247ADE4;
L_8247ADDC:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
L_8247ADE4:
    *(float *)((stack + (80))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (1888))) = (unsigned int)(r29);
    goto L_8247ADF8;
L_8247ADF0:
    r11 = ((unsigned int)stack) + (112);
    v13 = *(const __vector4 *)(r11);
L_8247ADF8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1888))));
    r30 = r31 + (1504);
    *(unsigned int *)(((char *)(r31) + (1900))) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_8247AE38;
    *(unsigned int *)(((char *)(r31) + (1712))) = (unsigned int)(r29);
    *(__vector4 *)(((const char *)(r30) + (int)(r9))) = v13;
    r4 = ((unsigned int)stack) + (96);
    r3 = r30;
    r3 = (unsigned int)fn_825622A8(r3, r4, r5);
    r11 = 0;
    f0 = (double)(*(const float *)((stack + (80))));
    *(unsigned int *)(((char *)(r31) + (1712))) = (unsigned int)(r29);
    *(float *)(((char *)(r31) + (1600))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (1888))) = (unsigned int)(r11);
    goto L_8247AEA4;
L_8247AE38:
    r11 = 1520;
    r10 = ((unsigned int)stack) + (84);
    r8 = ((unsigned int)stack) + (96);
    r7 = 1552;
    r4 = ((unsigned int)stack) + (128);
    v0 = *(const __vector4 *)(((const char *)(r31) + (1520)));
    *(unsigned int *)(((char *)(r31) + (1712))) = (unsigned int)(r29);
    v12 = __vsubfp(v13, v0);
    v13 = __lvlx((const void *)(r10), (int)(0));
    v11 = *(const __vector4 *)(r8);
    r11 = ((unsigned int)stack) + (128);
    v13 = __vspltw(v13, 0x0);
    r3 = r30;
    v0 = __vmaddfp(v13, v12, v0);
    *(__vector4 *)(((const char *)(r30) + (int)(r9))) = v0;
    v0 = *(const __vector4 *)(((const char *)(r31) + (1552)));
    v12 = __vsubfp(v11, v0);
    v0 = __vmaddfp(v13, v12, v0);
    *(__vector4 *)(r11) = v0;
    r3 = (unsigned int)fn_825622A8(r3, r4, r5);
    f0 = (double)(*(const float *)(((char *)(r31) + (1600))));
    f13 = (double)(*(const float *)((stack + (80))));
    *(unsigned int *)(((char *)(r31) + (1712))) = (unsigned int)(r29);
    f13 = (double)(float)(f13 - f0);
    f12 = (double)(*(const float *)((stack + (84))));
    f0 = (double)(float)(f13 * f12 + f0);
    *(float *)(((char *)(r31) + (1600))) = (float)(f0);
L_8247AEA4:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_8247AEB4;
    fn_822315A0(r3);
L_8247AEB4:
    return;
}
