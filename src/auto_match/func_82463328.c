#include "xdk/vectorintrinsics.h"

extern int fn_82463578();
extern int fn_82F4EBC0();
extern int fn_82F4EEC0();
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

__vector4 fn_82463328(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v21;

    r31 = r3;
    r3 = 0;
    r3 = (unsigned int)fn_82F4EBC0(r3);
    r4 = r3;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82F4EEC0(r3, r4);
    r10 = ((unsigned int)stack) + (80);
    r9 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)(((char *)(r31) + (712))));
    f13 = (double)(*(const float *)(((char *)(r31) + (716))));
    r11 = (unsigned int)&lbl_821954B0;
    f12 = (double)(*(const float *)(((char *)(r31) + (724))));
    r8 = (unsigned int)&ltcg_pool_0_0f;
    f12 = (double)(float)(f12 - f13);
    f10 = (double)(*(const float *)(((char *)(r31) + (720))));
    v0 = *(const __vector4 *)(r10);
    r30 = (unsigned int)&lbl_821954B0;
    *(__vector4 *)(r9) = v0;
    r29 = 1;
    f4 = (double)(*(const float *)((stack + (88))));
    r11 = 1;
    f5 = (double)(*(const float *)((stack + (80))));
    f11 = (double)(float)(f5 - f0);
    f0 = (double)(float)(f10 - f0);
    f7 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f13 = (double)(float)(f4 - f13);
    f6 = (double)(*(const float *)(((char *)(r30) + (128))));
    f12 = (double)(float)(f11 * f12);
    *(float *)((stack + (84))) = (float)(f7);
    f0 = (double)(float)(f13 * f0 - f12);
    if (((f0) > (f7))) goto L_824633B8;
    r11 = 0;
L_824633B8:
    r10 = ((unsigned int)stack) + (80);
    r11 = (r11 & 0xFFu);
    v21 = *(const __vector4 *)(r10);
    if (((r11) != (0))) goto L_82463408;
    v1 = v21;
    r6 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (720))));
    r5 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (712))));
    r29 = 0;
    r4 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (696))));
    r3 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (688))));
    r3 = (unsigned int)fn_82463578(r3, r4, r5);
    f0 = (double)(float)(f6 - f1);
    r11 = r30 + (40);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f6 = (f0 >= 0.0) ? f1 : f6;
L_82463408:
    f13 = (double)(*(const float *)(((char *)(r31) + (724))));
    r11 = 1;
    f0 = (double)(*(const float *)(((char *)(r31) + (720))));
    f10 = (double)(float)(f4 - f13);
    f11 = (double)(*(const float *)(((char *)(r31) + (732))));
    f12 = (double)(float)(f5 - f0);
    f13 = (double)(float)(f11 - f13);
    f11 = (double)(*(const float *)(((char *)(r31) + (728))));
    f0 = (double)(float)(f11 - f0);
    f13 = (double)(float)(f13 * f12);
    f0 = (double)(float)(f10 * f0 - f13);
    if (((f0) > (f7))) goto L_82463440;
    r11 = 0;
L_82463440:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82463488;
    v1 = v21;
    r6 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (728))));
    r5 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (720))));
    r29 = 0;
    r4 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (704))));
    r3 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (696))));
    r3 = (unsigned int)fn_82463578(r3, r4, r5);
    f0 = (double)(float)(f6 - f1);
    r11 = r30 + (40);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f6 = (f0 >= 0.0) ? f1 : f6;
L_82463488:
    f13 = (double)(*(const float *)(((char *)(r31) + (732))));
    r11 = 1;
    f0 = (double)(*(const float *)(((char *)(r31) + (728))));
    f10 = (double)(float)(f4 - f13);
    f11 = (double)(*(const float *)(((char *)(r31) + (716))));
    f12 = (double)(float)(f5 - f0);
    f13 = (double)(float)(f11 - f13);
    f11 = (double)(*(const float *)(((char *)(r31) + (712))));
    f0 = (double)(float)(f11 - f0);
    f13 = (double)(float)(f13 * f12);
    f0 = (double)(float)(f10 * f0 - f13);
    if (((f0) > (f7))) goto L_824634C0;
    r11 = 0;
L_824634C0:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_82463508;
    v1 = v21;
    r6 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (712))));
    r5 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (728))));
    r29 = 0;
    r4 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (688))));
    r3 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (704))));
    r3 = (unsigned int)fn_82463578(r3, r4, r5);
    f0 = (double)(float)(f6 - f1);
    r11 = r30 + (40);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f6 = (f0 >= 0.0) ? f1 : f6;
L_82463508:
    r11 = (r29 & 0xFFu);
    if (((r11) != (0))) goto L_82463564;
    r10 = (((r11 << 27) | (r11 >> 5)) & 0x00000004u);
    r11 = (((r11 << 30) | (r11 >> 2)) & 0x00000004u);
    r9 = r30 + (40);
    r11 = (r10 | r11);
    r10 = (unsigned int)&lbl_821CA45C;
    r8 = r30 + (40);
    r10 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((const char *)(r9) + (int)(r11))));
    f13 = (f0 >= 0.0) ? f6 : f7;
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f12 = (double)(float)(f13 - f0);
    r10 = (((r11 << 27) | (r11 >> 5)) & 0x00000004u);
    r11 = (((r11 << 30) | (r11 >> 2)) & 0x00000004u);
    r11 = (r10 | r11);
    f12 = (double)(*(const float *)(((const char *)(r8) + (int)(r11))));
    f1 = (f12 >= 0.0) ? f0 : f13;
    goto L_82463570;
L_82463564:
    r11 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821CA45C;
    f1 = (double)(*(const float *)(((char *)(r11) + (4))));
L_82463570:
    return v1;
}
