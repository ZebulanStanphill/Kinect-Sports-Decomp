#include "xdk/vectorintrinsics.h"

extern int fn_82275128();
extern int fn_824772F0();
extern int fn_82F4EBC0();
extern void fn_82F4EFF8();
extern void fn_82F50108();
extern int fn_82F50D98();
extern float lbl_8218E8E8;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831D3AB0[];
extern float ltcg_pool_0_0f;

void fn_82477428(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v8, v9, v10, v12, v13;
    unsigned int ctr = 0;

    *(double *)((stack + (-40))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (352))));
    r31 = r3;
    f31 = f1;
    if (((r11) == (0))) goto L_82477478;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2912))));
    r3 = r29;
    r3 = (unsigned int)fn_82F50D98(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r30 = r3;
    r3 = r29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r29 = r3;
    goto L_82477494;
L_82477478:
    r3 = (unsigned int)fn_82275128(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r3 = (r11 & 0xFFu);
    r3 = (unsigned int)fn_82F4EBC0(r3);
    r30 = r3;
    fn_82F4EFF8(r3);
    r29 = (r3 & 0xFFu);
L_82477494:
    r9 = 0;
    r8 = 0;
    r7 = 0;
    r6 = ((unsigned int)stack) + (80);
    r5 = 2;
    r4 = 10;
    r3 = r30;
    fn_82F50108(r3, r4, r5, r6, r7, r8, r9);
    r9 = 0;
    r8 = 0;
    r7 = 0;
    r6 = ((unsigned int)stack) + (96);
    r5 = 2;
    r4 = 15;
    r3 = r30;
    fn_82F50108(r3, r4, r5, r6, r7, r8, r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (228))));
    if (((r11) < (1))) goto L_82477680;
    if (((r11) == (1))) goto L_82477518;
    if (((r11) >= (3))) goto L_824776F8;
    r11 = (unsigned int)&lbl_831D3AB0;
    f0 = (double)(*(const float *)(((char *)(r31) + (256))));
    r10 = (unsigned int)&lbl_8218E8E8;
    f12 = (double)(float)(f31 + f0);
    r11 = (unsigned int)&lbl_831D3AB0;
    *(float *)(((char *)(r31) + (256))) = (float)(f12);
    f13 = (double)(*(const float *)((&lbl_8218E8E8)));
    f0 = (double)(*(const float *)(((char *)(r11) + (72))));
    f0 = (double)(float)(f0 + f13);
    goto L_824776E4;
L_82477518:
    if (((r29) == (0))) goto L_82477574;
    r10 = ((unsigned int)stack) + (96);
    v0 = __vspltisw(0x1);
    r11 = ((unsigned int)stack) + (80);
    v12 = __vspltisw(0x0);
    r9 = ((unsigned int)stack) + (96);
    v10 = __vcfsx(v0, 0x1);
    v13 = *(const __vector4 *)(r10);
    v0 = *(const __vector4 *)(r11);
    v0 = __vsubfp(v0, v13);
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r9) = v13;
    f0 = (double)(*(const float *)((stack + (96))));
    goto L_82477580;
L_82477574:
    r11 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)(((char *)(r11) + (128))));
L_82477580:
    f13 = (double)(*(const float *)(((char *)(r31) + (260))));
    f13 = (double)(float)(f13 + f31);
    f12 = (double)(*(const float *)(((char *)(r31) + (116))));
    *(float *)(((char *)(r31) + (260))) = (float)(f13);
    if (((f13) <= (f12))) goto L_824775C4;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r11 = 0;
    r9 = 3;
    r8 = 2;
    *(unsigned char *)(((char *)(r31) + (244))) = (unsigned char)(r11);
    *(unsigned int *)(((char *)(r31) + (228))) = (unsigned int)(r9);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(unsigned int *)(((char *)(r31) + (224))) = (unsigned int)(r8);
    *(float *)(((char *)(r31) + (272))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (264))) = (unsigned int)(r11);
    goto L_824776F8;
L_824775C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (240))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (245))));
    r11 = r11 | 0x2u;
    *(unsigned int *)(((char *)(r31) + (240))) = (unsigned int)(r11);
    if (((r10) == (0))) goto L_824775F4;
    f13 = (double)(*(const float *)(((char *)(r31) + (108))));
    if (((f0) <= (f13))) goto L_824776F8;
    r11 = 0;
    *(unsigned char *)(((char *)(r31) + (245))) = (unsigned char)(r11);
    goto L_824776F8;
L_824775F4:
    f13 = (double)(*(const float *)(((char *)(r31) + (104))));
    if (((f0) >= (f13))) goto L_824776F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (264))));
    r9 = 1;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)(((char *)(r31) + (120))));
    r11 = r11 + (1);
    *(unsigned char *)(((char *)(r31) + (245))) = (unsigned char)(r9);
    r9 = r11;
    *(unsigned int *)(((char *)(r31) + (264))) = (unsigned int)(r11);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r9);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)(((char *)(r31) + (260))) = (float)(f0);
    f12 = (double)(*(const double *)((stack + (80))));
    f12 = ((double)(float)(f12));
    if (((f12) < (f13))) goto L_824776F8;
    *(float *)(((char *)(r31) + (256))) = (float)(f0);
    f13 = (double)(*(const float *)(((char *)(r31) + (124))));
    f0 = (double)(*(const float *)(((char *)(r31) + (272))));
    f12 = (double)(float)(f13 * f0);
    if (((f12) >= (f13))) goto L_824776F8;
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = 0;
    r11 = (unsigned int)&lbl_821CA45C;
    *(unsigned int *)(((char *)(r31) + (264))) = (unsigned int)(r10);
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f0 = (double)(float)(f0 + f13);
    *(float *)(((char *)(r31) + (272))) = (float)(f0);
    goto L_824776F8;
L_82477680:
    f0 = (double)(*(const float *)(((char *)(r31) + (256))));
    f0 = (double)(float)(f31 + f0);
    f13 = (double)(*(const float *)(((char *)(r31) + (84))));
    *(float *)(((char *)(r31) + (256))) = (float)(f0);
    if (((f0) <= (f13))) goto L_824776F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (232))));
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_824776AC;
    r3 = 0;
    goto L_824776B4;
L_824776AC:
    r3 = r30;
    r3 = (unsigned int)fn_824772F0(r3);
L_824776B4:
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_824776D0;
    if (((r29) == (0))) goto L_824776D0;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    goto L_824776D8;
L_824776D0:
    f0 = (double)(*(const float *)(((char *)(r31) + (252))));
    f0 = (double)(float)(f31 + f0);
L_824776D8:
    f13 = (double)(*(const float *)(((char *)(r31) + (80))));
    *(float *)(((char *)(r31) + (252))) = (float)(f0);
L_824776E4:
    if (((f0) <= (f13))) goto L_824776F8;
    r10 = 2;
    r11 = 3;
    *(unsigned int *)(((char *)(r31) + (224))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (228))) = (unsigned int)(r11);
L_824776F8:
    f31 = (double)(*(const double *)((stack + (-40))));
    return;
}
