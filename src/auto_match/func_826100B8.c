#include "xdk/vectorintrinsics.h"

extern void fn_82552F88();
extern float ltcg_pool_0_0f;

void fn_826100B8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13;

    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)(((char *)(r3) + (4))));
    r7 = r3;
    f9 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f0) != (f9))) goto L_82610250;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(0) + (96))));
    r4 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (424))));
    fn_82552F88(r3, r4);
    r4 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (72))));
    fn_82552F88(r3, r4);
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (76))));
    fn_82552F88(r3, r4);
    r11 = 80;
    r10 = ((unsigned int)stack) + (96);
    f2 = (double)(*(const float *)(((char *)(r7) + (48))));
    r9 = ((unsigned int)stack) + (112);
    v0 = __lvlx((const void *)(r7), (int)(80));
    v0 = __vspltw(v0, 0x0);
    v13 = *(const __vector4 *)(r9);
    v12 = *(const __vector4 *)(r10);
    v0 = __vmulfp(v12, v0);
    if (((f2) > (f9))) goto L_82610184;
    r11 = ((unsigned int)stack) + (80);
    r10 = 208;
    v12 = *(const __vector4 *)(r11);
    *(__vector4 *)(((const char *)(r8) + (208))) = v12;
    f0 = (double)(*(const float *)(((char *)(r7) + (28))));
    *(float *)(((char *)(r8) + (264))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r7) + (20))));
    *(float *)(((char *)(r8) + (256))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r7) + (24))));
    *(float *)(((char *)(r8) + (260))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r7) + (32))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (16))));
    f13 = (double)(*(const float *)(((char *)(r7) + (40))));
    f12 = (double)(*(const float *)(((char *)(r7) + (36))));
    *(unsigned int *)(((char *)(r8) + (176))) = (unsigned int)(r11);
    *(float *)(((char *)(r8) + (180))) = (float)(f12);
    *(float *)(((char *)(r8) + (184))) = (float)(f13);
    *(float *)(((char *)(r8) + (188))) = (float)(f0);
    goto L_82610220;
L_82610184:
    f0 = (double)(*(const float *)(((char *)(r7) + (52))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (16))));
    f13 = (double)(*(const float *)(((char *)(r7) + (68))));
    f12 = (double)(*(const float *)(((char *)(r7) + (64))));
    r11 = 0;
    f11 = (double)(*(const float *)(((char *)(r7) + (60))));
    f10 = (double)(*(const float *)(((char *)(r7) + (56))));
    f8 = (double)(*(const float *)(((char *)(r7) + (32))));
    f7 = (double)(*(const float *)(((char *)(r7) + (40))));
    f6 = (double)(*(const float *)(((char *)(r7) + (36))));
    f5 = (double)(*(const float *)(((char *)(r7) + (24))));
    f4 = (double)(*(const float *)(((char *)(r7) + (20))));
    f3 = (double)(*(const float *)(((char *)(r7) + (28))));
    if (((f0) > (f9))) goto L_826101C4;
    r11 = 1;
L_826101C4:
    r9 = ((unsigned int)stack) + (80);
    *(float *)(((char *)(r8) + (464))) = (float)(f2);
    r6 = 304;
    *(float *)(((char *)(r8) + (472))) = (float)(f0);
    r5 = 320;
    *(float *)(((char *)(r8) + (468))) = (float)(f9);
    r4 = 336;
    *(float *)(((char *)(r8) + (360))) = (float)(f3);
    *(float *)(((char *)(r8) + (352))) = (float)(f4);
    *(unsigned int *)(((char *)(r8) + (476))) = (unsigned int)(r11);
    v12 = *(const __vector4 *)(r9);
    *(unsigned int *)(((char *)(r8) + (272))) = (unsigned int)(r10);
    *(float *)(((char *)(r8) + (356))) = (float)(f5);
    *(float *)(((char *)(r8) + (276))) = (float)(f6);
    *(float *)(((char *)(r8) + (280))) = (float)(f7);
    *(float *)(((char *)(r8) + (284))) = (float)(f8);
    *(float *)(((char *)(r8) + (288))) = (float)(f10);
    *(float *)(((char *)(r8) + (292))) = (float)(f11);
    *(float *)(((char *)(r8) + (296))) = (float)(f12);
    *(float *)(((char *)(r8) + (300))) = (float)(f13);
    *(__vector4 *)(((const char *)(r8) + (304))) = v12;
    *(__vector4 *)(((const char *)(r8) + (320))) = v13;
    *(__vector4 *)(((const char *)(r8) + (336))) = v0;
L_82610220:
    r11 = 224;
    f0 = (double)(*(const float *)(((char *)(r7) + (68))));
    r10 = 240;
    f13 = (double)(*(const float *)(((char *)(r7) + (64))));
    f12 = (double)(*(const float *)(((char *)(r7) + (60))));
    f11 = (double)(*(const float *)(((char *)(r7) + (56))));
    *(float *)(((char *)(r8) + (192))) = (float)(f11);
    *(float *)(((char *)(r8) + (196))) = (float)(f12);
    *(float *)(((char *)(r8) + (200))) = (float)(f13);
    *(float *)(((char *)(r8) + (204))) = (float)(f0);
    *(__vector4 *)(((const char *)(r8) + (224))) = v13;
    *(__vector4 *)(((const char *)(r8) + (240))) = v0;
L_82610250:
    return;
}
